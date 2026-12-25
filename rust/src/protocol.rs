use std::env;
use std::io::{self, BufRead, BufReader, Write};
use std::process::{Child, ChildStdout, Command, Stdio};

pub struct Client {
    child: Child,
    output: BufReader<ChildStdout>,
}

impl Client {
    pub fn open() -> io::Result<Self> {
        let node = env::var_os("OPENSTEAMWORKS_NODE").unwrap_or_else(|| "node".into());
        let worker = env::var_os("OPENSTEAMWORKS_PROTOCOL_WORKER")
            .unwrap_or_else(|| "protocol/worker.mjs".into());
        let mut child = Command::new(node)
            .arg("--")
            .arg(worker)
            .stdin(Stdio::piped())
            .stdout(Stdio::piped())
            .spawn()?;
        let output = BufReader::new(child.stdout.take().unwrap());
        Ok(Self { child, output })
    }

    pub fn request(&mut self, json: &str) -> io::Result<String> {
        if json.contains(['\n', '\r']) {
            return Err(io::Error::new(
                io::ErrorKind::InvalidInput,
                "Use compact JSON",
            ));
        }
        writeln!(self.child.stdin.as_mut().unwrap(), "{json}")?;
        let mut response = String::new();
        if self.output.read_line(&mut response)? == 0 {
            return Err(io::Error::new(
                io::ErrorKind::UnexpectedEof,
                "Worker exited",
            ));
        }
        Ok(response.trim_end().to_owned())
    }
}

impl Drop for Client {
    fn drop(&mut self) {
        self.child.stdin.take();
        let _ = self.child.wait();
    }
}

pub struct Operations;

#[allow(non_snake_case)]
impl Operations {
    pub fn Open(&self) -> io::Result<Client> {
        Client::open()
    }

    pub fn Request(&self, client: &mut Client, json: &str) -> io::Result<String> {
        client.request(json)
    }
}

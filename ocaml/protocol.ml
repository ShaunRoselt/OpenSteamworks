let setting key fallback = Option.value (Sys.getenv_opt key) ~default:fallback

let with_client action =
  let node = setting "OPENSTEAMWORKS_NODE" "node" in
  let worker = setting "OPENSTEAMWORKS_PROTOCOL_WORKER" "protocol/worker.mjs" in
  let input, output = Unix.open_process_args node [|node; "--"; worker|] in
  let request json =
    if String.contains json '\n' || String.contains json '\r' then
      invalid_arg "Use compact JSON";
    output_string output json;
    output_char output '\n';
    flush output;
    input_line input
  in
  Fun.protect
    ~finally:(fun () -> ignore (Unix.close_process (input, output)))
    (fun () -> action request)

module Protocol = struct
  let withClient = with_client
  let request client json = client json
end

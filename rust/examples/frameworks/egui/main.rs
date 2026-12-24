#[path = "../lessons.rs"]
mod lessons;

fn main() -> eframe::Result {
    let result = lessons::selected();
    eframe::run_ui_native("OpenSteamworks", Default::default(), move |ui, _frame| {
        ui.heading("OpenSteamworks");
        ui.label(&result);
    })
}

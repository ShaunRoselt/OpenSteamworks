#[path = "../lessons.rs"]
mod lessons;

use iced::{Element, widget::text};

struct Demo(String);

fn view(state: &Demo) -> Element<'_, ()> {
    text(&state.0).size(22).into()
}

fn main() -> iced::Result {
    iced::application(|| Demo(lessons::selected()), |_: &mut Demo, _: ()| {}, view)
        .title("OpenSteamworks")
        .run()
}

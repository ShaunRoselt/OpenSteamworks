#[path = "../lessons.rs"]
mod lessons;

use bevy::prelude::*;

fn setup(mut commands: Commands) {
    commands.spawn(Camera2d);
    commands.spawn(Text::new(lessons::selected()));
}

fn main() {
    App::new().add_plugins(DefaultPlugins).add_systems(Startup, setup).run();
}

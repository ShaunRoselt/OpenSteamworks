// Copy lessons.rs beside this file as src/lessons.rs.
use crate::lessons;

#[tauri::command]
pub fn steam_lesson() -> String {
    lessons::selected()
}

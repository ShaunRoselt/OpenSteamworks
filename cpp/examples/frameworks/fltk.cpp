#include <FL/Fl.H>
#include <FL/Fl_Window.H>
#include <FL/Fl_Multiline_Output.H>
#include "../../../c/examples/frameworks/lessons.h"

int main() {
    char text[4096];
    steam_lesson(getenv("OPENSTEAMWORKS_LESSON"), text, sizeof text);
    Fl_Window window(540, 320, "OpenSteamworks");
    Fl_Multiline_Output output(24, 24, 492, 272);
    output.textsize(18);
    output.value(text);
    window.resizable(output);
    window.end();
    window.show();
    return Fl::run();
}

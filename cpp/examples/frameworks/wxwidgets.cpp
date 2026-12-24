#include <wx/wx.h>
#include "../../../c/examples/frameworks/lessons.h"

class Demo : public wxApp {
public:
    bool OnInit() override {
        char text[4096];
        steam_lesson(getenv("OPENSTEAMWORKS_LESSON"), text, sizeof text);
        auto *frame = new wxFrame(nullptr, wxID_ANY, "OpenSteamworks", wxDefaultPosition, {560, 340});
        auto *label = new wxStaticText(frame, wxID_ANY, wxString::FromUTF8(text), {24, 24});
        label->Wrap(490);
        frame->Show();
        return true;
    }
};
wxIMPLEMENT_APP(Demo);

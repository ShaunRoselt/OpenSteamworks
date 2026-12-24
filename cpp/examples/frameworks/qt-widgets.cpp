#include <QApplication>
#include <QLabel>
#include "../../../c/examples/frameworks/lessons.h"

int main(int argc, char **argv) {
    QApplication app(argc, argv);
    char text[4096];
    steam_lesson(getenv("OPENSTEAMWORKS_LESSON"), text, sizeof text);
    QLabel label;
    label.setWindowTitle("OpenSteamworks");
    label.setTextFormat(Qt::PlainText);
    label.setText(QString::fromUtf8(text));
    label.setWordWrap(true);
    label.setMargin(32);
    label.setMinimumWidth(460);
    label.show();
    return app.exec();
}

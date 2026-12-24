#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include "../../../c/examples/frameworks/lessons.h"

int main(int argc, char **argv) {
    QGuiApplication app(argc, argv);
    char text[4096];
    steam_lesson(getenv("OPENSTEAMWORKS_LESSON"), text, sizeof text);
    QQmlApplicationEngine engine;
    engine.rootContext()->setContextProperty("result", QString::fromUtf8(text));
    engine.loadData(R"(
        import QtQuick
        Window {
            visible: true
            title: "OpenSteamworks"
            width: 540
            height: 320
            color: "#111926"
            Text {
                anchors.fill: parent
                padding: 32
                text: result
                textFormat: Text.PlainText
                wrapMode: Text.Wrap
                color: "#f1f6ff"
                font.pixelSize: 18
            }
        }
    )");
    return engine.rootObjects().isEmpty() ? 1 : app.exec();
}

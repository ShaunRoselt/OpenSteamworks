#include <gtk/gtk.h>
#include "lessons.h"

static void show(GtkApplication *app, gpointer result) {
    GtkWidget *window = gtk_application_window_new(app);
    GtkWidget *label = gtk_label_new((const char *)result);
    gtk_label_set_wrap(GTK_LABEL(label), TRUE);
    gtk_label_set_selectable(GTK_LABEL(label), TRUE);
    gtk_window_set_title(GTK_WINDOW(window), "OpenSteamworks");
    gtk_window_set_default_size(GTK_WINDOW(window), 540, 320);
    gtk_window_set_child(GTK_WINDOW(window), label);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv) {
    char result[4096];
    steam_lesson(getenv("OPENSTEAMWORKS_LESSON"), result, sizeof result);
    GtkApplication *app = gtk_application_new("org.opensteamworks.Lessons", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(show), result);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}

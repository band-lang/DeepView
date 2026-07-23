#include "gio/gio.h"
#include "glib-object.h"
#include <app.h>


int main(int argc, char **argv) {
    // Arguments: argc - count of arguments, argv - array of arguments
    GtkApplication *app;
    int status;

    // Create a new application struct in memory and assign address of this struct to var app
    app = gtk_application_new("org.gtk.deepview", G_APPLICATION_DEFAULT_FLAGS);
    // If we receive the `activate` signal, we call the `activate` handler.
    g_signal_connect(app, "activate", G_CALLBACK(activate), NULL);
    // Get status off app - is running or not
    status = g_application_run(G_APPLICATION(app), argc, argv);
    // If there are no references to the window, we remove the structure from memory.
    g_object_unref(app);

    return status;
}
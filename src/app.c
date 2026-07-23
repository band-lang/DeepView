#include "gtk/gtk.h"


void activate(GtkApplication *app, gpointer user_data) {
    // Arguments - app its a pointer on a struct _GTKApplication, user_data its any parameters you want to pass
    // This function create window for this app
    GtkWidget *window; // GtkWidget is universal type for any graphic interface
    window = gtk_application_window_new(app); // Save address of new window struct to var *window
    gtk_window_set_title(GTK_WINDOW(window), "DeepView"); // Cast window to type GtkWindow, set title for window
    gtk_window_set_default_size(GTK_WINDOW(window), 1200, 600); // Set new parametr size of window to struct of window
    gtk_window_present(GTK_WINDOW(window)); // Show window on screen
}
#include "gtk/gtk.h"
#include "status_bar.h"
#include "nav_panel.h"


void activate(GtkApplication *app, gpointer user_data) {
    // Arguments - app its a pointer on a struct _GTKApplication, user_data its any parameters you want to pass
    // This function create window for this app
    GtkWidget *window; // GtkWidget is universal type for any graphic interface

    window = gtk_application_window_new(app); // Save address of new window struct to var *window
    gtk_window_set_title(GTK_WINDOW(window), "DeepView"); // Cast window to type GtkWindow, set title for window
    gtk_window_set_default_size(GTK_WINDOW(window), 1200, 600); // Set new parametr size of window to struct of window 

    GtkWidget *main_box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 0); // Save address of new box struct to var *main_box
    gtk_window_set_child(GTK_WINDOW(window), main_box); // Vbox is a child of window

    // Create box of work area
    GtkWidget *work_area = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 0);
    gtk_widget_set_vexpand(work_area, TRUE); // Claim all vertical place
    gtk_widget_set_hexpand(work_area, TRUE); // Claim all horizontal place
    gtk_box_append(GTK_BOX(main_box), work_area); // Add work area in main box

    // Create box of navigation panel
    GtkWidget *nav_panel = gtk_box_new(GTK_ORIENTATION_VERTICAL, 10);
    gtk_widget_set_valign(nav_panel, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(work_area), nav_panel);

    // Create box of status bar
    GtkWidget *status_bar = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 10);
    gtk_widget_set_halign(status_bar, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(main_box), status_bar);

    // Passing the boxes to the owners
    status_bar_tick(status_bar);
    nav_panel_init(nav_panel);

    // Show window on screen
    gtk_window_present(GTK_WINDOW(window));
}
#include <gtk/gtk.h>


void nav_panel_init(GtkWidget *nav_panel) {
    // Create fram
    GtkWidget *frame = gtk_frame_new("Navigation");
    // Align lanel of frame on center
    g_object_set(frame, "label-xalign", 0.5, NULL);
    gtk_box_append(GTK_BOX(nav_panel), frame);

    // Create box for buttons
    GtkWidget *button_box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 10);
    gtk_widget_set_margin_start(button_box, 10);
    gtk_widget_set_margin_end(button_box, 10);
    gtk_widget_set_margin_top(button_box, 10);
    gtk_widget_set_margin_bottom(button_box, 10);

    // Buttons
    GtkWidget *processes_button = gtk_button_new_with_label("Processes");
    GtkWidget *ram_button = gtk_button_new_with_label("Ram");
    GtkWidget *videocard_button = gtk_button_new_with_label("Videocard");

    // Add all buttons to box of buttons
    gtk_box_append(GTK_BOX(button_box), processes_button);
    gtk_box_append(GTK_BOX(button_box), ram_button);
    gtk_box_append(GTK_BOX(button_box), videocard_button);

    // Put box of buttons to frame
    gtk_frame_set_child(GTK_FRAME(frame), button_box);
}
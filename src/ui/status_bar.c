#include <gtk/gtk.h>


void status_bar_tick(GtkWidget *bar) {
    // Creating structs of buttons in memory
    GtkWidget *cpu_label = gtk_label_new("CPU: --%"); 
    GtkWidget *ram_label = gtk_label_new("RAM: -- MB");
    GtkWidget *gpu_label = gtk_label_new("GPU: --%");

    // Add all buttons to box
    gtk_box_append(GTK_BOX(bar), cpu_label);
    gtk_box_append(GTK_BOX(bar), ram_label);
    gtk_box_append(GTK_BOX(bar), gpu_label);
}
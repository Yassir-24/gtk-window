#include <gtk/gtk.h>
#include <stdio.h>

void activate(GtkApplication *app, gpointer data);

int main(int argc, char**  argv){
	//following the official hello world doc of gtk4 :)
	// creating an app that will contain the window ?
	GtkApplication* app = gtk_application_new("org.gtk.example", G_APPLICATION_DEFAULT_FLAGS); 
	// i think this one tells gtk to execute the activate func and listen to events?
	g_signal_connect (app, "activate", G_CALLBACK (activate), NULL);
	
	int status = g_application_run (G_APPLICATION (app), argc, argv);
	g_object_unref (app);
	return 0;
}


void activate(GtkApplication *app, gpointer data){
	GtkWidget *window;
	window = gtk_application_window_new(app);
	gtk_window_set_title (GTK_WINDOW (window), "First Window Lets go");
	gtk_window_set_default_size (GTK_WINDOW (window), 600, 200);
	gtk_window_present(GTK_WINDOW(window));
}

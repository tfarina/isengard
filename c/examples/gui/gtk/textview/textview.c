#include <gtk/gtk.h>

int main(int argc, char *argv[])
{
  GtkWidget *window;
  GtkWidget *vbox;
  GtkWidget *textview;

  gtk_init(&argc, &argv);

  window = gtk_window_new(GTK_WINDOW_TOPLEVEL);
  gtk_window_set_title(GTK_WINDOW(window), "Text View");
  gtk_widget_set_size_request(window, 350, 300);

  g_signal_connect(G_OBJECT(window), "destroy",
		   G_CALLBACK(gtk_main_quit), NULL);

  vbox = gtk_vbox_new(FALSE, 0);
  gtk_container_add(GTK_CONTAINER(window), vbox);
  gtk_widget_show(vbox);

  textview = gtk_text_view_new();
  gtk_box_pack_start(GTK_BOX(vbox), textview, TRUE, TRUE, 0);
  gtk_widget_show(textview);

  gtk_widget_show(window);

  gtk_main();

  return 0;
}

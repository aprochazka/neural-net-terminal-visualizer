#ifndef RENDER_H
#define RENDER_H

#include <sys/ioctl.h>

int healthcheck();
void get_window_size(struct winsize *ws);
void print_center_pixel();

char *prepare_single_pixel_message(unsigned int x_incell,
                                   unsigned int y_incell);
#endif

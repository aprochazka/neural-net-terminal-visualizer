#include "render.h"
#include <stdio.h>
#include <unistd.h>

int healthcheck() { return 1; }

void get_window_size(struct winsize *ws) { ioctl(0, TIOCGWINSZ, ws); };

void print_center_pixel() {

  struct winsize ws;
  get_window_size(&ws);

  unsigned int centerCol = (ws.ws_col + 1) / 2;
  unsigned int centerRow = (ws.ws_row + 1) / 2;

  // move cursor to center cell
  printf("\033[%u;%uH", centerRow, centerCol);

  unsigned int centerX = (ws.ws_xpixel / ws.ws_col) / 2;
  unsigned int centerY = (ws.ws_ypixel / ws.ws_row) / 2;

  // Kitty graphics escape:
  // ESC _ G a=T  f=24  s=1 v=1  C=1  X=<px> Y=<px> ; <base64 pixel> ESC
  // \ newLineChar (the newline char is optional) White pixel RGB(255,255,255)
  // => base64 "////"
  printf("\033_Ga=T,f=24,s=1,v=1,C=1,X=%u,Y=%u;////\033\\\n", centerX, centerY);

  fflush(stdout);
}

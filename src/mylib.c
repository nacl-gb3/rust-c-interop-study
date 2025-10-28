#include <stdio.h>
#include <string.h>

void pls_dont_run() { printf("this shouldn't run\n"); }

int badreadA() {
  char buf[32];
  return -1;
}

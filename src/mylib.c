#include "mylib.h"

#include <stdio.h>
#include <string.h>

int badreadA(char *str) {
  char buf[32];
  strcpy(buf, str);
  return -1;
}

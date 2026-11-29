#include <stdio.h>

/* lower: convert c to lower case; ASCII only */
int lower(int c) {
  if (c >= 'A' && c <= 'Z')
    return c + 'a' - 'A';
  else
    return c;
}

int main() {
  char upper_char = 'H';
  int lower_char = lower(upper_char);
  printf("%c\n", lower_char);

  return 0;
}

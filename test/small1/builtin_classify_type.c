#include "testharness.h"

int main() {
  int a[2];

  // From GCC documentation:
  if (__builtin_classify_type (a) == __builtin_classify_type (int[5])) E(1);
  if (__builtin_classify_type (a) != __builtin_classify_type (void*)) E(2);
  if (__builtin_classify_type (typeof (a)) != __builtin_classify_type (int[5])) E(3);

  // Tested on GCC 14.1:
  char c;
  _Bool b;
  if (__builtin_classify_type (c) != __builtin_classify_type (char)) E(4);
  if (__builtin_classify_type (b) == __builtin_classify_type (_Bool)) E(5);
}

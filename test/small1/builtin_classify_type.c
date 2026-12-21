#include "testharness.h"

int main() {
  int a[2];

  // From GCC documentation:
  if (__builtin_classify_type (a) == __builtin_classify_type (int[5])) E(1);
  if (__builtin_classify_type (a) != __builtin_classify_type (void*)) E(2);
  if (__builtin_classify_type (typeof (a)) != __builtin_classify_type (int[5])) E(3);
}

#include<math.h>
#include "testharness.h"
double e = __builtin_inff();

int main(void) {
	if (e != __builtin_inff()) { E(1); }
	if (e != 1.0/0.0) { E(2); }

	SUCCESS;
}

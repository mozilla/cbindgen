#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

struct PrivateFirst {
  uint8_t value;
};
#define PrivateFirst_B 1
#define PrivateFirst_D 3

struct PublicFirst {
  uint8_t value;
};
#define PublicFirst_B 1
#define PublicFirst_D 3

uint8_t read(struct PrivateFirst private_first, struct PublicFirst public_first);

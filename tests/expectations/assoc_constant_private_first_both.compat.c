#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct PrivateFirst {
  uint8_t value;
} PrivateFirst;
#define PrivateFirst_B 1
#define PrivateFirst_D 3

typedef struct PublicFirst {
  uint8_t value;
} PublicFirst;
#define PublicFirst_B 1
#define PublicFirst_D 3

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

uint8_t read(struct PrivateFirst private_first, struct PublicFirst public_first);

#ifdef __cplusplus
}  // extern "C"
#endif  // __cplusplus

#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct {
  uint8_t value;
} PrivateFirst;
#define PrivateFirst_B 1
#define PrivateFirst_D 3

typedef struct {
  uint8_t value;
} PublicFirst;
#define PublicFirst_B 1
#define PublicFirst_D 3

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

uint8_t read(PrivateFirst private_first, PublicFirst public_first);

#ifdef __cplusplus
}  // extern "C"
#endif  // __cplusplus

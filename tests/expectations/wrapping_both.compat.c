#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

typedef uint32_t WrappedU32;

typedef struct Counters {
  uint32_t wrapped;
  int64_t saturated;
  uint8_t full_path;
  uint16_t array[4];
  const uint32_t *ptr;
} Counters;

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

WrappedU32 root(struct Counters c, int32_t w, uint64_t s);

#ifdef __cplusplus
}  // extern "C"
#endif  // __cplusplus

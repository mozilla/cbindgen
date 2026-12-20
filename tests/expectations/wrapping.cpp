#include <cstdarg>
#include <cstdint>
#include <cstdlib>
#include <ostream>
#include <new>

using WrappedU32 = uint32_t;

struct Counters {
  uint32_t wrapped;
  int64_t saturated;
  uint8_t full_path;
  uint16_t array[4];
  const uint32_t *ptr;
};

extern "C" {

WrappedU32 root(Counters c, int32_t w, uint64_t s);

}  // extern "C"

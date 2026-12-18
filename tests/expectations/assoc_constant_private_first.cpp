#include <cstdarg>
#include <cstdint>
#include <cstdlib>
#include <ostream>
#include <new>

struct PrivateFirst {
  uint8_t value;
};
constexpr static const uint8_t PrivateFirst_B = 1;
constexpr static const uint8_t PrivateFirst_D = 3;

struct PublicFirst {
  uint8_t value;
};
constexpr static const uint8_t PublicFirst_B = 1;
constexpr static const uint8_t PublicFirst_D = 3;

extern "C" {

uint8_t read(PrivateFirst private_first, PublicFirst public_first);

}  // extern "C"

#include <cstdarg>
#include <cstdint>
#include <cstdlib>
#include <ostream>
#include <new>

struct Bar;

struct Foo {

};

extern "C" {

extern const int32_t NUMBER;

extern Foo FOO;

extern const Bar BAR;

extern const uint32_t *const SHARED;

extern uint32_t *const UNIQUE;

extern const uint32_t *REPLACEABLE;

extern void (*const CALLBACK)();

void root();

}  // extern "C"

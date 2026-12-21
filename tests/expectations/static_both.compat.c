#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct Bar Bar;

typedef struct Foo {

} Foo;

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

extern const int32_t NUMBER;

extern struct Foo FOO;

extern const struct Bar BAR;

extern const uint32_t *const SHARED;

extern uint32_t *const UNIQUE;

extern const uint32_t *REPLACEABLE;

extern void (*const CALLBACK)(void);

void root(void);

#ifdef __cplusplus
}  // extern "C"
#endif  // __cplusplus

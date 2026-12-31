#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct Foo {
  bool a;
  int32_t b;
} Foo;

enum Bar_Tag
#if defined(__cplusplus) || __STDC_VERSION__ >= 202311L
  : uint8_t
#endif // defined(__cplusplus) || __STDC_VERSION__ >= 202311L
 {
  Baz,
  Bazz,
  FooNamed,
  FooParen,
};
#ifndef __cplusplus
#if __STDC_VERSION__ >= 202311L
typedef enum Bar_Tag Bar_Tag;
#else
typedef uint8_t Bar_Tag;
#endif // __STDC_VERSION__ >= 202311L
#endif // __cplusplus

typedef struct Bazz_Body {
  Bar_Tag tag;
  struct Foo named;
} Bazz_Body;

typedef struct FooNamed_Body {
  Bar_Tag tag;
  int32_t different;
  uint32_t fields;
} FooNamed_Body;

typedef struct FooParen_Body {
  Bar_Tag tag;
  int32_t _0;
  struct Foo _1;
} FooParen_Body;

typedef union Bar {
  Bar_Tag tag;
  Bazz_Body bazz;
  FooNamed_Body foo_named;
  FooParen_Body foo_paren;
} Bar;

typedef uint8_t Bytes[12];

typedef uint16_t Pair_u16[2];

typedef Pair_u16 Pair_Pair_u16[2];

typedef struct Rows {
  Bytes rows[2];
  Pair_Pair_u16 pairs;
} Rows;

typedef Bytes Buffer;

typedef struct Packet {
  uint32_t size_t;
  Bytes data;
  Buffer buffer;
} Packet;

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

struct Foo root(union Bar aBar);

struct Rows read_packet(struct Packet aPacket);

#ifdef __cplusplus
}  // extern "C"
#endif  // __cplusplus

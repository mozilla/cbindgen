#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

enum Operation_Tag
#if defined(__cplusplus) || __STDC_VERSION__ >= 202311L
  : uint8_t
#endif // defined(__cplusplus) || __STDC_VERSION__ >= 202311L
 {
  Matrix,
  Cube,
  Scale,
};
#ifndef __cplusplus
#if __STDC_VERSION__ >= 202311L
typedef enum Operation_Tag Operation_Tag;
#else
typedef uint8_t Operation_Tag;
#endif // __STDC_VERSION__ >= 202311L
#endif // __cplusplus

struct Matrix_Body {
  float columns[4][4];
};

struct Cube_Body {
  uint8_t values[4][3][2];
};

struct Scale_Body {
  float factor;
};

struct Operation {
  Operation_Tag tag;
  union {
    struct Matrix_Body matrix;
    struct Cube_Body cube;
    struct Scale_Body scale;
  };
};

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

void root(struct Operation operation);

#ifdef __cplusplus
}  // extern "C"
#endif  // __cplusplus

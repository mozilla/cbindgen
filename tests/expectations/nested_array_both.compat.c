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

typedef struct Matrix_Body {
  float columns[4][4];
} Matrix_Body;

typedef struct Cube_Body {
  uint8_t values[4][3][2];
} Cube_Body;

typedef struct Scale_Body {
  float factor;
} Scale_Body;

typedef struct Operation {
  Operation_Tag tag;
  union {
    Matrix_Body matrix;
    Cube_Body cube;
    Scale_Body scale;
  };
} Operation;

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

void root(struct Operation operation);

#ifdef __cplusplus
}  // extern "C"
#endif  // __cplusplus

from libc.stdint cimport int8_t, int16_t, int32_t, int64_t, intptr_t
from libc.stdint cimport uint8_t, uint16_t, uint32_t, uint64_t, uintptr_t
cdef extern from *:
  ctypedef bint bool
  ctypedef struct va_list

cdef extern from *:

  cdef enum:
    Matrix,
    Cube,
    Scale,
  ctypedef uint8_t Operation_Tag;

  ctypedef struct Matrix_Body:
    float columns[4][4];

  ctypedef struct Cube_Body:
    uint8_t values[4][3][2];

  ctypedef struct Scale_Body:
    float factor;

  ctypedef struct Operation:
    Operation_Tag tag;
    Matrix_Body matrix;
    Cube_Body cube;
    Scale_Body scale;

  void root(Operation operation);

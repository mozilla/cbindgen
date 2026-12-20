from libc.stdint cimport int8_t, int16_t, int32_t, int64_t, intptr_t
from libc.stdint cimport uint8_t, uint16_t, uint32_t, uint64_t, uintptr_t
cdef extern from *:
  ctypedef bint bool
  ctypedef struct va_list

cdef extern from *:

  ctypedef uint32_t WrappedU32;

  ctypedef struct Counters:
    uint32_t wrapped;
    int64_t saturated;
    uint8_t full_path;
    uint16_t array[4];
    const uint32_t *ptr;

  WrappedU32 root(Counters c, int32_t w, uint64_t s);

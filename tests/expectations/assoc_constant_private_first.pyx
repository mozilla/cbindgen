from libc.stdint cimport int8_t, int16_t, int32_t, int64_t, intptr_t
from libc.stdint cimport uint8_t, uint16_t, uint32_t, uint64_t, uintptr_t
cdef extern from *:
  ctypedef bint bool
  ctypedef struct va_list

cdef extern from *:

  ctypedef struct PrivateFirst:
    uint8_t value;
  const uint8_t PrivateFirst_B # = 1
  const uint8_t PrivateFirst_D # = 3

  ctypedef struct PublicFirst:
    uint8_t value;
  const uint8_t PublicFirst_B # = 1
  const uint8_t PublicFirst_D # = 3

  uint8_t read(PrivateFirst private_first, PublicFirst public_first);

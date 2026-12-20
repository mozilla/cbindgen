use std::num::{Saturating, Wrapping};

#[repr(C)]
pub struct Counters {
    wrapped: Wrapping<u32>,
    saturated: Saturating<i64>,
    full_path: std::num::Wrapping<u8>,
    array: [Wrapping<u16>; 4],
    ptr: *const Saturating<u32>,
}

pub type WrappedU32 = Wrapping<u32>;

#[no_mangle]
pub extern "C" fn root(c: Counters, w: Wrapping<i32>, s: Saturating<u64>) -> WrappedU32 {
    Wrapping(0)
}

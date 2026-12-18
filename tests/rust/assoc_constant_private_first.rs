#[repr(C)]
pub struct PrivateFirst {
    pub value: u8,
}

impl PrivateFirst {
    const A: u8 = 0;
    pub const B: u8 = 1;
    pub(crate) const C: u8 = 2;
    pub const D: u8 = 3;
}

#[repr(C)]
pub struct PublicFirst {
    pub value: u8,
}

impl PublicFirst {
    pub const B: u8 = 1;
    pub const D: u8 = 3;
    const A: u8 = 0;
}

#[no_mangle]
pub extern "C" fn read(private_first: PrivateFirst, public_first: PublicFirst) -> u8 {
    private_first.value + public_first.value
}

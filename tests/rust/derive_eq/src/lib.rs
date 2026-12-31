#[repr(C)]
pub struct Foo {
    a: bool,
    b: i32,
}

#[repr(u8)]
pub enum Bar {
    Baz,
    Bazz { named: Foo },
    FooNamed { different: i32, fields: u32 },
    FooParen(i32, Foo),
}

#[no_mangle]
pub extern "C" fn root(bar: Bar) -> Foo {
    unimplemented!();
}

pub type Bytes = [u8; 12];
pub type Pair<T> = [T; 2];

#[repr(transparent)]
pub struct Buffer(Bytes);

#[repr(C)]
pub struct Packet {
    size_t: u32,
    data: Bytes,
    buffer: Buffer,
}

#[repr(C)]
pub struct Rows {
    rows: [Bytes; 2],
    pairs: Pair<Pair<u16>>,
}

#[no_mangle]
pub extern "C" fn read_packet(packet: Packet) -> Rows {
    unimplemented!();
}

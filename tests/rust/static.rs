#[no_mangle]
pub static NUMBER: i32 = 10;

#[repr(C)]
struct Foo {
}

struct Bar {
}

#[no_mangle]
pub static mut FOO: Foo = Foo { };
#[no_mangle]
pub static BAR: Bar = Bar { };

#[no_mangle]
pub extern "C" fn root() { }

#[no_mangle]
pub static SHARED: &u32 = &1;
#[no_mangle]
pub static UNIQUE: Option<&'static mut u32> = None;
#[no_mangle]
pub static mut REPLACEABLE: &u32 = &3;
#[no_mangle]
pub static CALLBACK: extern "C" fn() = root;

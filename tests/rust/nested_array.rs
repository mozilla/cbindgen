#[repr(C, u8)]
pub enum Operation {
    Matrix { columns: [[f32; 4]; 4] },
    Cube { values: [[[u8; 2]; 3]; 4] },
    Scale { factor: f32 },
}

#[no_mangle]
pub extern "C" fn root(operation: Operation) {}

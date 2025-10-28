unsafe extern "C" {
    pub fn check_password() -> libc::c_int;
}

fn main() {
    println!("Hello, world!");
}

package main

import "core:fmt"
import steam "../../native"

main :: proc() {
    fmt.println(steam.Version())
}

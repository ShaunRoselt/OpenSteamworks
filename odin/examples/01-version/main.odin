package main

import "core:fmt"
import Steam "../../steam"

main :: proc() {
    fmt.println(Steam.Session.Version())
}

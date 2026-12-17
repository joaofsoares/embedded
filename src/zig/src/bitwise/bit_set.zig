const std = @import("std");
const testing = std.testing;

fn setBit(reg: u8, pos: u8) u8 {
    var new_reg = reg;
    new_reg |= (@as(u8, 1) << @intCast(pos));
    return new_reg;
}

test "0b00000101" {
    const actual: u8 = setBit(0b00000101, 1);
    try testing.expectEqual(0b00000111, actual);
}

test "0b00001000" {
    const actual: u8 = setBit(0b00001000, 0);
    try testing.expectEqual(0b00001001, actual);
}

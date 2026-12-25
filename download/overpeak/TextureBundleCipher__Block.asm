; TextureBundleCipher__Block

; va 0x2804de8 file off 0x2800de8
  0x2804de8  sub        sp, sp, #0x90
  0x2804dec  stp        x29, x30, [sp, #0x30]
  0x2804df0  stp        x28, x27, [sp, #0x40]
  0x2804df4  stp        x26, x25, [sp, #0x50]
  0x2804df8  stp        x24, x23, [sp, #0x60]
  0x2804dfc  stp        x22, x21, [sp, #0x70]
  0x2804e00  stp        x20, x19, [sp, #0x80]
  0x2804e04  adrp       x19, #0x5956000
  0x2804e08  mov        x25, x4
  0x2804e0c  mov        x26, x3
  0x2804e10  ldrb       w8, [x19, #0x5ef]
  0x2804e14  mov        x22, x2
  0x2804e18  mov        x21, x1
  0x2804e1c  mov        x23, x0
  0x2804e20  tbnz       w8, #0, #0x2804e38
  0x2804e24  adrp       x0, #0x561f000
  0x2804e28  ldr        x0, [x0, #0x400]
  0x2804e2c  bl         #0x25e09d4
  0x2804e30  mov        w8, #1
  0x2804e34  strb       w8, [x19, #0x5ef]
  0x2804e38  cbz        x26, #0x2805404
  0x2804e3c  ldr        w8, [x26, #0x18]
  0x2804e40  cbz        w8, #0x2805400
  0x2804e44  mov        w9, #0x7865
  0x2804e48  cmp        w8, #1
  0x2804e4c  movk       w9, #0x6170, lsl #16
  0x2804e50  str        w9, [x26, #0x20]
  0x2804e54  b.eq       #0x2805400
  0x2804e58  mov        w9, #0x646e
  0x2804e5c  cmp        w8, #2
  0x2804e60  movk       w9, #0x3320, lsl #16
  0x2804e64  str        w9, [x26, #0x24]
  0x2804e68  b.ls       #0x2805400
  0x2804e6c  mov        w9, #0x2d32
  0x2804e70  cmp        w8, #3
  0x2804e74  movk       w9, #0x7962, lsl #16
  0x2804e78  str        w9, [x26, #0x28]
  0x2804e7c  b.eq       #0x2805400
  0x2804e80  adrp       x28, #0x561f000
  0x2804e84  mov        w8, #0x6574
  0x2804e88  mov        x24, xzr
  0x2804e8c  ldr        x28, [x28, #0x400]
  0x2804e90  movk       w8, #0x6b20, lsl #16
  0x2804e94  add        x19, x26, #0x30
  0x2804e98  mov        w20, #4
  0x2804e9c  str        w8, [x26, #0x2c]
  0x2804ea0  ldr        x0, [x28]
  0x2804ea4  ldr        w8, [x0, #0xe4]
  0x2804ea8  cbnz       w8, #0x2804eb0
  0x2804eac  bl         #0x25e0b50
  0x2804eb0  mov        x0, x23
  0x2804eb4  mov        w1, w24
  0x2804eb8  bl         #0x2805e3c   ; -> ReadUInt
  0x2804ebc  ldr        w8, [x26, #0x18]
  0x2804ec0  cmp        x20, x8
  0x2804ec4  b.hs       #0x2805400
  0x2804ec8  add        x20, x20, #1
  0x2804ecc  str        w0, [x19, x24]
  0x2804ed0  add        x24, x24, #4
  0x2804ed4  cmp        x20, #0xc
  0x2804ed8  b.ne       #0x2804ea0
  0x2804edc  cmp        w8, #0xc
  0x2804ee0  b.ls       #0x2805400
  0x2804ee4  ldr        x0, [x28]
  0x2804ee8  str        w22, [x26, #0x50]
  0x2804eec  ldr        w8, [x0, #0xe4]
  0x2804ef0  cbnz       w8, #0x2804ef8
  0x2804ef4  bl         #0x25e0b50
  0x2804ef8  mov        x0, x21
  0x2804efc  mov        w1, wzr
  0x2804f00  bl         #0x2805e3c   ; -> ReadUInt
  0x2804f04  ldr        w8, [x26, #0x18]
  0x2804f08  cmp        w8, #0xd
  0x2804f0c  b.ls       #0x2805400
  0x2804f10  str        w0, [x26, #0x54]
  0x2804f14  mov        x0, x21
  0x2804f18  mov        w1, #4
  0x2804f1c  bl         #0x2805e3c   ; -> ReadUInt
  0x2804f20  ldr        w8, [x26, #0x18]
  0x2804f24  cmp        w8, #0xe
  0x2804f28  b.ls       #0x2805400
  0x2804f2c  str        w0, [x26, #0x58]
  0x2804f30  mov        x0, x21
  0x2804f34  mov        w1, #8
  0x2804f38  str        x25, [sp, #8]
  0x2804f3c  bl         #0x2805e3c   ; -> ReadUInt
  0x2804f40  ldr        w8, [x26, #0x18]
  0x2804f44  tst        w8, #0xfffffff0
  0x2804f48  b.eq       #0x2805400
  0x2804f4c  ldp        w20, w8, [x26, #0x50]
  0x2804f50  mov        x10, x26
  0x2804f54  lsr        x9, x22, #0x20
  0x2804f58  str        w0, [x26, #0x5c]
  0x2804f5c  ldp        w27, w7, [x26, #0x20]
  0x2804f60  ldp        w6, w1, [x26, #0x28]
  0x2804f64  ldp        w5, w26, [x26, #0x30]
  0x2804f68  ldp        w24, w4, [x10, #0x38]
  0x2804f6c  ldp        w3, w23, [x10, #0x40]
  0x2804f70  ldp        w22, w21, [x10, #0x48]
  0x2804f74  mov        w16, w0
  0x2804f78  ldr        w29, [x10, #0x58]
  0x2804f7c  ldr        x0, [x28]
  0x2804f80  eor        w19, w8, w9
  0x2804f84  mov        w25, #0xa
  0x2804f88  str        x10, [sp]
  0x2804f8c  str        w19, [x10, #0x54]
  0x2804f90  ldr        w8, [x0, #0xe4]
  0x2804f94  cbnz       w8, #0x2805018
  0x2804f98  stp        w22, w23, [sp, #0x28]
  0x2804f9c  mov        w23, w24
  0x2804fa0  mov        w24, w4
  0x2804fa4  stp        w20, w21, [sp, #0x20]
  0x2804fa8  mov        w21, w5
  0x2804fac  mov        w20, w6
  0x2804fb0  stp        w26, w19, [sp, #0x18]
  0x2804fb4  mov        w19, w29
  0x2804fb8  mov        x29, x28
  0x2804fbc  mov        w28, w16
  0x2804fc0  mov        w26, w25
  0x2804fc4  mov        w25, w3
  0x2804fc8  str        w27, [sp, #0x14]
  0x2804fcc  mov        w27, w1
  0x2804fd0  mov        w22, w7
  0x2804fd4  bl         #0x25e0b50
  0x2804fd8  mov        w7, w22
  0x2804fdc  mov        w1, w27
  0x2804fe0  mov        w6, w20
  0x2804fe4  mov        w5, w21
  0x2804fe8  mov        w3, w25
  0x2804fec  mov        w25, w26
  0x2804ff0  ldp        w27, w26, [sp, #0x14]
  0x2804ff4  mov        w16, w28
  0x2804ff8  mov        x28, x29
  0x2804ffc  mov        w29, w19
  0x2805000  ldp        w19, w20, [sp, #0x1c]
  0x2805004  ldp        w21, w22, [sp, #0x24]
  0x2805008  mov        w4, w24
  0x280500c  mov        w24, w23
  0x2805010  ldr        w23, [sp, #0x2c]
  0x2805014  ldr        x0, [x28]
  0x2805018  add        w8, w27, w5
  0x280501c  add        w9, w7, w26
  0x2805020  add        w10, w6, w24
  0x2805024  add        w11, w1, w4
  0x2805028  eor        w12, w8, w20
  0x280502c  eor        w13, w9, w19
  0x2805030  eor        w14, w10, w29
  0x2805034  eor        w17, w11, w16
  0x2805038  ror        w15, w12, #0x10
  0x280503c  ror        w16, w13, #0x10
  0x2805040  ror        w1, w14, #0x10
  0x2805044  ror        w2, w17, #0x10
  0x2805048  add        w15, w15, w3
  0x280504c  subs       w25, w25, #1
  0x2805050  add        w3, w16, w23
  0x2805054  add        w1, w1, w22
  0x2805058  add        w20, w2, w21
  0x280505c  eor        w5, w15, w5
  0x2805060  eor        w6, w3, w26
  0x2805064  eor        w7, w1, w24
  0x2805068  eor        w19, w20, w4
  0x280506c  ror        w16, w5, #0x14
  0x2805070  ror        w2, w6, #0x14
  0x2805074  ror        w4, w7, #0x14
  0x2805078  ror        w21, w19, #0x14
  0x280507c  add        w22, w16, w8
  0x2805080  add        w23, w2, w9
  0x2805084  add        w24, w4, w10
  0x2805088  add        w16, w21, w11
  0x280508c  eor        w10, w22, w12, ror #16
  0x2805090  eor        w11, w23, w13, ror #16
  0x2805094  eor        w12, w24, w14, ror #16
  0x2805098  eor        w4, w16, w17, ror #16
  0x280509c  ror        w8, w10, #0x18
  0x28050a0  ror        w9, w11, #0x18
  0x28050a4  ror        w13, w12, #0x18
  0x28050a8  ror        w14, w4, #0x18
  0x28050ac  add        w8, w8, w15
  0x28050b0  add        w9, w9, w3
  0x28050b4  add        w2, w13, w1
  0x28050b8  add        w3, w14, w20
  0x28050bc  eor        w14, w9, w6, ror #20
  0x28050c0  eor        w15, w2, w7, ror #20
  0x28050c4  eor        w17, w3, w19, ror #20
  0x28050c8  eor        w13, w8, w5, ror #20
  0x28050cc  ror        w1, w14, #0x19
  0x28050d0  ror        w5, w15, #0x19
  0x28050d4  ror        w6, w17, #0x19
  0x28050d8  ror        w7, w13, #0x19
  0x28050dc  add        w1, w1, w22
  0x28050e0  add        w5, w5, w23
  0x28050e4  add        w6, w6, w24
  0x28050e8  add        w16, w7, w16
  0x28050ec  eor        w4, w1, w4, ror #24
  0x28050f0  eor        w10, w5, w10, ror #24
  0x28050f4  eor        w11, w6, w11, ror #24
  0x28050f8  eor        w12, w16, w12, ror #24
  0x28050fc  ror        w7, w4, #0x10
  0x2805100  ror        w19, w10, #0x10
  0x2805104  ror        w20, w11, #0x10

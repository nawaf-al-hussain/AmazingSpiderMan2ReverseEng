; TextureBundleCipher__Transform

; va 0x280497c file off 0x280097c
  0x280497c  sub        sp, sp, #0x90
  0x2804980  stp        x29, x30, [sp, #0x30]
  0x2804984  stp        x28, x27, [sp, #0x40]
  0x2804988  stp        x26, x25, [sp, #0x50]
  0x280498c  stp        x24, x23, [sp, #0x60]
  0x2804990  stp        x22, x21, [sp, #0x70]
  0x2804994  stp        x20, x19, [sp, #0x80]
  0x2804998  adrp       x19, #0x5956000
  0x280499c  mov        w20, w5
  0x28049a0  mov        w23, w4
  0x28049a4  ldrb       w8, [x19, #0x5e8]
  0x28049a8  mov        x21, x3
  0x28049ac  mov        x24, x2
  0x28049b0  mov        x22, x1
  0x28049b4  mov        x25, x0
  0x28049b8  tbnz       w8, #0, #0x28049e8
  0x28049bc  adrp       x0, #0x561c000
  0x28049c0  ldr        x0, [x0, #0x9e0]
  0x28049c4  bl         #0x25e09d4
  0x28049c8  adrp       x0, #0x561f000
  0x28049cc  ldr        x0, [x0, #0x400]
  0x28049d0  bl         #0x25e09d4
  0x28049d4  adrp       x0, #0x561b000
  0x28049d8  ldr        x0, [x0, #0x698]
  0x28049dc  bl         #0x25e09d4
  0x28049e0  mov        w8, #1
  0x28049e4  strb       w8, [x19, #0x5e8]
  0x28049e8  str        wzr, [sp, #0x2c]
  0x28049ec  cbz        x25, #0x2804c48
  0x28049f0  ldr        w8, [x25, #0x18]
  0x28049f4  cmp        w8, #0x20
  0x28049f8  b.ne       #0x2804c48
  0x28049fc  cbz        x22, #0x2804cb4
  0x2804a00  ldr        w8, [x22, #0x18]
  0x2804a04  cmp        w8, #0xc
  0x2804a08  b.ne       #0x2804cb4
  0x2804a0c  cbz        x21, #0x2804d6c
  0x2804a10  orr        w8, w20, w23
  0x2804a14  tbnz       w8, #0x1f, #0x2804d4c
  0x2804a18  ldr        w8, [x21, #0x18]
  0x2804a1c  add        w9, w20, w23
  0x2804a20  cmp        w9, w8
  0x2804a24  b.gt       #0x2804d4c
  0x2804a28  str        x25, [sp, #0x10]
  0x2804a2c  tbnz       x24, #0x3f, #0x2804da0
  0x2804a30  cbz        w20, #0x2804c20
  0x2804a34  adrp       x26, #0x561f000
  0x2804a38  ldr        x26, [x26, #0x400]
  0x2804a3c  ldr        x0, [x26]
  0x2804a40  ldr        w8, [x0, #0xe4]
  0x2804a44  cbnz       w8, #0x2804a50
  0x2804a48  bl         #0x25e0b50
  0x2804a4c  ldr        x0, [x26]
  0x2804a50  bl         #0x25e09ec
  0x2804a54  ldr        x8, [x0]
  0x2804a58  cbnz       x8, #0x2804aa8
  0x2804a5c  adrp       x8, #0x561b000
  0x2804a60  mov        w1, #0x10
  0x2804a64  ldr        x8, [x8, #0x698]
  0x2804a68  ldr        x0, [x8]
  0x2804a6c  bl         #0x25e0ac0
  0x2804a70  ldr        x8, [x26]
  0x2804a74  mov        x25, x0
  0x2804a78  ldr        w9, [x8, #0xe4]
  0x2804a7c  cbnz       w9, #0x2804a8c
  0x2804a80  mov        x0, x8
  0x2804a84  bl         #0x25e0b50
  0x2804a88  ldr        x8, [x26]
  0x2804a8c  mov        x0, x8
  0x2804a90  bl         #0x25e09ec
  0x2804a94  str        x25, [x0]
  0x2804a98  ldr        x0, [x26]
  0x2804a9c  bl         #0x25e09ec
  0x2804aa0  mov        x1, x25
  0x2804aa4  bl         #0x25e0980
  0x2804aa8  ldr        x0, [x26]
  0x2804aac  ldr        w8, [x0, #0xe4]
  0x2804ab0  cbnz       w8, #0x2804abc
  0x2804ab4  bl         #0x25e0b50
  0x2804ab8  ldr        x0, [x26]
  0x2804abc  bl         #0x25e09ec
  0x2804ac0  ldr        x8, [x0, #8]
  0x2804ac4  cbnz       x8, #0x2804b1c
  0x2804ac8  adrp       x8, #0x561c000
  0x2804acc  mov        w1, #0x40
  0x2804ad0  ldr        x8, [x8, #0x9e0]
  0x2804ad4  ldr        x0, [x8]
  0x2804ad8  bl         #0x25e0ac0
  0x2804adc  ldr        x8, [x26]
  0x2804ae0  mov        x25, x0
  0x2804ae4  ldr        w9, [x8, #0xe4]
  0x2804ae8  cbnz       w9, #0x2804af8
  0x2804aec  mov        x0, x8
  0x2804af0  bl         #0x25e0b50
  0x2804af4  ldr        x8, [x26]
  0x2804af8  mov        x0, x8
  0x2804afc  bl         #0x25e09ec
  0x2804b00  ldr        x8, [x26]
  0x2804b04  str        x25, [x0, #8]
  0x2804b08  mov        x0, x8
  0x2804b0c  bl         #0x25e09ec
  0x2804b10  add        x0, x0, #8
  0x2804b14  mov        x1, x25
  0x2804b18  bl         #0x25e0980
  0x2804b1c  cmp        w20, #1
  0x2804b20  b.lt       #0x2804c20
  0x2804b24  and        w28, w24, #0x3f
  0x2804b28  lsr        x24, x24, #6
  0x2804b2c  add        x27, x21, #0x20
  0x2804b30  mov        x29, #0x100000000
  0x2804b34  str        x22, [sp, #8]
  0x2804b38  ldr        x0, [x26]
  0x2804b3c  ldr        w8, [x0, #0xe4]
  0x2804b40  cbnz       w8, #0x2804b4c
  0x2804b44  bl         #0x25e0b50
  0x2804b48  ldr        x0, [x26]
  0x2804b4c  bl         #0x25e09ec
  0x2804b50  ldr        x8, [x26]
  0x2804b54  ldr        x25, [x0]
  0x2804b58  mov        x0, x8
  0x2804b5c  bl         #0x25e09ec
  0x2804b60  ldr        x4, [x0, #8]
  0x2804b64  ldr        x0, [sp, #0x10]
  0x2804b68  mov        x1, x22
  0x2804b6c  mov        x2, x24
  0x2804b70  mov        x3, x25
  0x2804b74  bl         #0x2804de8   ; -> Block
  0x2804b78  mov        w8, #0x40
  0x2804b7c  lsl        x22, x23, #0x20
  0x2804b80  str        w20, [sp, #0x28]
  0x2804b84  sub        w8, w8, w28
  0x2804b88  mov        w28, w28
  0x2804b8c  cmp        w8, w20
  0x2804b90  csel       w25, w8, w20, lo
  0x2804b94  stp        x25, x23, [sp, #0x18]
  0x2804b98  mov        w23, w23
  0x2804b9c  ldr        w8, [x21, #0x18]
  0x2804ba0  cmp        x23, x8
  0x2804ba4  b.hs       #0x2804c40
  0x2804ba8  ldr        x0, [x26]
  0x2804bac  asr        x19, x22, #0x20
  0x2804bb0  ldr        w8, [x0, #0xe4]
  0x2804bb4  ldrb       w20, [x27, x19]
  0x2804bb8  cbnz       w8, #0x2804bc4
  0x2804bbc  bl         #0x25e0b50
  0x2804bc0  ldr        x0, [x26]
  0x2804bc4  bl         #0x25e09ec
  0x2804bc8  ldr        x8, [x0, #8]
  0x2804bcc  cbz        x8, #0x2804c44
  0x2804bd0  ldr        w9, [x8, #0x18]
  0x2804bd4  cmp        x28, x9
  0x2804bd8  b.hs       #0x2804c40
  0x2804bdc  add        x8, x8, x28
  0x2804be0  subs       x25, x25, #1
  0x2804be4  add        x22, x22, x29
  0x2804be8  ldrb       w8, [x8, #0x20]
  0x2804bec  add        x23, x23, #1
  0x2804bf0  add        x28, x28, #1
  0x2804bf4  eor        w8, w8, w20
  0x2804bf8  strb       w8, [x27, x19]
  0x2804bfc  b.ne       #0x2804b9c
  0x2804c00  ldp        x8, x23, [sp, #0x18]
  0x2804c04  mov        w28, wzr
  0x2804c08  ldr        w20, [sp, #0x28]
  0x2804c0c  ldr        x22, [sp, #8]
  0x2804c10  add        x24, x24, #1
  0x2804c14  subs       w20, w20, w8
  0x2804c18  add        w23, w8, w23
  0x2804c1c  b.gt       #0x2804b38
  0x2804c20  ldp        x20, x19, [sp, #0x80]
  0x2804c24  ldp        x22, x21, [sp, #0x70]
  0x2804c28  ldp        x24, x23, [sp, #0x60]
  0x2804c2c  ldp        x26, x25, [sp, #0x50]
  0x2804c30  ldp        x28, x27, [sp, #0x40]
  0x2804c34  ldp        x29, x30, [sp, #0x30]
  0x2804c38  add        sp, sp, #0x90
  0x2804c3c  ret        

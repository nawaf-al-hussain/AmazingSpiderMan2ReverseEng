; TextureBundleCipher__Unmask

; va 0x2804850 file off 0x2800850
  0x2804850  str        x30, [sp, #-0x40]!
  0x2804854  stp        x24, x23, [sp, #0x10]
  0x2804858  stp        x22, x21, [sp, #0x20]
  0x280485c  stp        x20, x19, [sp, #0x30]
  0x2804860  adrp       x20, #0x5956000
  0x2804864  mov        x19, x0
  0x2804868  ldrb       w8, [x20, #0x5eb]
  0x280486c  tbnz       w8, #0, #0x2804890
  0x2804870  adrp       x0, #0x561c000
  0x2804874  ldr        x0, [x0, #0x9e0]
  0x2804878  bl         #0x25e09d4
  0x280487c  adrp       x0, #0x561f000
  0x2804880  ldr        x0, [x0, #0x400]
  0x2804884  bl         #0x25e09d4
  0x2804888  mov        w8, #1
  0x280488c  strb       w8, [x20, #0x5eb]
  0x2804890  cbz        x19, #0x2804940
  0x2804894  ldr        w8, [x19, #0x18]
  0x2804898  cmp        w8, #0x20
  0x280489c  b.ne       #0x2804940
  0x28048a0  adrp       x8, #0x561c000
  0x28048a4  mov        w1, #0x20
  0x28048a8  mov        w21, #0x20
  0x28048ac  ldr        x8, [x8, #0x9e0]
  0x28048b0  ldr        x0, [x8]
  0x28048b4  bl         #0x25e0ac0
  0x28048b8  adrp       x22, #0x561f000
  0x28048bc  mov        x20, x0
  0x28048c0  ldr        x22, [x22, #0x400]
  0x28048c4  ldr        w8, [x19, #0x18]
  0x28048c8  sub        x23, x21, #0x20
  0x28048cc  cmp        x23, x8
  0x28048d0  b.hs       #0x280495c
  0x28048d4  ldr        x0, [x22]
  0x28048d8  ldrb       w24, [x19, x21]
  0x28048dc  ldr        w8, [x0, #0xe4]
  0x28048e0  cbnz       w8, #0x28048ec
  0x28048e4  bl         #0x25e0b50
  0x28048e8  ldr        x0, [x22]
  0x28048ec  ldr        x8, [x0, #0xb8]
  0x28048f0  ldr        x8, [x8, #0x10]
  0x28048f4  cbz        x8, #0x2804960
  0x28048f8  ldr        w9, [x8, #0x18]
  0x28048fc  cmp        x23, x9
  0x2804900  b.hs       #0x280495c
  0x2804904  cbz        x20, #0x2804960
  0x2804908  ldr        w9, [x20, #0x18]
  0x280490c  cmp        x23, x9
  0x2804910  b.hs       #0x280495c
  0x2804914  lsl        w9, w23, #5
  0x2804918  ldrb       w8, [x8, x21]
  0x280491c  sub        w9, w9, w23
  0x2804920  add        w9, w9, #7
  0x2804924  eor        w9, w24, w9
  0x2804928  eor        w8, w9, w8
  0x280492c  strb       w8, [x20, x21]
  0x2804930  add        x21, x21, #1
  0x2804934  cmp        x21, #0x40
  0x2804938  b.ne       #0x28048c4
  0x280493c  b          #0x2804944

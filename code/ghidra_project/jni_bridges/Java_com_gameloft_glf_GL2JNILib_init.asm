; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_init
; va == file offset (R+E LOAD, base 0)

  0x00a75d30  push       {r4, r5, r6, r7, r8, sb, sl, lr}
  0x00a75d34  mov        r4, r0
  0x00a75d38  ldr        r5, [pc, #0x66c]
  0x00a75d3c  mov        r6, r1
  0x00a75d40  ldr        r3, [r0]
  0x00a75d44  add        r5, pc, r5
  0x00a75d48  add        r1, r5, #0x38
  0x00a75d4c  ldr        r3, [r3, #0x36c]
  0x00a75d50  blx        r3
  0x00a75d54  ldr        r3, [r4]
  0x00a75d58  mov        r1, r6
  0x00a75d5c  mov        r0, r4
  0x00a75d60  ldr        r3, [r3, #0x54]
  0x00a75d64  blx        r3
  0x00a75d68  ldr        r3, [r5, #0x7c]
  0x00a75d6c  str        r0, [r5, #0x14]
  0x00a75d70  cmp        r3, #0
  0x00a75d74  movne      r1, r0
  0x00a75d78  beq        #0xa76388
  0x00a75d7c  ldr        ip, [r4]
  0x00a75d80  mov        r0, r4
  0x00a75d84  ldr        r2, [pc, #0x624]
  0x00a75d88  ldr        r3, [pc, #0x624]
  0x00a75d8c  ldr        ip, [ip, #0x1c4]
  0x00a75d90  add        r2, pc, r2
  0x00a75d94  ldr        r5, [pc, #0x61c]
  0x00a75d98  add        r3, pc, r3
  0x00a75d9c  ldr        r6, [pc, #0x618]
  0x00a75da0  blx        ip
  0x00a75da4  ldr        r3, [r4]
  0x00a75da8  add        r5, pc, r5
  0x00a75dac  ldr        r2, [pc, #0x60c]
  0x00a75db0  add        r6, pc, r6
  0x00a75db4  str        r0, [r5, #0xd0]
  0x00a75db8  mov        r0, r4
  0x00a75dbc  ldr        ip, [r3, #0x1c4]
  0x00a75dc0  mov        r3, r6
  0x00a75dc4  ldr        r1, [r5, #0x14]
  0x00a75dc8  add        r2, pc, r2
  0x00a75dcc  blx        ip
  0x00a75dd0  ldr        r2, [r4]
  0x00a75dd4  mov        r3, r6
  0x00a75dd8  str        r0, [r5, #0x48]
  0x00a75ddc  mov        r0, r4
  0x00a75de0  ldr        r1, [r5, #0x14]
  0x00a75de4  ldr        ip, [r2, #0x1c4]
  0x00a75de8  ldr        r2, [pc, #0x5d4]
  0x00a75dec  ldr        r7, [pc, #0x5d4]
  0x00a75df0  ldr        r6, [pc, #0x5d4]
  0x00a75df4  add        r2, pc, r2
  0x00a75df8  ldr        sl, [pc, #0x5d0]
  0x00a75dfc  blx        ip
  0x00a75e00  ldr        r3, [r4]
  0x00a75e04  add        r7, pc, r7
  0x00a75e08  ldr        r2, [pc, #0x5c4]
  0x00a75e0c  add        r6, pc, r6
  0x00a75e10  str        r0, [r5, #0x4c]
  0x00a75e14  mov        r0, r4
  0x00a75e18  ldr        ip, [r3, #0x1c4]
  0x00a75e1c  add        sl, pc, sl
  0x00a75e20  ldr        r3, [pc, #0x5b0]
  0x00a75e24  add        r2, pc, r2
  0x00a75e28  ldr        r1, [r5, #0x14]
  0x00a75e2c  ldr        sb, [pc, #0x5a8]
  0x00a75e30  add        r3, pc, r3
  0x00a75e34  blx        ip
  0x00a75e38  ldr        r3, [r4]
  0x00a75e3c  add        sb, pc, sb
  0x00a75e40  ldr        r2, [pc, #0x598]
  0x00a75e44  str        r0, [r5, #0x50]
  0x00a75e48  mov        r0, r4
  0x00a75e4c  ldr        ip, [r3, #0x1c4]
  0x00a75e50  ldr        r3, [pc, #0x58c]
  0x00a75e54  add        r2, pc, r2
  0x00a75e58  ldr        r1, [r5, #0x14]
  0x00a75e5c  add        r3, pc, r3
  0x00a75e60  blx        ip
  0x00a75e64  ldr        r2, [r4]
  0x00a75e68  mov        r3, r7
  0x00a75e6c  str        r0, [r5, #0x54]
  0x00a75e70  mov        r0, r4
  0x00a75e74  ldr        r1, [r5, #0x14]
  0x00a75e78  ldr        ip, [r2, #0x1c4]
  0x00a75e7c  ldr        r2, [pc, #0x564]
  0x00a75e80  add        r2, pc, r2
  0x00a75e84  blx        ip
  0x00a75e88  ldr        r2, [r4]
  0x00a75e8c  mov        r3, r6
  0x00a75e90  str        r0, [r5, #0x98]
  0x00a75e94  mov        r0, r4
  0x00a75e98  ldr        r1, [r5, #0x14]
  0x00a75e9c  ldr        ip, [r2, #0x1c4]
  0x00a75ea0  ldr        r2, [pc, #0x544]
  0x00a75ea4  add        r2, pc, r2
  0x00a75ea8  blx        ip
  0x00a75eac  ldr        r2, [r4]
  0x00a75eb0  mov        r3, r6
  0x00a75eb4  str        r0, [r5, #0x9c]
  0x00a75eb8  mov        r0, r4
  0x00a75ebc  ldr        r1, [r5, #0x14]
  0x00a75ec0  ldr        ip, [r2, #0x1c4]
  0x00a75ec4  ldr        r2, [pc, #0x524]
  0x00a75ec8  add        r2, pc, r2
  0x00a75ecc  blx        ip
  0x00a75ed0  ldr        r2, [r4]
  0x00a75ed4  mov        r3, r6
  0x00a75ed8  str        r0, [r5, #0x94]
  0x00a75edc  mov        r0, r4
  0x00a75ee0  ldr        r1, [r5, #0x14]
  0x00a75ee4  ldr        ip, [r2, #0x1c4]
  0x00a75ee8  ldr        r2, [pc, #0x504]
  0x00a75eec  add        r2, pc, r2
  0x00a75ef0  blx        ip
  0x00a75ef4  ldr        r2, [r4]
  0x00a75ef8  mov        r3, r6
  0x00a75efc  str        r0, [r5, #0x88]
  0x00a75f00  mov        r0, r4
  0x00a75f04  ldr        r1, [r5, #0x14]
  0x00a75f08  ldr        ip, [r2, #0x1c4]
  0x00a75f0c  ldr        r2, [pc, #0x4e4]
  0x00a75f10  add        r2, pc, r2
  0x00a75f14  blx        ip
  0x00a75f18  ldr        r2, [r4]
  0x00a75f1c  mov        r3, r6
  0x00a75f20  str        r0, [r5, #0x90]
  0x00a75f24  mov        r0, r4
  0x00a75f28  ldr        r1, [r5, #0x14]
  0x00a75f2c  ldr        ip, [r2, #0x1c4]
  0x00a75f30  ldr        r2, [pc, #0x4c4]
  0x00a75f34  add        r2, pc, r2
  0x00a75f38  blx        ip
  0x00a75f3c  ldr        r2, [r4]
  0x00a75f40  mov        r3, r7
  0x00a75f44  str        r0, [r5, #0x8c]
  0x00a75f48  mov        r0, r4
  0x00a75f4c  ldr        r1, [r5, #0x14]
  0x00a75f50  ldr        ip, [r2, #0x1c4]
  0x00a75f54  ldr        r2, [pc, #0x4a4]
  0x00a75f58  add        r2, pc, r2
  0x00a75f5c  blx        ip
  0x00a75f60  ldr        r2, [r4]
  0x00a75f64  mov        r3, r7
  0x00a75f68  str        r0, [r5, #0x6c]
  0x00a75f6c  mov        r0, r4
  0x00a75f70  ldr        r1, [r5, #0x14]
  0x00a75f74  ldr        ip, [r2, #0x1c4]
  0x00a75f78  ldr        r2, [pc, #0x484]
  0x00a75f7c  add        r2, pc, r2
  0x00a75f80  blx        ip
  0x00a75f84  ldr        r3, [r4]
  0x00a75f88  ldr        r2, [pc, #0x478]
  0x00a75f8c  str        r0, [r5, #0x70]
  0x00a75f90  mov        r0, r4
  0x00a75f94  ldr        ip, [r3, #0x1c4]
  0x00a75f98  ldr        r3, [pc, #0x46c]
  0x00a75f9c  add        r2, pc, r2
  0x00a75fa0  ldr        r1, [r5, #0x7c]
  0x00a75fa4  add        r3, pc, r3
  0x00a75fa8  blx        ip
  0x00a75fac  ldr        r2, [r4]
  0x00a75fb0  mov        r3, sl
  0x00a75fb4  str        r0, [r5, #0x18]
  0x00a75fb8  mov        r0, r4
  0x00a75fbc  ldr        r1, [r5, #0x7c]
  0x00a75fc0  ldr        ip, [r2, #0x1c4]
  0x00a75fc4  ldr        r2, [pc, #0x444]
  0x00a75fc8  add        r2, pc, r2
  0x00a75fcc  blx        ip
  0x00a75fd0  ldr        r2, [r4]
  0x00a75fd4  mov        r3, sb
  0x00a75fd8  str        r0, [r5, #0x74]
  0x00a75fdc  mov        r0, r4
  0x00a75fe0  ldr        r1, [r5, #0x7c]
  0x00a75fe4  ldr        ip, [r2, #0x1c4]
  0x00a75fe8  ldr        r2, [pc, #0x424]
  0x00a75fec  add        r2, pc, r2
  0x00a75ff0  blx        ip
  0x00a75ff4  ldr        r2, [r4]
  0x00a75ff8  mov        r3, sb
  0x00a75ffc  str        r0, [r5, #0x34]
  0x00a76000  mov        r0, r4
  0x00a76004  ldr        r1, [r5, #0x7c]
  0x00a76008  ldr        ip, [r2, #0x1c4]
  0x00a7600c  ldr        r2, [pc, #0x404]
  0x00a76010  add        r2, pc, r2
  0x00a76014  blx        ip
  0x00a76018  ldr        r3, [r4]
  0x00a7601c  mov        ip, r0
  0x00a76020  ldr        r2, [pc, #0x3f4]
  0x00a76024  mov        r0, r4
  0x00a76028  ldr        r1, [r5, #0x7c]
  0x00a7602c  ldr        r8, [r3, #0x1c4]
  0x00a76030  ldr        r3, [pc, #0x3e8]
  0x00a76034  add        r2, pc, r2
  0x00a76038  str        ip, [r5, #0x34]
  0x00a7603c  str        ip, [r5, #0xa8]
  0x00a76040  add        r3, pc, r3
  0x00a76044  blx        r8
  0x00a76048  ldr        r3, [r4]
  0x00a7604c  ldr        r2, [pc, #0x3d0]
  0x00a76050  str        r0, [r5, #0xa4]
  0x00a76054  mov        r0, r4
  0x00a76058  ldr        ip, [r3, #0x1c4]
  0x00a7605c  ldr        r3, [pc, #0x3c4]
  0x00a76060  add        r2, pc, r2
  0x00a76064  ldr        r1, [r5, #0x7c]
  0x00a76068  ldr        r8, [pc, #0x3bc]
  0x00a7606c  add        r3, pc, r3
  0x00a76070  blx        ip
  0x00a76074  ldr        r2, [r4]
  0x00a76078  mov        r3, r7
  0x00a7607c  str        r0, [r5, #0xa0]
  0x00a76080  mov        r0, r4
  0x00a76084  ldr        r1, [r5, #0x7c]
  0x00a76088  add        r8, pc, r8
  0x00a7608c  ldr        ip, [r2, #0x1c4]
  0x00a76090  ldr        r2, [pc, #0x398]
  0x00a76094  add        r2, pc, r2
  0x00a76098  blx        ip
  0x00a7609c  ldr        r3, [r4]
  0x00a760a0  ldr        r2, [pc, #0x38c]
  0x00a760a4  str        r0, [r5, #0x1c]
  0x00a760a8  mov        r0, r4
  0x00a760ac  ldr        ip, [r3, #0x1c4]
  0x00a760b0  ldr        r3, [pc, #0x380]
  0x00a760b4  add        r2, pc, r2
  0x00a760b8  ldr        r1, [r5, #0x7c]
  0x00a760bc  add        r3, pc, r3
  0x00a760c0  blx        ip
  0x00a760c4  ldr        r3, [r4]
  0x00a760c8  ldr        r2, [pc, #0x36c]
  0x00a760cc  str        r0, [r5, #0xac]
  0x00a760d0  mov        r0, r4
  0x00a760d4  ldr        ip, [r3, #0x1c4]
  0x00a760d8  ldr        r3, [pc, #0x360]
  0x00a760dc  add        r2, pc, r2
  0x00a760e0  ldr        r1, [r5, #0x7c]
  0x00a760e4  add        r3, pc, r3
  0x00a760e8  blx        ip
  0x00a760ec  ldr        r2, [r4]

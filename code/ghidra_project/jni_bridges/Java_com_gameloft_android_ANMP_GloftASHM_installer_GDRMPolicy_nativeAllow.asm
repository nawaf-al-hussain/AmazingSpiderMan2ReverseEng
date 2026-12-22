; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_nativeAllow
; va == file offset (R+E LOAD, base 0)

  0x000e7bd8  ldr        ip, [pc, #0x42c]
  0x000e7bdc  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x000e7be0  sub        sp, sp, #0x94
  0x000e7be4  ldr        r6, [pc, #0x424]
  0x000e7be8  add        ip, pc, ip
  0x000e7bec  ldrd       r0, r1, [ip, #0x38]
  0x000e7bf0  ldr        r6, [pc, r6]
  0x000e7bf4  ldr        lr, [r6]
  0x000e7bf8  orrs       r4, r0, r1
  0x000e7bfc  str        lr, [sp, #0x8c]
  0x000e7c00  bne        #0xe7d44
  0x000e7c04  strd       r2, r3, [ip, #0x38]
  0x000e7c08  ldr        ip, [pc, #0x404]
  0x000e7c0c  ldr        r5, [pc, #0x404]
  0x000e7c10  ldr        r4, [pc, #0x404]
  0x000e7c14  add        ip, pc, ip
  0x000e7c18  ldr        r7, [pc, #0x400]
  0x000e7c1c  str        ip, [sp, #0x1c]
  0x000e7c20  add        r5, pc, r5
  0x000e7c24  ldr        r8, [r5]
  0x000e7c28  add        r4, pc, r4
  0x000e7c2c  ldr        lr, [sp, #0x1c]
  0x000e7c30  add        r7, pc, r7
  0x000e7c34  ldr        sb, [pc, #0x3e8]
  0x000e7c38  add        r1, r7, #0x78
  0x000e7c3c  ldr        ip, [r8]
  0x000e7c40  mov        r0, r8
  0x000e7c44  strd       r2, r3, [r4, #0x40]
  0x000e7c48  ldr        r2, [lr]
  0x000e7c4c  add        sb, pc, sb
  0x000e7c50  ldr        sl, [ip, #0x234]
  0x000e7c54  ldr        fp, [sb]
  0x000e7c58  ldr        r3, [ip, #0x29c]
  0x000e7c5c  str        r2, [sp, #0x14]
  0x000e7c60  blx        r3
  0x000e7c64  vldr       d16, [r4, #0x38]
  0x000e7c68  mov        ip, #7
  0x000e7c6c  ldr        r2, [sp, #0x14]
  0x000e7c70  mov        r3, r0
  0x000e7c74  str        ip, [sp, #8]
  0x000e7c78  mov        r0, r8
  0x000e7c7c  vstr       d16, [sp]
  0x000e7c80  mov        r1, r2
  0x000e7c84  mov        r2, fp
  0x000e7c88  blx        sl
  0x000e7c8c  ldr        fp, [r5]
  0x000e7c90  add        r1, r7, #0x88
  0x000e7c94  ldr        ip, [sp, #0x1c]
  0x000e7c98  ldr        sb, [sb]
  0x000e7c9c  ldr        r3, [fp]
  0x000e7ca0  mov        r0, fp
  0x000e7ca4  ldr        sl, [ip]
  0x000e7ca8  ldr        r2, [r3, #0x29c]
  0x000e7cac  ldr        r8, [r3, #0x234]
  0x000e7cb0  blx        r2
  0x000e7cb4  vldr       d16, [r4, #0x40]
  0x000e7cb8  mov        ip, #8
  0x000e7cbc  mov        r3, r0
  0x000e7cc0  mov        r1, sl
  0x000e7cc4  mov        r0, fp
  0x000e7cc8  mov        r2, sb
  0x000e7ccc  str        ip, [sp, #8]
  0x000e7cd0  vstr       d16, [sp]
  0x000e7cd4  blx        r8
  0x000e7cd8  ldr        ip, [pc, #0x348]
  0x000e7cdc  ldrd       r2, r3, [r4, #8]
  0x000e7ce0  add        ip, pc, ip
  0x000e7ce4  ldr        r0, [ip]
  0x000e7ce8  asr        r1, r0, #0x1f
  0x000e7cec  cmp        r3, r1
  0x000e7cf0  cmpeq      r2, r0
  0x000e7cf4  beq        #0xe7d70
  0x000e7cf8  ldr        r0, [ip, #4]
  0x000e7cfc  asr        r1, r0, #0x1f
  0x000e7d00  cmp        r3, r1
  0x000e7d04  cmpeq      r2, r0
  0x000e7d08  beq        #0xe8004
  0x000e7d0c  ldr        r1, [pc, #0x318]
  0x000e7d10  mov        r3, #0
  0x000e7d14  ldr        r2, [pc, #0x314]
  0x000e7d18  mov        r0, r3
  0x000e7d1c  add        r1, pc, r1
  0x000e7d20  add        r2, pc, r2
  0x000e7d24  str        r3, [r1]
  0x000e7d28  str        r3, [r2]
  0x000e7d2c  ldr        r2, [sp, #0x8c]
  0x000e7d30  ldr        r3, [r6]
  0x000e7d34  cmp        r2, r3
  0x000e7d38  bne        #0xe8000
  0x000e7d3c  add        sp, sp, #0x94
  0x000e7d40  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}

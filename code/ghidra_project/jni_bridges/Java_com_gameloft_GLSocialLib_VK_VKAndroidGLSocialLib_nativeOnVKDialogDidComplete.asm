; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKDialogDidComplete
; va == file offset (R+E LOAD, base 0)

  0x00b55b28  push       {r4, r5, r6, r7, r8, lr}
  0x00b55b2c  sub        sp, sp, #8
  0x00b55b30  ldr        r4, [pc, #0x210]
  0x00b55b34  add        r4, pc, r4
  0x00b55b38  ldr        r0, [r4]
  0x00b55b3c  cmp        r0, #0
  0x00b55b40  beq        #0xb55ce4
  0x00b55b44  bl         #0xb20270
  0x00b55b48  subs       r5, r0, #0
  0x00b55b4c  beq        #0xb55c18
  0x00b55b50  ldr        r3, [r5, #8]
  0x00b55b54  cmp        r3, #0x12
  0x00b55b58  beq        #0xb55c20
  0x00b55b5c  cmp        r3, #0x13
  0x00b55b60  bne        #0xb55c10
  0x00b55b64  ldr        r4, [pc, #0x1e0]
  0x00b55b68  add        r4, pc, r4
  0x00b55b6c  ldr        r3, [r4]
  0x00b55b70  cmp        r3, #0
  0x00b55b74  movne      r8, r3
  0x00b55b78  beq        #0xb55d2c
  0x00b55b7c  ldr        r3, [pc, #0x1cc]
  0x00b55b80  add        r3, pc, r3
  0x00b55b84  ldrb       r3, [r3, #0x28]
  0x00b55b88  cmp        r3, #0
  0x00b55b8c  beq        #0xb55d08
  0x00b55b90  ldr        r4, [pc, #0x1bc]
  0x00b55b94  mov        r7, #0
  0x00b55b98  add        r6, sp, #8
  0x00b55b9c  mov        r2, #6
  0x00b55ba0  str        r7, [r6, #-8]!
  0x00b55ba4  movt       r2, #1
  0x00b55ba8  ldr        r4, [pc, r4]
  0x00b55bac  mov        r1, sp
  0x00b55bb0  ldr        r0, [r4]
  0x00b55bb4  ldr        r3, [r0]
  0x00b55bb8  ldr        r3, [r3, #0x18]
  0x00b55bbc  blx        r3
  0x00b55bc0  cmn        r0, #2
  0x00b55bc4  beq        #0xb55cbc
  0x00b55bc8  ldr        r0, [sp]
  0x00b55bcc  cmp        r0, #0
  0x00b55bd0  beq        #0xb55cdc
  0x00b55bd4  ldr        r3, [pc, #0x17c]
  0x00b55bd8  add        r3, pc, r3
  0x00b55bdc  ldr        r1, [r3]
  0x00b55be0  ldr        r2, [r3, #0x20]
  0x00b55be4  bl         #0xe8130
  0x00b55be8  subs       r3, r0, #1
  0x00b55bec  rsbs       r6, r3, #0
  0x00b55bf0  adcs       r6, r6, r3
  0x00b55bf4  cmp        r7, #0
  0x00b55bf8  beq        #0xb55c0c
  0x00b55bfc  ldr        r0, [r4]
  0x00b55c00  ldr        r3, [r0]
  0x00b55c04  ldr        r3, [r3, #0x14]
  0x00b55c08  blx        r3
  0x00b55c0c  strb       r6, [r8, #0x20]
  0x00b55c10  mov        r3, #2
  0x00b55c14  str        r3, [r5, #4]
  0x00b55c18  add        sp, sp, #8
  0x00b55c1c  pop        {r4, r5, r6, r7, r8, pc}

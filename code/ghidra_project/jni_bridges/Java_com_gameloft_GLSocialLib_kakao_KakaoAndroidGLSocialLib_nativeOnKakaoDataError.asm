; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_kakao_KakaoAndroidGLSocialLib_nativeOnKakaoDataError
; va == file offset (R+E LOAD, base 0)

  0x00b345ac  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x00b345b0  sub        sp, sp, #0x14
  0x00b345b4  ldr        r5, [pc, #0x2e0]
  0x00b345b8  add        r4, sp, #0x10
  0x00b345bc  mov        r6, #0
  0x00b345c0  mov        r8, r2
  0x00b345c4  ldr        r3, [pc, #0x2d4]
  0x00b345c8  mov        r2, #6
  0x00b345cc  add        r5, pc, r5
  0x00b345d0  str        r6, [r4, #-8]!
  0x00b345d4  movt       r2, #1
  0x00b345d8  mov        r1, r4
  0x00b345dc  ldr        r7, [r5, r3]
  0x00b345e0  ldr        r0, [r7]
  0x00b345e4  ldr        r3, [r0]
  0x00b345e8  ldr        r3, [r3, #0x18]
  0x00b345ec  blx        r3
  0x00b345f0  cmn        r0, #2
  0x00b345f4  bne        #0xb34614
  0x00b345f8  ldr        r0, [r7]
  0x00b345fc  mov        r2, r6
  0x00b34600  mov        r1, r4
  0x00b34604  mov        r6, #1
  0x00b34608  ldr        r3, [r0]
  0x00b3460c  ldr        r3, [r3, #0x10]
  0x00b34610  blx        r3
  0x00b34614  ldr        r0, [sp, #8]
  0x00b34618  cmp        r0, #0
  0x00b3461c  beq        #0xb347d4
  0x00b34620  ldr        r3, [r0]
  0x00b34624  mov        r1, r8
  0x00b34628  ldr        r4, [pc, #0x274]
  0x00b3462c  mov        r2, #0
  0x00b34630  ldr        r3, [r3, #0x2a4]
  0x00b34634  add        r4, pc, r4
  0x00b34638  blx        r3
  0x00b3463c  mov        sb, r0
  0x00b34640  ldr        r0, [r4]
  0x00b34644  cmp        r0, #0
  0x00b34648  beq        #0xb34864
  0x00b3464c  bl         #0xb20270
  0x00b34650  subs       fp, r0, #0
  0x00b34654  beq        #0xb34718
  0x00b34658  ldr        r3, [fp, #8]
  0x00b3465c  sub        r3, r3, #3
  0x00b34660  cmp        r3, #0x2a
  0x00b34664  addls      pc, pc, r3, lsl #2
  0x00b34668  b          #0xb34718
  0x00b3466c  b          #0xb347f4
  0x00b34670  b          #0xb34718
  0x00b34674  b          #0xb347f4
  0x00b34678  b          #0xb34718
  0x00b3467c  b          #0xb34718
  0x00b34680  b          #0xb34718
  0x00b34684  b          #0xb347f4
  0x00b34688  b          #0xb347f4
  0x00b3468c  b          #0xb34718
  0x00b34690  b          #0xb34718
  0x00b34694  b          #0xb34718
  0x00b34698  b          #0xb34718
  0x00b3469c  b          #0xb34718
  0x00b346a0  b          #0xb34718
  0x00b346a4  b          #0xb347f4
  0x00b346a8  b          #0xb347f4
  0x00b346ac  b          #0xb347f4
  0x00b346b0  b          #0xb34718
  0x00b346b4  b          #0xb34718
  0x00b346b8  b          #0xb34718
  0x00b346bc  b          #0xb34718
  0x00b346c0  b          #0xb347f4
  0x00b346c4  b          #0xb34718
  0x00b346c8  b          #0xb34718
  0x00b346cc  b          #0xb34718
  0x00b346d0  b          #0xb34718
  0x00b346d4  b          #0xb34718
  0x00b346d8  b          #0xb34718
  0x00b346dc  b          #0xb34718
  0x00b346e0  b          #0xb34718
  0x00b346e4  b          #0xb34718
  0x00b346e8  b          #0xb34718
  0x00b346ec  b          #0xb34718
  0x00b346f0  b          #0xb34718
  0x00b346f4  b          #0xb34718
  0x00b346f8  b          #0xb34718
  0x00b346fc  b          #0xb34718
  0x00b34700  b          #0xb34718
  0x00b34704  b          #0xb34718
  0x00b34708  b          #0xb34718
  0x00b3470c  b          #0xb34718
  0x00b34710  b          #0xb34718
  0x00b34714  b          #0xb347f4
  0x00b34718  ldr        r3, [pc, #0x188]
  0x00b3471c  add        r4, sp, #0xc
  0x00b34720  add        sl, sp, #4
  0x00b34724  ldr        r5, [r5, r3]
  0x00b34728  mov        r1, sb
  0x00b3472c  mov        r2, sl
  0x00b34730  mov        r0, r4
  0x00b34734  bl         #0x1128de8
  0x00b34738  ldr        r1, [pc, #0x16c]
  0x00b3473c  mov        r0, r4
  0x00b34740  mov        r2, #0
  0x00b34744  mov        r3, #6
  0x00b34748  add        r1, pc, r1
  0x00b3474c  bl         #0x1126a14
  0x00b34750  cmn        r0, #1
  0x00b34754  beq        #0xb3477c
  0x00b34758  ldr        r4, [pc, #0x150]
  0x00b3475c  add        r4, pc, r4
  0x00b34760  ldr        r0, [r4]
  0x00b34764  cmp        r0, #0
  0x00b34768  beq        #0xb34880
  0x00b3476c  bl         #0xb20270
  0x00b34770  cmp        r0, #0
  0x00b34774  movne      r3, #1
  0x00b34778  strbne     r3, [r0, #0xcd]
  0x00b3477c  ldr        r0, [sp, #8]
  0x00b34780  mov        r1, r8
  0x00b34784  mov        r2, sb
  0x00b34788  ldr        r3, [r0]
  0x00b3478c  ldr        r3, [r3, #0x2a8]
  0x00b34790  blx        r3
  0x00b34794  ldr        r3, [sp, #0xc]
  0x00b34798  sub        r0, r3, #0xc
  0x00b3479c  cmp        r0, r5
  0x00b347a0  beq        #0xb347d4
  0x00b347a4  sub        r3, r3, #4
  0x00b347a8  dmb        sy
  0x00b347ac  ldrex      r2, [r3]
  0x00b347b0  sub        r1, r2, #1
  0x00b347b4  strex      ip, r1, [r3]
  0x00b347b8  cmp        ip, #0
  0x00b347bc  bne        #0xb347ac
  0x00b347c0  cmp        r2, #0
  0x00b347c4  dmb        sy
  0x00b347c8  bgt        #0xb347d4
  0x00b347cc  mov        r1, sl
  0x00b347d0  bl         #0x11272f8
  0x00b347d4  cmp        r6, #0
  0x00b347d8  beq        #0xb347ec
  0x00b347dc  ldr        r0, [r7]
  0x00b347e0  ldr        r3, [r0]
  0x00b347e4  ldr        r3, [r3, #0x14]
  0x00b347e8  blx        r3
  0x00b347ec  add        sp, sp, #0x14
  0x00b347f0  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}

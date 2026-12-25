; EnergyConsumption__cctor

; va 0x2756b6c file off 0x2752b6c
  0x2756b6c  stp        x30, x23, [sp, #-0x30]!
  0x2756b70  stp        x22, x21, [sp, #0x10]
  0x2756b74  stp        x20, x19, [sp, #0x20]
  0x2756b78  adrp       x22, #0x5618000
  0x2756b7c  adrp       x23, #0x5955000
  0x2756b80  adrp       x19, #0x561a000
  0x2756b84  adrp       x20, #0x561a000
  0x2756b88  adrp       x21, #0x561a000
  0x2756b8c  ldr        x22, [x22, #0x898]
  0x2756b90  ldr        x19, [x19, #0xfc0]
  0x2756b94  ldrb       w8, [x23, #0xf3d]
  0x2756b98  ldr        x20, [x20, #0xdb0]
  0x2756b9c  ldr        x21, [x21, #0xfc8]
  0x2756ba0  tbnz       w8, #0, #0x2756bdc
  0x2756ba4  adrp       x0, #0x561a000
  0x2756ba8  ldr        x0, [x0, #0xdb0]
  0x2756bac  bl         #0x25e09d4
  0x2756bb0  adrp       x0, #0x5618000
  0x2756bb4  ldr        x0, [x0, #0x898]
  0x2756bb8  bl         #0x25e09d4
  0x2756bbc  adrp       x0, #0x561a000
  0x2756bc0  ldr        x0, [x0, #0xfc0]
  0x2756bc4  bl         #0x25e09d4
  0x2756bc8  adrp       x0, #0x561a000
  0x2756bcc  ldr        x0, [x0, #0xfc8]
  0x2756bd0  bl         #0x25e09d4
  0x2756bd4  mov        w8, #1
  0x2756bd8  strb       w8, [x23, #0xf3d]
  0x2756bdc  ldr        x0, [x22]
  0x2756be0  mov        w1, #6
  0x2756be4  bl         #0x25e0ac0
  0x2756be8  ldr        x1, [x19]
  0x2756bec  mov        x2, xzr
  0x2756bf0  mov        x19, x0
  0x2756bf4  bl         #0x43bf3d4   ; -> InitializeArray
  0x2756bf8  ldr        x8, [x20]
  0x2756bfc  mov        x1, x19
  0x2756c00  ldr        x8, [x8, #0xb8]
  0x2756c04  str        x19, [x8]
  0x2756c08  ldr        x8, [x20]
  0x2756c0c  ldr        x0, [x8, #0xb8]
  0x2756c10  bl         #0x25e0980
  0x2756c14  ldr        x0, [x22]
  0x2756c18  mov        w1, #6
  0x2756c1c  bl         #0x25e0ac0
  0x2756c20  ldr        x1, [x21]
  0x2756c24  mov        x2, xzr
  0x2756c28  mov        x19, x0
  0x2756c2c  bl         #0x43bf3d4   ; -> InitializeArray
  0x2756c30  ldr        x8, [x20]
  0x2756c34  mov        x1, x19
  0x2756c38  ldp        x22, x21, [sp, #0x10]
  0x2756c3c  ldr        x0, [x8, #0xb8]
  0x2756c40  str        x19, [x0, #8]!
  0x2756c44  ldp        x20, x19, [sp, #0x20]
  0x2756c48  ldp        x30, x23, [sp], #0x30
  0x2756c4c  b          #0x25e0980
  0x2756c50  stp        x30, x21, [sp, #-0x20]!
  0x2756c54  stp        x20, x19, [sp, #0x10]
  0x2756c58  adrp       x20, #0x5955000
  0x2756c5c  adrp       x21, #0x5617000
  0x2756c60  mov        x19, x0
  0x2756c64  ldrb       w8, [x20, #0xf3e]
  0x2756c68  ldr        x21, [x21, #0xb28]
  0x2756c6c  tbnz       w8, #0, #0x2756c84
  0x2756c70  adrp       x0, #0x5617000
  0x2756c74  ldr        x0, [x0, #0xb28]
  0x2756c78  bl         #0x25e09d4
  0x2756c7c  mov        w8, #1
  0x2756c80  strb       w8, [x20, #0xf3e]
  0x2756c84  ldr        x0, [x21]
  0x2756c88  bl         #0x25e0c6c
  0x2756c8c  mov        x1, xzr
  0x2756c90  mov        x20, x0
  0x2756c94  bl         #0x4f68c34
  0x2756c98  str        x20, [x19, #0x68]!
  0x2756c9c  mov        x0, x19
  0x2756ca0  mov        x1, x20
  0x2756ca4  ldp        x20, x19, [sp, #0x10]
  0x2756ca8  ldp        x30, x21, [sp], #0x20
  0x2756cac  b          #0x25e0980
  0x2756cb0  str        d8, [sp, #-0x30]!
  0x2756cb4  stp        x30, x21, [sp, #0x10]
  0x2756cb8  stp        x20, x19, [sp, #0x20]
  0x2756cbc  adrp       x20, #0x5955000
  0x2756cc0  mov        x19, x0
  0x2756cc4  ldrb       w8, [x20, #0xf3f]
  0x2756cc8  tbnz       w8, #0, #0x2756cec
  0x2756ccc  adrp       x0, #0x5618000
  0x2756cd0  ldr        x0, [x0, #0xad8]
  0x2756cd4  bl         #0x25e09d4
  0x2756cd8  adrp       x0, #0x561a000
  0x2756cdc  ldr        x0, [x0, #0xc0]
  0x2756ce0  bl         #0x25e09d4
  0x2756ce4  mov        w8, #1
  0x2756ce8  strb       w8, [x20, #0xf3f]
  0x2756cec  mov        x0, xzr
  0x2756cf0  bl         #0x289b9dc   ; -> get_Instance
  0x2756cf4  cbz        x0, #0x2756dc8
  0x2756cf8  adrp       x20, #0x561a000
  0x2756cfc  adrp       x21, #0x5618000
  0x2756d00  ldr        x20, [x20, #0xc0]
  0x2756d04  ldr        x1, [x0, #0x30]
  0x2756d08  ldr        x21, [x21, #0xad8]
  0x2756d0c  mov        x0, x19
  0x2756d10  str        x1, [x0, #0x30]!
  0x2756d14  bl         #0x25e0980
  0x2756d18  bl         #0x2750ac4   ; -> get_Instance
  0x2756d1c  mov        x1, x0
  0x2756d20  mov        x0, x19
  0x2756d24  str        x1, [x0, #0x28]!
  0x2756d28  bl         #0x25e0980
  0x2756d2c  ldr        x8, [x20]
  0x2756d30  mov        x0, x19
  0x2756d34  ldr        x8, [x8, #0xb8]
  0x2756d38  ldr        x1, [x8]
  0x2756d3c  str        x1, [x0, #0x40]!
  0x2756d40  bl         #0x25e0980
  0x2756d44  ldr        x1, [x21]
  0x2756d48  mov        x0, x19
  0x2756d4c  bl         #0x2baf5e8
  0x2756d50  mov        x20, x19
  0x2756d54  mov        x1, x0
  0x2756d58  str        x0, [x20, #0x38]!
  0x2756d5c  mov        x0, x20
  0x2756d60  bl         #0x25e0980
  0x2756d64  ldr        x0, [x20]
  0x2756d68  cbz        x0, #0x2756dc8
  0x2756d6c  mov        w1, wzr
  0x2756d70  mov        x2, xzr
  0x2756d74  bl         #0x4f3a9ec   ; -> GetBoneTransform
  0x2756d78  mov        x1, x0
  0x2756d7c  mov        x0, x19
  0x2756d80  str        x1, [x0, #0x48]!
  0x2756d84  bl         #0x25e0980
  0x2756d88  mov        x0, x19
  0x2756d8c  bl         #0x2756dcc   ; -> RefreshRenderers
  0x2756d90  ldr        x8, [x19, #0x28]
  0x2756d94  cbz        x8, #0x2756dc8
  0x2756d98  ldr        s8, [x8, #0xc4]
  0x2756d9c  mov        x0, xzr
  0x2756da0  bl         #0x4fa9300   ; -> get_time
  0x2756da4  movi       d1, #0000000000000000
  0x2756da8  fcmp       s8, s0
  0x2756dac  mov        x0, x19
  0x2756db0  fmov       s0, #1.00000000
  0x2756db4  ldp        x20, x19, [sp, #0x20]
  0x2756db8  ldp        x30, x21, [sp, #0x10]
  0x2756dbc  fcsel      s0, s0, s1, gt
  0x2756dc0  ldr        d8, [sp], #0x30
  0x2756dc4  b          #0x2756f84   ; -> LerpInteriorLighting
  0x2756dc8  bl         #0x25e0c7c
  0x2756dcc  stp        x30, x23, [sp, #-0x30]!
  0x2756dd0  stp        x22, x21, [sp, #0x10]
  0x2756dd4  stp        x20, x19, [sp, #0x20]
  0x2756dd8  adrp       x20, #0x5955000
  0x2756ddc  adrp       x22, #0x561a000
  0x2756de0  adrp       x21, #0x561a000
  0x2756de4  adrp       x23, #0x5617000
  0x2756de8  ldr        x22, [x22, #0xfd0]
  0x2756dec  ldrb       w8, [x20, #0xf40]
  0x2756df0  ldr        x21, [x21, #0x128]
  0x2756df4  ldr        x23, [x23, #0x950]
  0x2756df8  mov        x19, x0
  0x2756dfc  tbnz       w8, #0, #0x2756e50
  0x2756e00  adrp       x0, #0x561a000
  0x2756e04  ldr        x0, [x0, #0xfd8]
  0x2756e08  bl         #0x25e09d4
  0x2756e0c  adrp       x0, #0x561a000
  0x2756e10  ldr        x0, [x0, #0x128]
  0x2756e14  bl         #0x25e09d4
  0x2756e18  adrp       x0, #0x5617000
  0x2756e1c  ldr        x0, [x0, #0x950]
  0x2756e20  bl         #0x25e09d4
  0x2756e24  adrp       x0, #0x561a000
  0x2756e28  ldr        x0, [x0, #0xfe0]
  0x2756e2c  bl         #0x25e09d4
  0x2756e30  adrp       x0, #0x561a000
  0x2756e34  ldr        x0, [x0, #0xfe8]
  0x2756e38  bl         #0x25e09d4
  0x2756e3c  adrp       x0, #0x561a000
  0x2756e40  ldr        x0, [x0, #0xfd0]
  0x2756e44  bl         #0x25e09d4
  0x2756e48  mov        w8, #1
  0x2756e4c  strb       w8, [x20, #0xf40]
  0x2756e50  ldr        x0, [x22]
  0x2756e54  bl         #0x25e0c6c
  0x2756e58  mov        x1, xzr
  0x2756e5c  mov        x20, x0
  0x2756e60  bl         #0x44cd0c8
  0x2756e64  ldr        x2, [x21]
  0x2756e68  mov        x0, x19
  0x2756e6c  mov        w1, wzr
  0x2756e70  bl         #0x2bb010c
  0x2756e74  mov        x21, x19
  0x2756e78  mov        x1, x0
  0x2756e7c  str        x0, [x21, #0x88]!
  0x2756e80  mov        x0, x21
  0x2756e84  bl         #0x25e0980
  0x2756e88  ldr        s0, [x19, #0xb8]
  0x2756e8c  mov        x0, x19
  0x2756e90  bl         #0x27570cc   ; -> ApplyInteriorLighting
  0x2756e94  ldr        x0, [x23]
  0x2756e98  ldr        x22, [x19, #0xa0]
  0x2756e9c  ldr        w8, [x0, #0xe4]
  0x2756ea0  cbnz       w8, #0x2756ea8
  0x2756ea4  bl         #0x25e0b50
  0x2756ea8  mov        x0, x22
  0x2756eac  mov        x1, xzr
  0x2756eb0  mov        x2, xzr
  0x2756eb4  bl         #0x4f9d2a8   ; -> op_Inequality
  0x2756eb8  mov        x1, xzr
  0x2756ebc  tbz        w0, #0, #0x2756ed4
  0x2756ec0  ldr        x0, [x19, #0xa0]
  0x2756ec4  cbz        x0, #0x2756f80
  0x2756ec8  mov        x1, xzr
  0x2756ecc  bl         #0x4f9a320   ; -> get_transform
  0x2756ed0  mov        x1, x0
  0x2756ed4  cbz        x20, #0x2756f80
  0x2756ed8  mov        x22, x20

// libtasm2.so swingfn_1c15e0 @ 0x1c15e0

int swingfn_1c15e0(void)

{
  int iVar1;
  int iVar2;
  char *in_r3;
  float *pfVar3;
  undefined1 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte bVar5;
  uint *unaff_r10;
  undefined4 *puVar6;
  float fVar7;
  float in_s9;
  float fVar8;
  float in_s12;
  float fVar9;
  float in_s14;
  float in_s15;
  double unaff_d8;
  float fVar10;
  float fVar11;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  int iStack00000020;
  int in_stack_00000024;
  float *in_stack_00000028;
  uint *in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  uint in_stack_00000038;
  byte in_stack_00000040;
  float *in_stack_00000044;
  byte in_stack_00000050;
  undefined1 uStack00000058;
  undefined4 uStack00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  undefined4 uStack00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  undefined4 uStack00000090;
  float in_stack_00000094;
  float in_stack_00000098;
  undefined4 uStack000000a0;
  float in_stack_000000a4;
  float in_stack_000000a8;
  float in_stack_000000fc;
  float in_stack_00000100;
  int in_stack_00000104;
  int in_stack_00000108;
  
code_r0x001c15e0:
  fVar9 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar7 = (float)unaff_d10;
  if ((*(float *)(in_r3 + 0x1c15e8) <= in_s9 + (float)unaff_d11 * (float)unaff_d11) &&
     (((float)((ulonglong)unaff_d9 >> 0x20) - in_s14) * (fVar7 - in_s15) -
      ((float)unaff_d9 - in_s15) * in_s12 <= 0.0)) {
    uStack00000080 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (in_stack_00000030 == 0) {
      uVar4 = 2;
      bVar5 = in_stack_00000040;
    }
    else {
      bVar5 = 0;
      if (in_stack_00000038 == 1) {
        uVar4 = 4;
      }
      else {
        uVar4 = 0;
      }
    }
    iVar2 = (unaff_r8 + -1) * 0xc;
    in_stack_00000084 = fVar9;
    in_stack_00000088 = fVar7;
    iVar1 = FUN_001bc868((int)in_stack_000000fc + iVar2,&uStack00000080);
    if (iVar1 == 0) {
      pfVar3 = (float *)((int)in_stack_000000fc + iVar2 + 0xc);
      *pfVar3 = uStack00000080;
      pfVar3[1] = in_stack_00000084;
      pfVar3[2] = in_stack_00000088;
      if (in_stack_00000100 != 0.0) {
        *(undefined1 *)((int)in_stack_00000100 + unaff_r8) = uVar4;
      }
      if (in_stack_00000104 != 0) {
        *(int *)(in_stack_00000104 + unaff_r8 * 4) = in_stack_00000030;
      }
      unaff_r8 = unaff_r8 + 1;
      if (in_stack_00000108 <= unaff_r8) {
        bVar5 = bVar5 | 1;
      }
      if (bVar5 != 0) {
        return unaff_r8;
      }
    }
    else {
      if (in_stack_00000100 != 0.0) {
        *(undefined1 *)((int)in_stack_00000100 + unaff_r8 + -1) = uVar4;
      }
      if (in_stack_00000104 != 0) {
        *(int *)(in_stack_00000104 + (unaff_r8 + 0x3fffffff) * 4) = in_stack_00000030;
      }
    }
    unaff_d9 = CONCAT44(uStack00000080,in_stack_00000088);
    unaff_r4 = in_stack_0000001c + 1;
    iStack00000020 = in_stack_0000001c;
    unaff_d10 = unaff_d9;
    fVar10 = in_stack_00000084;
    fVar9 = in_stack_00000084;
    goto LAB_001c1390;
  }
  fVar7 = fVar7 - in_s15;
  if (unaff_r6 < unaff_r5) {
    in_stack_00000024 = *(int *)(unaff_r7 + unaff_r6 * 4);
  }
  else {
    in_stack_00000024 = 0;
  }
  in_stack_00000038 = (uint)in_stack_00000050;
  iVar2 = unaff_r4;
  fVar10 = in_stack_000000a4;
  iStack00000020 = unaff_r4;
  do {
    unaff_r4 = unaff_r6;
    if (0.0 <= (uStack00000090 - in_s14) * fVar7 - (in_stack_00000098 - in_s15) * in_s12) {
      if ((*unaff_r10 & 1) == 0) {
        iVar1 = __cxa_guard_acquire();
        if (iVar1 != 0) {
          DAT_0135f720 = 3.7252903e-09;
          __cxa_guard_release();
        }
        in_s12 = (float)((ulonglong)unaff_d10 >> 0x20) - uStack00000080;
        fVar7 = (float)unaff_d10 - in_stack_00000088;
        unaff_d10 = CONCAT44(uStack00000090,in_stack_00000098);
        in_s14 = uStack00000080;
        in_s15 = in_stack_00000088;
      }
      else {
        unaff_d10 = CONCAT44(uStack00000090,in_stack_00000098);
      }
      if (*in_stack_00000028 <=
          fVar7 * fVar7 + in_s12 * in_s12 +
          (fVar9 - in_stack_00000084) * (fVar9 - in_stack_00000084)) {
        fVar7 = (float)((ulonglong)unaff_d9 >> 0x20);
        fVar9 = (float)unaff_d9;
        if (((float)((ulonglong)unaff_d10 >> 0x20) - in_s14) * (fVar9 - in_s15) -
            ((float)unaff_d10 - in_s15) * (fVar7 - in_s14) < 0.0) goto LAB_001c14b8;
        if (in_stack_00000024 == 0) {
          uVar4 = 2;
          bVar5 = in_stack_00000040;
        }
        else {
          bVar5 = 0;
          if (in_stack_00000038 == 1) {
            uVar4 = 4;
          }
          else {
            uVar4 = 0;
          }
        }
        iVar2 = (unaff_r8 + -1) * 0xc;
        pfVar3 = (float *)((int)in_stack_000000fc + iVar2);
        fVar8 = *in_stack_00000028;
        uStack00000080 = fVar7;
        in_stack_00000084 = fVar10;
        in_stack_00000088 = fVar9;
        if ((*in_stack_0000002c & 1) == 0) {
          iVar1 = __cxa_guard_acquire(in_stack_0000002c);
          if (iVar1 == 0) {
            unaff_d9 = CONCAT44(uStack00000080,in_stack_00000088);
            fVar8 = DAT_0135f720;
          }
          else {
            *in_stack_00000044 = 3.7252903e-09;
            __cxa_guard_release(in_stack_0000002c);
            fVar8 = *in_stack_00000044;
            unaff_d9 = CONCAT44(uStack00000080,in_stack_00000088);
          }
        }
        fVar10 = (float)((ulonglong)unaff_d9 >> 0x20);
        fVar7 = fVar10 - *pfVar3;
        fVar9 = (float)unaff_d9 - pfVar3[2];
        if (fVar7 * fVar7 + (in_stack_00000084 - pfVar3[1]) * (in_stack_00000084 - pfVar3[1]) +
            fVar9 * fVar9 < fVar8) {
          if (in_stack_00000100 != 0.0) {
            *(undefined1 *)((int)in_stack_00000100 + unaff_r8 + -1) = uVar4;
          }
          if (in_stack_00000104 != 0) {
            *(int *)(in_stack_00000104 + (unaff_r8 + 0x3fffffff) * 4) = in_stack_00000024;
          }
        }
        else {
          pfVar3 = (float *)((int)in_stack_000000fc + iVar2 + 0xc);
          *pfVar3 = fVar10;
          pfVar3[1] = in_stack_00000084;
          pfVar3[2] = (float)unaff_d9;
          if (in_stack_00000100 != 0.0) {
            *(undefined1 *)((int)in_stack_00000100 + unaff_r8) = uVar4;
          }
          if (in_stack_00000104 != 0) {
            *(int *)(in_stack_00000104 + unaff_r8 * 4) = in_stack_00000024;
          }
          unaff_r8 = unaff_r8 + 1;
          if (in_stack_00000108 <= unaff_r8) {
            bVar5 = bVar5 | 1;
          }
          if (bVar5 != 0) {
            return unaff_r8;
          }
        }
        unaff_r4 = iStack00000020 + 1;
        in_stack_0000001c = iStack00000020;
        unaff_d10 = unaff_d9;
        fVar10 = in_stack_00000084;
        fVar9 = in_stack_00000084;
      }
      else {
LAB_001c14b8:
        in_stack_0000001c = iVar2;
        if (unaff_r5 <= unaff_r4) {
          in_stack_00000030 = 0;
          fVar9 = in_stack_00000094;
          goto LAB_001c1434;
        }
        in_stack_00000030 = *(int *)(unaff_r7 + unaff_r4 * 4);
        fVar9 = in_stack_00000094;
      }
    }
    else {
LAB_001c1434:
    }
LAB_001c1390:
    fVar7 = in_stack_000000fc;
    if (unaff_r5 <= unaff_r4) {
      iVar2 = FUN_001bc868((int)in_stack_000000fc + (unaff_r8 + -1) * 0xc,&uStack00000070);
      if (iVar2 != 0) {
        unaff_r8 = unaff_r8 + -1;
      }
      if (in_stack_00000108 <= unaff_r8) {
        return unaff_r8;
      }
      pfVar3 = (float *)((int)fVar7 + unaff_r8 * 0xc);
      if (in_stack_00000100 != 0.0) {
        fVar7 = in_stack_00000100;
      }
      *pfVar3 = uStack00000070;
      pfVar3[1] = in_stack_00000074;
      pfVar3[2] = in_stack_00000078;
      if (in_stack_00000100 != 0.0) {
        *(undefined1 *)((int)fVar7 + unaff_r8) = 2;
      }
      if (in_stack_00000104 != 0) {
        *(undefined4 *)(in_stack_00000104 + unaff_r8 * 4) = 0;
      }
LAB_001c14b0:
      return unaff_r8 + 1;
    }
    unaff_r6 = unaff_r4 + 1;
    if (unaff_r6 < unaff_r5) {
      puVar6 = (undefined4 *)(unaff_r7 + unaff_r4 * 4);
      iVar2 = FUN_001c0a08(in_stack_00000034,*(undefined4 *)(unaff_r7 + unaff_r4 * 4),puVar6[1],
                           &uStack00000090);
      if (iVar2 == 0) {
        iVar2 = FUN_001beaa4(in_stack_00000034,*puVar6,in_stack_00000018,&uStack00000070);
        if (iVar2 == 0) {
          return 0;
        }
        pfVar3 = (float *)((int)in_stack_000000fc + unaff_r8 * 0xc);
        *pfVar3 = uStack00000070;
        pfVar3[1] = in_stack_00000074;
        if (in_stack_00000100 != 0.0) {
          uStack00000070 = in_stack_00000100;
        }
        pfVar3[2] = in_stack_00000078;
        if (in_stack_00000100 != 0.0) {
          *(undefined1 *)((int)uStack00000070 + unaff_r8) = 0;
        }
        if (in_stack_00000104 != 0) {
          *(undefined4 *)(in_stack_00000104 + unaff_r8 * 4) = *puVar6;
        }
        goto LAB_001c14b0;
      }
      if ((unaff_r4 != 0) ||
         (fVar7 = (float)FUN_001bcda0(&uStack00000080,&uStack00000090,&uStack000000a0,
                                      &uStack00000058), unaff_d8 <= (double)fVar7))
      goto LAB_001c13dc;
      unaff_r4 = 1;
      goto LAB_001c1390;
    }
    uStack00000090 = uStack00000070;
    uStack000000a0 = uStack00000070;
    in_stack_00000098 = in_stack_00000078;
    in_stack_000000a8 = in_stack_00000078;
    in_stack_00000094 = in_stack_00000074;
    in_stack_000000a4 = in_stack_00000074;
    in_stack_00000050 = 0;
LAB_001c13dc:
    fVar11 = (float)((ulonglong)unaff_d9 >> 0x20);
    fVar8 = fVar11 - uStack00000080;
    fVar7 = (float)unaff_d9 - in_stack_00000088;
    in_s12 = (float)((ulonglong)unaff_d10 >> 0x20);
    if ((uStack000000a0 - uStack00000080) * fVar7 - (in_stack_000000a8 - in_stack_00000088) * fVar8
        <= 0.0) break;
    in_s12 = in_s12 - uStack00000080;
    fVar7 = (float)unaff_d10 - in_stack_00000088;
    iVar2 = unaff_r4;
    in_s14 = uStack00000080;
    in_s15 = in_stack_00000088;
  } while( true );
  if ((DAT_0135f7c8 & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&DAT_0135f7c8);
    if (iVar2 != 0) {
      DAT_0135f720 = 3.7252903e-09;
      __cxa_guard_release(&DAT_0135f7c8);
    }
    fVar8 = fVar11 - uStack00000080;
    fVar7 = (float)unaff_d9 - in_stack_00000088;
    unaff_d9 = CONCAT44(uStack000000a0,in_stack_000000a8);
  }
  else {
    unaff_d9 = CONCAT44(uStack000000a0,in_stack_000000a8);
  }
  in_r3 = "RestoreSave";
  in_s12 = in_s12 - uStack00000080;
  in_s9 = fVar7 * fVar7 + fVar8 * fVar8;
  unaff_d11 = CONCAT44(fVar9,fVar10 - in_stack_00000084);
  in_s14 = uStack00000080;
  in_s15 = in_stack_00000088;
  goto code_r0x001c15e0;
}


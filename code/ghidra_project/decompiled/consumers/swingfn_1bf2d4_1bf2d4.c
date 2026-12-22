// libtasm2.so swingfn_1bf2d4 @ 0x1bf2d4

void swingfn_1bf2d4(int param_1,int param_2,ushort param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  ushort *unaff_r9;
  uint uVar8;
  uint uVar9;
  ushort *in_r12;
  float in_s10;
  float in_s11;
  float fVar10;
  float in_s13;
  float in_s14;
  float in_s15;
  int in_stack_0000002c;
  int in_stack_00000030;
  
  fVar10 = *(float *)(param_4 + 4);
  if (fVar10 < in_s13) {
    uVar9 = 1;
  }
  else {
    if (in_s10 < fVar10) {
      fVar10 = in_s10;
    }
    fVar10 = (fVar10 - in_s13) * in_s15 + 1.0;
    uVar9 = (uint)(0.0 < fVar10) * (int)fVar10 & 0xffff | 1;
  }
  fVar10 = *(float *)(param_4 + 8);
  if (fVar10 < in_s14) {
    uVar8 = 1;
  }
  else {
    if (in_s11 < fVar10) {
      fVar10 = in_s11;
    }
    fVar10 = (fVar10 - in_s14) * in_s15 + 1.0;
    uVar8 = (uint)(0.0 < fVar10) * (int)fVar10 & 0xffff | 1;
  }
  iVar4 = *(int *)(param_1 + 0x38);
  uVar2 = *(uint *)(param_1 + 0x40);
  iVar3 = 0;
  do {
    while( true ) {
      if (unaff_r5 <= in_r12) {
        return;
      }
      if (in_r12[3] < unaff_r6) {
        uVar6 = 0;
      }
      else if ((param_3 | 1) < *in_r12) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      if (in_r12[4] < unaff_r7) {
        uVar6 = 0;
      }
      else if (uVar9 < in_r12[1]) {
        uVar6 = 0;
      }
      if ((in_r12[5] < unaff_r8) || (uVar8 < in_r12[2])) break;
      uVar5 = *(uint *)(in_r12 + 6);
      uVar7 = ~uVar5 >> 0x1f;
      if ((uVar6 & uVar7) == 0) goto LAB_001bf438;
      uVar1 = *(ushort *)(*(int *)(param_2 + 8) + uVar5 * 0x20 + 0x1c);
      if ((((uVar1 & *unaff_r9) != 0) && ((uVar1 & unaff_r9[1]) == 0)) &&
         (iVar3 < in_stack_00000030)) {
        *(uint *)(in_stack_0000002c + iVar3 * 4) =
             (param_2 - iVar4 >> 2) * -0x3b13b13b + 1 << (uVar2 & 0xff) | uVar5;
        iVar3 = iVar3 + 1;
      }
LAB_001bf3cc:
      in_r12 = in_r12 + 8;
    }
    uVar5 = *(uint *)(in_r12 + 6);
    uVar6 = 0;
    if ((int)uVar5 < 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
LAB_001bf438:
    if (uVar6 != 0 || uVar7 != 0) goto LAB_001bf3cc;
    in_r12 = in_r12 + uVar5 * -8;
  } while( true );
}


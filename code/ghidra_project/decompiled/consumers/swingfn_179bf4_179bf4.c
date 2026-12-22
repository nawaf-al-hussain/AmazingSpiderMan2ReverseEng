// libtasm2.so swingfn_179bf4 @ 0x179bf4

void swingfn_179bf4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (unaff_r8 == param_3) {
    bVar3 = true;
  }
  else {
    uVar1 = *(uint *)(unaff_r4 + 0x10);
    uVar2 = *(uint *)(param_3 + 0x10);
    if (uVar2 == uVar1) {
      uVar1 = *(uint *)(unaff_r4 + 0x14);
      uVar2 = *(uint *)(param_3 + 0x14);
      if (uVar1 == uVar2) {
        bVar3 = false;
        goto LAB_00179bc8;
      }
    }
    bVar3 = uVar1 < uVar2;
  }
LAB_00179bc8:
  FUN_010f4698(bVar3);
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  return;
}


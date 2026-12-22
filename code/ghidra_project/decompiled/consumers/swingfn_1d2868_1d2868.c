// libtasm2.so swingfn_1d2868 @ 0x1d2868

void swingfn_1d2868(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint in_r3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r4;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *in_stack_00000010;
  
  if ((in_r3 * 2 < in_r3) || (0x3fffffff < in_r3 * 2)) {
    in_r3 = 0xfffffffc;
  }
  else {
    in_r3 = in_r3 << 3;
  }
  puVar3 = operator_new(in_r3);
  puVar7 = (undefined4 *)*unaff_r4;
  puVar8 = (undefined4 *)unaff_r4[1];
  puVar4 = puVar3 + 1;
  iVar2 = (int)puVar8 - (int)puVar7 >> 2;
  if (puVar3 + iVar2 != (undefined4 *)0x0) {
    puVar3[iVar2] = in_stack_00000010;
    in_stack_00000010 = &DAT_0135eddc;
  }
  if (puVar7 != puVar8) {
    uVar1 = (uint)((int)puVar8 - (int)(puVar7 + 1)) >> 2;
    puVar5 = puVar7 + 1;
    puVar4 = puVar3;
    do {
      puVar6 = puVar5 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = puVar5[-1];
        puVar5[-1] = &DAT_0135eddc;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar6;
    } while (puVar6 != puVar7 + uVar1 + 2);
    puVar4 = puVar3 + uVar1 + 2;
    do {
      puVar5 = puVar7 + 1;
      if ((undefined4 *)*puVar7 != &DAT_0135eddc) {
        FUN_001b5b18();
      }
      puVar7 = puVar5;
    } while (puVar8 != puVar5);
    puVar7 = (undefined4 *)*unaff_r4;
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  unaff_r4[2] = (int)puVar3 + in_r3;
  *unaff_r4 = puVar3;
  unaff_r4[1] = puVar4;
  if (in_stack_00000010 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  FUN_001d206c();
  return;
}


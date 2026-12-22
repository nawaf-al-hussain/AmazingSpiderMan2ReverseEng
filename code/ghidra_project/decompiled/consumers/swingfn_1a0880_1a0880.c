// libtasm2.so swingfn_1a0880 @ 0x1a0880

void swingfn_1a0880(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  undefined1 uStack00000028;
  undefined4 *in_stack_00000030;
  undefined *in_stack_00000034;
  
  FUN_00174740();
LAB_001a0884:
  do {
    iVar3 = unaff_r4[1];
    DataMemoryBarrier(0xf);
    if (iVar3 == 2) {
      if (*(ushort *)(unaff_r4 + 8) != unaff_r6) {
        FUN_00673f30();
        goto LAB_001a0884;
      }
    }
    else if (iVar3 == 1) {
      (**(code **)(*unaff_r4 + 4))();
      goto LAB_001a08c8;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *unaff_r5;
      if (iVar2 != iVar3) goto LAB_001a08bc;
      bVar1 = (bool)hasExclusiveAccess(unaff_r5);
    } while (!bVar1);
    *unaff_r5 = iVar3 + -1;
LAB_001a08bc:
    DataMemoryBarrier(0xf);
    if (iVar3 == iVar2) {
LAB_001a08c8:
      in_stack_00000034 = &DAT_01300374;
      if (in_stack_00000030 != &DAT_0135eddc) {
        FUN_0018d1c8();
      }
      FUN_01116f68(&uStack00000028);
      in_stack_00000034 = &DAT_01348708;
      FUN_010f67d8();
      return;
    }
  } while( true );
}


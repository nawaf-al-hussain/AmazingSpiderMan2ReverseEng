// libtasm2.so swingfn_1d4a08 @ 0x1d4a08

/* WARNING: Removing unreachable block (ram,0x001d4ac4) */
/* WARNING: Removing unreachable block (ram,0x001d4ad8) */
/* WARNING: Removing unreachable block (ram,0x001d4adc) */

void swingfn_1d4a08(void)

{
  void *__ptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r8;
  undefined4 *puVar3;
  
  FUN_004f2208();
  __ptr = malloc(0x40);
  FUN_001d48d0();
  uVar2 = DAT_0135f538;
  *unaff_r8 = DAT_0135f534;
  unaff_r8[1] = uVar2;
  iVar1 = FUN_00178944();
  if ((iVar1 == unaff_r5) || (iVar1 = *(int *)(iVar1 + 0x18), iVar1 == -1)) {
    uVar2 = unaff_r4[1];
    *unaff_r8 = *unaff_r4;
    unaff_r8[1] = uVar2;
    puVar3 = (undefined4 *)FUN_00181454();
  }
  else {
    puVar3 = (undefined4 *)((int)__ptr + iVar1 + 4);
    *(uint *)((int)__ptr + iVar1) =
         *(uint *)((int)__ptr + iVar1) & 0xff | ((*(uint *)((int)__ptr + iVar1) >> 8) + 1) * 0x100;
  }
  *puVar3 = 0;
  FUN_004f399c();
  free(__ptr);
  FUN_001a8690();
  FUN_001a8690();
  return;
}


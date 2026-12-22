// libtasm2.so swingfn_13b864 @ 0x13b864

void * swingfn_13b864(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  char *__s1;
  int iVar3;
  undefined4 extraout_r0;
  void *__dest;
  undefined4 extraout_r1;
  void *__src;
  size_t __n;
  undefined *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int *piVar7;
  int unaff_r4;
  void *pvVar8;
  int unaff_r5;
  char *unaff_r6;
  uint uVar9;
  char *unaff_r8;
  int iVar10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000018;
  undefined4 uStack00000020;
  int in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 uStack00000050;
  int in_stack_00000060;
  
  if (in_ZR || in_NG != in_OV) {
LAB_0013b8f4:
    FUN_00a8d688(in_stack_00000008);
  }
  else {
    iVar10 = 0;
    while( true ) {
      iVar3 = iVar10 * 4;
      iVar1 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      __s1 = (char *)FUN_00140188(*(undefined4 *)(param_3 + iVar3));
      iVar3 = strcmp(__s1,unaff_r6);
      if (iVar3 == 0) break;
      if (iVar10 == unaff_r5) goto LAB_0013b8f4;
      param_3 = *(int *)(unaff_r4 + 8);
    }
    iVar10 = *(int *)(*(int *)(unaff_r4 + 8) + iVar1);
    FUN_00a8d688(in_stack_00000008);
    if (iVar10 != 0) {
      pvVar8 = (void *)0x0;
      goto LAB_0013b8b8;
    }
  }
  FUN_011384b8();
  uStack00000028 = in_stack_0000000c;
  FUN_011384b8(&uStack0000002c);
  if ((char *)(in_stack_00000060 + -0xc) != unaff_r8) {
    piVar7 = (int *)(in_stack_00000060 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 < 1) {
      operator_delete((char *)(in_stack_00000060 + -0xc));
    }
  }
  if (((DAT_0135ebcc & 1) == 0) && (iVar10 = __cxa_guard_acquire(&DAT_0135ebcc), iVar10 != 0)) {
    FUN_001451f4(&DAT_0135ea68);
    __cxa_guard_release(&DAT_0135ebcc);
    __aeabi_atexit(&DAT_0135ea68,&DAT_00144bdc,&DAT_0135ed60);
  }
  puVar4 = &DAT_0135ea68;
  if (DAT_0135ea6c != '\0') {
    puVar4 = (undefined *)0x0;
  }
  iVar10 = FUN_00141648(puVar4,&uStack00000028);
  if (iVar10 == 0) {
    FUN_00d99590(&uStack00000050,&DAT_0119d13e);
    FUN_00d9f914();
    FUN_00d9a2bc(&uStack00000020);
    FUN_00d9e31c();
    FUN_00d9e31c(&uStack00000050);
    if ((in_stack_0000000c == 4) &&
       (strtod(uStack00000020,(char **)0x0), (double)CONCAT44(extraout_r1,extraout_r0) != 0.0)) {
      pvVar8 = (void *)0x0;
    }
    else {
      pvVar8 = operator_new(0x44);
      FUN_0013ff00(pvVar8,in_stack_0000000c,in_stack_00000018,1);
      FUN_001401f0(pvVar8,uStack00000020);
      FUN_00140268(pvVar8);
      puVar5 = *(undefined4 **)(unaff_r4 + 0xc);
      if (puVar5 == *(undefined4 **)(unaff_r4 + 0x10)) {
        uVar9 = (int)puVar5 - *(int *)(unaff_r4 + 8) >> 2;
        if (uVar9 == 0) {
          uVar9 = 4;
        }
        else if ((uVar9 * 2 < uVar9) || (0x3fffffff < uVar9 * 2)) {
          uVar9 = 0xfffffffc;
        }
        else {
          uVar9 = uVar9 << 3;
        }
        __dest = operator_new(uVar9);
        __src = *(void **)(unaff_r4 + 8);
        iVar10 = *(int *)(unaff_r4 + 0xc) - (int)__src >> 2;
        __n = iVar10 * 4;
        pvVar6 = (void *)0x0;
        if ((void *)((int)__dest + __n) != (void *)0x0) {
          *(void **)((int)__dest + iVar10 * 4) = pvVar8;
          __src = *(void **)(unaff_r4 + 8);
          iVar10 = *(int *)(unaff_r4 + 0xc) - (int)__src >> 2;
          __n = iVar10 * 4;
          pvVar6 = (void *)((int)__dest + __n);
        }
        if (iVar10 != 0) {
          memmove(__dest,__src,__n);
          __src = *(void **)(unaff_r4 + 8);
        }
        if (__src != (void *)0x0) {
          operator_delete(__src);
        }
        *(void **)(unaff_r4 + 8) = __dest;
        *(uint *)(unaff_r4 + 0x10) = (int)__dest + uVar9;
        *(int *)(unaff_r4 + 0xc) = (int)pvVar6 + 4;
      }
      else {
        iVar10 = 0;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = pvVar8;
          iVar10 = *(int *)(unaff_r4 + 0xc);
        }
        *(int *)(unaff_r4 + 0xc) = iVar10 + 4;
      }
    }
    if (uStack00000020 + -0xc != unaff_r8) {
      piVar7 = (int *)(uStack00000020 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 < 1) {
        operator_delete(uStack00000020 + -0xc);
      }
    }
  }
  else {
    pvVar8 = (void *)0x0;
  }
  if ((char *)(uStack0000002c + -0xc) != unaff_r8) {
    piVar7 = (int *)(uStack0000002c + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 < 1) {
      operator_delete((char *)(uStack0000002c + -0xc));
    }
  }
LAB_0013b8b8:
  if ((char *)(in_stack_00000018 + -0xc) != unaff_r8) {
    piVar7 = (int *)(in_stack_00000018 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 < 1) {
      operator_delete((char *)(in_stack_00000018 + -0xc));
    }
  }
  if ((char *)(in_stack_00000024 + -0xc) != unaff_r8) {
    piVar7 = (int *)(in_stack_00000024 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 < 1) {
      operator_delete((char *)(in_stack_00000024 + -0xc));
    }
  }
  FUN_00d9e31c();
  FUN_00d9e31c(&uStack00000030);
  return pvVar8;
}


// libtasm2.so swingfn_185528 @ 0x185528

void swingfn_185528(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *__dest;
  undefined4 uVar7;
  uint __n;
  size_t __n_00;
  int *piVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  int unaff_r11;
  undefined4 *in_r12;
  undefined4 *puStack0000001c;
  undefined4 *puStack00000020;
  int *in_stack_00000024;
  int in_stack_00000028;
  undefined4 *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  char *in_stack_00000040;
  undefined4 *puStack00000044;
  char *in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 *in_stack_00000050;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 uStack00000068;
  undefined4 in_stack_0000006c;
  undefined4 uStack00000070;
  undefined4 in_stack_00000074;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 uStack00000080;
  undefined4 in_stack_00000084;
  undefined4 uStack00000088;
  undefined4 *in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 uStack00000098;
  undefined4 uStack0000009c;
  undefined4 *puStack000000a0;
  undefined4 uStack000000a8;
  undefined4 uStack000000ac;
  undefined4 *puStack000000b0;
  undefined4 *in_stack_000000b8;
  undefined4 uStack000000bc;
  undefined4 *puStack000000c0;
  undefined4 uStack000000c8;
  undefined4 uStack000000cc;
  undefined4 *puStack000000d0;
  char *in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined4 in_stack_000000e0;
  int in_stack_00000100;
  undefined4 uStack00000108;
  uint in_stack_00000110;
  int in_stack_00000114;
  
code_r0x00185528:
  puStack00000020 = &uStack000000cc;
  puStack0000001c = param_4;
  puStack00000044 = in_r12;
  uStack0000009c = param_4;
  puStack000000a0 = param_4;
  uStack000000ac = param_4;
  puStack000000b0 = param_4;
  uStack000000bc = param_4;
  puStack000000c0 = param_4;
  puStack000000d0 = param_4;
  FUN_001789f0(param_1);
  uVar7 = unaff_r8[0x2e];
  *unaff_r7 = unaff_r8[0x2d];
  unaff_r7[1] = uVar7;
  FUN_001789f0(unaff_r6);
  uVar7 = unaff_r8[0x30];
  *unaff_r7 = unaff_r8[0x2f];
  unaff_r7[1] = uVar7;
  FUN_001789f0(unaff_r6);
  uVar7 = unaff_r8[0x32];
  *unaff_r7 = unaff_r8[0x31];
  unaff_r7[1] = uVar7;
  FUN_001789f0(unaff_r6);
  FUN_00159cb4(&uStack0000005c,"EAA_INHERITED");
  uVar7 = unaff_r8[0x34];
  *unaff_r7 = unaff_r8[0x33];
  unaff_r7[1] = uVar7;
  FUN_00178a74(unaff_r6);
  FUN_0017ebe0();
  in_stack_00000060 = *unaff_r7;
  in_stack_00000064 = unaff_r7[1];
  uStack00000068 = (char *)*in_stack_00000038;
  in_stack_0000006c = in_stack_00000038[1];
  uStack00000070 = (char *)*in_stack_0000003c;
  in_stack_00000074 = in_stack_0000003c[1];
  uStack00000078 = (char *)*puStack00000044;
  in_stack_0000007c = puStack00000044[1];
  uStack00000080 = (undefined4 *)*puStack00000020;
  in_stack_00000084 = puStack00000020[1];
  uVar7 = FUN_00163990();
  FUN_001772b8(uVar7,&uStack0000005c);
  FUN_00163990();
  FUN_00179d04();
  if (in_stack_00000100 != 0) {
    FUN_001549ec();
  }
  if (uStack0000005c != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  if (uStack000000c8 != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  if (in_stack_000000b8 != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  if (uStack000000a8 != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  if (uStack00000098 != &DAT_0135eddc) goto LAB_00185208;
  puVar9 = uStack00000088;
  puVar5 = in_stack_0000008c;
  if (uStack00000088 != in_stack_0000008c) goto LAB_00185270;
  do {
    if (uStack00000088 != (undefined4 *)0x0) {
      operator_delete(uStack00000088);
    }
    if (uStack00000058 == &DAT_0135eddc) goto LAB_00184c4c;
LAB_001852b0:
    FUN_0015fe68();
LAB_00184c4c:
    while( true ) {
      unaff_r11 = FUN_010f461c(unaff_r11);
      if (in_stack_00000028 == unaff_r11) {
        if (in_stack_00000114 != *in_stack_00000024) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      piVar8 = *(int **)(unaff_r11 + 0x10);
      if (piVar8[-1] < 0) {
        piVar6 = (int *)FUN_0015fef8(piVar8[-3],piVar8[-2]);
        __n_00 = piVar8[-3];
        if (__n_00 == 0) {
          __dest = piVar6 + 3;
          iVar4 = 0;
        }
        else {
          __dest = piVar6 + 3;
          if (__n_00 == 1) {
            *(char *)(piVar6 + 3) = (char)*piVar8;
            iVar4 = piVar8[-3];
          }
          else {
            __dest = memcpy(__dest,piVar8,__n_00);
            iVar4 = piVar8[-3];
          }
        }
        if (piVar6 != &DAT_0135edd0) {
          *piVar6 = iVar4;
          piVar6[2] = 0;
          *(undefined1 *)((int)__dest + iVar4) = 0;
        }
      }
      else {
        __dest = piVar8;
        if (piVar8 != &DAT_0135eddc) {
          piVar8 = piVar8 + -1;
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
      }
      uVar12 = __dest[-3];
      uVar11 = *(uint *)((int)*unaff_r10 + -0xc);
      if (uVar11 < uVar12) {
        __n = uVar11;
      }
      else {
        __n = uVar12;
      }
      uStack00000058 = __dest;
      iVar4 = memcmp(__dest,(void *)*unaff_r10,__n);
      if ((iVar4 != 0) || (uVar12 != uVar11)) break;
      if (__dest != &DAT_0135eddc) goto LAB_001852b0;
    }
    uStack00000088 = (undefined4 *)0x0;
    in_stack_000000d8 = in_stack_00000048;
    in_stack_0000008c = (undefined4 *)0x0;
    in_stack_00000090 = 0;
    in_stack_000000dc = in_stack_0000004c;
    FUN_001849ec(&uStack00000108);
    FUN_0017df40(&uStack00000088,&uStack00000058,&uStack00000108,1);
    if ((8 < in_stack_00000110) && (uStack00000108 != (void *)0x0)) {
      operator_delete__(uStack00000108);
    }
    puVar5 = uStack00000088;
    FUN_00159cb4();
    puVar5 = (undefined4 *)FUN_001701c4(puVar5);
    if (in_stack_000000d8 != (char *)&DAT_0135eddc) {
      FUN_0015fe68();
    }
    puVar9 = uStack00000088;
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00159cb4();
      puVar5 = (undefined4 *)FUN_001701c4(puVar9);
      if (in_stack_000000d8 != (char *)&DAT_0135eddc) {
        puStack0000001c = puVar5;
        FUN_0015fe68();
        puVar5 = puStack0000001c;
      }
      uVar7 = DAT_0135f280;
      if (puVar5 != (undefined4 *)0x0) goto LAB_00185258;
      param_1 = unaff_r11 + 0x14;
      unaff_r8 = &DAT_0135f1d0;
      uStack000000a8 = in_stack_00000050;
      in_stack_000000b8 = in_stack_00000050;
      uStack00000098 = in_stack_00000050;
      uStack000000c8 = in_stack_00000050;
      in_stack_00000038 = &uStack0000009c;
      in_stack_0000003c = &uStack000000ac;
      in_r12 = &uStack000000bc;
      *unaff_r7 = DAT_0135f27c;
      unaff_r7[1] = uVar7;
      param_4 = (undefined4 *)0x0;
      uStack000000cc = (undefined *)0x0;
      unaff_r6 = param_1;
      goto code_r0x00185528;
    }
    iVar13 = unaff_r11 + 0x14;
    uStack00000068 = in_stack_00000040;
    uStack00000070 = in_stack_00000040;
    uStack00000078 = in_stack_00000040;
    FUN_00159cb4(&uStack00000080,"ETC_UNKNOWN");
    FUN_00159cb4(&uStack00000098,"ETFT_UNKNOWN");
    FUN_00159cb4(&uStack000000a8,"ETFT_UNKNOWN");
    puVar2 = DAT_0135f250;
    uStack000000c8 = (undefined4 *)DAT_0135f24c;
    uStack000000cc = DAT_0135f250;
    *unaff_r7 = DAT_0135f24c;
    unaff_r7[1] = puVar2;
    in_stack_000000b8 = puVar5;
    uStack000000bc = puVar5;
    iVar4 = FUN_00178944(unaff_r11 + 0x20);
    if ((iVar4 == unaff_r11 + 0x24) || (*(int *)(iVar4 + 0x18) == -1)) {
      puStack00000044 = (undefined4 *)0x0;
    }
    else {
      FUN_00173628(&uStack00000068,*(int *)(unaff_r11 + 0x18) + *(int *)(iVar4 + 0x18) + 4);
      if ((*(int *)(uStack00000068 + -0xc) == 0) || (*uStack00000068 != '%')) {
        puStack00000044 = (undefined4 *)0x0;
      }
      else {
        FUN_00168d7c();
        pcVar3 = uStack00000068;
        if (*(int *)(uStack00000068 + -4) < 0) {
          uStack00000068[-0xffffffff00000004] = '\0';
          uStack00000068[-0xffffffff00000003] = '\0';
          uStack00000068[-0xffffffff00000002] = '\0';
          uStack00000068[-0xffffffff00000001] = '\0';
        }
        if (*(int *)(in_stack_000000d8 + -4) < 0) {
          in_stack_000000d8[-0xffffffff00000004] = '\0';
          in_stack_000000d8[-0xffffffff00000003] = '\0';
          in_stack_000000d8[-0xffffffff00000002] = '\0';
          in_stack_000000d8[-0xffffffff00000001] = '\0';
        }
        uStack00000068 = in_stack_000000d8;
        in_stack_000000d8 = pcVar3;
        if (pcVar3 != (char *)&DAT_0135eddc) {
          FUN_0015fe68();
        }
        puStack00000044 = (undefined4 *)&DAT_00000001;
      }
      in_stack_000000d8 = (char *)0x0;
      in_stack_000000dc = 0;
      uStack000000c8 = (undefined4 *)&DAT_0119fefc;
      uStack000000cc = &DAT_0119fefd;
      in_stack_000000e0 = 0;
      FUN_001849ec(&uStack00000108,&uStack000000c8);
      FUN_0017df40();
      FUN_0016ac5c(&uStack00000108);
      puVar5 = (undefined4 *)FUN_00171434(in_stack_000000d8);
      uStack000000bc = (undefined4 *)FUN_00171434(in_stack_000000d8 + 4);
      in_stack_000000b8 = puVar5;
      FUN_0016abfc();
    }
    uVar7 = DAT_0135f258;
    *unaff_r7 = DAT_0135f254;
    unaff_r7[1] = uVar7;
    FUN_00178a74(iVar13);
    uVar7 = DAT_0135f260;
    *unaff_r7 = DAT_0135f25c;
    unaff_r7[1] = uVar7;
    FUN_00178a74(iVar13);
    uVar7 = DAT_0135f268;
    *unaff_r7 = DAT_0135f264;
    unaff_r7[1] = uVar7;
    FUN_00178a74(iVar13);
    uVar7 = DAT_0135f270;
    *unaff_r7 = DAT_0135f26c;
    unaff_r7[1] = uVar7;
    FUN_00178a74(iVar13);
    uVar7 = DAT_0135f278;
    *unaff_r7 = DAT_0135f274;
    unaff_r7[1] = uVar7;
    FUN_00178a74(iVar13);
    if (((DAT_0135f36c & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0135f36c), iVar4 != 0)) {
      DAT_0135f30c = (undefined4 *)0x0;
      DAT_0135f310 = (undefined4 *)0x0;
      DAT_0135f31c = (undefined4 *)0x0;
      DAT_0135f314 = &DAT_0135f30c;
      DAT_0135f318 = &DAT_0135f30c;
      __cxa_guard_release(&DAT_0135f36c);
      __aeabi_atexit(&DAT_0135f308,FUN_001706e4,&DAT_0135ed60);
    }
    FUN_001772b8(&DAT_0135f308,&uStack00000070);
    if ((DAT_0135f36c & 1) == 0) {
      iVar4 = __cxa_guard_acquire(&DAT_0135f36c);
      if (iVar4 != 0) {
        DAT_0135f30c = (undefined4 *)0x0;
        DAT_0135f310 = (undefined4 *)0x0;
        DAT_0135f31c = (undefined4 *)0x0;
        DAT_0135f314 = &DAT_0135f30c;
        DAT_0135f318 = &DAT_0135f30c;
        __cxa_guard_release(&DAT_0135f36c);
        __aeabi_atexit(&DAT_0135f308,FUN_001706e4,&DAT_0135ed60);
      }
      uVar11 = DAT_0135f36c & 1;
    }
    else {
      uVar11 = 1;
    }
    if ((uVar11 == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0135f36c), iVar4 != 0)) {
      DAT_0135f30c = (undefined4 *)0x0;
      DAT_0135f310 = (undefined4 *)0x0;
      DAT_0135f31c = (undefined4 *)0x0;
      DAT_0135f314 = &DAT_0135f30c;
      DAT_0135f318 = &DAT_0135f30c;
      __cxa_guard_release(&DAT_0135f36c);
      __aeabi_atexit(&DAT_0135f308,FUN_001706e4,&DAT_0135ed60);
    }
    FUN_001772b8(&DAT_0135f308,&uStack00000078);
    if (((undefined4 *)(DAT_0135f36c & 1) == (undefined4 *)0x0) &&
       (puStack00000020 = (undefined4 *)(DAT_0135f36c & 1),
       iVar4 = __cxa_guard_acquire(&DAT_0135f36c), iVar4 != 0)) {
      DAT_0135f30c = puStack00000020;
      DAT_0135f310 = puStack00000020;
      DAT_0135f31c = puStack00000020;
      DAT_0135f314 = &DAT_0135f30c;
      DAT_0135f318 = &DAT_0135f30c;
      __cxa_guard_release(&DAT_0135f36c);
      __aeabi_atexit(&DAT_0135f308,FUN_001706e4,&DAT_0135ed60);
    }
    uVar7 = FUN_00163990();
    FUN_001772b8(uVar7,&uStack00000080);
    FUN_00163990();
    uVar7 = FUN_00163990();
    FUN_001772b8(uVar7,&uStack00000098);
    FUN_00163990();
    uVar7 = FUN_00163990();
    FUN_001772b8(uVar7,&uStack000000a8);
    FUN_00163990();
    FUN_0017ebe0();
    uStack000000c8 = (undefined4 *)*unaff_r7;
    uStack000000cc = (undefined *)unaff_r7[1];
    FUN_001792a8();
    FUN_00163a44();
    if (uStack000000a8 != &DAT_0135eddc) {
      FUN_0015fe68();
    }
    if (uStack00000098 != &DAT_0135eddc) {
      FUN_0015fe68();
    }
    if (uStack00000080 != &DAT_0135eddc) {
      FUN_0015fe68();
    }
    if (uStack00000078 != (char *)&DAT_0135eddc) {
      FUN_0015fe68();
    }
    if (uStack00000070 != (char *)&DAT_0135eddc) {
      FUN_0015fe68();
    }
    if (uStack00000068 != (char *)&DAT_0135eddc) {
LAB_00185208:
      FUN_0015fe68();
    }
LAB_00185258:
    puVar9 = uStack00000088;
    puVar5 = in_stack_0000008c;
    if (uStack00000088 != in_stack_0000008c) {
LAB_00185270:
      do {
        puVar10 = puVar9 + 1;
        if ((undefined4 *)*puVar9 != &DAT_0135eddc) {
          FUN_0015fe68();
        }
        puVar9 = puVar10;
      } while (puVar5 != puVar10);
    }
  } while( true );
}


// libtasm2.so swingfn_1d2de4 @ 0x1d2de4

void swingfn_1d2de4(void)

{
  char *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  char *in_r3;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  size_t unaff_r6;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *unaff_lr;
  int in_stack_0000000c;
  undefined4 uStack00000010;
  
  do {
    in_r3[unaff_r6] = (char)unaff_r10;
    puVar3 = *(undefined4 **)(unaff_r4 + 0x14);
    uVar1 = puVar3[1];
    uVar2 = puVar3[2];
    uVar4 = puVar3[3];
    *unaff_r11 = *puVar3;
    unaff_r11[1] = uVar1;
    unaff_r11[2] = uVar2;
    unaff_r11[3] = uVar4;
    puVar3 = (undefined4 *)FUN_001d2a60(unaff_r9 + 0x10,unaff_lr);
    *puVar3 = unaff_r11;
    do {
      unaff_r4 = FUN_010f461c(unaff_r4);
      if (in_stack_0000000c == unaff_r4) {
        return;
      }
      unaff_r11 = (undefined4 *)FUN_004e96b0(0x10,0);
      __s = *(char **)(unaff_r4 + 0x10);
      *unaff_r11 = unaff_r5;
      unaff_r11[1] = unaff_r5;
      unaff_r11[2] = unaff_r5;
      unaff_r11[3] = unaff_r10;
      unaff_r6 = strlen(__s);
      uStack00000010 = (char *)FUN_004e96b0(unaff_r6 + 1,0);
    } while (uStack00000010 == (char *)0x0);
    strcpy(uStack00000010,*(char **)(unaff_r4 + 0x10));
    unaff_lr = &uStack00000010;
    in_r3 = uStack00000010;
  } while( true );
}


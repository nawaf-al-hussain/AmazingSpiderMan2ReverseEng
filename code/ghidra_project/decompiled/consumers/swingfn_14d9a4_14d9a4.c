// libtasm2.so swingfn_14d9a4 @ 0x14d9a4

void swingfn_14d9a4(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *__dest;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  uint *__dest_00;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r7;
  char *__src;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  
  param_1[2] = 0;
  sVar3 = *(size_t *)(unaff_r4 + -0xc);
  param_1[1] = unaff_r5;
  if (sVar3 == 0) {
    __dest = param_1 + 3;
    iVar4 = 0;
  }
  else {
    __dest = param_1 + 3;
    if (sVar3 == 1) {
      *(undefined1 *)(param_1 + 3) = *unaff_r4;
      iVar4 = *(int *)(unaff_r4 + -0xc);
    }
    else {
      __dest = memcpy(__dest,unaff_r4,sVar3);
      iVar4 = *(int *)(unaff_r4 + -0xc);
    }
  }
  if (param_1 != &DAT_0135edd0) {
    *param_1 = iVar4;
    param_1[2] = 0;
    *(char *)((int)__dest + iVar4) = '\0';
  }
  uVar1 = __dest[-3];
  if (uVar1 != 0) {
    piVar5 = (int *)((int)__dest + uVar1);
    do {
      pcVar8 = (char *)(~(uint)__dest + (int)piVar5);
      piVar5 = (int *)((int)piVar5 + -1);
      if (*(char *)piVar5 == '.') {
        if (-1 < (int)pcVar8) {
          iVar4 = *unaff_r7;
          pcVar8 = pcVar8 + 1;
          if (*(char **)(iVar4 + -0xc) < pcVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_01135d2c("basic_string::substr");
          }
          uVar6 = (int)*(char **)(iVar4 + -0xc) - (int)pcVar8;
          __src = pcVar8 + iVar4;
          if (uVar1 < uVar6) {
            uVar6 = uVar1;
          }
          pcVar7 = pcVar8 + iVar4 + uVar6;
          if (__src == pcVar7) {
            __dest_00 = &DAT_0135eddc;
          }
          else {
            if (__src == (char *)0x0) {
              if (pcVar7 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_01135b0c("basic_string::_S_construct null not valid");
              }
              puVar2 = (uint *)FUN_001b618c(0xd,0);
              puVar2[1] = 0;
              __dest_00 = puVar2 + 3;
              puVar2[2] = 0;
              sVar3 = 0;
code_r0x0014d8d4:
              __dest_00 = memcpy(__dest_00,__src,sVar3);
            }
            else {
              sVar3 = (int)pcVar7 - (int)__src;
              if (0x3ffffffc < sVar3) {
                    /* WARNING: Subroutine does not return */
                FUN_01135ca4("basic_string::_S_create");
              }
              if (sVar3 - 0xfe4 < 0xffffefff) {
                uVar1 = (sVar3 + 0x1000) - (sVar3 + 0x1d & 0xfff);
                if (0x3ffffffb < uVar1) {
                  uVar1 = 0x3ffffffc;
                }
                puVar2 = (uint *)FUN_001b618c(uVar1 + 0xd,0);
                puVar2[2] = 0;
                __dest_00 = puVar2 + 3;
                puVar2[1] = uVar1;
                goto code_r0x0014d8d4;
              }
              puVar2 = (uint *)FUN_001b618c(sVar3 + 0xd,0);
              puVar2[1] = sVar3;
              __dest_00 = puVar2 + 3;
              puVar2[2] = 0;
              if (sVar3 != 1) goto code_r0x0014d8d4;
              *(char *)(puVar2 + 3) = pcVar8[iVar4];
            }
            if (puVar2 != &DAT_0135edd0) {
              *puVar2 = sVar3;
              puVar2[2] = 0;
              *(undefined1 *)((int)__dest_00 + sVar3) = 0;
            }
          }
          goto code_r0x0014d810;
        }
        break;
      }
    } while (piVar5 != __dest);
  }
  __dest_00 = &DAT_0135eddc;
code_r0x0014d810:
  *unaff_r6 = __dest_00;
  if (__dest != &DAT_0135eddc) {
    func_0x000b6c48();
  }
  return;
}


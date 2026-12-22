// libtasm2.so swingfn_1d383c @ 0x1d383c

void swingfn_1d383c(char *param_1,int param_2)

{
  char *__s2;
  int iVar1;
  char *__s2_00;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *unaff_r4;
  char *unaff_r5;
  undefined4 *puVar9;
  int unaff_r7;
  code *pcVar10;
  int iVar11;
  int *in_stack_00000024;
  int in_stack_00000028;
  int iStack0000002c;
  int *in_stack_00000034;
  float in_stack_00000040;
  float in_stack_00000048;
  int in_stack_00000050;
  int in_stack_00000058;
  int in_stack_00000060;
  float in_stack_00000068;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  undefined4 *in_stack_00000078;
  char cStack0000007c;
  undefined4 in_stack_00000080;
  undefined1 in_stack_00000088;
  int in_stack_000000c4;
  
  iVar1 = strcmp(param_1,(char *)(param_2 + 0x1d3844));
  if (iVar1 == 0) {
    (**(code **)(*unaff_r4 + 8))();
    (**(code **)(*unaff_r4 + 8))();
    in_stack_00000080._2_1_ = 0;
    unaff_r7 = FUN_001bbc74(&cStack0000007c);
    if (unaff_r7 != 0) {
      (**(code **)(*unaff_r4 + 8))();
      in_stack_00000088 = 0;
      iVar1 = strcmp(unaff_r5,"data");
      if (iVar1 != 0) {
        (**(code **)(*in_stack_00000034 + 0xc))(in_stack_00000034);
        unaff_r7 = 0;
        goto LAB_001d3d60;
      }
      (**(code **)(*unaff_r4 + 8))();
      (**(code **)(*unaff_r4 + 8))();
      if (0 < in_stack_00000058) {
        iStack0000002c = 0;
        do {
          (**(code **)(*unaff_r4 + 8))();
          __s2_00 = (char *)FUN_004e96b0(in_stack_00000050 + 1,0,
                                         "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                         ,&DAT_01216398);
          if (__s2_00 == (char *)0x0) {
            (**(code **)(*in_stack_00000034 + 0xc))(in_stack_00000034);
            unaff_r7 = 0;
            goto LAB_001d3d60;
          }
          (**(code **)(*unaff_r4 + 8))();
          __s2_00[in_stack_00000050] = '\0';
          piVar2 = (int *)FUN_004e96b0(0x28,0,
                                       "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                       ,&DAT_01216398);
          iVar1 = *unaff_r4;
          *piVar2 = 0;
          piVar2[6] = 0;
          piVar2[7] = (int)(piVar2 + 5);
          piVar2[8] = (int)(piVar2 + 5);
          piVar2[5] = 0;
          piVar2[9] = 0;
          (**(code **)(iVar1 + 8))();
          if (0 < in_stack_00000050) {
            iVar1 = FUN_004e96b0(in_stack_00000050 + 1,0,
                                 "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                 ,&DAT_01216398);
            *piVar2 = iVar1;
            if (iVar1 == 0) {
              (**(code **)(*unaff_r4 + 0xc))();
            }
            else {
              (**(code **)(*unaff_r4 + 8))();
              *(undefined1 *)(*piVar2 + in_stack_00000050) = 0;
            }
          }
          (**(code **)(*unaff_r4 + 8))();
          (**(code **)(*unaff_r4 + 8))();
          (**(code **)(*unaff_r4 + 8))();
          iVar1 = strcmp(&cStack0000007c,DAT_0134c118);
          if (iVar1 < 1) {
            (**(code **)(*unaff_r4 + 8))();
            (**(code **)(*unaff_r4 + 8))();
          }
          (**(code **)(*unaff_r4 + 8))();
          if (in_stack_00000060 <= piVar2[1]) {
            piVar2[1] = in_stack_00000060 + -1;
          }
          if (0 < in_stack_00000060) {
            iVar1 = 0;
            do {
              (**(code **)(*unaff_r4 + 8))();
              if (0 < in_stack_00000050) {
                uStack00000070 =
                     FUN_004e96b0(in_stack_00000050 + 1,0,
                                  "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                  ,&DAT_01216398);
                if (uStack00000070 == 0) {
                  (**(code **)(*unaff_r4 + 0xc))();
                }
                else {
                  (**(code **)(*unaff_r4 + 8))();
                  *(undefined1 *)(uStack00000070 + in_stack_00000050) = 0;
                  pfVar3 = (float *)FUN_004e96b0(0x10,0,
                                                 "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                                 ,&DAT_01216398);
                  iVar11 = *unaff_r4;
                  pfVar3[3] = 0.0;
                  pcVar10 = *(code **)(iVar11 + 8);
                  *pfVar3 = 0.0;
                  pfVar3[1] = 0.0;
                  pfVar3[2] = 0.0;
                  (*pcVar10)();
                  __s2 = DAT_0134c11c;
                  *pfVar3 = in_stack_00000068;
                  iVar11 = strcmp(&cStack0000007c,__s2);
                  if (-1 < iVar11) {
                    (**(code **)(*unaff_r4 + 8))();
                    pcVar10 = *(code **)(*unaff_r4 + 8);
                    pfVar3[3] = (float)(int)(in_stack_00000068 * 10.0);
                    (*pcVar10)();
                    pcVar10 = *(code **)(*unaff_r4 + 8);
                    pfVar3[1] = in_stack_00000040;
                    (*pcVar10)();
                    pfVar3[2] = in_stack_00000048;
                  }
                  puVar4 = (undefined4 *)FUN_001d2a60(piVar2 + 4,&uStack00000070);
                  *puVar4 = pfVar3;
                }
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 < in_stack_00000060);
          }
          iVar1 = FUN_001bc5b0(in_stack_00000028,__s2_00);
          if ((iVar1 == 0) && ((*piVar2 != 0 || (piVar2[9] != 0)))) {
            iVar1 = strcmp(&cStack0000007c,DAT_0134c118);
            if (iVar1 == 0) {
              FUN_001bbcdc(piVar2,in_stack_00000040,in_stack_00000048);
            }
            puVar9 = (undefined4 *)(in_stack_00000028 + 4);
            puVar5 = puVar9;
            puVar4 = puVar9;
            puVar7 = *(undefined4 **)(in_stack_00000028 + 8);
            if (*(undefined4 **)(in_stack_00000028 + 8) == (undefined4 *)0x0) {
LAB_001d3e7c:
              puVar5 = (undefined4 *)
                       FUN_004e96b0(0x18,0,"../../../../../vox/include/vox_memory.h","internal_new")
              ;
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[4] = __s2_00;
                puVar5[2] = 0;
                puVar5[3] = 0;
                puVar5[5] = 0;
              }
              if (puVar9 == puVar4) {
                if ((*(int *)(in_stack_00000028 + 0x14) == 0) ||
                   (iVar1 = strcasecmp(*(char **)(*(int *)(in_stack_00000028 + 0x10) + 0x10),
                                       (char *)puVar5[4]), -1 < iVar1)) {
LAB_001d3f6c:
                  FUN_001d3704(&uStack00000074,in_stack_00000028,puVar5 + 4);
                  puVar4 = uStack00000074;
                  puVar7 = in_stack_00000078;
                  if (in_stack_00000078 != (undefined4 *)0x0) goto LAB_001d3f8c;
                }
                else {
                  puVar7 = *(undefined4 **)(in_stack_00000028 + 0x10);
                  if (puVar7 != (undefined4 *)0x0) goto LAB_001d4010;
                  puVar4 = (undefined4 *)0x0;
                }
LAB_001d3ef8:
                FUN_004e96ec(puVar5);
                puVar5 = puVar4;
              }
              else {
                iVar1 = strcasecmp((char *)puVar5[4],(char *)puVar4[4]);
                if (iVar1 < 0) {
                  if (puVar4 != *(undefined4 **)(in_stack_00000028 + 0xc)) {
                    puVar7 = (undefined4 *)thunk_FUN_010f4534(puVar4);
                    iVar1 = strcasecmp((char *)puVar7[4],(char *)puVar5[4]);
                    if (-1 < iVar1) goto LAB_001d3f6c;
                    if (puVar7[3] == 0) goto LAB_001d4010;
                  }
LAB_001d4004:
                  puVar7 = puVar4;
LAB_001d3f8c:
                  if (puVar4 == (undefined4 *)0x0) {
LAB_001d4010:
                    if (puVar9 != puVar7) goto LAB_001d4018;
                  }
                  uVar6 = 1;
                }
                else {
                  iVar1 = strcasecmp((char *)puVar4[4],(char *)puVar5[4]);
                  if (-1 < iVar1) goto LAB_001d3ef8;
                  puVar7 = puVar4;
                  if (puVar4 != *(undefined4 **)(in_stack_00000028 + 0x10)) {
                    puVar8 = (undefined4 *)FUN_010f45b0(puVar4);
                    iVar1 = strcasecmp((char *)puVar5[4],(char *)puVar8[4]);
                    if (-1 < iVar1) goto LAB_001d3f6c;
                    if (puVar4[3] != 0) {
                      puVar4 = puVar8;
                      goto LAB_001d4004;
                    }
                  }
LAB_001d4018:
                  uVar6 = strcasecmp((char *)puVar5[4],(char *)puVar7[4]);
                  uVar6 = uVar6 >> 0x1f;
                }
                FUN_010f4698(uVar6,puVar5,puVar7,puVar9);
                *(int *)(in_stack_00000028 + 0x14) = *(int *)(in_stack_00000028 + 0x14) + 1;
              }
            }
            else {
              do {
                while( true ) {
                  puVar4 = puVar7;
                  iVar1 = strcasecmp((char *)puVar4[4],__s2_00);
                  if (iVar1 < 0) break;
                  puVar5 = puVar4;
                  puVar7 = (undefined4 *)puVar4[2];
                  if ((undefined4 *)puVar4[2] == (undefined4 *)0x0) goto LAB_001d3e58;
                }
                puVar8 = puVar4 + 3;
                puVar4 = puVar5;
                puVar7 = (undefined4 *)*puVar8;
              } while ((undefined4 *)*puVar8 != (undefined4 *)0x0);
LAB_001d3e58:
              if (puVar9 == puVar4) goto LAB_001d3e7c;
              iVar1 = strcasecmp(__s2_00,(char *)puVar4[4]);
              puVar5 = puVar4;
              if (iVar1 < 0) goto LAB_001d3e7c;
            }
            puVar5[5] = piVar2;
          }
          else {
            FUN_001cc108(piVar2);
            FUN_004e96ec(piVar2);
            FUN_004e96ec(__s2_00);
          }
          iStack0000002c = iStack0000002c + 1;
        } while (iStack0000002c < in_stack_00000058);
      }
    }
    (**(code **)(*in_stack_00000034 + 0xc))(in_stack_00000034);
  }
  else {
    (**(code **)(*in_stack_00000034 + 0xc))(in_stack_00000034);
  }
LAB_001d3d60:
  if (in_stack_000000c4 != *in_stack_00000024) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(unaff_r7);
  }
  return;
}


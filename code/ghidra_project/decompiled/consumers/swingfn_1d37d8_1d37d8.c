// libtasm2.so swingfn_1d37d8 @ 0x1d37d8

void swingfn_1d37d8(void)

{
  char *__s2;
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *__s2_00;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *unaff_r7;
  code *pcVar12;
  int iVar13;
  int in_stack_00000028;
  int iStack0000002c;
  int iStack00000038;
  undefined4 uStack00000040;
  undefined4 uStack00000048;
  undefined4 uStack00000050;
  undefined4 uStack00000058;
  undefined4 uStack00000060;
  undefined4 uStack00000068;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  undefined4 *in_stack_00000078;
  char cStack0000007c;
  undefined4 in_stack_00000080;
  char cStack00000084;
  undefined1 in_stack_00000088;
  int iStack000000c4;
  
  iStack000000c4 = *unaff_r7;
  piVar1 = (int *)FUN_00bca284();
  if ((piVar1 == (int *)0x0) || (piVar2 = (int *)(**(code **)(*piVar1 + 8))(), piVar2 == (int *)0x0)
     ) {
    iStack00000038 = 0;
  }
  else {
    (**(code **)(*piVar2 + 8))(piVar2,&cStack00000084,4,1);
    in_stack_00000088 = 0;
    iVar3 = strcmp(&cStack00000084,"voxa");
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2,&uStack00000050,4,1);
      (**(code **)(*piVar2 + 8))(piVar2,&cStack0000007c,6,1);
      in_stack_00000080._2_1_ = 0;
      iStack00000038 = FUN_001bbc74(&cStack0000007c);
      if (iStack00000038 != 0) {
        (**(code **)(*piVar2 + 8))(piVar2,&cStack00000084,4,1);
        in_stack_00000088 = 0;
        iVar3 = strcmp(&cStack00000084,"data");
        if (iVar3 != 0) {
          (**(code **)(*piVar1 + 0xc))(piVar1,piVar2);
          iStack00000038 = 0;
          goto LAB_001d3d60;
        }
        (**(code **)(*piVar2 + 8))(piVar2,&uStack00000050,4,1);
        (**(code **)(*piVar2 + 8))(piVar2,&uStack00000058,4,1);
        if (0 < uStack00000058) {
          iStack0000002c = 0;
          do {
            (**(code **)(*piVar2 + 8))(piVar2,&uStack00000050,4,1);
            __s2_00 = (char *)FUN_004e96b0(uStack00000050 + 1,0,
                                           "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                           ,&DAT_01216398);
            if (__s2_00 == (char *)0x0) {
              (**(code **)(*piVar1 + 0xc))(piVar1,piVar2);
              iStack00000038 = 0;
              goto LAB_001d3d60;
            }
            (**(code **)(*piVar2 + 8))(piVar2,__s2_00,uStack00000050,1);
            __s2_00[uStack00000050] = '\0';
            piVar4 = (int *)FUN_004e96b0(0x28,0,
                                         "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                         ,&DAT_01216398);
            iVar3 = *piVar2;
            *piVar4 = 0;
            piVar4[6] = 0;
            piVar4[7] = (int)(piVar4 + 5);
            piVar4[8] = (int)(piVar4 + 5);
            piVar4[5] = 0;
            piVar4[9] = 0;
            (**(code **)(iVar3 + 8))(piVar2,&uStack00000050,4,1);
            if (0 < uStack00000050) {
              iVar3 = FUN_004e96b0(uStack00000050 + 1,0,
                                   "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                   ,&DAT_01216398);
              *piVar4 = iVar3;
              if (iVar3 == 0) {
                (**(code **)(*piVar2 + 0xc))(piVar2,uStack00000050,1);
              }
              else {
                (**(code **)(*piVar2 + 8))(piVar2,iVar3,uStack00000050,1);
                *(undefined1 *)(*piVar4 + uStack00000050) = 0;
              }
            }
            (**(code **)(*piVar2 + 8))(piVar2,piVar4 + 1,4,1);
            (**(code **)(*piVar2 + 8))(piVar2,piVar4 + 2,4,1);
            (**(code **)(*piVar2 + 8))(piVar2,piVar4 + 3,4,1);
            iVar3 = strcmp(&cStack0000007c,DAT_0134c118);
            if (iVar3 < 1) {
              (**(code **)(*piVar2 + 8))(piVar2,&uStack00000040,4,1);
              (**(code **)(*piVar2 + 8))(piVar2,&uStack00000048,4,1);
            }
            (**(code **)(*piVar2 + 8))(piVar2,&uStack00000060,4,1);
            if (uStack00000060 <= piVar4[1]) {
              piVar4[1] = uStack00000060 + -1;
            }
            if (0 < uStack00000060) {
              iVar3 = 0;
              do {
                (**(code **)(*piVar2 + 8))(piVar2,&uStack00000050,4,1);
                if (0 < uStack00000050) {
                  uStack00000070 =
                       FUN_004e96b0(uStack00000050 + 1,0,
                                    "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                    ,&DAT_01216398);
                  if (uStack00000070 == 0) {
                    (**(code **)(*piVar2 + 0xc))(piVar2,uStack00000050 + 4,1);
                  }
                  else {
                    (**(code **)(*piVar2 + 8))(piVar2,uStack00000070,uStack00000050,1);
                    *(undefined1 *)(uStack00000070 + uStack00000050) = 0;
                    pfVar5 = (float *)FUN_004e96b0(0x10,0,
                                                  "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                                  ,&DAT_01216398);
                    iVar13 = *piVar2;
                    pfVar5[3] = 0.0;
                    pcVar12 = *(code **)(iVar13 + 8);
                    *pfVar5 = 0.0;
                    pfVar5[1] = 0.0;
                    pfVar5[2] = 0.0;
                    (*pcVar12)(piVar2,&uStack00000068,4,1);
                    __s2 = DAT_0134c11c;
                    *pfVar5 = uStack00000068;
                    iVar13 = strcmp(&cStack0000007c,__s2);
                    if (-1 < iVar13) {
                      (**(code **)(*piVar2 + 8))(piVar2,&uStack00000068,4,1);
                      pcVar12 = *(code **)(*piVar2 + 8);
                      pfVar5[3] = (float)(int)(uStack00000068 * 10.0);
                      (*pcVar12)(piVar2,&uStack00000040,4,1);
                      pcVar12 = *(code **)(*piVar2 + 8);
                      pfVar5[1] = uStack00000040;
                      (*pcVar12)(piVar2,&uStack00000048,4,1);
                      pfVar5[2] = uStack00000048;
                    }
                    puVar6 = (undefined4 *)FUN_001d2a60(piVar4 + 4,&uStack00000070);
                    *puVar6 = pfVar5;
                  }
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < uStack00000060);
            }
            iVar3 = FUN_001bc5b0(in_stack_00000028,__s2_00);
            if ((iVar3 == 0) && ((*piVar4 != 0 || (piVar4[9] != 0)))) {
              iVar3 = strcmp(&cStack0000007c,DAT_0134c118);
              if (iVar3 == 0) {
                FUN_001bbcdc(piVar4,uStack00000040,uStack00000048);
              }
              puVar11 = (undefined4 *)(in_stack_00000028 + 4);
              puVar7 = puVar11;
              puVar6 = puVar11;
              puVar9 = *(undefined4 **)(in_stack_00000028 + 8);
              if (*(undefined4 **)(in_stack_00000028 + 8) == (undefined4 *)0x0) {
LAB_001d3e7c:
                puVar7 = (undefined4 *)
                         FUN_004e96b0(0x18,0,"../../../../../vox/include/vox_memory.h",
                                      "internal_new");
                if (puVar7 != (undefined4 *)0x0) {
                  *puVar7 = 0;
                  puVar7[1] = 0;
                  puVar7[4] = __s2_00;
                  puVar7[2] = 0;
                  puVar7[3] = 0;
                  puVar7[5] = 0;
                }
                if (puVar11 == puVar6) {
                  if ((*(int *)(in_stack_00000028 + 0x14) == 0) ||
                     (iVar3 = strcasecmp(*(char **)(*(int *)(in_stack_00000028 + 0x10) + 0x10),
                                         (char *)puVar7[4]), -1 < iVar3)) {
LAB_001d3f6c:
                    FUN_001d3704(&uStack00000074,in_stack_00000028,puVar7 + 4);
                    puVar6 = uStack00000074;
                    puVar9 = in_stack_00000078;
                    if (in_stack_00000078 != (undefined4 *)0x0) goto LAB_001d3f8c;
                  }
                  else {
                    puVar9 = *(undefined4 **)(in_stack_00000028 + 0x10);
                    if (puVar9 != (undefined4 *)0x0) goto LAB_001d4010;
                    puVar6 = (undefined4 *)0x0;
                  }
LAB_001d3ef8:
                  FUN_004e96ec(puVar7);
                  puVar7 = puVar6;
                }
                else {
                  iVar3 = strcasecmp((char *)puVar7[4],(char *)puVar6[4]);
                  if (iVar3 < 0) {
                    if (puVar6 != *(undefined4 **)(in_stack_00000028 + 0xc)) {
                      puVar9 = (undefined4 *)thunk_FUN_010f4534(puVar6);
                      iVar3 = strcasecmp((char *)puVar9[4],(char *)puVar7[4]);
                      if (-1 < iVar3) goto LAB_001d3f6c;
                      if (puVar9[3] == 0) goto LAB_001d4010;
                    }
LAB_001d4004:
                    puVar9 = puVar6;
LAB_001d3f8c:
                    if (puVar6 == (undefined4 *)0x0) {
LAB_001d4010:
                      if (puVar11 != puVar9) goto LAB_001d4018;
                    }
                    uVar8 = 1;
                  }
                  else {
                    iVar3 = strcasecmp((char *)puVar6[4],(char *)puVar7[4]);
                    if (-1 < iVar3) goto LAB_001d3ef8;
                    puVar9 = puVar6;
                    if (puVar6 != *(undefined4 **)(in_stack_00000028 + 0x10)) {
                      puVar10 = (undefined4 *)FUN_010f45b0(puVar6);
                      iVar3 = strcasecmp((char *)puVar7[4],(char *)puVar10[4]);
                      if (-1 < iVar3) goto LAB_001d3f6c;
                      if (puVar6[3] != 0) {
                        puVar6 = puVar10;
                        goto LAB_001d4004;
                      }
                    }
LAB_001d4018:
                    uVar8 = strcasecmp((char *)puVar7[4],(char *)puVar9[4]);
                    uVar8 = uVar8 >> 0x1f;
                  }
                  FUN_010f4698(uVar8,puVar7,puVar9,puVar11);
                  *(int *)(in_stack_00000028 + 0x14) = *(int *)(in_stack_00000028 + 0x14) + 1;
                }
              }
              else {
                do {
                  while( true ) {
                    puVar6 = puVar9;
                    iVar3 = strcasecmp((char *)puVar6[4],__s2_00);
                    if (iVar3 < 0) break;
                    puVar7 = puVar6;
                    puVar9 = (undefined4 *)puVar6[2];
                    if ((undefined4 *)puVar6[2] == (undefined4 *)0x0) goto LAB_001d3e58;
                  }
                  puVar10 = puVar6 + 3;
                  puVar6 = puVar7;
                  puVar9 = (undefined4 *)*puVar10;
                } while ((undefined4 *)*puVar10 != (undefined4 *)0x0);
LAB_001d3e58:
                if (puVar11 == puVar6) goto LAB_001d3e7c;
                iVar3 = strcasecmp(__s2_00,(char *)puVar6[4]);
                puVar7 = puVar6;
                if (iVar3 < 0) goto LAB_001d3e7c;
              }
              puVar7[5] = piVar4;
            }
            else {
              FUN_001cc108(piVar4);
              FUN_004e96ec(piVar4);
              FUN_004e96ec(__s2_00);
            }
            iStack0000002c = iStack0000002c + 1;
          } while (iStack0000002c < uStack00000058);
        }
      }
      (**(code **)(*piVar1 + 0xc))(piVar1,piVar2);
    }
    else {
      iStack00000038 = 0;
      (**(code **)(*piVar1 + 0xc))(piVar1,piVar2);
    }
  }
LAB_001d3d60:
  if (iStack000000c4 != *unaff_r7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iStack00000038);
  }
  return;
}


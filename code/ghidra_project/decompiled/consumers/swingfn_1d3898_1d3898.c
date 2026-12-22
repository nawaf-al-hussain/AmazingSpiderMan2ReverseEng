// libtasm2.so swingfn_1d3898 @ 0x1d3898

void swingfn_1d3898(void)

{
  char *__s2;
  int iVar1;
  int iVar2;
  char *__s2_00;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  undefined4 *puVar10;
  code *pcVar11;
  int iVar12;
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
  undefined1 in_stack_00000088;
  int in_stack_000000c4;
  
  iVar1 = FUN_001bbc74();
  if (iVar1 != 0) {
    (**(code **)(*unaff_r4 + 8))();
    in_stack_00000088 = (undefined1)unaff_r6;
    iVar2 = strcmp(unaff_r5,"data");
    if (iVar2 != 0) {
      (**(code **)(*in_stack_00000034 + 0xc))(in_stack_00000034);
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
          unaff_r6 = 0;
          goto LAB_001d3d60;
        }
        (**(code **)(*unaff_r4 + 8))();
        __s2_00[in_stack_00000050] = '\0';
        piVar3 = (int *)FUN_004e96b0(0x28,0,
                                     "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                     ,&DAT_01216398);
        iVar2 = *unaff_r4;
        *piVar3 = 0;
        piVar3[6] = 0;
        piVar3[7] = (int)(piVar3 + 5);
        piVar3[8] = (int)(piVar3 + 5);
        piVar3[5] = 0;
        piVar3[9] = 0;
        (**(code **)(iVar2 + 8))();
        if (0 < in_stack_00000050) {
          iVar2 = FUN_004e96b0(in_stack_00000050 + 1,0,
                               "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                               ,&DAT_01216398);
          *piVar3 = iVar2;
          if (iVar2 == 0) {
            (**(code **)(*unaff_r4 + 0xc))();
          }
          else {
            (**(code **)(*unaff_r4 + 8))();
            *(undefined1 *)(*piVar3 + in_stack_00000050) = 0;
          }
        }
        (**(code **)(*unaff_r4 + 8))();
        (**(code **)(*unaff_r4 + 8))();
        (**(code **)(*unaff_r4 + 8))();
        iVar2 = strcmp(&cStack0000007c,DAT_0134c118);
        if (iVar2 < 1) {
          (**(code **)(*unaff_r4 + 8))();
          (**(code **)(*unaff_r4 + 8))();
        }
        (**(code **)(*unaff_r4 + 8))();
        if (in_stack_00000060 <= piVar3[1]) {
          piVar3[1] = in_stack_00000060 + -1;
        }
        if (0 < in_stack_00000060) {
          iVar2 = 0;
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
                pfVar4 = (float *)FUN_004e96b0(0x10,0,
                                               "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                               ,&DAT_01216398);
                iVar12 = *unaff_r4;
                pfVar4[3] = 0.0;
                pcVar11 = *(code **)(iVar12 + 8);
                *pfVar4 = 0.0;
                pfVar4[1] = 0.0;
                pfVar4[2] = 0.0;
                (*pcVar11)();
                __s2 = DAT_0134c11c;
                *pfVar4 = in_stack_00000068;
                iVar12 = strcmp(&cStack0000007c,__s2);
                if (-1 < iVar12) {
                  (**(code **)(*unaff_r4 + 8))();
                  pcVar11 = *(code **)(*unaff_r4 + 8);
                  pfVar4[3] = (float)(int)(in_stack_00000068 * 10.0);
                  (*pcVar11)();
                  pcVar11 = *(code **)(*unaff_r4 + 8);
                  pfVar4[1] = in_stack_00000040;
                  (*pcVar11)();
                  pfVar4[2] = in_stack_00000048;
                }
                puVar5 = (undefined4 *)FUN_001d2a60(piVar3 + 4,&uStack00000070);
                *puVar5 = pfVar4;
              }
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < in_stack_00000060);
        }
        iVar2 = FUN_001bc5b0(in_stack_00000028,__s2_00);
        if ((iVar2 == 0) && ((*piVar3 != 0 || (piVar3[9] != 0)))) {
          iVar2 = strcmp(&cStack0000007c,DAT_0134c118);
          if (iVar2 == 0) {
            FUN_001bbcdc(piVar3,in_stack_00000040,in_stack_00000048);
          }
          puVar10 = (undefined4 *)(in_stack_00000028 + 4);
          puVar6 = puVar10;
          puVar5 = puVar10;
          puVar8 = *(undefined4 **)(in_stack_00000028 + 8);
          if (*(undefined4 **)(in_stack_00000028 + 8) == (undefined4 *)0x0) {
LAB_001d3e7c:
            puVar6 = (undefined4 *)
                     FUN_004e96b0(0x18,0,"../../../../../vox/include/vox_memory.h","internal_new");
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[4] = __s2_00;
              puVar6[2] = 0;
              puVar6[3] = 0;
              puVar6[5] = 0;
            }
            if (puVar10 == puVar5) {
              if ((*(int *)(in_stack_00000028 + 0x14) == 0) ||
                 (iVar2 = strcasecmp(*(char **)(*(int *)(in_stack_00000028 + 0x10) + 0x10),
                                     (char *)puVar6[4]), -1 < iVar2)) {
LAB_001d3f6c:
                FUN_001d3704(&uStack00000074,in_stack_00000028,puVar6 + 4);
                puVar5 = uStack00000074;
                puVar8 = in_stack_00000078;
                if (in_stack_00000078 != (undefined4 *)0x0) goto LAB_001d3f8c;
              }
              else {
                puVar8 = *(undefined4 **)(in_stack_00000028 + 0x10);
                if (puVar8 != (undefined4 *)0x0) goto LAB_001d4010;
                puVar5 = (undefined4 *)0x0;
              }
LAB_001d3ef8:
              FUN_004e96ec(puVar6);
              puVar6 = puVar5;
            }
            else {
              iVar2 = strcasecmp((char *)puVar6[4],(char *)puVar5[4]);
              if (iVar2 < 0) {
                if (puVar5 != *(undefined4 **)(in_stack_00000028 + 0xc)) {
                  puVar8 = (undefined4 *)thunk_FUN_010f4534(puVar5);
                  iVar2 = strcasecmp((char *)puVar8[4],(char *)puVar6[4]);
                  if (-1 < iVar2) goto LAB_001d3f6c;
                  if (puVar8[3] == 0) goto LAB_001d4010;
                }
LAB_001d4004:
                puVar8 = puVar5;
LAB_001d3f8c:
                if (puVar5 == (undefined4 *)0x0) {
LAB_001d4010:
                  if (puVar10 != puVar8) goto LAB_001d4018;
                }
                uVar7 = 1;
              }
              else {
                iVar2 = strcasecmp((char *)puVar5[4],(char *)puVar6[4]);
                if (-1 < iVar2) goto LAB_001d3ef8;
                puVar8 = puVar5;
                if (puVar5 != *(undefined4 **)(in_stack_00000028 + 0x10)) {
                  puVar9 = (undefined4 *)FUN_010f45b0(puVar5);
                  iVar2 = strcasecmp((char *)puVar6[4],(char *)puVar9[4]);
                  if (-1 < iVar2) goto LAB_001d3f6c;
                  if (puVar5[3] != 0) {
                    puVar5 = puVar9;
                    goto LAB_001d4004;
                  }
                }
LAB_001d4018:
                uVar7 = strcasecmp((char *)puVar6[4],(char *)puVar8[4]);
                uVar7 = uVar7 >> 0x1f;
              }
              FUN_010f4698(uVar7,puVar6,puVar8,puVar10);
              *(int *)(in_stack_00000028 + 0x14) = *(int *)(in_stack_00000028 + 0x14) + 1;
            }
          }
          else {
            do {
              while( true ) {
                puVar5 = puVar8;
                iVar2 = strcasecmp((char *)puVar5[4],__s2_00);
                if (iVar2 < 0) break;
                puVar6 = puVar5;
                puVar8 = (undefined4 *)puVar5[2];
                if ((undefined4 *)puVar5[2] == (undefined4 *)0x0) goto LAB_001d3e58;
              }
              puVar9 = puVar5 + 3;
              puVar5 = puVar6;
              puVar8 = (undefined4 *)*puVar9;
            } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
LAB_001d3e58:
            if (puVar10 == puVar5) goto LAB_001d3e7c;
            iVar2 = strcasecmp(__s2_00,(char *)puVar5[4]);
            puVar6 = puVar5;
            if (iVar2 < 0) goto LAB_001d3e7c;
          }
          puVar6[5] = piVar3;
        }
        else {
          FUN_001cc108(piVar3);
          FUN_004e96ec(piVar3);
          FUN_004e96ec(__s2_00);
        }
        iStack0000002c = iStack0000002c + 1;
      } while (iStack0000002c < in_stack_00000058);
    }
  }
  (**(code **)(*in_stack_00000034 + 0xc))(in_stack_00000034);
  unaff_r6 = iVar1;
LAB_001d3d60:
  if (in_stack_000000c4 != *in_stack_00000024) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(unaff_r6);
  }
  return;
}


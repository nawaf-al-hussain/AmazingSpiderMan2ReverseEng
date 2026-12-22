// libtasm2.so swingfn_1d38fc @ 0x1d38fc

void swingfn_1d38fc(void)

{
  char *__s2;
  char *__s2_00;
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *puVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int *in_stack_00000024;
  int in_stack_00000028;
  int *in_stack_00000034;
  undefined4 in_stack_00000038;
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
  int in_stack_000000c4;
  
  (**(code **)(*unaff_r4 + 8))();
  if (0 < in_stack_00000058) {
    do {
      (**(code **)(*unaff_r4 + 8))();
      __s2_00 = (char *)FUN_004e96b0(in_stack_00000050 + 1,0,
                                     "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                     ,&DAT_01216398);
      if (__s2_00 == (char *)0x0) {
        (**(code **)(*in_stack_00000034 + 0xc))(in_stack_00000034);
        in_stack_00000038 = 0;
        goto LAB_001d3d60;
      }
      (**(code **)(*unaff_r4 + 8))();
      __s2_00[in_stack_00000050] = '\0';
      piVar1 = (int *)FUN_004e96b0(0x28,0,
                                   "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                   ,&DAT_01216398);
      iVar10 = *unaff_r4;
      *piVar1 = 0;
      piVar1[6] = 0;
      piVar1[7] = (int)(piVar1 + 5);
      piVar1[8] = (int)(piVar1 + 5);
      piVar1[5] = 0;
      piVar1[9] = 0;
      (**(code **)(iVar10 + 8))();
      if (0 < in_stack_00000050) {
        iVar10 = FUN_004e96b0(in_stack_00000050 + 1,0,
                              "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                              ,&DAT_01216398);
        *piVar1 = iVar10;
        if (iVar10 == 0) {
          (**(code **)(*unaff_r4 + 0xc))();
        }
        else {
          (**(code **)(*unaff_r4 + 8))();
          *(undefined1 *)(*piVar1 + in_stack_00000050) = 0;
        }
      }
      (**(code **)(*unaff_r4 + 8))();
      (**(code **)(*unaff_r4 + 8))();
      (**(code **)(*unaff_r4 + 8))();
      iVar10 = strcmp(&cStack0000007c,DAT_0134c118);
      if (iVar10 < 1) {
        (**(code **)(*unaff_r4 + 8))();
        (**(code **)(*unaff_r4 + 8))();
      }
      (**(code **)(*unaff_r4 + 8))();
      if (in_stack_00000060 <= piVar1[1]) {
        piVar1[1] = in_stack_00000060 + -1;
      }
      if (0 < in_stack_00000060) {
        iVar10 = 0;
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
              pfVar2 = (float *)FUN_004e96b0(0x10,0,
                                             "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                             ,&DAT_01216398);
              iVar11 = *unaff_r4;
              pfVar2[3] = 0.0;
              pcVar9 = *(code **)(iVar11 + 8);
              *pfVar2 = 0.0;
              pfVar2[1] = 0.0;
              pfVar2[2] = 0.0;
              (*pcVar9)();
              __s2 = DAT_0134c11c;
              *pfVar2 = in_stack_00000068;
              iVar11 = strcmp(&cStack0000007c,__s2);
              if (-1 < iVar11) {
                (**(code **)(*unaff_r4 + 8))();
                pcVar9 = *(code **)(*unaff_r4 + 8);
                pfVar2[3] = (float)(int)(in_stack_00000068 * 10.0);
                (*pcVar9)();
                pcVar9 = *(code **)(*unaff_r4 + 8);
                pfVar2[1] = in_stack_00000040;
                (*pcVar9)();
                pfVar2[2] = in_stack_00000048;
              }
              puVar3 = (undefined4 *)FUN_001d2a60(piVar1 + 4,&uStack00000070);
              *puVar3 = pfVar2;
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < in_stack_00000060);
      }
      iVar10 = FUN_001bc5b0(in_stack_00000028,__s2_00);
      if ((iVar10 == 0) && ((*piVar1 != 0 || (piVar1[9] != 0)))) {
        iVar10 = strcmp(&cStack0000007c,DAT_0134c118);
        if (iVar10 == 0) {
          FUN_001bbcdc(piVar1,in_stack_00000040,in_stack_00000048);
        }
        puVar8 = (undefined4 *)(in_stack_00000028 + 4);
        puVar4 = puVar8;
        puVar3 = puVar8;
        puVar6 = *(undefined4 **)(in_stack_00000028 + 8);
        if (*(undefined4 **)(in_stack_00000028 + 8) == (undefined4 *)0x0) {
LAB_001d3e7c:
          puVar4 = (undefined4 *)
                   FUN_004e96b0(0x18,0,"../../../../../vox/include/vox_memory.h","internal_new");
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[4] = __s2_00;
            puVar4[2] = 0;
            puVar4[3] = 0;
            puVar4[5] = 0;
          }
          if (puVar8 == puVar3) {
            if ((*(int *)(in_stack_00000028 + 0x14) == 0) ||
               (iVar10 = strcasecmp(*(char **)(*(int *)(in_stack_00000028 + 0x10) + 0x10),
                                    (char *)puVar4[4]), -1 < iVar10)) {
LAB_001d3f6c:
              FUN_001d3704(&uStack00000074,in_stack_00000028,puVar4 + 4);
              puVar3 = uStack00000074;
              puVar6 = in_stack_00000078;
              if (in_stack_00000078 != (undefined4 *)0x0) goto LAB_001d3f8c;
            }
            else {
              puVar6 = *(undefined4 **)(in_stack_00000028 + 0x10);
              if (puVar6 != (undefined4 *)0x0) goto LAB_001d4010;
              puVar3 = (undefined4 *)0x0;
            }
LAB_001d3ef8:
            FUN_004e96ec(puVar4);
            puVar4 = puVar3;
          }
          else {
            iVar10 = strcasecmp((char *)puVar4[4],(char *)puVar3[4]);
            if (iVar10 < 0) {
              if (puVar3 != *(undefined4 **)(in_stack_00000028 + 0xc)) {
                puVar6 = (undefined4 *)thunk_FUN_010f4534(puVar3);
                iVar10 = strcasecmp((char *)puVar6[4],(char *)puVar4[4]);
                if (-1 < iVar10) goto LAB_001d3f6c;
                if (puVar6[3] == 0) goto LAB_001d4010;
              }
LAB_001d4004:
              puVar6 = puVar3;
LAB_001d3f8c:
              if (puVar3 == (undefined4 *)0x0) {
LAB_001d4010:
                if (puVar8 != puVar6) goto LAB_001d4018;
              }
              uVar5 = 1;
            }
            else {
              iVar10 = strcasecmp((char *)puVar3[4],(char *)puVar4[4]);
              if (-1 < iVar10) goto LAB_001d3ef8;
              puVar6 = puVar3;
              if (puVar3 != *(undefined4 **)(in_stack_00000028 + 0x10)) {
                puVar7 = (undefined4 *)FUN_010f45b0(puVar3);
                iVar10 = strcasecmp((char *)puVar4[4],(char *)puVar7[4]);
                if (-1 < iVar10) goto LAB_001d3f6c;
                if (puVar3[3] != 0) {
                  puVar3 = puVar7;
                  goto LAB_001d4004;
                }
              }
LAB_001d4018:
              uVar5 = strcasecmp((char *)puVar4[4],(char *)puVar6[4]);
              uVar5 = uVar5 >> 0x1f;
            }
            FUN_010f4698(uVar5,puVar4,puVar6,puVar8);
            *(int *)(in_stack_00000028 + 0x14) = *(int *)(in_stack_00000028 + 0x14) + 1;
          }
        }
        else {
          do {
            while( true ) {
              puVar3 = puVar6;
              iVar10 = strcasecmp((char *)puVar3[4],__s2_00);
              if (iVar10 < 0) break;
              puVar4 = puVar3;
              puVar6 = (undefined4 *)puVar3[2];
              if ((undefined4 *)puVar3[2] == (undefined4 *)0x0) goto LAB_001d3e58;
            }
            puVar7 = puVar3 + 3;
            puVar3 = puVar4;
            puVar6 = (undefined4 *)*puVar7;
          } while ((undefined4 *)*puVar7 != (undefined4 *)0x0);
LAB_001d3e58:
          if (puVar8 == puVar3) goto LAB_001d3e7c;
          iVar10 = strcasecmp(__s2_00,(char *)puVar3[4]);
          puVar4 = puVar3;
          if (iVar10 < 0) goto LAB_001d3e7c;
        }
        puVar4[5] = piVar1;
      }
      else {
        FUN_001cc108(piVar1);
        FUN_004e96ec(piVar1);
        FUN_004e96ec(__s2_00);
      }
      unaff_r5 = unaff_r5 + 1;
    } while (unaff_r5 < in_stack_00000058);
  }
  (**(code **)(*in_stack_00000034 + 0xc))(in_stack_00000034);
LAB_001d3d60:
  if (in_stack_000000c4 != *in_stack_00000024) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(in_stack_00000038);
  }
  return;
}


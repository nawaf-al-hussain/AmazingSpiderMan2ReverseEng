// libtasm2.so swingfn_157de4 @ 0x157de4

void swingfn_157de4(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar10 = 0;
  *param_1 = 0;
  param_1[2] = param_3;
  param_1[5] = param_4;
  *param_1 = *param_2;
  FUN_00157b34();
  uVar14 = *param_1;
  if (0 < (int)uVar14) {
    puVar5 = (undefined8 *)param_1[1];
    puVar3 = (undefined8 *)param_2[1];
    puVar6 = (undefined8 *)param_1[4];
    puVar4 = (undefined8 *)param_2[4];
    puVar9 = (undefined8 *)((int)puVar5 + uVar14 * 4);
    puVar7 = (undefined8 *)((int)puVar3 + uVar14 * 4);
    if ((((uVar14 < 5 ||
          (puVar5 < puVar3 + 2 && puVar3 < puVar5 + 2 || puVar6 < puVar7 && puVar3 < puVar6 + uVar14
          )) || puVar5 < puVar4 + uVar14 && puVar4 < puVar9) ||
        puVar6 < puVar9 && puVar5 < puVar6 + uVar14) || puVar6 < puVar4 + 4 && puVar4 < puVar6 + 4)
    {
      do {
        puVar9 = (undefined8 *)((int)puVar3 + 4);
        *(undefined4 *)puVar5 = *(undefined4 *)puVar3;
        *(undefined4 *)puVar6 = *(undefined4 *)puVar4;
        *(undefined4 *)((int)puVar6 + 4) = *(undefined4 *)((int)puVar4 + 4);
        puVar3 = puVar9;
        puVar4 = puVar4 + 1;
        puVar5 = (undefined8 *)((int)puVar5 + 4);
        puVar6 = puVar6 + 1;
      } while (puVar9 != puVar7);
    }
    else {
      uVar2 = uVar14 >> 2;
      uVar1 = uVar2 * 4;
      puVar7 = puVar6;
      puVar9 = puVar4;
      puVar12 = puVar5;
      puVar13 = puVar3;
      do {
        uVar15 = *puVar13;
        uVar16 = puVar13[1];
        puVar13 = puVar13 + 2;
        uVar10 = uVar10 + 1;
        *puVar12 = uVar15;
        puVar12[1] = uVar16;
        puVar12 = puVar12 + 2;
        uVar17 = puVar9[1];
        uVar15 = puVar9[2];
        uVar16 = puVar9[3];
        *puVar7 = *puVar9;
        puVar7[1] = uVar17;
        puVar7[2] = uVar15;
        puVar7[3] = uVar16;
        puVar7 = puVar7 + 4;
        puVar9 = puVar9 + 4;
      } while (uVar10 < uVar2);
      if (uVar14 != uVar1) {
        iVar8 = uVar1 + 1;
        *(undefined4 *)(puVar5 + uVar2 * 2) = *(undefined4 *)(puVar3 + uVar2 * 2);
        *(undefined4 *)(puVar6 + uVar2 * 4) = *(undefined4 *)(puVar4 + uVar2 * 4);
        *(undefined4 *)((int)(puVar6 + uVar2 * 4) + 4) =
             *(undefined4 *)((int)(puVar4 + uVar2 * 4) + 4);
        if (iVar8 < (int)uVar14) {
          iVar11 = uVar1 + 2;
          *(undefined4 *)((int)puVar5 + iVar8 * 4) = *(undefined4 *)((int)puVar3 + iVar8 * 4);
          *(undefined4 *)(puVar6 + iVar8) = *(undefined4 *)(puVar4 + iVar8);
          *(undefined4 *)((int)(puVar6 + iVar8) + 4) = *(undefined4 *)((int)(puVar4 + iVar8) + 4);
          if (iVar11 < (int)uVar14) {
            *(undefined4 *)(puVar5 + uVar2 * 2 + 1) = *(undefined4 *)(puVar3 + uVar2 * 2 + 1);
            *(undefined4 *)(puVar6 + iVar11) = *(undefined4 *)(puVar4 + iVar11);
            *(undefined4 *)((int)(puVar6 + iVar11) + 4) =
                 *(undefined4 *)((int)(puVar4 + iVar11) + 4);
          }
        }
      }
    }
  }
  return;
}


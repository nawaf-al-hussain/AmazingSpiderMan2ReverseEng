// libtasm2.so FUN_00199b84 @ 0x199b84

undefined4 * FUN_00199b84(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0xd;
  FUN_010f64c4(puVar1);
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  *param_1 = &DAT_013002bc;
  param_1[0xd] = &DAT_013002d0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[1] = 0;
  FUN_010f3b64(puVar1,0);
  param_1[2] = &DAT_01300294;
  param_1[0xd] = &DAT_013002a8;
  FUN_010f3b64(puVar1,0);
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &DAT_0130034c;
  param_1[0xd] = &DAT_01300374;
  param_1[2] = &DAT_01300360;
  param_1[3] = &PTR_LAB_01348890;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_01113a28(param_1 + 10);
  param_1[0xb] = param_2;
  param_1[3] = &PTR_FUN_01300250;
  param_1[0xc] = &DAT_0135eddc;
  FUN_010f3b64(puVar1,param_1 + 3);
  return param_1;
}


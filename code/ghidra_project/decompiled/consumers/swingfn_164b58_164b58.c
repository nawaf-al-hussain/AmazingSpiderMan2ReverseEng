// libtasm2.so swingfn_164b58 @ 0x164b58

undefined4 *
swingfn_164b58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  
  uStack00000010 = param_3;
  uStack00000014 = param_4;
  uStack00000018 = param_4;
  uStack0000001c = param_4;
  FUN_004e3490();
  FUN_004e3490();
  FUN_004e2c3c();
  FUN_004e2c3c();
  FUN_004e2888();
  FUN_004e2888();
  puVar1 = operator_new(0x40);
  FUN_001649e8();
  iVar3 = puVar1[0xe] * puVar1[0xc] + 7;
  if (iVar3 < 0) {
    iVar3 = puVar1[0xe] * puVar1[0xc] + 0xe;
  }
  uVar2 = (**(code **)(DAT_0135f2d8 + 0x44))(iVar3 >> 3);
  *puVar1 = uVar2;
  FUN_004e3ef4();
  return puVar1;
}


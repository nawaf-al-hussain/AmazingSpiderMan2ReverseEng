// libtasm2.so swingfn_152bf4 @ 0x152bf4

/* WARNING: Removing unreachable block (ram,0x00152cc8) */

undefined4 *
swingfn_152bf4(pthread_key_t *param_1,__destr_function *param_2,undefined4 param_3,
              undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  char *__src;
  
  pthread_key_create(param_1,param_2);
  if (param_5 == (int *)0x0) {
    (**(code **)(*DAT_0135ee48 + 0x10))();
  }
  uVar1 = FUN_000f80f8(param_5,DAT_0135ef54,DAT_0135f060);
  __src = (char *)(**(code **)(*param_5 + 0x2a4))(param_5,uVar1,0);
  if (*__src == '\0') {
    DAT_0135ef60._0_1_ = '/';
    DAT_0135ef60._1_1_ = 'd';
    DAT_0135ef60._2_1_ = 'a';
    DAT_0135ef60._3_1_ = 't';
    DAT_0135ef64._0_1_ = 'a';
    DAT_0135ef64._1_1_ = '/';
    DAT_0135ef64._2_1_ = 'd';
    DAT_0135ef64._3_1_ = 'a';
    DAT_0135ef68._0_1_ = 't';
    DAT_0135ef68._1_1_ = 'a';
    DAT_0135ef68._2_1_ = '/';
    DAT_0135ef68._3_1_ = 'c';
    DAT_0135ef6c._0_1_ = 'o';
    DAT_0135ef6c._1_1_ = 'm';
    DAT_0135ef6c._2_1_ = '.';
    DAT_0135ef6c._3_1_ = 'g';
    DAT_0135ef70._0_1_ = 'a';
    DAT_0135ef70._1_1_ = 'm';
    DAT_0135ef70._2_1_ = 'e';
    DAT_0135ef70._3_1_ = 'l';
    DAT_0135ef74._0_1_ = 'o';
    DAT_0135ef74._1_1_ = 'f';
    DAT_0135ef74._2_1_ = 't';
    DAT_0135ef74._3_1_ = '.';
    DAT_0135ef78._0_1_ = 'a';
    DAT_0135ef78._1_1_ = 'n';
    DAT_0135ef78._2_1_ = 'd';
    DAT_0135ef78._3_1_ = 'r';
    DAT_0135ef7c._0_1_ = 'o';
    DAT_0135ef7c._1_1_ = 'i';
    DAT_0135ef7c._2_1_ = 'd';
    DAT_0135ef7c._3_1_ = '.';
    DAT_0135ef80._0_1_ = 'A';
    DAT_0135ef80._1_1_ = 'N';
    DAT_0135ef80._2_1_ = 'M';
    DAT_0135ef80._3_1_ = 'P';
    DAT_0135ef84._0_1_ = '.';
    DAT_0135ef84._1_1_ = 'G';
    DAT_0135ef84._2_1_ = 'l';
    DAT_0135ef84._3_1_ = 'o';
    DAT_0135ef88._0_1_ = 'f';
    DAT_0135ef88._1_1_ = 't';
    DAT_0135ef88._2_1_ = 'A';
    DAT_0135ef88._3_1_ = 'S';
    DAT_0135ef8c = 0x4d48;
    DAT_0135ef8e = 0;
  }
  else {
    strcpy((char *)&DAT_0135ef60,__src);
  }
  return &DAT_0135ef60;
}


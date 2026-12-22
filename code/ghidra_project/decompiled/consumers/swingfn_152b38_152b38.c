// libtasm2.so swingfn_152b38 @ 0x152b38

undefined4 * swingfn_152b38(void)

{
  char *__src;
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int *in_stack_00000008;
  
  iVar1 = (**(code **)(**(int **)(&UNK_00152b44 + unaff_r7) + 0x10))();
  if ((iVar1 == 0) && (in_stack_00000008 != (int *)0x0)) {
    pthread_setspecific(*(pthread_key_t *)(&UNK_00152b48 + unaff_r7),in_stack_00000008);
    unaff_r5 = in_stack_00000008;
  }
  (**(code **)(*unaff_r5 + 0x29c))(unaff_r5,"SDFolder");
  FUN_000f80f8();
  __src = (char *)(**(code **)(*unaff_r4 + 0x2a4))();
  if (*__src == '\0') {
    DAT_0135ee50._0_1_ = 's';
    DAT_0135ee50._1_1_ = 'd';
    DAT_0135ee50._2_1_ = 'c';
    DAT_0135ee50._3_1_ = 'a';
    DAT_0135ee54._0_1_ = 'r';
    DAT_0135ee54._1_1_ = 'd';
    DAT_0135ee54._2_1_ = '/';
    DAT_0135ee54._3_1_ = 'A';
    DAT_0135ee58._0_1_ = 'n';
    DAT_0135ee58._1_1_ = 'd';
    DAT_0135ee58._2_1_ = 'r';
    DAT_0135ee58._3_1_ = 'o';
    DAT_0135ee5c._0_1_ = 'i';
    DAT_0135ee5c._1_1_ = 'd';
    DAT_0135ee5c._2_1_ = '/';
    DAT_0135ee5c._3_1_ = 'd';
    DAT_0135ee60._0_1_ = 'a';
    DAT_0135ee60._1_1_ = 't';
    DAT_0135ee60._2_1_ = 'a';
    DAT_0135ee60._3_1_ = '/';
    DAT_0135ee64._0_1_ = 'c';
    DAT_0135ee64._1_1_ = 'o';
    DAT_0135ee64._2_1_ = 'm';
    DAT_0135ee64._3_1_ = '.';
    DAT_0135ee68._0_1_ = 'g';
    DAT_0135ee68._1_1_ = 'a';
    DAT_0135ee68._2_1_ = 'm';
    DAT_0135ee68._3_1_ = 'e';
    DAT_0135ee6c._0_1_ = 'l';
    DAT_0135ee6c._1_1_ = 'o';
    DAT_0135ee6c._2_1_ = 'f';
    DAT_0135ee6c._3_1_ = 't';
    DAT_0135ee70._0_1_ = '.';
    DAT_0135ee70._1_1_ = 'a';
    DAT_0135ee70._2_1_ = 'n';
    DAT_0135ee70._3_1_ = 'd';
    DAT_0135ee74._0_1_ = 'r';
    DAT_0135ee74._1_1_ = 'o';
    DAT_0135ee74._2_1_ = 'i';
    DAT_0135ee74._3_1_ = 'd';
    DAT_0135ee78._0_1_ = '.';
    DAT_0135ee78._1_1_ = 'A';
    DAT_0135ee78._2_1_ = 'N';
    DAT_0135ee78._3_1_ = 'M';
    DAT_0135ee7c._0_1_ = 'P';
    DAT_0135ee7c._1_1_ = '.';
    DAT_0135ee7c._2_1_ = 'G';
    DAT_0135ee7c._3_1_ = 'l';
    DAT_0135ee80._0_1_ = 'o';
    DAT_0135ee80._1_1_ = 'f';
    DAT_0135ee80._2_1_ = 't';
    DAT_0135ee80._3_1_ = 'A';
    DAT_0135ee84._0_1_ = 'S';
    DAT_0135ee84._1_1_ = 'H';
    DAT_0135ee84._2_1_ = 'M';
    DAT_0135ee84._3_1_ = '/';
    DAT_0135ee88._0_1_ = 'f';
    DAT_0135ee88._1_1_ = 'i';
    DAT_0135ee88._2_1_ = 'l';
    DAT_0135ee88._3_1_ = 'e';
    DAT_0135ee8c = 0x73;
  }
  else {
    strcpy((char *)&DAT_0135ee50,__src);
  }
  return &DAT_0135ee50;
}


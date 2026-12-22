// libtasm2.so swingfn_152a80 @ 0x152a80

undefined4 * swingfn_152a80(undefined4 param_1,char *param_2)

{
  int unaff_r5;
  bool in_ZR;
  
  if (in_ZR) {
    builtin_strncpy((char *)(unaff_r5 + 8),"sdca",4);
    builtin_strncpy((char *)(unaff_r5 + 0xc),"rd/A",4);
    builtin_strncpy((char *)(unaff_r5 + 0x10),"ndro",4);
    builtin_strncpy((char *)(unaff_r5 + 0x14),"id/d",4);
    builtin_strncpy((char *)(unaff_r5 + 0x18),"ata/",4);
    builtin_strncpy((char *)(unaff_r5 + 0x1c),"com.",4);
    builtin_strncpy((char *)(unaff_r5 + 0x20),"game",4);
    builtin_strncpy((char *)(unaff_r5 + 0x24),"loft",4);
    builtin_strncpy((char *)(unaff_r5 + 0x28),".and",4);
    builtin_strncpy((char *)(unaff_r5 + 0x2c),"roid",4);
    builtin_strncpy((char *)(unaff_r5 + 0x30),".ANM",4);
    builtin_strncpy((char *)(unaff_r5 + 0x34),"P.Gl",4);
    builtin_strncpy((char *)(unaff_r5 + 0x38),"oftA",4);
    builtin_strncpy((char *)(unaff_r5 + 0x3c),"SHM/",4);
    builtin_strncpy((char *)(unaff_r5 + 0x40),"file",4);
    *(undefined2 *)(unaff_r5 + 0x44) = 0x73;
  }
  else {
    strcpy((char *)(unaff_r5 + 8),param_2);
  }
  return &DAT_0135ee50;
}


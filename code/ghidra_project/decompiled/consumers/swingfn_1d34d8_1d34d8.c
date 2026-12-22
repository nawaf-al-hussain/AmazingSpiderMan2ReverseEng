// libtasm2.so swingfn_1d34d8 @ 0x1d34d8

void swingfn_1d34d8(void)

{
  char *__src;
  int unaff_r4;
  undefined8 unaff_d8;
  undefined4 in_stack_00000008;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000018;
  
  __src = (char *)FUN_001bbe14();
  if (__src != (char *)0x0) {
    strcpy(*(char **)(unaff_r4 + 0x18),__src);
    FUN_001bc360();
    (**(code **)(unaff_r4 + 0x4c))
              (*(undefined4 *)(unaff_r4 + 0x18),in_stack_00000008,in_stack_00000010,
               in_stack_00000018);
    FUN_001d31bc();
    *(undefined8 *)(unaff_r4 + 0x38) = unaff_d8;
  }
  FUN_00b9de38();
  return;
}


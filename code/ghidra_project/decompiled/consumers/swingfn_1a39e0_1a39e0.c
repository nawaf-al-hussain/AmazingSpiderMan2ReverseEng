// libtasm2.so swingfn_1a39e0 @ 0x1a39e0

void swingfn_1a39e0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  int in_stack_0000004c;
  undefined4 in_stack_00000068;
  undefined4 in_stack_00000180;
  undefined4 in_stack_00000188;
  
  for (piVar2 = *(int **)(in_stack_0000004c + 0xd4); piVar2 != (int *)(in_stack_0000004c + 0xd4);
      piVar2 = (int *)*piVar2) {
    uStack00000000 = in_stack_00000180;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)(piVar2 + -1);
    }
    uStack00000008 = in_stack_00000188;
    FUN_001a335c(in_stack_00000068,iVar1);
  }
  return;
}


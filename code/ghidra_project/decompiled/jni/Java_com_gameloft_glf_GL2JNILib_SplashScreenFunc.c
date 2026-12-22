// libtasm2.so Java_com_gameloft_glf_GL2JNILib_SplashScreenFunc @ 00a853fc

void Java_com_gameloft_glf_GL2JNILib_SplashScreenFunc
               (int *param_1,undefined4 param_2,undefined4 param_3)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)(**(code **)(*param_1 + 0x2a4))(param_1,param_3,0);
  sVar1 = strlen(__s);
  FUN_011379b0(&DAT_01362330,__s,sVar1);
  (**(code **)(*param_1 + 0x2a8))(param_1,param_3,__s);
  return;
}


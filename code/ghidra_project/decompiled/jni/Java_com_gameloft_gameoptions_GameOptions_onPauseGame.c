// libtasm2.so Java_com_gameloft_gameoptions_GameOptions_onPauseGame @ 0062a530

void Java_com_gameloft_gameoptions_GameOptions_onPauseGame(void)

{
  if (DAT_01364c50 == 0) {
    return;
  }
  *(undefined1 *)(DAT_01364c50 + 0x18) = 1;
  return;
}


// libtasm2.so swingfn_1d3258 @ 0x1d3258

void swingfn_1d3258(int param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  uint uVar1;
  long lVar2;
  int unaff_r5;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  float unaff_s16;
  float fVar5;
  float fVar6;
  
  fVar6 = *param_4;
  fVar5 = *(float *)(param_1 + 0xc);
  if (*(char *)(unaff_r5 + 0x24) != '\0') {
    unaff_s16 = 0.0;
    *(undefined1 *)(unaff_r5 + 0x24) = 0;
  }
  fVar5 = fVar5 - unaff_s16;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 1e-06) << 0x1f;
  uVar3 = uVar1 | (uint)NAN(fVar5) << 0x1c;
  if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar3 >> 0x1c) & 1)) {
    lVar2 = lrand48();
    fVar4 = (float)VectorSignedToFloat(lVar2,(byte)(uVar3 >> 0x16) & 3);
    *(float *)(unaff_r5 + 0x48) = unaff_s16 + fVar6 + fVar5 * 4.656613e-10 * fVar4;
    return;
  }
  *(float *)(unaff_r5 + 0x48) = unaff_s16 + fVar6;
  return;
}


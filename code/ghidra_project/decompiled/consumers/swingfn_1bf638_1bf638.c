// libtasm2.so swingfn_1bf638 @ 0x1bf638

int swingfn_1bf638(uint param_1,int param_2,uint param_3,float *param_4)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float *unaff_r7;
  uint unaff_r8;
  ushort *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  float fVar4;
  float fVar5;
  float fVar6;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  
  do {
    fVar4 = unaff_r7[1];
    fVar5 = unaff_r7[2];
    if (in_s7 < in_s10) {
      in_s10 = in_s7;
    }
    if (fVar4 < in_s11) {
      in_s11 = fVar4;
    }
    if (fVar5 < in_s12) {
      in_s12 = fVar5;
    }
    if (in_s13 < in_s7) {
      in_s13 = in_s7;
    }
    if (in_s14 < fVar4) {
      in_s14 = fVar4;
    }
    if (in_s15 < fVar5) {
      in_s15 = fVar5;
    }
    if (param_3 != 5) {
      HintPreloadData(param_2 + -0x10);
      pfVar3 = (float *)(unaff_r4 + (uint)*(ushort *)(param_2 + -0x50) * 0xc);
      fVar4 = *pfVar3;
      fVar5 = pfVar3[1];
      fVar6 = pfVar3[2];
      if (fVar4 < in_s10) {
        in_s10 = fVar4;
      }
      if (fVar5 < in_s11) {
        in_s11 = fVar5;
      }
      if (fVar6 < in_s12) {
        in_s12 = fVar6;
      }
      if (in_s13 < fVar4) {
        in_s13 = fVar4;
      }
      if (in_s14 < fVar5) {
        in_s14 = fVar5;
      }
      if (in_s15 < fVar6) {
        in_s15 = fVar6;
      }
    }
    do {
      do {
        do {
          while( true ) {
            iVar2 = param_2;
            if (in_s13 < in_s4) {
              bVar1 = false;
            }
            else if (*param_4 < in_s10) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (in_s14 < in_s5) {
              bVar1 = false;
            }
            else if (param_4[1] < in_s11) {
              bVar1 = false;
            }
            if ((((in_s6 <= in_s15) && (in_s12 <= param_4[2])) && (bVar1)) &&
               ((((*(ushort *)(iVar2 + -0x42) & *unaff_r9) != 0 &&
                 ((*(ushort *)(iVar2 + -0x42) & unaff_r9[1]) == 0)) && (in_r12 < unaff_r11)))) {
              *(uint *)(unaff_r10 + in_r12 * 4) = unaff_r8 | param_1;
              in_r12 = in_r12 + 1;
              unaff_r5 = *(int *)(unaff_r6 + 0x14);
            }
            unaff_r8 = unaff_r8 + 1;
            param_2 = iVar2 + 0x20;
            if (unaff_r5 <= (int)unaff_r8) {
              return in_r12;
            }
            param_3 = (uint)*(byte *)(iVar2 + -0x20);
            HintPreloadData(param_2);
            pfVar3 = (float *)(unaff_r4 + (uint)*(ushort *)(iVar2 + -0x3a) * 0xc);
            in_s13 = *pfVar3;
            in_s14 = pfVar3[1];
            in_s15 = pfVar3[2];
            in_s10 = in_s13;
            in_s11 = in_s14;
            in_s12 = in_s15;
            if (1 < param_3) break;
          }
          pfVar3 = (float *)(unaff_r4 + (uint)*(ushort *)(iVar2 + -0x38) * 0xc);
          fVar4 = *pfVar3;
          fVar5 = pfVar3[1];
          fVar6 = pfVar3[2];
          if (fVar4 < in_s13) {
            in_s10 = fVar4;
          }
          if (fVar5 < in_s14) {
            in_s11 = fVar5;
          }
          if (fVar6 < in_s15) {
            in_s12 = fVar6;
          }
          if (in_s13 < fVar4) {
            in_s13 = fVar4;
          }
          if (in_s14 < fVar5) {
            in_s14 = fVar5;
          }
          if (in_s15 < fVar6) {
            in_s15 = fVar6;
          }
        } while (param_3 == 2);
        pfVar3 = (float *)(unaff_r4 + (uint)*(ushort *)(iVar2 + -0x36) * 0xc);
        fVar4 = *pfVar3;
        fVar5 = pfVar3[1];
        fVar6 = pfVar3[2];
        if (fVar4 < in_s10) {
          in_s10 = fVar4;
        }
        if (fVar5 < in_s11) {
          in_s11 = fVar5;
        }
        if (fVar6 < in_s12) {
          in_s12 = fVar6;
        }
        if (in_s13 < fVar4) {
          in_s13 = fVar4;
        }
        if (in_s14 < fVar5) {
          in_s14 = fVar5;
        }
        if (in_s15 < fVar6) {
          in_s15 = fVar6;
        }
      } while (param_3 == 3);
      pfVar3 = (float *)(unaff_r4 + (uint)*(ushort *)(iVar2 + -0x34) * 0xc);
      fVar4 = *pfVar3;
      fVar5 = pfVar3[1];
      fVar6 = pfVar3[2];
      if (fVar4 < in_s10) {
        in_s10 = fVar4;
      }
      if (fVar5 < in_s11) {
        in_s11 = fVar5;
      }
      if (fVar6 < in_s12) {
        in_s12 = fVar6;
      }
      if (in_s13 < fVar4) {
        in_s13 = fVar4;
      }
      if (in_s14 < fVar5) {
        in_s14 = fVar5;
      }
      if (in_s15 < fVar6) {
        in_s15 = fVar6;
      }
    } while (param_3 == 4);
    unaff_r7 = (float *)(unaff_r4 + (uint)*(ushort *)(iVar2 + -0x32) * 0xc);
    in_s7 = *unaff_r7;
  } while( true );
}


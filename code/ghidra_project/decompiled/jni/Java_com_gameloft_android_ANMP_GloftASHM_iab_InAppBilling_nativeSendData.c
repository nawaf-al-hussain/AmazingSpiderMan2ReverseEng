// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_iab_InAppBilling_nativeSendData @ 00afb99c

void Java_com_gameloft_android_ANMP_GloftASHM_iab_InAppBilling_nativeSendData
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int **ppiVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int **ppiVar7;
  size_t sVar8;
  int iVar9;
  undefined4 uVar10;
  int **ppiVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  char *pcVar15;
  char *pcVar16;
  void *pvVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  int **ppiVar21;
  undefined4 *puVar22;
  bool bVar23;
  int *local_16b0 [2];
  int **local_16a8 [2];
  int local_16a0;
  int **local_169c;
  int **local_1698;
  int *local_1694;
  int local_1690;
  int **local_168c;
  undefined4 local_1688;
  char *local_1684;
  int *local_1680;
  undefined4 *local_167c;
  int **local_1678;
  int **local_1674;
  int *apiStack_1670 [2];
  int *apiStack_1668 [2];
  int *apiStack_1660 [2];
  int *apiStack_1658 [2];
  int *apiStack_1650 [2];
  int *apiStack_1648 [2];
  int *apiStack_1640 [2];
  undefined1 local_1638 [4];
  undefined1 local_1634 [4];
  undefined1 local_1630 [4];
  undefined1 local_162c [4];
  int *local_1628;
  undefined1 local_1624 [4];
  undefined1 local_1620 [4];
  undefined1 local_161c [8];
  char local_1614 [8];
  undefined4 local_160c [4];
  char local_15fc [80];
  int *local_15ac [32];
  char local_152c [256];
  undefined4 local_142c [128];
  char local_122c [512];
  int local_102c;
  char acStack_1028 [4092];
  int local_2c;
  
  iVar9 = FUN_00af2438();
  ppiVar21 = local_16b0;
  local_1680 = &__stack_chk_guard;
  apiStack_1670[0] = (int *)0x0;
  local_2c = __stack_chk_guard;
  local_167c = param_3;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_1670,0x10006);
  if (iVar2 == -2) {
    local_1690 = 1;
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_1670,0);
  }
  else {
    local_1690 = 0;
  }
  apiStack_1640[0] = (int *)0x0;
  local_1678 = &local_1628;
  local_1674 = apiStack_1640;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_1674,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_1674,0);
    local_1688 = FUN_0014ec60(apiStack_1640[0],*(undefined4 *)(iVar9 + 0x3c),
                              *(undefined4 *)(iVar9 + 0x40));
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  else {
    local_1688 = FUN_0014ec60(apiStack_1640[0],*(undefined4 *)(iVar9 + 0x3c),
                              *(undefined4 *)(iVar9 + 0x40));
  }
  iVar2 = 0;
  piVar3 = (int *)&UNK_012260a4;
  local_160c[0] = 0;
  local_160c[1] = 0;
  local_160c[2] = 0;
  local_160c[3] = 0;
  do {
    piVar3 = piVar3 + 1;
    if (*piVar3 == 0x2206) {
      *(undefined1 *)((int)local_160c + iVar2) = 0;
      break;
    }
    *(char *)((int)local_160c + iVar2) =
         " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
         [*piVar3];
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x200);
  iVar2 = FUN_00af689c(iVar9,local_160c,local_167c);
  ppiVar11 = local_1674;
  switch(iVar2) {
  case 0:
    local_168c = local_15ac + 1;
    local_15ac[0] = (int *)0x0;
    iVar2 = 0;
    piVar3 = (int *)&UNK_012270a4;
    local_15ac[1] = (int *)0x0;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)local_15ac + iVar2) = 0;
        break;
      }
      *(char *)((int)local_15ac + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    iVar2 = FUN_00af689c(iVar9,local_15ac,local_167c);
    memset(&local_102c,0,0x200);
    iVar5 = 0;
    piVar3 = &DAT_012200a4 + iVar2 * 0x200;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)&local_102c + iVar5) = 0;
        break;
      }
      *(char *)((int)&local_102c + iVar5) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x200);
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    iVar2 = 0;
    piVar3 = (int *)&UNK_012268a4;
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    FUN_00af6428(iVar9,local_1614,&local_102c,local_1688);
    break;
  case 1:
    break;
  case 2:
    iVar2 = 0;
    local_15fc[0] = '\0';
    local_15fc[1] = '\0';
    local_15fc[2] = '\0';
    local_15fc[3] = '\0';
    piVar3 = (int *)&UNK_012288a4;
    local_15fc[4] = '\0';
    local_15fc[5] = '\0';
    local_15fc[6] = '\0';
    local_15fc[7] = '\0';
    local_15fc[8] = '\0';
    local_15fc[9] = '\0';
    local_15fc[10] = '\0';
    local_15fc[0xb] = '\0';
    local_15fc[0xc] = '\0';
    local_15fc[0xd] = '\0';
    local_15fc[0xe] = '\0';
    local_15fc[0xf] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_15fc[iVar2] = '\0';
        break;
      }
      local_15fc[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    local_1684 = (char *)FUN_00af660c(iVar9,local_15fc,local_167c);
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    iVar2 = 0;
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    piVar3 = (int *)&UNK_012268a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    apiStack_1640[0] = (int *)FUN_00af689c(iVar9,local_1614,local_167c);
    local_1674[1] = (int *)0x0;
    local_1694 = &DAT_013c79b4;
    local_1674[2] = (int *)&DAT_013c79c0;
    local_1674[3] = (int *)&DAT_013c79c0;
    local_1674[4] = (int *)&DAT_013c79c0;
    local_1674[5] = (int *)&DAT_013c79c0;
    local_1674[7] = (int *)&DAT_013c79c0;
    local_1674[8] = (int *)&DAT_013c79c0;
    local_1674[9] = (int *)&DAT_013c79c0;
    local_1628 = (int *)&DAT_013c79c0;
    if (local_1684 != (char *)0x0) {
      local_1698 = local_16b0;
      local_16a8[0] = (int **)(**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],local_1684);
      iVar2 = -((uint)(local_16a8[0] + 2) & 0xfffffff8);
      pvVar17 = (void *)((int)local_16a8 + iVar2);
      memset(pvVar17,0,(int)local_16a8[0] + 1);
      piVar3 = apiStack_1670[0];
      pcVar16 = local_1684;
      ppiVar21 = local_16a8[0];
      iVar5 = *apiStack_1670[0];
      *(void **)((int)local_16b0 + iVar2) = pvVar17;
      (**(code **)(iVar5 + 800))(piVar3,pcVar16,0,ppiVar21);
      (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],local_1684);
      FUN_01137b0c(local_1638,pvVar17);
      memset(local_142c,0,0x200);
      iVar5 = 0;
      local_15fc[0] = '\0';
      local_15fc[1] = '\0';
      local_15fc[2] = '\0';
      local_15fc[3] = '\0';
      local_15fc[4] = '\0';
      local_15fc[5] = '\0';
      local_15fc[6] = '\0';
      local_15fc[7] = '\0';
      piVar3 = (int *)&UNK_0122b0a4;
      local_15fc[8] = '\0';
      local_15fc[9] = '\0';
      local_15fc[10] = '\0';
      local_15fc[0xb] = '\0';
      local_15fc[0xc] = '\0';
      local_15fc[0xd] = '\0';
      local_15fc[0xe] = '\0';
      local_15fc[0xf] = '\0';
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_15fc[iVar5] = '\0';
          break;
        }
        local_15fc[iVar5] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_15fc,local_167c);
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        piVar3 = apiStack_1670[0];
        iVar19 = *apiStack_1670[0];
        *(undefined4 **)((int)local_16b0 + iVar2) = local_142c;
        (**(code **)(iVar19 + 800))(piVar3,iVar5,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
      }
      FUN_01137b0c(local_1634,local_142c);
      memset(local_15ac,0,0x80);
      iVar5 = 0;
      local_15fc[0] = '\0';
      local_15fc[1] = '\0';
      local_15fc[2] = '\0';
      local_15fc[3] = '\0';
      local_15fc[4] = '\0';
      local_15fc[5] = '\0';
      local_15fc[6] = '\0';
      local_15fc[7] = '\0';
      piVar3 = (int *)&UNK_0122b8a4;
      local_15fc[8] = '\0';
      local_15fc[9] = '\0';
      local_15fc[10] = '\0';
      local_15fc[0xb] = '\0';
      local_15fc[0xc] = '\0';
      local_15fc[0xd] = '\0';
      local_15fc[0xe] = '\0';
      local_15fc[0xf] = '\0';
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_15fc[iVar5] = '\0';
          break;
        }
        local_15fc[iVar5] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_15fc,local_167c);
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        piVar3 = apiStack_1670[0];
        iVar19 = *apiStack_1670[0];
        *(int ***)((int)local_16b0 + iVar2) = local_15ac;
        (**(code **)(iVar19 + 800))(piVar3,iVar5,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
      }
      local_1684 = acStack_1028;
      FUN_01137b0c(local_1630,local_15ac);
      memset(&local_102c,0,0x1000);
      iVar5 = 0;
      local_15fc[0] = '\0';
      local_15fc[1] = '\0';
      local_15fc[2] = '\0';
      local_15fc[3] = '\0';
      local_15fc[4] = '\0';
      local_15fc[5] = '\0';
      local_15fc[6] = '\0';
      local_15fc[7] = '\0';
      piVar3 = (int *)&UNK_0122d0a4;
      local_15fc[8] = '\0';
      local_15fc[9] = '\0';
      local_15fc[10] = '\0';
      local_15fc[0xb] = '\0';
      local_15fc[0xc] = '\0';
      local_15fc[0xd] = '\0';
      local_15fc[0xe] = '\0';
      local_15fc[0xf] = '\0';
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_15fc[iVar5] = '\0';
          break;
        }
        local_15fc[iVar5] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_15fc,local_167c);
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        piVar3 = apiStack_1670[0];
        iVar19 = *apiStack_1670[0];
        *(int **)((int)local_16b0 + iVar2) = &local_102c;
        (**(code **)(iVar19 + 800))(piVar3,iVar5,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
      }
      sVar8 = strlen((char *)&local_102c);
      FUN_011379b0(local_162c,&local_102c,sVar8);
      iVar5 = 0;
      local_15fc[0] = '\0';
      local_15fc[1] = '\0';
      local_15fc[2] = '\0';
      local_15fc[3] = '\0';
      local_15fc[4] = '\0';
      local_15fc[5] = '\0';
      local_15fc[6] = '\0';
      local_15fc[7] = '\0';
      piVar3 = (int *)&UNK_0123f0a4;
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_15fc[iVar5] = '\0';
          break;
        }
        local_15fc[iVar5] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af74c8(iVar9,local_15fc,local_167c);
      if (iVar5 == 1) {
        piVar3 = (int *)FUN_00af689c(iVar9,local_15fc,local_167c);
      }
      else {
        piVar3 = (int *)0x0;
      }
      local_1684 = local_122c;
      local_1674[1] = piVar3;
      memset(local_1684,0,0x200);
      iVar5 = 0;
      local_15fc[0] = '\0';
      local_15fc[1] = '\0';
      local_15fc[2] = '\0';
      local_15fc[3] = '\0';
      local_15fc[4] = '\0';
      local_15fc[5] = '\0';
      local_15fc[6] = '\0';
      local_15fc[7] = '\0';
      piVar3 = (int *)&UNK_0123f8a4;
      local_15fc[8] = '\0';
      local_15fc[9] = '\0';
      local_15fc[10] = '\0';
      local_15fc[0xb] = '\0';
      local_15fc[0xc] = '\0';
      local_15fc[0xd] = '\0';
      local_15fc[0xe] = '\0';
      local_15fc[0xf] = '\0';
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_15fc[iVar5] = '\0';
          break;
        }
        local_15fc[iVar5] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_15fc,local_167c);
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        piVar3 = apiStack_1670[0];
        iVar19 = *apiStack_1670[0];
        *(char **)((int)local_16b0 + iVar2) = local_1684;
        (**(code **)(iVar19 + 800))(piVar3,iVar5,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
      }
      sVar8 = strlen(local_1684);
      FUN_011379b0(&local_1628,local_1684,sVar8);
      iVar5 = 0;
      local_15fc[0] = '\0';
      local_15fc[1] = '\0';
      local_15fc[2] = '\0';
      local_15fc[3] = '\0';
      local_15fc[4] = '\0';
      local_15fc[5] = '\0';
      local_15fc[6] = '\0';
      local_15fc[7] = '\0';
      piVar3 = (int *)&UNK_012400a4;
      local_15fc[8] = '\0';
      local_15fc[9] = '\0';
      local_15fc[10] = '\0';
      local_15fc[0xb] = '\0';
      local_15fc[0xc] = '\0';
      local_15fc[0xd] = '\0';
      local_15fc[0xe] = '\0';
      local_15fc[0xf] = '\0';
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_15fc[iVar5] = '\0';
          break;
        }
        local_15fc[iVar5] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_15fc,local_167c);
      pcVar16 = (undefined1 *)((int)local_16b0 + iVar2);
      if (iVar5 != 0) {
        local_1684 = (char *)((int)local_16b0 + iVar2);
        local_16a8[0] = (int **)(**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        ppiVar11 = local_16a8[0] + 2;
        pcVar16 = (char *)((int)local_16a8 + -((uint)ppiVar11 & 0xfffffff8) + iVar2);
        memset(pcVar16,0,(int)local_16a8[0] + 1);
        piVar3 = apiStack_1670[0];
        ppiVar21 = local_16a8[0];
        iVar19 = *apiStack_1670[0];
        *(char **)((int)local_16b0 + -((uint)ppiVar11 & 0xfffffff8) + iVar2) = pcVar16;
        (**(code **)(iVar19 + 800))(piVar3,iVar5,0,ppiVar21);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
        sVar8 = strlen(pcVar16);
        FUN_011379b0(local_1624,pcVar16,sVar8);
        pcVar16 = local_1684;
      }
      memset(local_152c,0,0x100);
      iVar2 = 0;
      local_15fc[0] = '\0';
      local_15fc[1] = '\0';
      local_15fc[2] = '\0';
      local_15fc[3] = '\0';
      local_15fc[4] = '\0';
      local_15fc[5] = '\0';
      local_15fc[6] = '\0';
      local_15fc[7] = '\0';
      piVar3 = (int *)&UNK_012290a4;
      local_15fc[8] = '\0';
      local_15fc[9] = '\0';
      local_15fc[10] = '\0';
      local_15fc[0xb] = '\0';
      local_15fc[0xc] = '\0';
      local_15fc[0xd] = '\0';
      local_15fc[0xe] = '\0';
      local_15fc[0xf] = '\0';
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_15fc[iVar2] = '\0';
          break;
        }
        local_15fc[iVar2] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x200);
      iVar2 = FUN_00af660c(iVar9,local_15fc,local_167c);
      if (iVar2 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar2);
        piVar3 = apiStack_1670[0];
        iVar5 = *apiStack_1670[0];
        *(char **)pcVar16 = local_152c;
        (**(code **)(iVar5 + 800))(piVar3,iVar2,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar2);
      }
      pcVar15 = local_15fc + 0x10;
      sVar8 = strlen(local_152c);
      FUN_011379b0(local_1620,local_152c,sVar8);
      memset(pcVar15,0,0x40);
      iVar2 = 0;
      local_15fc[0] = '\0';
      local_15fc[1] = '\0';
      local_15fc[2] = '\0';
      local_15fc[3] = '\0';
      local_15fc[4] = '\0';
      local_15fc[5] = '\0';
      local_15fc[6] = '\0';
      local_15fc[7] = '\0';
      piVar3 = (int *)&UNK_012298a4;
      local_15fc[8] = '\0';
      local_15fc[9] = '\0';
      local_15fc[10] = '\0';
      local_15fc[0xb] = '\0';
      local_15fc[0xc] = '\0';
      local_15fc[0xd] = '\0';
      local_15fc[0xe] = '\0';
      local_15fc[0xf] = '\0';
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_15fc[iVar2] = '\0';
          break;
        }
        local_15fc[iVar2] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x200);
      iVar2 = FUN_00af660c(iVar9,local_15fc,local_167c);
      if (iVar2 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar2);
        piVar3 = apiStack_1670[0];
        iVar9 = *apiStack_1670[0];
        *(char **)pcVar16 = pcVar15;
        (**(code **)(iVar9 + 800))(piVar3,iVar2,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar2);
      }
      sVar8 = strlen(pcVar15);
      FUN_011379b0(local_161c,pcVar15,sVar8);
    }
    uVar4 = FUN_00b003e4();
    FUN_00b00680(uVar4,local_1674);
    piVar3 = local_1674[9] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[9] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    piVar3 = local_1674[8] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[8] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    piVar3 = local_1674[7] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[7] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    if (local_1628 + -3 != local_1694) {
      piVar3 = local_1628 + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar23 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar23);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(local_1628 + -3);
      }
    }
    piVar3 = local_1674[5] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[5] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    piVar3 = local_1674[4] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[4] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    piVar3 = local_1674[3] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[3] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    piVar3 = local_1674[2] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[2] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    memset(&local_102c,0,0x200);
    sVar8 = strlen((char *)&local_102c);
    pcVar16 = "com.gameloft.android.ANMP.GloftASHM";
    pcVar15 = (char *)((int)&local_102c + sVar8);
    do {
      pcVar20 = pcVar15;
      uVar4 = *(undefined4 *)(pcVar16 + 4);
      uVar6 = *(undefined4 *)(pcVar16 + 8);
      uVar14 = *(undefined4 *)(pcVar16 + 0xc);
      bVar23 = pcVar16 != "roid.ANMP.GloftASHM";
      *(undefined4 *)pcVar20 = *(undefined4 *)pcVar16;
      *(undefined4 *)(pcVar20 + 4) = uVar4;
      *(undefined4 *)(pcVar20 + 8) = uVar6;
      *(undefined4 *)(pcVar20 + 0xc) = uVar14;
      pcVar16 = pcVar16 + 0x10;
      pcVar15 = pcVar20 + 0x10;
    } while (bVar23);
    local_168c = local_15ac + 1;
    iVar2 = 0;
    builtin_strncpy(pcVar20 + 0x10,"SHM",4);
    piVar3 = (int *)&UNK_012270a4;
    local_15ac[0] = (int *)0x0;
    local_15ac[1] = (int *)0x0;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)local_15ac + iVar2) = 0;
        break;
      }
      *(char *)((int)local_15ac + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    iVar2 = FUN_00af689c(iVar9,local_15ac,local_167c);
    local_1684 = local_122c;
    memset(local_1684,0,0x80);
    iVar5 = 0;
    piVar3 = &DAT_012200a4 + iVar2 * 0x200;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_122c[iVar5] = '\0';
        break;
      }
      local_1684[iVar5] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x200);
    strcat((char *)&local_102c,local_1684);
    iVar2 = 0;
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    piVar3 = (int *)&UNK_012268a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    FUN_00af6428(iVar9,local_1614,&local_102c,local_1688);
    break;
  case 6:
    goto LAB_00af936c;
  case 7:
    local_168c = local_15ac + 1;
    local_15ac[0] = (int *)0x0;
    local_15ac[1] = (int *)0x0;
    iVar2 = 0;
    local_15ac[2] = (int *)0x0;
    piVar3 = (int *)&UNK_012288a4;
    local_15ac[3] = (int *)0x0;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)local_15ac + iVar2) = 0;
        break;
      }
      *(char *)((int)local_15ac + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    apiStack_1648[0] = (int *)0x0;
    local_1698 = apiStack_1648;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_1698,0x10006);
    if (iVar2 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_1698,0);
    }
    apiStack_1640[0] = (int *)0x0;
    iVar5 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_1674,0x10006);
    if (iVar5 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_1674,0);
      uVar4 = (**(code **)(*apiStack_1640[0] + 0x29c))(apiStack_1640[0],local_15ac);
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    else {
      uVar4 = (**(code **)(*apiStack_1640[0] + 0x29c))(apiStack_1640[0],local_15ac);
    }
    local_169c = (int **)FUN_0014ec98(apiStack_1648[0],local_167c,*(undefined4 *)(iVar9 + 0x48),
                                      uVar4);
    (**(code **)(*apiStack_1648[0] + 0x5c))(apiStack_1648[0],uVar4);
    if (iVar2 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    local_1674[1] = (int *)0x0;
    local_1694 = &DAT_013c79b4;
    piVar3 = (int *)&DAT_013c79c0;
    local_1674[2] = (int *)&DAT_013c79c0;
    local_1674[3] = (int *)&DAT_013c79c0;
    local_1674[4] = (int *)&DAT_013c79c0;
    local_1674[5] = (int *)&DAT_013c79c0;
    local_1674[7] = (int *)&DAT_013c79c0;
    local_1674[8] = (int *)&DAT_013c79c0;
    local_1674[9] = (int *)&DAT_013c79c0;
    apiStack_1640[0] = (int *)0x2;
    local_1628 = piVar3;
    if (local_169c != (int **)0x0) {
      local_16a0 = (int)local_16b0;
      local_16a8[0] = (int **)(**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],local_169c);
      iVar2 = -((uint)(local_16a8[0] + 2) & 0xfffffff8);
      pcVar16 = (char *)((int)local_16a8 + iVar2);
      memset(pcVar16,0,(int)local_16a8[0] + 1);
      piVar3 = apiStack_1670[0];
      ppiVar11 = local_169c;
      ppiVar21 = local_16a8[0];
      iVar5 = *apiStack_1670[0];
      *(char **)((int)local_16b0 + iVar2) = pcVar16;
      (**(code **)(iVar5 + 800))(piVar3,ppiVar11,0,ppiVar21);
      (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],local_169c);
      sVar8 = strlen(pcVar16);
      FUN_011379b0(local_1638,pcVar16,sVar8);
      memset(&local_102c,0,0x200);
      iVar5 = 0;
      local_168c[-1] = (int *)0x0;
      *local_168c = (int *)0x0;
      piVar3 = (int *)&UNK_0122b0a4;
      local_168c[1] = (int *)0x0;
      local_168c[2] = (int *)0x0;
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          *(undefined1 *)((int)local_15ac + iVar5) = 0;
          break;
        }
        *(char *)((int)local_15ac + iVar5) =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_15ac,local_167c);
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        piVar3 = apiStack_1670[0];
        iVar19 = *apiStack_1670[0];
        *(int **)((int)local_16b0 + iVar2) = &local_102c;
        (**(code **)(iVar19 + 800))(piVar3,iVar5,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
      }
      sVar8 = strlen((char *)&local_102c);
      FUN_011379b0(local_1634,&local_102c,sVar8);
      memset(local_142c,0,0x80);
      iVar5 = 0;
      local_168c[-1] = (int *)0x0;
      *local_168c = (int *)0x0;
      piVar3 = (int *)&UNK_0122b8a4;
      local_168c[1] = (int *)0x0;
      local_168c[2] = (int *)0x0;
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          *(undefined1 *)((int)local_15ac + iVar5) = 0;
          break;
        }
        *(char *)((int)local_15ac + iVar5) =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_15ac,local_167c);
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        piVar3 = apiStack_1670[0];
        iVar19 = *apiStack_1670[0];
        *(undefined4 **)((int)local_16b0 + iVar2) = local_142c;
        (**(code **)(iVar19 + 800))(piVar3,iVar5,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
      }
      sVar8 = strlen((char *)local_142c);
      FUN_011379b0(local_1630,local_142c,sVar8);
      iVar5 = 0;
      local_168c[-1] = (int *)0x0;
      *local_168c = (int *)0x0;
      piVar3 = (int *)&UNK_012400a4;
      local_168c[1] = (int *)0x0;
      local_168c[2] = (int *)0x0;
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          *(undefined1 *)((int)local_15ac + iVar5) = 0;
          break;
        }
        *(char *)((int)local_15ac + iVar5) =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_15ac,local_167c);
      if (iVar5 != 0) {
        local_16a8[0] = (int **)(**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        ppiVar11 = local_16a8[0] + 2;
        pcVar16 = (char *)((int)local_16a8 + -((uint)ppiVar11 & 0xfffffff8) + iVar2);
        memset(pcVar16,0,(int)local_16a8[0] + 1);
        piVar3 = apiStack_1670[0];
        ppiVar21 = local_16a8[0];
        iVar19 = *apiStack_1670[0];
        *(char **)((int)local_16b0 + -((uint)ppiVar11 & 0xfffffff8) + iVar2) = pcVar16;
        (**(code **)(iVar19 + 800))(piVar3,iVar5,0,ppiVar21);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
        sVar8 = strlen(pcVar16);
        FUN_011379b0(local_1624,pcVar16,sVar8);
      }
      local_1684 = local_122c;
      memset(local_1684,0,0x100);
      iVar5 = 0;
      local_168c[-1] = (int *)0x0;
      *local_168c = (int *)0x0;
      piVar3 = (int *)&UNK_012290a4;
      local_168c[1] = (int *)0x0;
      local_168c[2] = (int *)0x0;
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          *(undefined1 *)((int)local_15ac + iVar5) = 0;
          break;
        }
        *(char *)((int)local_15ac + iVar5) =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_15ac,local_167c);
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        piVar3 = apiStack_1670[0];
        iVar19 = *apiStack_1670[0];
        *(char **)((int)local_16b0 + iVar2) = local_1684;
        (**(code **)(iVar19 + 800))(piVar3,iVar5,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
      }
      FUN_01137b0c(local_1620,local_1684);
      memset(local_152c,0,0x40);
      iVar5 = 0;
      local_168c[-1] = (int *)0x0;
      *local_168c = (int *)0x0;
      piVar3 = (int *)&UNK_012298a4;
      local_168c[1] = (int *)0x0;
      local_168c[2] = (int *)0x0;
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          *(undefined1 *)((int)local_15ac + iVar5) = 0;
          break;
        }
        *(char *)((int)local_15ac + iVar5) =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar9 = FUN_00af660c(iVar9,local_15ac,local_167c);
      if (iVar9 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar9);
        piVar3 = apiStack_1670[0];
        iVar5 = *apiStack_1670[0];
        *(char **)((int)local_16b0 + iVar2) = local_152c;
        (**(code **)(iVar5 + 800))(piVar3,iVar9,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar9);
      }
      sVar8 = strlen(local_152c);
      FUN_011379b0(local_161c,local_152c,sVar8);
      uVar4 = FUN_00b003e4();
      FUN_00b00680(uVar4,local_1674);
      piVar3 = local_1674[9];
    }
    if (piVar3 + -3 != local_1694) {
      piVar12 = piVar3 + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3 + -3);
      }
    }
    piVar3 = local_1674[8] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[8] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    piVar3 = local_1674[7] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[7] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    if (local_1628 + -3 != local_1694) {
      piVar3 = local_1628 + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar23 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar23);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(local_1628 + -3);
      }
    }
    piVar3 = local_1674[5] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[5] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    piVar3 = local_1674[4] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[4] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    piVar3 = local_1674[3] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[3] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    piVar3 = local_1674[2] + -3;
    if (piVar3 != local_1694) {
      piVar12 = local_1674[2] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar12;
        bVar23 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar23);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 < 1) {
        operator_delete(piVar3);
      }
    }
    break;
  case 8:
LAB_00af936c:
    local_168c = local_15ac + 1;
    local_15ac[0] = (int *)0x0;
    iVar2 = 0;
    piVar3 = (int *)&UNK_012270a4;
    local_15ac[1] = (int *)0x0;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)local_15ac + iVar2) = 0;
        break;
      }
      *(char *)((int)local_15ac + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    FUN_00af689c(iVar9,local_15ac,local_167c);
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    iVar2 = 0;
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    piVar3 = (int *)&UNK_012268a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    FUN_00af6428(iVar9,local_1614,&DAT_0119ead8,local_1688);
    break;
  case 9:
    goto LAB_00afa9e4;
  case 10:
    break;
  case 0xb:
    goto LAB_00afa9e4;
  case 0xc:
    break;
  case 0xd:
LAB_00afa9e4:
    local_168c = local_15ac + 1;
    local_15ac[0] = (int *)0x0;
    iVar5 = 0;
    piVar3 = (int *)&UNK_012270a4;
    local_15ac[1] = (int *)0x0;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)local_15ac + iVar5) = 0;
        break;
      }
      *(char *)((int)local_15ac + iVar5) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x200);
    iVar5 = FUN_00af689c(iVar9,local_15ac,local_167c);
    if (0 < iVar5) {
      local_1684 = local_122c;
      memset(local_1684,0,0x80);
      iVar19 = 0;
      piVar3 = &DAT_012200a4 + iVar5 * 0x200;
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_122c[iVar19] = '\0';
          break;
        }
        local_1684[iVar19] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar19 = iVar19 + 1;
      } while (iVar19 != 0x200);
    }
    apiStack_1650[0] = (int *)&DAT_013c79c0;
    memset(&local_102c,0,0x80);
    if (iVar2 == 0xb) {
      local_152c[0] = '\0';
      local_152c[1] = '\0';
      local_152c[2] = '\0';
      local_152c[3] = '\0';
      local_152c[4] = '\0';
      local_152c[5] = '\0';
      local_152c[6] = '\0';
      local_152c[7] = '\0';
      local_152c[8] = '\0';
      local_152c[9] = '\0';
      local_152c[10] = '\0';
      local_152c[0xb] = '\0';
      iVar5 = 0;
      local_152c[0xc] = '\0';
      local_152c[0xd] = '\0';
      local_152c[0xe] = '\0';
      local_152c[0xf] = '\0';
      piVar3 = (int *)&UNK_012308a4;
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0x2206) {
          local_152c[iVar5] = '\0';
          break;
        }
        local_152c[iVar5] =
             " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
             [*piVar3];
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
      iVar5 = FUN_00af660c(iVar9,local_152c,local_167c);
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
        local_16b0[0] = &local_102c;
        (**(code **)(*apiStack_1670[0] + 800))(apiStack_1670[0],iVar5,0,uVar4);
        (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
      }
    }
    local_142c[0] = 0;
    local_142c[1] = 0;
    local_142c[2] = 0;
    iVar5 = 0;
    local_142c[3] = 0;
    piVar3 = (int *)&UNK_012288a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)local_142c + iVar5) = 0;
        break;
      }
      *(char *)((int)local_142c + iVar5) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x200);
    apiStack_1648[0] = (int *)0x0;
    local_16a8[0] = apiStack_1648;
    iVar5 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_16a8[0],0x10006);
    if (iVar5 == -2) {
      local_1684 = &DAT_00000001;
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_16a8[0],0);
    }
    else {
      local_1684 = (char *)0x0;
    }
    apiStack_1640[0] = (int *)0x0;
    local_16a8[0] = (int **)0x0;
    iVar5 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_1674,0x10006);
    if (iVar5 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_1674,local_16a8[0]);
      local_16a8[0] = (int **)(**(code **)(*apiStack_1640[0] + 0x29c))(apiStack_1640[0],local_142c);
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    else {
      local_16a8[0] = (int **)(**(code **)(*apiStack_1640[0] + 0x29c))(apiStack_1640[0],local_142c);
    }
    iVar5 = FUN_0014ec98(apiStack_1648[0],local_167c,*(undefined4 *)(iVar9 + 0x48),local_16a8[0]);
    (**(code **)(*apiStack_1648[0] + 0x5c))(apiStack_1648[0],local_16a8[0]);
    if (local_1684 != (char *)0x0) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    if (iVar5 != 0) {
      local_1684 = (char *)local_16b0;
      local_16a8[0] = (int **)(**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar5);
      iVar19 = -((uint)(local_16a8[0] + 2) & 0xfffffff8);
      local_167c = (undefined4 *)((int)local_16a8 + iVar19);
      memset(local_167c,0,(int)local_16a8[0] + 1);
      piVar3 = apiStack_1670[0];
      ppiVar21 = local_16a8[0];
      iVar18 = *apiStack_1670[0];
      *(undefined4 **)((int)local_16b0 + iVar19) = local_167c;
      (**(code **)(iVar18 + 800))(piVar3,iVar5,0,ppiVar21);
      (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar5);
      if (iVar2 == 0xb) {
        uVar4 = FUN_00ae5a18();
        *(int ***)((int)local_16b0 + iVar19) = apiStack_1650;
        local_1694 = (int *)FUN_00aee798(uVar4,&local_102c,local_167c,local_122c);
      }
      else if (iVar2 == 9) {
        uVar4 = FUN_00ae5a18();
        local_1694 = (int *)FUN_00aedf84(uVar4,local_167c,local_122c,apiStack_1650);
      }
      else if (iVar2 == 0xd) {
        uVar4 = FUN_00ae5a18();
        local_1694 = (int *)FUN_00aebb14(uVar4,local_167c,apiStack_1650);
      }
      else {
        local_1694 = (int *)0x80000006;
      }
    }
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    iVar2 = 0;
    piVar3 = (int *)&UNK_012268a4;
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    iVar2 = FUN_00cb59a8(local_1694);
    if (iVar2 == 0) {
      FUN_00af6428(iVar9,local_1614,&DAT_0119d13e,local_1688);
    }
    else {
      FUN_00af6428(iVar9,local_1614,apiStack_1650[0],local_1688);
    }
    FUN_011372fc(apiStack_1650[0] + -3,local_1674);
    break;
  case 0xe:
    apiStack_1640[0] = (int *)&DAT_013c79c0;
    uVar4 = FUN_00ae5a18();
    FUN_00ae78e0(uVar4,local_1674);
    iVar2 = 0;
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    piVar3 = (int *)&UNK_012268a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    goto LAB_00afaf50;
  case 0xf:
    apiStack_1640[0] = (int *)&DAT_013c79c0;
    FUN_00af26ec(iVar9,local_1674);
    iVar2 = 0;
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    piVar3 = (int *)&UNK_012268a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
LAB_00afaf50:
    FUN_00af6428(iVar9,local_1614,apiStack_1640[0],local_1688);
    FUN_011372fc(apiStack_1640[0] + -3,apiStack_1648);
    break;
  case 0x10:
    local_168c = local_15ac + 1;
    local_15ac[0] = (int *)0x0;
    iVar2 = 0;
    piVar3 = (int *)&UNK_012280a4;
    local_15ac[1] = (int *)0x0;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)local_15ac + iVar2) = 0;
        break;
      }
      *(char *)((int)local_15ac + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    local_1694 = (int *)FUN_00af689c(iVar9,local_15ac,local_167c);
    iVar2 = 0;
    local_168c[-1] = (int *)0x0;
    local_15ac[1] = (int *)0x0;
    piVar3 = (int *)&UNK_012278a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)local_15ac + iVar2) = 0;
        break;
      }
      *(char *)((int)local_15ac + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    local_1684 = acStack_1028;
    iVar2 = FUN_00af689c(iVar9,local_15ac,local_167c);
    iVar5 = 0;
    local_102c = 0;
    pcVar16 = local_1684;
    pcVar16[0] = '\0';
    pcVar16[1] = '\0';
    pcVar16[2] = '\0';
    pcVar16[3] = '\0';
    acStack_1028[4] = '\0';
    acStack_1028[5] = '\0';
    acStack_1028[6] = '\0';
    acStack_1028[7] = '\0';
    piVar3 = (int *)&UNK_012300a4;
    pcVar16[8] = '\0';
    pcVar16[9] = '\0';
    pcVar16[10] = '\0';
    pcVar16[0xb] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)&local_102c + iVar5) = 0;
        break;
      }
      *(char *)((int)&local_102c + iVar5) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x200);
    apiStack_1648[0] = (int *)0x0;
    local_1698 = apiStack_1648;
    iVar5 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_1698,0x10006);
    if (iVar5 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_1698,0);
    }
    apiStack_1640[0] = (int *)0x0;
    iVar19 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_1674,0x10006);
    if (iVar19 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_1674,0);
      uVar4 = (**(code **)(*apiStack_1640[0] + 0x29c))(apiStack_1640[0],&local_102c);
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    else {
      uVar4 = (**(code **)(*apiStack_1640[0] + 0x29c))(apiStack_1640[0],&local_102c);
    }
    iVar9 = FUN_0014ec98(apiStack_1648[0],local_167c,*(undefined4 *)(iVar9 + 0x48),uVar4);
    (**(code **)(*apiStack_1648[0] + 0x5c))(apiStack_1648[0],uVar4);
    if (iVar5 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    if (iVar9 != 0) {
      iVar19 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar9);
      iVar5 = -(iVar19 + 8U & 0xfffffff8);
      pvVar17 = (void *)((int)local_16a8 + iVar5);
      memset(pvVar17,0,iVar19 + 1);
      piVar3 = apiStack_1670[0];
      iVar18 = *apiStack_1670[0];
      *(void **)((int)local_16b0 + iVar5) = pvVar17;
      (**(code **)(iVar18 + 800))(piVar3,iVar9,0,iVar19);
      (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar9);
      if (iVar2 - 3U < 2) {
        uVar4 = FUN_00b0d488();
        FUN_01138de8(local_1674,&DAT_011aa6f4,apiStack_1650);
        *(void **)((int)local_16b0 + iVar5) = pvVar17;
        FUN_00b0d4c4(uVar4,local_1694,iVar2,local_1674);
        FUN_011372fc(apiStack_1640[0] + -3,local_1698);
      }
      else {
        uVar4 = FUN_00b0d488();
        FUN_01138de8(local_1674,pvVar17,apiStack_1650);
        FUN_00b0d4c4(uVar4,local_1694,iVar2,local_1674);
        FUN_011372fc(apiStack_1640[0] + -3,local_1698);
      }
    }
    break;
  case 0x11:
    local_1684 = acStack_1028;
    local_102c = 0;
    acStack_1028[0] = '\0';
    acStack_1028[1] = '\0';
    acStack_1028[2] = '\0';
    acStack_1028[3] = '\0';
    iVar2 = 0;
    acStack_1028[4] = '\0';
    acStack_1028[5] = '\0';
    acStack_1028[6] = '\0';
    acStack_1028[7] = '\0';
    piVar3 = (int *)&UNK_012268a4;
    acStack_1028[8] = '\0';
    acStack_1028[9] = '\0';
    acStack_1028[10] = '\0';
    acStack_1028[0xb] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)&local_102c + iVar2) = 0;
        break;
      }
      *(char *)((int)&local_102c + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    apiStack_1648[0] = (int *)0x0;
    local_1698 = apiStack_1648;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_1698,0x10006);
    if (iVar2 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_1698,0);
    }
    apiStack_1640[0] = (int *)0x0;
    iVar5 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_1674,0x10006);
    if (iVar5 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_1674,0);
      uVar4 = (**(code **)(*apiStack_1640[0] + 0x29c))(apiStack_1640[0],&local_102c);
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    else {
      uVar4 = (**(code **)(*apiStack_1640[0] + 0x29c))(apiStack_1640[0],&local_102c);
    }
    iVar9 = FUN_0014ec98(apiStack_1648[0],local_167c,*(undefined4 *)(iVar9 + 0x48),uVar4);
    (**(code **)(*apiStack_1648[0] + 0x5c))(apiStack_1648[0],uVar4);
    if (iVar2 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    apiStack_1640[0] = (int *)&DAT_013c79c0;
    if (iVar9 != 0) {
      iVar5 = (**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar9);
      iVar2 = -(iVar5 + 8U & 0xfffffff8);
      pcVar16 = (char *)((int)local_16a8 + iVar2);
      memset(pcVar16,0,iVar5 + 1);
      piVar3 = apiStack_1670[0];
      iVar19 = *apiStack_1670[0];
      *(char **)((int)local_16b0 + iVar2) = pcVar16;
      (**(code **)(iVar19 + 800))(piVar3,iVar9,0,iVar5);
      (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar9);
      sVar8 = strlen(pcVar16);
      FUN_011379b0(local_1674,pcVar16,sVar8);
    }
    uVar4 = FUN_00ae5a18();
    FUN_00af0df4(uVar4,local_1674);
    FUN_011372fc(apiStack_1640[0] + -3,local_1698);
    break;
  case 0x12:
    local_1674 = apiStack_1640;
    apiStack_1648[0] = (int *)&DAT_013c79c0;
    FUN_00b10024(ppiVar11,apiStack_1658);
    FUN_01138540(apiStack_1648,local_1674);
    FUN_011372fc(apiStack_1640[0] + -3,apiStack_1650);
    iVar2 = 0;
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    piVar3 = (int *)&UNK_012268a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    FUN_00af6428(iVar9,local_1614,apiStack_1648[0],local_1688);
    FUN_011372fc(apiStack_1648[0] + -3,local_1674);
    break;
  case 0x13:
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    apiStack_1648[0] = (int *)&DAT_013c79c0;
    iVar2 = 0;
    piVar3 = (int *)&UNK_012268a4;
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    memset(&local_102c,0,0x200);
    iVar2 = 0;
    piVar3 = (int *)&UNK_012518a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) goto LAB_00af8d70;
      *(char *)((int)&local_102c + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    goto LAB_00af8d88;
  case 0x14:
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    apiStack_1648[0] = (int *)&DAT_013c79c0;
    iVar2 = 0;
    piVar3 = (int *)&UNK_012268a4;
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    memset(&local_102c,0,0x200);
    iVar2 = 0;
    piVar3 = (int *)&UNK_012520a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) goto LAB_00af8d70;
      *(char *)((int)&local_102c + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    goto LAB_00af8d88;
  case 0x15:
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    apiStack_1648[0] = (int *)&DAT_013c79c0;
    iVar2 = 0;
    piVar3 = (int *)&UNK_012268a4;
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    memset(&local_102c,0,0x200);
    iVar2 = 0;
    piVar3 = (int *)&UNK_012528a4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) goto LAB_00af8d70;
      *(char *)((int)&local_102c + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
LAB_00af8d88:
    uVar4 = FUN_00b003e4();
    FUN_01138de8(local_1674,&local_102c,apiStack_1658);
    FUN_00b005d8(uVar4,local_1674,apiStack_1648);
    FUN_011372fc(apiStack_1640[0] + -3,apiStack_1650);
    FUN_00af6428(iVar9,local_1614,apiStack_1648[0],local_1688);
    FUN_011372fc(apiStack_1648[0] + -3,local_1674);
    break;
  case 0x16:
    local_1698 = apiStack_1648;
    local_168c = apiStack_1658;
    FUN_01138de8(local_1698,
                 "FUq8FP_qnTYqTUDLli~dPiRPPMqEPlndKifd6ilsDYwkMS~dLeLBjhpSWwC42mV-BMt~Kq0crJThCoEfxElM5s77HadussPN4Ler9FbHEsG1ht2_LxaOIqWIY-3qOKec13OCs9Ycoannf_j1jTby4ddC_1aREK27EPc7Em38_65mWuNxsLPbsb6F5M1jTTA0ua3vy4II--eWuGWuoiUlPiPd"
                 ,apiStack_1658);
    local_169c = apiStack_1650;
    FUN_00b0fe40(local_1674,local_1698,0x81d0cc81,0x5049e117);
    local_1684 = acStack_1028;
    FUN_011372fc(apiStack_1648[0] + -3,apiStack_1650);
    apiStack_1668[0] = (int *)&DAT_013c79c0;
    pcVar16 = local_1684;
    pcVar16[-0xffffffff00000004] = '\0';
    pcVar16[-0xffffffff00000003] = '\0';
    pcVar16[-0xffffffff00000002] = '\0';
    pcVar16[-0xffffffff00000001] = '\0';
    piVar3 = (int *)&UNK_012530a4;
    iVar2 = 0;
    pcVar16 = local_1684;
    apiStack_1650[0] = apiStack_1668[0];
    apiStack_1648[0] = apiStack_1668[0];
    pcVar16[0] = '\0';
    pcVar16[1] = '\0';
    pcVar16[2] = '\0';
    pcVar16[3] = '\0';
    acStack_1028[4] = '\0';
    acStack_1028[5] = '\0';
    acStack_1028[6] = '\0';
    acStack_1028[7] = '\0';
    pcVar16[8] = '\0';
    pcVar16[9] = '\0';
    pcVar16[10] = '\0';
    pcVar16[0xb] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)&local_102c + iVar2) = 0;
        break;
      }
      *(char *)((int)&local_102c + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    apiStack_1660[0] = (int *)0x0;
    local_1678 = apiStack_1660;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_1660,0x10006);
    if (iVar2 == -2) {
      local_16a0 = 1;
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_1660,0);
    }
    else {
      local_16a0 = 0;
    }
    apiStack_1658[0] = (int *)0x0;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_1658,0x10006);
    if (iVar2 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_1658,0);
      uVar4 = (**(code **)(*apiStack_1658[0] + 0x29c))(apiStack_1658[0],&local_102c);
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    else {
      uVar4 = (**(code **)(*apiStack_1658[0] + 0x29c))(apiStack_1658[0],&local_102c);
    }
    local_1694 = (int *)FUN_0014ec98(apiStack_1660[0],local_167c,*(undefined4 *)(iVar9 + 0x48),uVar4
                                    );
    (**(code **)(*apiStack_1660[0] + 0x5c))(apiStack_1660[0],uVar4);
    if (local_16a0 != 0) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    if (local_1694 == (int *)0x0) {
      local_16a0 = (int)local_1694;
    }
    else {
      local_16a0 = (int)&DAT_00000001;
      local_16a8[1] = local_16b0;
      local_16a8[0] = (int **)(**(code **)(*apiStack_1670[0] + 0x2ac))();
      ppiVar11 = local_16a8[0] + 2;
      pvVar17 = (void *)((int)local_16a8 + -((uint)ppiVar11 & 0xfffffff8));
      memset(pvVar17,0,(int)local_16a8[0] + 1);
      piVar12 = apiStack_1670[0];
      piVar3 = local_1694;
      ppiVar21 = local_16a8[0];
      iVar2 = *apiStack_1670[0];
      *(void **)((int)local_16b0 + -((uint)ppiVar11 & 0xfffffff8)) = pvVar17;
      (**(code **)(iVar2 + 800))(piVar12,piVar3,0,ppiVar21);
      (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],local_1694);
      FUN_01137b0c(apiStack_1650,pvVar17);
      ppiVar21 = local_16a8[1];
    }
    iVar2 = 0;
    local_1684[-0xffffffff00000004] = '\0';
    local_1684[-0xffffffff00000003] = '\0';
    local_1684[-0xffffffff00000002] = '\0';
    local_1684[-0xffffffff00000001] = '\0';
    local_1684[0] = '\0';
    local_1684[1] = '\0';
    local_1684[2] = '\0';
    local_1684[3] = '\0';
    piVar3 = (int *)&UNK_012538a4;
    acStack_1028[4] = '\0';
    acStack_1028[5] = '\0';
    acStack_1028[6] = '\0';
    acStack_1028[7] = '\0';
    local_1684[8] = '\0';
    local_1684[9] = '\0';
    local_1684[10] = '\0';
    local_1684[0xb] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)&local_102c + iVar2) = 0;
        break;
      }
      *(char *)((int)&local_102c + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    apiStack_1660[0] = (int *)0x0;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_1660,0x10006);
    if (iVar2 == -2) {
      local_1694 = (int *)0x1;
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_1660,0);
    }
    else {
      local_1694 = (int *)0x0;
    }
    apiStack_1658[0] = (int *)0x0;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_1658,0x10006);
    if (iVar2 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_1658,0);
      uVar4 = (**(code **)(*apiStack_1658[0] + 0x29c))(apiStack_1658[0],&local_102c);
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    else {
      uVar4 = (**(code **)(*apiStack_1658[0] + 0x29c))(apiStack_1658[0],&local_102c);
    }
    local_169c = (int **)FUN_0014ec98(apiStack_1660[0],local_167c,*(undefined4 *)(iVar9 + 0x48),
                                      uVar4);
    (**(code **)(*apiStack_1660[0] + 0x5c))(apiStack_1660[0],uVar4);
    if (local_1694 != (int *)0x0) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    if (local_169c == (int **)0x0) {
      local_1694 = (int *)0x0;
    }
    else {
      local_1694 = (int *)(local_16a0 & 1);
    }
    puVar22 = ppiVar21;
    if (local_1694 != (int *)0x0) {
      local_16a0 = (int)ppiVar21;
      local_16a8[0] = (int **)(**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],local_169c);
      ppiVar7 = local_16a8[0] + 2;
      pcVar16 = (char *)((int)ppiVar21 + -((uint)ppiVar7 & 0xfffffff8) + 8);
      memset(pcVar16,0,(int)local_16a8[0] + 1);
      piVar3 = apiStack_1670[0];
      ppiVar1 = local_169c;
      ppiVar11 = local_16a8[0];
      iVar2 = *apiStack_1670[0];
      *(char **)((int)ppiVar21 + -((uint)ppiVar7 & 0xfffffff8)) = pcVar16;
      (**(code **)(iVar2 + 800))(piVar3,ppiVar1,0,ppiVar11);
      (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],local_169c);
      sVar8 = strlen(pcVar16);
      FUN_011379b0(local_1698,pcVar16,sVar8);
      puVar22 = (undefined4 *)local_16a0;
    }
    iVar2 = 0;
    local_1684[-0xffffffff00000004] = '\0';
    local_1684[-0xffffffff00000003] = '\0';
    local_1684[-0xffffffff00000002] = '\0';
    local_1684[-0xffffffff00000001] = '\0';
    local_1684[0] = '\0';
    local_1684[1] = '\0';
    local_1684[2] = '\0';
    local_1684[3] = '\0';
    piVar3 = (int *)&UNK_012540a4;
    acStack_1028[4] = '\0';
    acStack_1028[5] = '\0';
    acStack_1028[6] = '\0';
    acStack_1028[7] = '\0';
    local_1684[8] = '\0';
    local_1684[9] = '\0';
    local_1684[10] = '\0';
    local_1684[0xb] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        *(undefined1 *)((int)&local_102c + iVar2) = 0;
        break;
      }
      *(char *)((int)&local_102c + iVar2) =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    apiStack_1660[0] = (int *)0x0;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_1660,0x10006);
    if (iVar2 == -2) {
      local_1684 = &DAT_00000001;
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_1660,0);
    }
    else {
      local_1684 = (char *)0x0;
    }
    apiStack_1658[0] = (int *)0x0;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_1658,0x10006);
    if (iVar2 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_1658,0);
      uVar4 = (**(code **)(*apiStack_1658[0] + 0x29c))(apiStack_1658[0],&local_102c);
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    else {
      uVar4 = (**(code **)(*apiStack_1658[0] + 0x29c))(apiStack_1658[0],&local_102c);
    }
    iVar2 = FUN_0014ec98(apiStack_1660[0],local_167c,*(undefined4 *)(iVar9 + 0x48),uVar4);
    (**(code **)(*apiStack_1660[0] + 0x5c))(apiStack_1660[0],uVar4);
    if (local_1684 != (char *)0x0) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    if (iVar2 == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = (uint)local_1694 & 1;
    }
    if (uVar13 == 0) {
      uVar4 = 1;
    }
    else {
      local_167c = puVar22;
      local_16a8[0] = (int **)(**(code **)(*apiStack_1670[0] + 0x2ac))(apiStack_1670[0],iVar2);
      ppiVar11 = local_16a8[0] + 2;
      pcVar16 = (char *)((int)puVar22 + -((uint)ppiVar11 & 0xfffffff8) + 8);
      memset(pcVar16,0,(int)local_16a8[0] + 1);
      piVar3 = apiStack_1670[0];
      ppiVar21 = local_16a8[0];
      iVar5 = *apiStack_1670[0];
      *(char **)((int)puVar22 + -((uint)ppiVar11 & 0xfffffff8)) = pcVar16;
      (**(code **)(iVar5 + 800))(piVar3,iVar2,0,ppiVar21);
      (**(code **)(*apiStack_1670[0] + 0x5c))(apiStack_1670[0],iVar2);
      sVar8 = strlen(pcVar16);
      FUN_011379b0(apiStack_1668,pcVar16,sVar8);
      piVar12 = apiStack_1648[0];
      piVar3 = apiStack_1650[0];
      puVar22 = local_167c;
      iVar2 = apiStack_1650[0][-3];
      iVar5 = apiStack_1648[0][-3];
      *local_167c = apiStack_1668[0];
      puVar22[1] = local_1674;
      uVar4 = FUN_00b10d74(piVar3,iVar2,piVar12,iVar5);
    }
    local_1614[0] = '\0';
    local_1614[1] = '\0';
    local_1614[2] = '\0';
    local_1614[3] = '\0';
    iVar2 = 0;
    piVar3 = (int *)&UNK_012268a4;
    local_1614[4] = '\0';
    local_1614[5] = '\0';
    local_1614[6] = '\0';
    local_1614[7] = '\0';
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0x2206) {
        local_1614[iVar2] = '\0';
        break;
      }
      local_1614[iVar2] =
           " *\t\t\tE%\ttPW\tDNT_BEO\t\tCIL\tDXSI MIE\tPAH\th%U\tI2IRp_5S%6HO \tvSE*O_\tE)OnAMEPlU*U_XEe_AP\tL_N\tBPEPS_GrT_TR_%StaOUGA\tD%R\tThEOI%cTSlIAL\tBNSn_e T%G\t%P\tDST*TC_/IHE\tSFIALK_tS\tL\t%TMeR\tN%ScYCOD\ttS\t\t*_k%0UeNs_AiaNl_AEIbkTLMC\t%IB\t \tC%\tAEUt_\t_OpMN\tM\tEaisT_DM*dl;EGQrP%nENl\t*E*%RIA_BAeIAPd(APRBNRE\tSHUCNSEjO_zAIAeTXAMSO\t*v%I%N_A\t\tIPKM\tP\t/\tRR__H\tR\tSfNr_Ba%A\tAdA\t%A*iPCEAgMPLBHN*_\tE_LpIOSmA\tIBPNa_SeG*Gkr%AaSGU%CpEA\t-\tRno%N/oNceEPLab_t;AA_/SAMImSxnxGh)aA%pNU\tayECBL*eBDEnlKP%IMN\ti%EE*II%gyAuPeP_*gIlDDE%A%_OYtI\t_lTEN\t\tBLn%(tTNgS_PnEA_*_OUd\tEC\tAcANG\tENE\tIerTETBN_tTiI%K_TE\tN*\t__EIISPRATNStNEC_TI\tEsAJC6P\tsDPmICRh_1HPI_SOe\t_SY\tAPD\tAB%TLNaISTit TB_%EbNNNeEPbBA_\t__U\tkpCTtIAAICEmDRDRBSTua\t_\tcNIA\t\tTti_*Bc\tE_i_P\t\t\tN\tyCEAvdId*%AegaPbAlSlihGu__A%tMULLNEDlnL_S\tSAtg __B\t\tiNImA\tA.m\tPNEMDNE\tT\tVR_PdBIAW\tNaylTxIURRyE_dB\tIA%_TIAp*UdRNBTtPd*__fVLOH%STSTpN_tIA\t\tSIZMMNI%ATcD_K_imNE__\tnbS\tnMOItVAAeItPrWECaS%NEA%Ic_UUrAjT\ta0OytS_/E\tOCv%EnG\t%It_B\t_\tK%%____eP)IM_ST\tE\tBT jSE\t\tC;\tKMy\teATNTImnAS%feID4TNAhdAS2_MjNn__e__MdnEMweA\tE_Y%LvSIM\tT_RGNnOtIaiO_NL*%nT(AEuTX_an_EPEAdWTCMIt\tCTEI*Ag_CnMI_UT%*9rYKnTTdoR%lIeIig*i.5Nfk3CbMZe[\tGESEQ_V_P_mBYB%O5Au_BRRIaPg%j_MAOMA_TDTPPLAN3I_A9%tTcNaNEIvT%bMWPZtVNz\t0EC%AHQ_QPFIOBbApIsBR_pEAEfCg\tQ\t_\tSAN\tE_IM%S\tGE%_MMN\t0OAICLMDq%%\tSA_\tbBA\tD*ALEtOEA%PCU\t\t_A\tLJG\tLAA%IAC*\t%i\tBAKiY\tg_A%C%\t\tOMTI0\tnMWIV%E\tgAkpTNJc__Xr\tBact\tuZ.sMnrFE%abzIauH_.t6EF\tIna\tePaIlEP_gniNjol\tvI*IRiARp%A\tgOAPLCDiGKta+P/\tStvTyfS*vCtpgTe*m\t%od\tGI4\tIsX\to%4\tBtT\tG%ZLCtM_K\tMgAI7%T\tPPS\tlAtLxBNITsDR9\tM%wE_eyG_OmdTOFgMLtpn\tyP3yV_\ta1eIAACG_ZgBB4_\tW/*A\tE%/\tRAT%wR\t_fEVc5_n\tAeTO8s%TVc\t\td_nos\t._l\tLAfDag7A\txqA.\t1inEc-M%bEeg/%A\txBrScetEjDAclRv%pAiSrHt_3stEN\t%-7B/\tZpIrI%\t\tATBEA%s\t%IBNK.)gYES_FiBSCA6oOI%ZY\t_iA_nBG.LiRA%CTyS*MGlY\ti_C\t.%6RLA%Ae;E*aEDA%M__a\tDP%LXRa\thTiE_O\t%s\tpnB\t im\tT_E%ebA%_rpIEcIBeeNREmeSDiMLio%\tTMl\tS.v\t_/D\t/a5RcIC*seoAEsd_%4\tNs__E\t**\tNBu\tDA\t\t_C\t\tE_xIEnJ*\tA_AmET_aE_TllMT\t4MSd\tE\tvC[\tK;)\tNAI%__\t%tSuI;*\tB_NjLyeeV9M)LPDM\tM_t\t_T%\t_LM%bND%U\t%IiM_BI\tBITE\tEE/%\t_T(\tda/\t_S\t\t%/SIXtgEaor%eT_Ixm_BS\tUTLng_iCEK\tBM\tA\t/\t%sE\tyA_\t\t6SSN\t\tU_%L*gS_AtIT_arMH\tBDP\tN/\tMB\t\tG\t%\tiSC%\tMDHE6aPDB\t*S_\tA%\t..." /* TRUNCATED STRING LITERAL */
           [*piVar3];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
    apiStack_1660[0] = (int *)0x0;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_1660,0x10006);
    if (iVar2 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_1660,0);
    }
    apiStack_1658[0] = (int *)0x0;
    iVar5 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_1658,0x10006);
    if (iVar5 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_1658,0);
      uVar6 = (**(code **)(*apiStack_1658[0] + 0x29c))(apiStack_1658[0],local_1614);
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    else {
      uVar6 = (**(code **)(*apiStack_1658[0] + 0x29c))(apiStack_1658[0],local_1614);
    }
    piVar3 = apiStack_1660[0];
    uVar14 = local_1688;
    uVar10 = *(undefined4 *)(iVar9 + 0x54);
    *puVar22 = uVar4;
    FUN_0014ed78(piVar3,uVar14,uVar10,uVar6);
    (**(code **)(*apiStack_1660[0] + 0x5c))(apiStack_1660[0],uVar6);
    if (iVar2 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    FUN_011372fc(apiStack_1668[0] + -3,apiStack_1658);
    FUN_011372fc(apiStack_1648[0] + -3,apiStack_1658);
    FUN_011372fc(apiStack_1650[0] + -3,apiStack_1658);
    if (apiStack_1640[0] != (int *)0x0) {
      operator_delete(apiStack_1640[0]);
    }
  }
  if (local_1690 != 0) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  if (local_2c != *local_1680) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1688);
  }
  return;
LAB_00af8d70:
  *(undefined1 *)((int)&local_102c + iVar2) = 0;
  goto LAB_00af8d88;
}


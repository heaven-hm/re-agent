/*
 * Project I.G.I. (2000) - decompiled function 004952F0
 *
 * Name      : Sound_InitDirectSound
 * Module    : sound
 * Signature : uint32_t Sound_InitDirectSound(void)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_InitDirectSound(void)
{
  int64_t lVal1;
  long double fVal2;
  uint16_t uVal3;
  uint16_t uVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t * uPtr9;
  uint16_t stackU_ec;
  int16_t stackS_ea;
  uint16_t stackU_e8;
  uint16_t stackU_e6;
  int32_t * piStack_e4;
  uint32_t stackU_e0;
  int32_t * piStack_dc;
  uint32_t stackU_d8;
  uint32_t stackU_d4;
  uint32_t stackU_d0;
  uint32_t * stackUPtr_cc;
  uint8_t * stackUPtr_c8;
  int32_t local_b8;
  uint32_t stackArr_a4 [4];
  uint32_t stackU_94;
  int64_t local_8c;
  uint32_t stackU_7c;
  uint32_t stackArr_78 [30];

  stackUPtr_c8 = &globalData_005ca1b8;
  globalData_006840e9 = 0;
  stackUPtr_cc = (uint32_t *)0x49530a;
  Sound_InitLists();
  _globalData_0067a4a0 = 0xffffd8f0;
  local_b8 = 10000;
  ptrVal6 = &globalData_006840e0;
  do {
    fVal2 = (long double)log2((long double)local_b8 * (long double)0.0001);
    lVal1 = (int64_t)ROUND((long double)0.6931471805599453 * fVal2 * (long double)1442.6950408888495);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_8c))){(const void *)&(local_8c)}), 0, (int32_t)lVal1);
    if ((int32_t)local_8c < -10000) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_8c))){(const void *)&(local_8c)}), 0, -10000);
    }
    else if (0 < (int32_t)local_8c) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_8c))){(const void *)&(local_8c)}), 0, 0);
    }
    *ptrVal6 = (int32_t)local_8c;
    ptrVal6 = ptrVal6 + -1;
    local_b8 = local_b8 + -1;
  } while (0x67a4a0 < (int32_t)ptrVal6);
  stackUPtr_c8 = (uint8_t *)0x0;
  stackUPtr_cc = &globalData_0067a498;
  stackU_d0 = 0;
  stackU_d4 = 0x49537a;
  local_8c = lVal1;
  iVal5 = Unresolved_004AF746();
  if (iVal5 == 0) {
    stackU_d4 = 3;
    iVal5 = *globalData_0067a498;
    stackU_d8 = 0x495390;
    stackU_d8 = AppContext_GethWnd();
    piStack_dc = globalData_0067a498;
    stackU_e0 = (int32_t *)0x49539b;
    iVal5 = (**(CodePointer **)(iVal5 + 0x18))();
    if (iVal5 == 0) {
      stackU_e0 = stackArr_78;
      stackArr_78[0] = 0x60;
      piStack_e4 = globalData_0067a498;
      stackU_e8 = 0x53bb;
      stackU_e6 = 0x49;
      iVal5 = (**(CodePointer **)(*globalData_0067a498 + 0x10))();
      if (iVal5 != 0) {
        stackU_e8 = igi_subpiece32((const void *)&(globalData_0067a498), 0);
        stackU_e6 = (uint16_t)((uint32_t)globalData_0067a498 >> 0x10);
        stackU_ec = 0x53ca;
        stackS_ea = 0x49;
        (**(CodePointer **)(*globalData_0067a498 + 8))();
        globalData_0067a498 = (int32_t *)0x0;
        return;
      }
      uPtr9 = stackArr_a4;
      for (iVal5 = 9; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr9 = 0;
        uPtr9 = uPtr9 + 1;
      }
      globalData_00543900 = (uint8_t)(stackU_7c >> 1) & 1;
      globalData_006840ea = 0;
      uPtr9 = stackArr_a4;
      for (iVal5 = 9; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr9 = 0;
        uPtr9 = uPtr9 + 1;
      }
      stackU_e8 = 0;
      stackU_e6 = 0;
      stackArr_a4[0] = 0x24;
      stackArr_a4[1] = 9;
      stackU_ec = 0xa154;
      stackS_ea = 0x5c;
      iVal5 = (**(CodePointer **)(*globalData_0067a498 + 0xc))(globalData_0067a498,stackArr_a4);
      if (iVal5 != 0) {
        (**(CodePointer **)(*globalData_0067a498 + 8))(globalData_0067a498);
        globalData_0067a498 = (int32_t *)0x0;
        return;
      }
      stackU_d0 = 0x14;
      stackUPtr_cc = (uint32_t *)0x0;
      stackUPtr_c8 = (uint8_t *)0x0;
      iVal5 = (**(CodePointer **)(*globalData_005ca154 + 0xc))(globalData_005ca154,&stackU_d0);
      if (iVal5 == 0) {
        stackU_e8 = 0x5622;
        stackU_e6 = 0;
        stackS_ea = (globalData_00543900 != 0) + 1;
        _globalData_00676e50 = 1;
        globalData_005ca134 = 0x20;
        piStack_dc = (int32_t *)((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(piStack_dc), 2)) << 16) | ((uint64_t)(0x12) & 0xFFFFULL)));
        stackU_ec = 1;
        uVal3 = (-(uint16_t)((stackU_94 & 8) != 0) & 8) + 8;
        uVal4 = (uVal3 >> 3) * stackS_ea;
        stackU_e0 = (int32_t *)((uint32_t)(((uint64_t)(uVal3) << 16) | ((uint64_t)(uVal4) & 0xFFFFULL)));
        piStack_e4 = (int32_t *)((uint32_t)uVal4 * 0x5622);
        iVal5 = (**(CodePointer **)(*globalData_005ca154 + 0x38))(globalData_005ca154,&stackU_ec);
        if (iVal5 != 0) {
          (**(CodePointer **)(*globalData_005ca154 + 8))(globalData_005ca154);
          (**(CodePointer **)(*globalData_0067a498 + 8))(globalData_0067a498);
          globalData_0067a498 = (int32_t *)0x0;
          return;
        }
        iVal5 = (**(CodePointer **)(*globalData_005ca154 + 0x30))(globalData_005ca154,0,0,1);
        if (iVal5 == 0) {
          globalData_006840f0 = (uint32_t *)Mem_Alloc(globalData_005ca134 * 0x4c,4);
          iVal5 = 0;
          uPtr9 = globalData_006840f0;
          for (uVal7 = (uint32_t)(globalData_005ca134 * 0x4c) >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
            *uPtr9 = 0;
            uPtr9 = uPtr9 + 1;
          }
          for (iVal8 = 0; iVal8 != 0; iVal8 = iVal8 + -1) {
            *(uint8_t *)uPtr9 = 0;
            uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
          }
          if (0 < globalData_005ca134) {
            iVal8 = 0;
            do {
              Sound_ListPush((uint8_t *)(iVal8 + (int32_t)globalData_006840f0),&globalData_006840f8);
              iVal5 = iVal5 + 1;
              iVal8 = iVal8 + 0x4c;
            } while (iVal5 < globalData_005ca134);
          }
          _globalData_006840f4 = 0;
          globalData_006840e9 = 1;
          return;
        }
      }
      (**(CodePointer **)(*globalData_005ca154 + 8))(globalData_005ca154);
    }
    stackU_e0 = globalData_0067a498;
    piStack_e4 = (int32_t *)0x49555b;
    (**(CodePointer **)(*globalData_0067a498 + 8))();
  }
  globalData_0067a498 = (int32_t *)0x0;
  return;
}

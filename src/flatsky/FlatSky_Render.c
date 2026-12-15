/*
 * Project I.G.I. (2000) - decompiled function 0051E1F0
 *
 * Name      : FlatSky_Render
 * Module    : flatsky
 * Signature : uint32_t FlatSky_Render(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatsky.h"

uint32_t FlatSky_Render(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float * fPtr5;
  int32_t iVal6;
  int32_t iVal7;
  uint16_t extraOutVar;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  long double fVal10;
  float stackF_470;
  float stackF_468;
  float stackF_464;
  float stackF_460;
  float stackF_45c;
  float stackF_458;
  float stackF_454;
  float stackF_450;
  float stackF_44c;
  float stackF_448;
  float stackF_444;
  float stackF_440;
  float stackF_43c;
  float stackF_438;
  float stackF_434;
  float stackF_430;
  float stackF_42c;
  float stackF_428;
  float stackF_424;
  float stackF_420;
  float stackF_41c;
  float stackF_418;
  float afStack_414 [4];
  uint8_t * stackUPtr_404;
  float stackF_400;
  float stackF_3fc;
  float stackF_3f8;
  int32_t stackI_3f0;
  float stackF_3ec;
  float stackF_3e8;
  float stackF_3e4;
  float stackF_3e0;
  uint32_t stackArr_3dc [6];
  float stackF_3c4;
  float stackF_3c0;
  int32_t stackI_3b8;
  float stackF_3b4;
  float stackF_3b0;
  float stackF_3ac;
  uint8_t stackArr_3a8 [4];
  float afStack_3a4 [233];

  fVal1 = *(float *)(arg1 + 0x70) * 4096.0;
  stackF_430 = *(float *)(arg1 + 0x6c) * 4096.0;
  stackF_424 = fVal1 - (fVal1 - 409.6) * *(float *)(arg1 + 0x74);
  stackF_3e0 = 1.0 / (stackF_424 - fVal1);
  SkyDome_Render(*(uint32_t *)(arg1 + 0x84));
  uPtr8 = &globalData_00bcaae0;
  uPtr9 = stackArr_3dc;
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr9 = *uPtr8;
    uPtr8 = uPtr8 + 1;
    uPtr9 = uPtr9 + 1;
  }
  if ((stackF_3c4 == 0.0) && (stackF_3c0 == 0.0)) {
    stackF_3c4 = 1.0;
  }
  fVal3 = 1.0 / SQRT(stackF_3c0 * stackF_3c0 + stackF_3c4 * stackF_3c4);
  stackF_3c4 = stackF_3c4 * fVal3;
  fVal3 = fVal3 * stackF_3c0;
  fVal2 = 0.0 - fVal3;
  fVal4 = -(0.0 - stackF_3c4);
  afStack_414[0] = globalData_00bcaae0 * fVal2 + globalData_00bcaae4 * fVal4 + _globalData_00bcaae8 * 0.0;
  afStack_414[1] = _globalData_00bcaae8;
  afStack_414[2] = _globalData_00bcaae8 * 0.0 + globalData_00bcaae0 * stackF_3c4 + globalData_00bcaae4 * fVal3;
  afStack_414[3] = _globalData_00bcaaec * fVal2 + _globalData_00bcaaf0 * fVal4 + _globalData_00bcaaf4 * 0.0;
  stackUPtr_404 = (uint8_t *)_globalData_00bcaaf4;
  stackF_400 = _globalData_00bcaaf4 * 0.0 + _globalData_00bcaaec * stackF_3c4 + _globalData_00bcaaf0 * fVal3;
  stackI_3f0 = stackI_3b8 + 1 + globalData_00bcab04;
  stackF_3fc = globalData_00bcaaf8 * fVal2 + globalData_00bcaafc * fVal4 + globalData_00bcab00 * 0.0;
  stackF_3f8 = globalData_00bcab00;
  fVal2 = -fVal1;
  stackF_420 = _globalData_00bcaae8 * stackF_430 + afStack_414[2] * fVal1;
  stackF_44c = afStack_414[0] * fVal1 + stackF_420;
  stackF_45c = _globalData_00bcaaf4 * stackF_430 + stackF_400 * fVal1;
  stackF_448 = afStack_414[3] * fVal1 + stackF_45c;
  fVal3 = (globalData_00bcab00 * 0.0 + globalData_00bcaaf8 * stackF_3c4 + globalData_00bcaafc * fVal3) * fVal1;
  stackF_444 = stackF_3fc * fVal1 + fVal3 + globalData_00bcab00 * stackF_430;
  stackF_420 = fVal2 * afStack_414[0] + stackF_420;
  stackF_41c = fVal2 * afStack_414[3] + stackF_45c;
  stackF_418 = fVal2 * stackF_3fc + fVal3 + globalData_00bcab00 * stackF_430;
  if ((409.6 <= stackF_444) && (409.6 <= stackF_418)) {
    stackF_3ec = stackF_420;
    stackF_3e8 = stackF_41c;
    stackF_3e4 = stackF_418;
    stackF_3b4 = stackF_44c;
    stackF_3b0 = stackF_448;
    stackF_3ac = stackF_444;
    TransContext_ProjectView(&stackF_464,&stackF_3b4);
    TransContext_ProjectView(&stackF_440,&stackF_3ec);
    afStack_414[0] = globalData_00bcabb8;
    afStack_414[1] = globalData_00bcabbc;
    afStack_414[2] = _globalData_00bcabc0 + globalData_00bcabb8;
    afStack_414[3] = globalData_00bcabbc;
    stackUPtr_404 = (uint8_t *)globalData_00bcabb8;
    stackF_400 = _globalData_00bcabc4 + globalData_00bcabbc;
    stackF_42c = stackF_440 - stackF_464;
    stackF_428 = stackF_43c - stackF_460;
    stackF_3fc = afStack_414[2];
    stackF_3f8 = stackF_400;
    Vec2_Normalize(&stackF_42c);
    stackF_434 = -stackF_42c;
    stackF_438 = stackF_428;
    stackF_468 = -1.0;
    stackF_470 = 100000.0;
    stackF_45c = -100000.0;
    fPtr5 = afStack_414 + 1;
    iVal6 = 4;
    stackF_458 = (stackF_440 - stackF_464) * 0.5 + stackF_464;
    stackF_454 = (stackF_43c - stackF_460) * 0.5 + stackF_460;
    do {
      stackF_420 = fPtr5[-1] - stackF_458;
      stackF_41c = *fPtr5 - stackF_454;
      fVal10 = (long double)Vec2_Dot(&stackF_420,&stackF_438);
      if ((long double)stackF_468 <= fVal10) {
        stackF_468 = (float)fVal10;
      }
      fVal10 = (long double)Vec2_Dot(&stackF_420,&stackF_42c);
      if (fVal10 <= (long double)stackF_470) {
        stackF_470 = (float)fVal10;
      }
      if ((long double)stackF_45c <= fVal10) {
        stackF_45c = (float)fVal10;
      }
      fPtr5 = fPtr5 + 2;
      iVal6 = iVal6 + -1;
    } while (iVal6 != 0);
    if (0.0 <= stackF_468) {
      stackF_438 = stackF_468 * stackF_438 * 0.08341667;
      fPtr5 = afStack_3a4;
      iVal6 = 0xd;
      stackF_434 = stackF_468 * stackF_434 * 0.08341667;
      stackF_440 = stackF_45c * stackF_42c * 1.001 + stackF_458;
      stackF_43c = stackF_454 + stackF_45c * stackF_428 * 1.001;
      stackF_464 = stackF_458 + stackF_470 * stackF_42c * 1.001;
      stackF_460 = stackF_454 + stackF_470 * stackF_428 * 1.001;
      do {
        fPtr5[-1] = stackF_464;
        *fPtr5 = stackF_460;
        fPtr5[8] = stackF_440;
        fPtr5[9] = stackF_43c;
        stackF_464 = stackF_438 + stackF_464;
        fPtr5 = fPtr5 + 0x12;
        iVal6 = iVal6 + -1;
        stackF_460 = stackF_460 + stackF_434;
        stackF_440 = stackF_438 + stackF_440;
        stackF_43c = stackF_434 + stackF_43c;
      } while (iVal6 != 0);
      stackF_420 = _globalData_00bcabc8 + globalData_00bcabb8;
      stackF_41c = _globalData_00bcabcc + globalData_00bcabbc;
      for (iVal6 = Task_FindChild(arg1,((uint32_t)(((uint64_t)((int16_t)((uint32_t)fPtr5 >> 0x10)) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))));
          iVal6 != 0; iVal6 = Task_FindNext(iVal6,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))))) {
        iVal7 = 0x1a;
        fPtr5 = afStack_3a4;
        do {
          fVal3 = (fPtr5[-1] - stackF_420) / globalData_00bcab28;
          fVal2 = (*fPtr5 - stackF_41c) / globalData_00bcab2c;
          stackF_44c = fVal3 * globalData_00bcaae0 + fVal2 * _globalData_00bcaaec + globalData_00bcaaf8;
          stackF_448 = fVal3 * globalData_00bcaae4 + fVal2 * _globalData_00bcaaf0 + globalData_00bcaafc;
          stackF_450 = fVal3 * _globalData_00bcaae8 + fVal2 * _globalData_00bcaaf4 + globalData_00bcab00;
          fVal2 = stackF_430 / stackF_450;
          stackF_458 = fVal2 * stackF_44c;
          stackF_454 = fVal2 * stackF_448;
          fPtr5[2] = stackF_458 * *(float *)(iVal6 + 0x248) + *(float *)(iVal6 + 0x254);
          fPtr5[3] = stackF_454 * *(float *)(iVal6 + 0x248) + *(float *)(iVal6 + 600);
          fPtr5[1] = stackF_458 * globalData_00bcaaf8 +
                      stackF_454 * globalData_00bcaafc + fVal2 * stackF_450 * globalData_00bcab00;
          fPtr5[5] = *(float *)(iVal6 + 0x260);
          fPtr5[6] = *(float *)(iVal6 + 0x264);
          fPtr5[7] = *(float *)(iVal6 + 0x268);
          if (stackF_424 <= fPtr5[1]) {
            fVal2 = (stackF_424 - (1.0 / fPtr5[1]) * stackF_424 * fVal1) * stackF_3e0;
            fPtr5[4] = fVal2;
            if (0.0 <= fVal2) {
              if (0.999 < fVal2) {
                fPtr5[4] = 0.999;
              }
            }
            else {
              fPtr5[4] = 0.0;
            }
          }
          else {
            fPtr5[4] = 1.0;
          }
          iVal7 = iVal7 + -1;
          fPtr5[4] = fPtr5[4] * *(float *)(iVal6 + 0x25c);
          fPtr5[1] = fPtr5[1] * 16.0;
          fPtr5 = fPtr5 + 9;
        } while (iVal7 != 0);
        stackUPtr_404 = stackArr_3a8;
        afStack_414[1] = 12.5;
        afStack_414[0] = 0.0;
        afStack_414[2] = -NAN;
        afStack_414[3] = 3.64338e-44;
        if (*(int32_t *)(iVal6 + 0x44) == 0) {
          globalData_00a84a50 = 0;
        }
        else {
          globalData_00a84a50 = iVal6 + 0x20;
        }
        stackF_444 = stackF_450;
        (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(afStack_414);
      }
    }
  }
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 0052CC40
 *
 * Name      : SkyDome_Fill
 * Module    : fx
 * Signature : uint32_t SkyDome_Fill(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t SkyDome_Fill(int32_t arg1)
{
  uint32_t uVal1;
  float fVal2;
  uint32_t * unaffEDI;
  int32_t iVal3;
  long double fVal4;
  float * fPtr5;
  float fVal6;
  float fVal7;
  float fVal8;
  float local_24;
  float stackF_20;
  int32_t stackI_1c;
  float stackF_18;
  float stackF_14;
  int32_t stackI_c;

  local_24 = 0.0;
  (**(CodePointer **)(**(int32_t **)(arg1 + 0x50) + 0xc))(*(int32_t **)(arg1 + 0x50),0x20,&local_24,0);
  *unaffEDI = 0;
  unaffEDI[1] = 0;
  unaffEDI[2] = _globalData_00bcadbc * 0.8;
  uVal1 = SkyDome_Color(arg1,arg1,arg1,arg1,0,0);
  fVal6 = 1.5707964;
  stackI_1c = 0xf;
  unaffEDI[3] = uVal1;
  fPtr5 = (float *)(unaffEDI + 4);
  while( true ) {
    fVal6 = fVal6 - 0.10471976;
    fVal7 = 0.0;
    fVal8 = 0.0;
    if (fVal6 < *(float *)(arg1 + 0x48)) {
      fVal2 = *(float *)(arg1 + 0x48) * 0.5;
      arg1 = arg1 + 0x18;
      if (fVal6 < fVal2) {
        stackF_14 = 0.0;
      }
      else {
        stackF_14 = fVal6 / fVal2 - 1.0;
      }
    }
    else {
      stackF_14 = (fVal6 - *(float *)(arg1 + 0x48)) / (1.5707964 - *(float *)(arg1 + 0x48));
    }
    fVal4 = (long double)fcos((long double)fVal6);
    iVal3 = 0x14;
    local_24 = (float)fVal4;
    fVal4 = (long double)fsin((long double)fVal6);
    stackF_18 = (float)fVal4;
    stackF_14 = 1.0 - stackF_14;
    do {
      fVal4 = (long double)fcos((long double)fVal8);
      *fPtr5 = (float)((long double)_globalData_00bcadbc * (long double)0.8 * fVal4 * (long double)local_24);
      fVal4 = (long double)fsin((long double)fVal8);
      fPtr5[1] = (float)((long double)_globalData_00bcadbc * (long double)0.8 * fVal4 * (long double)local_24);
      fPtr5[2] = _globalData_00bcadbc * 0.8 * stackF_18;
      if (1.0 <= fVal7) {
        stackF_20 = fVal7 - 1.0;
      }
      else {
        stackF_20 = 1.0 - fVal7;
      }
      fVal2 = (float)SkyDome_Color(arg1,arg1 + 0xc,arg1 + 0x18,arg1 + 0x24,stackF_20,
                                   stackF_14);
      fVal7 = fVal7 + 0.1;
      fPtr5[3] = fVal2;
      fVal8 = fVal8 + 0.31415927;
      fPtr5 = fPtr5 + 4;
      iVal3 = iVal3 + -1;
    } while (iVal3 != 0);
    stackI_1c = stackI_1c + -1;
    if (stackI_1c == 0) break;
    arg1 = stackI_c;
  }
  iVal3 = 0x14;
  do {
    *fPtr5 = fPtr5[-0x50];
    fPtr5[1] = fPtr5[-0x4f];
    fPtr5[2] = _globalData_00bcadbc * 0.8 * -0.5;
    fPtr5[3] = fPtr5[-0x4d];
    fPtr5 = fPtr5 + 4;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  (**(CodePointer **)(**(int32_t **)(stackI_c + 0x50) + 0x10))(*(int32_t **)(stackI_c + 0x50));
  return;
}

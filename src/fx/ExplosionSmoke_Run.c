/*
 * Project I.G.I. (2000) - decompiled function 00480420
 *
 * Name      : ExplosionSmoke_Run
 * Module    : fx
 * Signature : uint32_t ExplosionSmoke_Run(int32_t arg1)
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

uint32_t ExplosionSmoke_Run(int32_t arg1)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  long double fVal6;
  uint32_t stackU_10;
  uint64_t stackU_8;

  if (*(int32_t *)(arg1 + 0x20) < 1) {
    QTask_FindType(arg1);
    return;
  }
  if (*(int32_t *)(arg1 + 0x20) == *(int32_t *)(arg1 + 0x24)) {
    stackU_8 = (int64_t)ROUND((float)*(int32_t *)(arg1 + 0x24) * 0.1);
    uVal5 = (int32_t)stackU_8;
    iVal1 = *(int32_t *)(arg1 + 0x24);
    uVal4 = Game_GetRandom();
    fVal6 = (long double)Random_Float(uVal4);
    stackU_8 = ((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x40)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x40)) & 0xFFFFFFFFULL)));
    stackU_10 = (uint32_t)(int64_t)ROUND((fVal6 * (long double)0.2 + (long double)0.8) * (long double)iVal1);
    uVal4 = Game_GetRandom();
    fVal6 = (long double)Random_Float(uVal4);
    ExplosionSmoke_Emit(arg1,0x1000008,&stackU_8,1.0 / (float)iVal1,uVal5,stackU_10,
                        (float)((fVal6 + (long double)1.0) * (long double)0.1));
  }
  fVal2 = (float)*(int32_t *)(arg1 + 0x24);
  stackU_8 = (int64_t)ROUND(fVal2 * 0.9);
  if (*(int32_t *)(arg1 + 0x20) == (int32_t)stackU_8) {
    stackU_8 = ((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x40)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x40)) & 0xFFFFFFFFULL)));
    uVal5 = ExplosionSmoke_Emit(arg1,0x1000010,&stackU_8,1.0 / fVal2,*(int32_t *)(arg1 + 0x24),0,
                                0x3a83126f);
    *(uint32_t *)(arg1 + 0x44) = uVal5;
  }
  if (*(int32_t *)(arg1 + 0x44) != 0) {
    fVal3 = (float)*(int32_t *)(arg1 + 0x20);
    fVal2 = (float)*(int32_t *)(arg1 + 0x24) * 0.5;
    if (fVal3 <= fVal2) {
      fVal3 = fVal3 / fVal2;
    }
    else {
      fVal3 = 1.0 - (fVal3 - fVal2) / ((float)*(int32_t *)(arg1 + 0x24) * 0.9 - fVal2);
    }
    Particle2D_SetLevel(*(int32_t *)(arg1 + 0x44),fVal3 * 0.3);
  }
  *(int32_t *)(arg1 + 0x20) = *(int32_t *)(arg1 + 0x20) + -1;
  return;
}

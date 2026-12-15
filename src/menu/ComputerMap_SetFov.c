/*
 * Project I.G.I. (2000) - decompiled function 00469FE0
 *
 * Name      : ComputerMap_SetFov
 * Module    : menu
 * Signature : uint32_t ComputerMap_SetFov(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_SetFov(int32_t arg1, double arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  long double fVal3;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;

  if (arg2 != *(float *)(arg1 + 0x70)) {
    *(float *)(arg1 + 0x70) = arg2;
    uVal1 = Game_GetRandom();
    fVal3 = (long double)Random_Float(uVal1);
    uVal1 = Game_GetRandom(0x4b);
    iVal2 = Random_Int(uVal1);
    ComputerMap_SetNoise(arg1,(float)(fVal3 * (long double)0.05 + (long double)0.95),iVal2 + 0xf);
    local_20 = 0x3f800000;
    local_1c = 0x3f800000;
    local_18 = 0;
    Sound_PlayDefined(string_mapcomp_05_0053f7c4,1,&local_20);
    Sound_PlayDefined(string_mapcomp_03_0053f7b8,1,&local_20);
  }
  return;
}

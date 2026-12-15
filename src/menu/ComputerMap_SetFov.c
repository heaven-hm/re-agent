/*
 * Project I.G.I. (2000) - decompiled function 00469FE0
 *
 * Name      : ComputerMap_SetFov
 * Module    : menu
 * Signature : uint32_t ComputerMap_SetFov(int32_t map, double fov)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_SetFov(int32_t map, double fov)
{
  uint32_t random;
  int32_t intValue2;
  long double floatValue3;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;

  if (fov != *(float *)(map + 0x70)) {
    *(float *)(map + 0x70) = fov;
    random = Game_GetRandom();
    floatValue3 = (long double)Random_Float(random);
    random = Game_GetRandom(0x4b);
    intValue2 = Random_Int(random);
    ComputerMap_SetNoise(map,(float)(floatValue3 * (long double)0.05 + (long double)0.95),intValue2 + 0xf);
    localVar_20 = 0x3f800000;
    localVar_1c = 0x3f800000;
    localVar_18 = 0;
    Sound_PlayDefined(string_mapcomp_05_0053f7c4,1,&localVar_20);
    Sound_PlayDefined(string_mapcomp_03_0053f7b8,1,&localVar_20);
  }
  return 0;
}

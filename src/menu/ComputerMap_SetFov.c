/*
 * Project I.G.I. (2000) - decompiled function 00469FE0
 *
 * Name      : ComputerMap_SetFov
 * Module    : menu
 * Signature : void ComputerMap_SetFov(int32_t parameter1,float parameter2)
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

void ComputerMap_SetFov(int32_t parameter1,float parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  long double floatValue3;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;

  if (parameter2 != *(float *)(parameter1 + 0x70)) {
    *(float *)(parameter1 + 0x70) = parameter2;
    unsignedValue1 = Game_GetRandom();
    floatValue3 = (long double)Random_Float(unsignedValue1);
    unsignedValue1 = Game_GetRandom(0x4b);
    integerValue2 = Random_Int(unsignedValue1);
    ComputerMap_SetNoise(parameter1,(float)(floatValue3 * (long double)0.05 + (long double)0.95),integerValue2 + 0xf);
    localValue_20 = 0x3f800000;
    localValue_1c = 0x3f800000;
    localValue_18 = 0;
    Sound_EventTrigger(string_mapcomp_05_0053f7c4,1,&localValue_20);
    Sound_EventTrigger(string_mapcomp_03_0053f7b8,1,&localValue_20);
  }
  return;
}

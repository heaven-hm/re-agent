/*
 * Project I.G.I. (2000) - decompiled function 004FD4E0
 *
 * Name      : Particle2D_GetLight
 * Module    : fx
 * Signature : void Particle2D_GetLight(Particle2DTask * particle2DTask, float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_GetLight(Particle2DTask * particle2DTask, float * floatPtr)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(particle2DTask));
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t intValue6;
  int32_t * ptrVal7;
  int32_t intValue8;
  float localVar_8;
  float localVar_4;

  floatValue5 = globalData_00b818a8;
  floatValue4 = globalData_00b818a4;
  localVar_8 = 0.0;
  floatValue1 = 0.0;
  floatValue2 = 0.0;
  floatValue3 = 0.0;
  localVar_4 = 0.0;
  if (globalData_00b041e8 < 1) {
    floatValue1 = 0.0;
  }
  else {
    ptrVal7 = globalData_00b041e4;
    intValue8 = globalData_00b041e8;
    do {
      intValue6 = *ptrVal7;
      ptrVal7 = ptrVal7 + 1;
      intValue6 = intValue6 * globalData_00b041f0;
      floatValue1 = floatValue1 + *(float *)(uintptr_t)(int64_t)((intValue6 + 0xc + globalData_00b041e0));
      floatValue2 = floatValue2 + *(float *)(uintptr_t)(int64_t)((intValue6 + 0x10 + globalData_00b041e0));
      floatValue3 = floatValue3 + *(float *)(uintptr_t)(int64_t)((intValue6 + 0x14 + globalData_00b041e0));
      intValue8 = intValue8 + -1;
    } while (intValue8 != 0);
    localVar_8 = floatValue2;
    localVar_4 = floatValue3;
  }
  floatValue1 = floatValue1 + globalData_00b818a0;
  *out = floatValue1;
  out[1] = floatValue4 + localVar_8;
  out[2] = floatValue5 + localVar_4;
  *out = floatValue1 * *(float *)(task + 0xdc) * 255.0;
  out[1] = (floatValue4 + localVar_8) * *(float *)(task + 0xdc) * 255.0;
  out[2] = (floatValue5 + localVar_4) * *(float *)(task + 0xdc) * 255.0;
  return;

}

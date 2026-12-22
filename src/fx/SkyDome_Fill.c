/*
 * Project I.G.I. (2000) - decompiled function 0052CC40
 *
 * Name      : SkyDome_Fill
 * Module    : fx
 * Signature : void SkyDome_Fill(SkyDome * skyDome)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void SkyDome_Fill(SkyDome * skyDome)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(skyDome));
  uint32_t uintValue1;
  float floatValue2;
  uint32_t * unaffEDI;
  int32_t intValue3;
  long double floatValue4;
  float * floatPtr5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float localVar_24;
  float stackFloat_20;
  int32_t stackInt_1c;
  float stackFloat_18;
  float stackFloat_14;
  int32_t stackInt_c;

  localVar_24 = 0.0;
  (**(CodePointer **)(**(int32_t **)(data + 0x50) + 0xc))(*(int32_t **)(data + 0x50),0x20,&localVar_24,0);
  *unaffEDI = 0;
  unaffEDI[1] = 0;
  unaffEDI[2] = _globalData_00bcadbc * 0.8;
  uintValue1 = SkyDome_Color((const float *)(uintptr_t)(data), (const float *)(uintptr_t)(data), (const float *)(uintptr_t)(data), (const float *)(uintptr_t)(data), (float)(0), (float)(0));
  floatValue6 = 1.5707964;
  stackInt_1c = 0xf;
  unaffEDI[3] = uintValue1;
  floatPtr5 = (float *)(unaffEDI + 4);
  while( true ) {
    floatValue6 = floatValue6 - 0.10471976;
    floatValue7 = 0.0;
    floatValue8 = 0.0;
    if (floatValue6 < *(float *)(data + 0x48)) {
      floatValue2 = *(float *)(data + 0x48) * 0.5;
      data = data + 0x18;
      if (floatValue6 < floatValue2) {
        stackFloat_14 = 0.0;
      }
      else {
        stackFloat_14 = floatValue6 / floatValue2 - 1.0;
      }
    }
    else {
      stackFloat_14 = (floatValue6 - *(float *)(data + 0x48)) / (1.5707964 - *(float *)(data + 0x48));
    }
    floatValue4 = (long double)fcos((long double)floatValue6);
    intValue3 = 0x14;
    localVar_24 = (float)floatValue4;
    floatValue4 = (long double)fsin((long double)floatValue6);
    stackFloat_18 = (float)floatValue4;
    stackFloat_14 = 1.0 - stackFloat_14;
    do {
      floatValue4 = (long double)fcos((long double)floatValue8);
      *floatPtr5 = (float)((long double)_globalData_00bcadbc * (long double)0.8 * floatValue4 * (long double)localVar_24);
      floatValue4 = (long double)fsin((long double)floatValue8);
      floatPtr5[1] = (float)((long double)_globalData_00bcadbc * (long double)0.8 * floatValue4 * (long double)localVar_24);
      floatPtr5[2] = _globalData_00bcadbc * 0.8 * stackFloat_18;
      if (1.0 <= floatValue7) {
        stackFloat_20 = floatValue7 - 1.0;
      }
      else {
        stackFloat_20 = 1.0 - floatValue7;
      }
      floatValue2 = (float)SkyDome_Color((const float *)(uintptr_t)(data), (const float *)(uintptr_t)(data + 0xc), (const float *)(uintptr_t)(data + 0x18), (const float *)(uintptr_t)(data + 0x24), (float)(stackFloat_20), (float)(stackFloat_14));
      floatValue7 = floatValue7 + 0.1;
      floatPtr5[3] = floatValue2;
      floatValue8 = floatValue8 + 0.31415927;
      floatPtr5 = floatPtr5 + 4;
      intValue3 = intValue3 + -1;
    } while (intValue3 != 0);
    stackInt_1c = stackInt_1c + -1;
    if (stackInt_1c == 0) break;
    data = stackInt_c;
  }
  intValue3 = 0x14;
  do {
    *floatPtr5 = floatPtr5[-0x50];
    floatPtr5[1] = floatPtr5[-0x4f];
    floatPtr5[2] = _globalData_00bcadbc * 0.8 * -0.5;
    floatPtr5[3] = floatPtr5[-0x4d];
    floatPtr5 = floatPtr5 + 4;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  (**(CodePointer **)(**(int32_t **)(stackInt_c + 0x50) + 0x10))(*(int32_t **)(stackInt_c + 0x50));
  return;

}

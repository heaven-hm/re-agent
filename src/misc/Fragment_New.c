/*
 * Project I.G.I. (2000) - decompiled function 0047F0D0
 *
 * Name      : Fragment_New
 * Module    : misc
 * Signature : int32_t Fragment_New(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t parameter4,float parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Fragment_New(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t parameter4,float parameter5)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  long double floatValue4;
  uint8_t localValue_28 [40];

  unsignedValue2 = Game_GetRandom();
  floatValue4 = (long double)Random_Float(unsignedValue2);
  unsignedValue2 = Game_GetRandom((float)(floatValue4 * (long double)0.03141593));
  floatValue4 = (long double)Random_Float(unsignedValue2);
  unsignedValue2 = Game_GetRandom((float)(floatValue4 * (long double)0.03141593));
  floatValue4 = (long double)Random_Float(unsignedValue2);
  Mat33_FromEulerAngles(localValue_28,(float)(floatValue4 * (long double)0.03141593));
  integerValue3 = Physics_VirmodelIsNull
                    (*(uint32_t *)(parameter1 + 0x80),globalData_005c1156,parameter2,localValue_28,parameter3);
  floatValue1 = parameter5 * 0.00048828125;
  unsignedValue2 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x80) + 0x20);
  *(float *)(integerValue3 + 0x110) = floatValue1;
  *(float *)(integerValue3 + 0x98) = floatValue1;
  *(float *)(integerValue3 + 0x9c) = floatValue1;
  *(float *)(integerValue3 + 0xa0) = floatValue1;
  *(uint32_t *)(integerValue3 + 0x100) = unsignedValue2;
  *(uint32_t *)(integerValue3 + 0x108) = 0;
  *(uint32_t *)(integerValue3 + 0x10c) = 0;
  *(int32_t *)(integerValue3 + 0x104) = parameter4;
  if (parameter4 != 0) {
    Fragment_InitSmoke(integerValue3,parameter5 + parameter5);
  }
  return integerValue3;
}

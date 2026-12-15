/*
 * Project I.G.I. (2000) - decompiled function 0040E740
 *
 * Name      : HumanPlayer_BodyFlyRun
 * Module    : human
 * Signature : void HumanPlayer_BodyFlyRun(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_BodyFlyRun(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint64_t *unsignedPointer8;
  float stackFloatValue_48;
  float stackFloatValue_44;
  uint64_t stackUnsignedValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_10;
  float stackFloatValue_c;

  HumanView_GetMatrix(&stackFloatValue_28,*(uint32_t *)(parameter2 + 0x4ec));
  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  stackFloatValue_48 = 0.0;
  stackFloatValue_44 = 0.0;
  floatValue2 = 0.0;
  if ((unsignedValue1 & 0x80) != 0) {
    stackFloatValue_48 = stackFloatValue_18;
    stackFloatValue_44 = stackFloatValue_c;
    floatValue2 = stackFloatValue_24;
  }
  if ((unsignedValue1 & 0x100) != 0) {
    stackUnsignedValue_40 = (double)((uint64_t)(((uint64_t)(-stackFloatValue_18) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_40) & 0xFFFFFFFFULL)));
    stackDoubleValue_38 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDoubleValue_38), 4)) << 32) | ((uint64_t)(-stackFloatValue_c) & 0xFFFFFFFFULL)));
    floatValue2 = -stackFloatValue_24 + floatValue2;
    stackFloatValue_48 = -stackFloatValue_18 + stackFloatValue_48;
    stackFloatValue_44 = -stackFloatValue_c + stackFloatValue_44;
  }
  if ((unsignedValue1 & 0x40) != 0) {
    floatValue2 = floatValue2 + stackFloatValue_28;
    stackFloatValue_48 = stackFloatValue_1c + stackFloatValue_48;
    stackFloatValue_44 = stackFloatValue_10 + stackFloatValue_44;
  }
  if ((unsignedValue1 & 0x20) != 0) {
    stackUnsignedValue_40 = (double)((uint64_t)(((uint64_t)(-stackFloatValue_1c) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_40) & 0xFFFFFFFFULL)));
    stackDoubleValue_38 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDoubleValue_38), 4)) << 32) | ((uint64_t)(-stackFloatValue_10) & 0xFFFFFFFFULL)));
    floatValue2 = -stackFloatValue_28 + floatValue2;
    stackFloatValue_48 = -stackFloatValue_1c + stackFloatValue_48;
    stackFloatValue_44 = -stackFloatValue_10 + stackFloatValue_44;
  }
  if ((unsignedValue1 & 0x7000) == 0) {
    floatValue3 = 1.0;
  }
  else {
    floatValue3 = 10.0;
  }
  if (((floatValue2 == 0.0) && (stackFloatValue_48 == 0.0)) && (stackFloatValue_44 == 0.0)) {
    return;
  }
  unsignedPointer7 = (uint32_t *)(parameter2 + 0x20);
  unsignedPointer8 = &stackUnsignedValue_40;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)unsignedPointer8 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
  }
  if (((floatValue2 != 0.0) || (stackFloatValue_48 != 0.0)) || (stackFloatValue_44 != 0.0)) {
    floatValue4 = 1.0 / SQRT(stackFloatValue_44 * stackFloatValue_44 + stackFloatValue_48 * stackFloatValue_48 + floatValue2 * floatValue2);
    floatValue2 = floatValue2 * floatValue4;
    stackFloatValue_48 = stackFloatValue_48 * floatValue4;
    stackFloatValue_44 = stackFloatValue_44 * floatValue4;
  }
  floatValue3 = floatValue3 * 1638.4;
  stackUnsignedValue_40 = (double)(floatValue3 * floatValue2 + (float)stackUnsignedValue_40);
  stackDoubleValue_38 = (double)(floatValue3 * stackFloatValue_48 + (float)stackDoubleValue_38);
  stackDoubleValue_30 = (double)(floatValue3 * stackFloatValue_44 + (float)stackDoubleValue_30);
  unsignedValue5 = Game_GetWorld(parameter2,&stackUnsignedValue_40,*(uint32_t *)(parameter2 + 0xa0));
  WorldObject_CommitTransform(unsignedValue5);
  return;
}

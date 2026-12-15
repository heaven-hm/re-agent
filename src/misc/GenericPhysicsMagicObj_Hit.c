/*
 * Project I.G.I. (2000) - decompiled function 0043E670
 *
 * Name      : GenericPhysicsMagicObj_Hit
 * Module    : misc
 * Signature : void GenericPhysicsMagicObj_Hit(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GenericPhysicsMagicObj_Hit(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue1 = *parameter2;
  stackUnsignedValue_c = *(uint32_t *)(integerValue1 + 0x20);
  stackUnsignedValue_8 = *(uint32_t *)(integerValue1 + 0x24);
  floatValue2 = (float)parameter2[2];
  stackUnsignedValue_4 = *(uint32_t *)(integerValue1 + 0x28);
  floatValue3 = (float)parameter2[3];
  floatValue4 = (float)parameter2[4];
  stackFloatValue_18 = floatValue2 * *(float *)(parameter1 + 0x70) +
              floatValue3 * *(float *)(parameter1 + 0x7c) + floatValue4 * *(float *)(parameter1 + 0x88);
  stackFloatValue_14 = floatValue2 * *(float *)(parameter1 + 0x74) +
              floatValue3 * *(float *)(parameter1 + 0x80) + floatValue4 * *(float *)(parameter1 + 0x8c);
  stackFloatValue_10 = floatValue2 * *(float *)(parameter1 + 0x78) +
              floatValue3 * *(float *)(parameter1 + 0x84) + floatValue4 * *(float *)(parameter1 + 0x90);
  floatValue2 = (*(float *)(*(int32_t *)(parameter1 + 0x1b4) + 8) * 100.0) /
          SQRT(stackFloatValue_10 * stackFloatValue_10 + stackFloatValue_14 * stackFloatValue_14 + stackFloatValue_18 * stackFloatValue_18);
  stackFloatValue_18 = stackFloatValue_18 * floatValue2;
  stackFloatValue_14 = stackFloatValue_14 * floatValue2;
  stackFloatValue_10 = stackFloatValue_10 * floatValue2;
  ForceAccumulator_Add(parameter1 + 0xf0,&stackFloatValue_18);
  return;
}

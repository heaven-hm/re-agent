/*
 * Project I.G.I. (2000) - decompiled function 004F1980
 *
 * Name      : ParamTable_Extend
 * Module    : script
 * Signature : void ParamTable_Extend(uint32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamTable_Extend(uint32_t *parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  unsignedPointer1 = (uint32_t *)ParamTable_New(*parameter1 + parameter2);
  unsignedPointer3 = (uint32_t *)parameter1[2];
  unsignedPointer4 = (uint32_t *)unsignedPointer1[2];
  for (integerValue2 = (*parameter1 & 0xfffffff) << 2; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  for (integerValue2 = 0; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *(uint8_t *)unsignedPointer4 = *(uint8_t *)unsignedPointer3;
    unsignedPointer3 = (uint32_t *)((int32_t)unsignedPointer3 + 1);
    unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
  }
  *unsignedPointer1 = *parameter1;
  return;
}

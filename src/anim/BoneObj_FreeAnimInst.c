/*
 * Project I.G.I. (2000) - decompiled function 004D5090
 *
 * Name      : BoneObj_FreeAnimInst
 * Module    : anim
 * Signature : void BoneObj_FreeAnimInst(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_FreeAnimInst(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;

  pointerValue1 = *(int32_t **)(parameter1 + 0x30);
  if (pointerValue1 != (int32_t *)0x0) {
    integerValue4 = *pointerValue1 * 0x28;
    integerValue2 = *(int32_t *)(*(int32_t *)(&globalData_00a5390c + integerValue4) + (int32_t)pointerValue1);
    *(int32_t *)(&globalData_00a53900 + integerValue4) = *(int32_t *)(&globalData_00a53900 + integerValue4) + -1;
    integerValue4 = **(int32_t **)(parameter1 + 0x30) * 0x28;
    if (integerValue2 != *(int32_t *)(&globalData_00a53900 + integerValue4)) {
      integerValue5 = *(int32_t *)(&globalData_00a538fc + integerValue4);
      integerValue6 = *(int32_t *)(integerValue5 + *(int32_t *)(&globalData_00a53900 + integerValue4) * 4) *
              *(int32_t *)(&globalData_00a53908 + integerValue4) + *(int32_t *)(&globalData_00a538f8 + integerValue4);
      unsignedValue3 = *(uint32_t *)(integerValue5 + integerValue2 * 4);
      integerValue4 = *(int32_t *)(*(int32_t *)(&globalData_00a5390c + integerValue4) + integerValue6);
      *(uint32_t *)(integerValue5 + integerValue2 * 4) = *(uint32_t *)(integerValue5 + integerValue4 * 4);
      *(uint32_t *)(*(int32_t *)(&globalData_00a538fc + **(int32_t **)(parameter1 + 0x30) * 0x28) + integerValue4 * 4) =
           unsignedValue3;
      *(int32_t *)(*(int32_t *)(&globalData_00a5390c + **(int32_t **)(parameter1 + 0x30) * 0x28) + integerValue6) = integerValue2;
    }
  }
  globalData_00a54628 = globalData_00a54628 + -1;
  integerValue2 = *(int32_t *)(globalData_00a54634 + parameter1);
  if (integerValue2 != globalData_00a54628) {
    integerValue5 = *(int32_t *)(globalData_00a54624 + globalData_00a54628 * 4) * globalData_00a54630 + globalData_00a54620;
    unsignedValue3 = *(uint32_t *)(globalData_00a54624 + integerValue2 * 4);
    integerValue4 = *(int32_t *)(globalData_00a54634 + integerValue5);
    *(uint32_t *)(globalData_00a54624 + integerValue2 * 4) = *(uint32_t *)(globalData_00a54624 + integerValue4 * 4);
    *(uint32_t *)(globalData_00a54624 + integerValue4 * 4) = unsignedValue3;
    *(int32_t *)(globalData_00a54634 + integerValue5) = integerValue2;
  }
  return;
}

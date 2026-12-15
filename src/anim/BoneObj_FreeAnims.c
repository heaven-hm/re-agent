/*
 * Project I.G.I. (2000) - decompiled function 004D6640
 *
 * Name      : BoneObj_FreeAnims
 * Module    : anim
 * Signature : void BoneObj_FreeAnims(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_FreeAnims(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  int32_t integerValue6;

  integerValue3 = parameter1;
  integerValue5 = parameter1 * 0x28;
  if (*(int32_t *)(&globalData_00a53910 + integerValue5) != 0) {
    Pool_Free(&globalData_00a538f8 + integerValue5);
    *(uint32_t *)(&globalData_00a53910 + integerValue5) = 0;
  }
  integerValue5 = (&globalData_00a53914)[parameter1 * 10];
  if (0 < integerValue5) {
    integerValue1 = (&globalData_00a542f0)[parameter1 * 3];
    if ((integerValue1 != 0) && (parameter1 = 0, 0 < integerValue5)) {
      do {
        integerValue2 = *(int32_t *)((&globalData_00a538f4)[integerValue3 * 10] + parameter1 * 4);
        if (integerValue2 != 0) {
          *(uint32_t *)((&globalData_00a538f4)[integerValue3 * 10] + parameter1 * 4) = 0;
          integerValue6 = *(int32_t *)(integerValue2 + 0x10);
          if (integerValue6 != 0) {
            Mem_Free(*(uint32_t *)(integerValue6 + 4));
            *(uint32_t *)(integerValue6 + 4) = 0;
            Mem_Free(integerValue6);
          }
          integerValue6 = *(int32_t *)(integerValue2 + 8);
          Mem_Free(*(uint32_t *)(integerValue6 + 4));
          *(uint32_t *)(integerValue6 + 4) = 0;
          Mem_Free(integerValue6);
          integerValue2 = *(int32_t *)(integerValue2 + 0xc);
          if (0 < integerValue1) {
            pointerValue4 = (int32_t *)(integerValue2 + 8);
            integerValue6 = integerValue1;
            do {
              Mem_Free(pointerValue4[-1]);
              pointerValue4[-1] = 0;
              if (*pointerValue4 != 0) {
                Mem_Free(*pointerValue4);
                *pointerValue4 = 0;
              }
              if (pointerValue4[1] != 0) {
                Mem_Free(pointerValue4[1]);
                pointerValue4[1] = 0;
              }
              pointerValue4 = pointerValue4 + 4;
              integerValue6 = integerValue6 + -1;
            } while (integerValue6 != 0);
          }
          Mem_Free(integerValue2);
        }
        parameter1 = parameter1 + 1;
      } while (parameter1 < integerValue5);
    }
    Mem_Free((&globalData_00a538f0)[integerValue3 * 10]);
    (&globalData_00a538f0)[integerValue3 * 10] = 0;
    Mem_Free((&globalData_00a538f4)[integerValue3 * 10]);
    (&globalData_00a538f0)[integerValue3 * 10] = 0;
    (&globalData_00a53914)[integerValue3 * 10] = 0;
    (&globalData_00a538f4)[integerValue3 * 10] = 0;
  }
  return;
}

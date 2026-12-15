/*
 * Project I.G.I. (2000) - decompiled function 004EB670
 *
 * Name      : SoundDefGroup_Find
 * Module    : sound
 * Signature : uint32_t SoundDefGroup_Find(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundDefGroup_Find(int32_t arg1, uint32_t *arg2)
{
  uint8_t bVal1;
  int32_t * ptrVal2;
  uint8_t * bPtr3;
  int32_t iVal4;
  uint32_t uVal5;
  uint8_t * bPtr6;
  uint32_t * uPtr7;
  bool bVal8;

  if (arg2[1] == 0) {
    bPtr3 = (uint8_t *)*arg2;
    bPtr6 = (uint8_t *)(arg1 + 0x22);
    do {
      bVal1 = *bPtr3;
      bVal8 = bVal1 < *bPtr6;
      if (bVal1 != *bPtr6) {
label_004eb6b5:
        iVal4 = (1 - (uint32_t)bVal8) - (uint32_t)(bVal8 != 0);
        goto label_004eb6ba;
      }
      if (bVal1 == 0) break;
      bVal1 = bPtr3[1];
      bVal8 = bVal1 < bPtr6[1];
      if (bVal1 != bPtr6[1]) goto label_004eb6b5;
      bPtr3 = bPtr3 + 2;
      bPtr6 = bPtr6 + 2;
    } while (bVal1 != 0);
    iVal4 = 0;
label_004eb6ba:
    if (iVal4 == 0) {
      arg2[1] = arg1;
      return;
    }
    uPtr7 = *(uint32_t **)(arg1 + 8);
    if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          uVal5 = 0;
        }
        else {
          uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal5 = Sound_GetFindEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])
                    (uPtr7,arg2);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr7 != (uint32_t *)0x0);
    }
  }
  return;
}

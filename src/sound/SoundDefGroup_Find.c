/*
 * Project I.G.I. (2000) - decompiled function 004EB670
 *
 * Name      : SoundDefGroup_Find
 * Module    : sound
 * Signature : void SoundDefGroup_Find(SoundDefGroup * soundDefGroup, SoundFindArg * soundFindArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGroup_Find(SoundDefGroup * soundDefGroup, SoundFindArg * soundFindArg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(soundDefGroup));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(soundFindArg));
  uint8_t byteValue1;
  int32_t * ptrVal2;
  uint8_t * bytePtr3;
  int32_t intValue4;
  uint32_t findEvent;
  uint8_t * bytePtr6;
  uint32_t * uintPtr7;
  bool byteValue8;

  if (valueA[1] == 0) {
    bytePtr3 = (uint8_t *)*valueA;
    bytePtr6 = (uint8_t *)(group + 0x22);
    do {
      byteValue1 = *bytePtr3;
      byteValue8 = byteValue1 < *bytePtr6;
      if (byteValue1 != *bytePtr6) {
label_004eb6b5:
        intValue4 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
        goto label_004eb6ba;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePtr3[1];
      byteValue8 = byteValue1 < bytePtr6[1];
      if (byteValue1 != bytePtr6[1]) goto label_004eb6b5;
      bytePtr3 = bytePtr3 + 2;
      bytePtr6 = bytePtr6 + 2;
    } while (byteValue1 != 0);
    intValue4 = 0;
label_004eb6ba:
    if (intValue4 == 0) {
      valueA[1] = group;
      return;
    }
    uintPtr7 = *(uint32_t **)(group + 8);
    if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uintPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          findEvent = 0;
        }
        else {
          findEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = findEvent;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        findEvent = Sound_GetFindEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(findEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(findEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])
                    (uintPtr7,valueA);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr7 != (uint32_t *)0x0);
    }
  }
  return;

}

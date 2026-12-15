/*
 * Project I.G.I. (2000) - decompiled function 004EB670
 *
 * Name      : SoundDefGroup_Find
 * Module    : sound
 * Signature : void SoundDefGroup_Find(int32_t parameter1,uint32_t *parameter2)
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

void SoundDefGroup_Find(int32_t parameter1,uint32_t *parameter2)
{
  uint8_t byteValue1;
  int32_t *pointerValue2;
  uint8_t *bytePointer3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint8_t *bytePointer6;
  uint32_t *unsignedPointer7;
  bool byteValue8;

  if (parameter2[1] == 0) {
    bytePointer3 = (uint8_t *)*parameter2;
    bytePointer6 = (uint8_t *)(parameter1 + 0x22);
    do {
      byteValue1 = *bytePointer3;
      byteValue8 = byteValue1 < *bytePointer6;
      if (byteValue1 != *bytePointer6) {
label_004eb6b5:
        integerValue4 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
        goto label_004eb6ba;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePointer3[1];
      byteValue8 = byteValue1 < bytePointer6[1];
      if (byteValue1 != bytePointer6[1]) goto label_004eb6b5;
      bytePointer3 = bytePointer3 + 2;
      bytePointer6 = bytePointer6 + 2;
    } while (byteValue1 != 0);
    integerValue4 = 0;
label_004eb6ba:
    if (integerValue4 == 0) {
      parameter2[1] = parameter1;
      return;
    }
    unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
    if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
      do {
        pointerValue2 = (int32_t *)*unsignedPointer7;
        if (pointerValue2 == (int32_t *)0x0) {
          unsignedValue5 = 0;
        }
        else {
          unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue5 = Sound_GetFindEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])
                    (unsignedPointer7,parameter2);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer7 != (uint32_t *)0x0);
    }
  }
  return;
}

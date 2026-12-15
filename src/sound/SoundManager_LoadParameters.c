/*
 * Project I.G.I. (2000) - decompiled function 0051C100
 *
 * Name      : SoundManager_LoadParameters
 * Module    : sound
 * Signature : void SoundManager_LoadParameters(uint8_t *parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundManager_LoadParameters(uint8_t *parameter1,char *parameter2)
{
  uint8_t byteValue1;
  int32_t *pointerValue2;
  int32_t *pointerValue3;
  uint8_t *bytePointer4;
  uint32_t unsignedValue5;
  uint8_t *bytePointer6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  uint8_t *bytePointer10;
  bool byteValue11;

  bytePointer4 = parameter1;
  pointerValue2 = *(int32_t **)(parameter1 + 0x40);
  if (parameter1[0x20] == 0) {
    if ((pointerValue2 != (int32_t *)0x0) && (*pointerValue2 != 0)) {
      Sound_Stop(*pointerValue2);
      Qtask_UpdateList(pointerValue2);
      bytePointer4[0x40] = 0;
      bytePointer4[0x41] = 0;
      bytePointer4[0x42] = 0;
      bytePointer4[0x43] = 0;
      return;
    }
  }
  else {
    if ((((parameter2 == (char *)0x0) || (*parameter2 == '\0')) &&
        (unsignedPointer9 = *(uint32_t **)(parameter1 + 8), *unsignedPointer9 != 0)) && (unsignedPointer9 != (uint32_t *)0x0)) {
      do {
        pointerValue3 = (int32_t *)*unsignedPointer9;
        if (pointerValue3 == (int32_t *)0x0) {
          unsignedValue5 = 0;
        }
        else {
          unsignedValue5 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue5 = Param_GetChangedEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]])(unsignedPointer9,0);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer9 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer9 != (uint32_t *)0x0);
    }
    if (pointerValue2 != (int32_t *)0x0) {
      integerValue7 = *pointerValue2;
      if (integerValue7 != 0) {
        parameter1 = (uint8_t *)0x0;
        unsignedValue5 = Sound_GetNameEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)])
                    (integerValue7,&parameter1);
        }
        if (parameter1 != (uint8_t *)0x0) {
          bytePointer6 = bytePointer4 + 0x20;
          bytePointer10 = parameter1;
          do {
            byteValue1 = *bytePointer6;
            byteValue11 = byteValue1 < *bytePointer10;
            if (byteValue1 != *bytePointer10) {
label_0051c232:
              integerValue7 = (1 - (uint32_t)byteValue11) - (uint32_t)(byteValue11 != 0);
              goto label_0051c237;
            }
            if (byteValue1 == 0) break;
            byteValue1 = bytePointer6[1];
            byteValue11 = byteValue1 < bytePointer10[1];
            if (byteValue1 != bytePointer10[1]) goto label_0051c232;
            bytePointer6 = bytePointer6 + 2;
            bytePointer10 = bytePointer10 + 2;
          } while (byteValue1 != 0);
          integerValue7 = 0;
label_0051c237:
          if (integerValue7 == 0) {
            return;
          }
        }
      }
      if (*pointerValue2 != 0) {
        Sound_Stop(*pointerValue2);
        Qtask_UpdateList(pointerValue2);
        bytePointer4[0x40] = 0;
        bytePointer4[0x41] = 0;
        bytePointer4[0x42] = 0;
        bytePointer4[0x43] = 0;
      }
    }
    integerValue7 = Sound_Play(bytePointer4,bytePointer4 + 0x20);
    if (integerValue7 != 0) {
      unsignedValue8 = TaskRef_Add(integerValue7);
      *(uint32_t *)(bytePointer4 + 0x40) = unsignedValue8;
    }
  }
  return;
}

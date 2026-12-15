/*
 * Project I.G.I. (2000) - decompiled function 0051C100
 *
 * Name      : SoundManager_LoadParameters
 * Module    : sound
 * Signature : uint32_t SoundManager_LoadParameters(uint8_t *arg1, char *arg2)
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

uint32_t SoundManager_LoadParameters(uint8_t *arg1, char *arg2)
{
  uint8_t bVal1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  uint8_t * bPtr4;
  uint32_t uVal5;
  uint8_t * bPtr6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  uint8_t * bPtr10;
  bool bVal11;

  bPtr4 = arg1;
  ptrVal2 = *(int32_t **)(arg1 + 0x40);
  if (arg1[0x20] == 0) {
    if ((ptrVal2 != (int32_t *)0x0) && (*ptrVal2 != 0)) {
      Sound_Stop(*ptrVal2);
      TaskRef_Remove(ptrVal2);
      bPtr4[0x40] = 0;
      bPtr4[0x41] = 0;
      bPtr4[0x42] = 0;
      bPtr4[0x43] = 0;
      return;
    }
  }
  else {
    if ((((arg2 == (char *)0x0) || (*arg2 == '\0')) &&
        (uPtr9 = *(uint32_t **)(arg1 + 8), *uPtr9 != 0)) && (uPtr9 != (uint32_t *)0x0)) {
      do {
        ptrVal3 = (int32_t *)*uPtr9;
        if (ptrVal3 == (int32_t *)0x0) {
          uVal5 = 0;
        }
        else {
          uVal5 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal5 = Param_GetChangedEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]])(uPtr9,0);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr9 != (uint32_t *)0x0);
    }
    if (ptrVal2 != (int32_t *)0x0) {
      iVal7 = *ptrVal2;
      if (iVal7 != 0) {
        arg1 = (uint8_t *)0x0;
        uVal5 = Sound_GetNameEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)])
                    (iVal7,&arg1);
        }
        if (arg1 != (uint8_t *)0x0) {
          bPtr6 = bPtr4 + 0x20;
          bPtr10 = arg1;
          do {
            bVal1 = *bPtr6;
            bVal11 = bVal1 < *bPtr10;
            if (bVal1 != *bPtr10) {
label_0051c232:
              iVal7 = (1 - (uint32_t)bVal11) - (uint32_t)(bVal11 != 0);
              goto label_0051c237;
            }
            if (bVal1 == 0) break;
            bVal1 = bPtr6[1];
            bVal11 = bVal1 < bPtr10[1];
            if (bVal1 != bPtr10[1]) goto label_0051c232;
            bPtr6 = bPtr6 + 2;
            bPtr10 = bPtr10 + 2;
          } while (bVal1 != 0);
          iVal7 = 0;
label_0051c237:
          if (iVal7 == 0) {
            return;
          }
        }
      }
      if (*ptrVal2 != 0) {
        Sound_Stop(*ptrVal2);
        TaskRef_Remove(ptrVal2);
        bPtr4[0x40] = 0;
        bPtr4[0x41] = 0;
        bPtr4[0x42] = 0;
        bPtr4[0x43] = 0;
      }
    }
    iVal7 = Sound_Play(bPtr4,bPtr4 + 0x20);
    if (iVal7 != 0) {
      uVal8 = TaskRef_Add(iVal7);
      *(uint32_t *)(bPtr4 + 0x40) = uVal8;
    }
  }
  return;
}

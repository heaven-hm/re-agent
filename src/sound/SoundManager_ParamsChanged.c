/*
 * Project I.G.I. (2000) - decompiled function 0051C100
 *
 * Name      : SoundManager_ParamsChanged
 * Module    : sound
 * Signature : void SoundManager_ParamsChanged(SoundManager * soundManager, char * text)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundManager_ParamsChanged(SoundManager * soundManager, char * text)
{
  uint8_t * matrix = (uint8_t *)igi_ptr((uintptr_t)(soundManager));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  uint8_t byteValue1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  uint8_t * bytePtr4;
  uint32_t changedEvent;
  uint8_t * bytePtr6;
  int32_t intValue7;
  uint32_t uintValue8;
  uint32_t * uintPtr9;
  uint8_t * bytePtr10;
  bool byteValue11;

  bytePtr4 = matrix;
  ptrVal2 = *(int32_t **)(matrix + 0x40);
  if (matrix[0x20] == 0) {
    if ((ptrVal2 != (int32_t *)0x0) && (*ptrVal2 != 0)) {
      Sound_Stop(*ptrVal2);
      TaskRef_Remove((Task **)(uintptr_t)(ptrVal2));
      bytePtr4[0x40] = 0;
      bytePtr4[0x41] = 0;
      bytePtr4[0x42] = 0;
      bytePtr4[0x43] = 0;
      return;
    }
  }
  else {
    if ((((arg == (char *)0x0) || (*arg == '\0')) &&
        (uintPtr9 = *(uint32_t **)(matrix + 8), *uintPtr9 != 0)) && (uintPtr9 != (uint32_t *)0x0)) {
      do {
        ptrVal3 = (int32_t *)*uintPtr9;
        if (ptrVal3 == (int32_t *)0x0) {
          changedEvent = 0;
        }
        else {
          changedEvent = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        changedEvent = Param_GetChangedEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]])(uintPtr9,0);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr9 != (uint32_t *)0x0);
    }
    if (ptrVal2 != (int32_t *)0x0) {
      intValue7 = *ptrVal2;
      if (intValue7 != 0) {
        matrix = (uint8_t *)0x0;
        changedEvent = Sound_GetNameEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue7 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue7 + 0x1c)])
                    (intValue7,&matrix);
        }
        if (matrix != (uint8_t *)0x0) {
          bytePtr6 = bytePtr4 + 0x20;
          bytePtr10 = matrix;
          do {
            byteValue1 = *bytePtr6;
            byteValue11 = byteValue1 < *bytePtr10;
            if (byteValue1 != *bytePtr10) {
label_0051c232:
              intValue7 = (1 - (uint32_t)byteValue11) - (uint32_t)(byteValue11 != 0);
              goto label_0051c237;
            }
            if (byteValue1 == 0) break;
            byteValue1 = bytePtr6[1];
            byteValue11 = byteValue1 < bytePtr10[1];
            if (byteValue1 != bytePtr10[1]) goto label_0051c232;
            bytePtr6 = bytePtr6 + 2;
            bytePtr10 = bytePtr10 + 2;
          } while (byteValue1 != 0);
          intValue7 = 0;
label_0051c237:
          if (intValue7 == 0) {
            return;
          }
        }
      }
      if (*ptrVal2 != 0) {
        Sound_Stop(*ptrVal2);
        TaskRef_Remove((Task **)(uintptr_t)(ptrVal2));
        bytePtr4[0x40] = 0;
        bytePtr4[0x41] = 0;
        bytePtr4[0x42] = 0;
        bytePtr4[0x43] = 0;
      }
    }
    intValue7 = Sound_Play(bytePtr4,bytePtr4 + 0x20);
    if (intValue7 != 0) {
      uintValue8 = TaskRef_Add((Task *)(uintptr_t)(intValue7));
      *(uint32_t *)(bytePtr4 + 0x40) = uintValue8;
    }
  }
  return;

}

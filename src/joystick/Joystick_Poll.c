/*
 * Project I.G.I. (2000) - decompiled function 00509CF0
 *
 * Name      : Joystick_Poll
 * Module    : joystick
 * Signature : uint32_t Joystick_Poll(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "joystick.h"

uint32_t Joystick_Poll(void)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * unaffEBX;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  int32_t * ptrVal8;
  int32_t * local_8;
  int32_t local_4;

  iVal3 = 0;
  local_4 = 0;
  if (0 < globalData_00a7b638) {
    local_8 = &globalData_00a7b4e0;
    do {
      ptrVal8 = (int32_t *)*local_8;
      if (ptrVal8 != (int32_t *)0x0) {
        uPtr7 = (uint32_t *)((int32_t)&globalData_00a7b2f0 + iVal3);
        uPtr5 = uPtr7;
        uPtr6 = (uint32_t *)((int32_t)&globalData_00a7b4f8 + iVal3);
        for (iVal1 = 0x14; iVal1 != 0; iVal1 = iVal1 + -1) {
          *uPtr6 = *uPtr5;
          uPtr5 = uPtr5 + 1;
          uPtr6 = uPtr6 + 1;
        }
        (**(CodePointer **)(*ptrVal8 + 100))(ptrVal8);
        iVal1 = (**(CodePointer **)(*(int32_t *)*unaffEBX + 0x24))((int32_t *)*unaffEBX,0x50,uPtr7);
        if (iVal1 < 0) {
          if (iVal1 == -0x7ff8ffe2) {
            Joystick_Acquire(local_4);
          }
          for (iVal1 = 0x14; iVal1 != 0; iVal1 = iVal1 + -1) {
            *uPtr7 = 0;
            uPtr7 = uPtr7 + 1;
          }
        }
      }
      local_4 = local_4 + 1;
      local_8 = local_8 + 1;
      iVal3 = iVal3 + 0x50;
    } while (local_4 < globalData_00a7b638);
  }
  if (0 < globalData_00a7b638) {
    uPtr2 = &globalData_00bcaa20;
    iVal3 = globalData_00a7b638;
    ptrVal8 = &globalData_00a7b2f0;
    do {
      iVal1 = 0;
      uPtr2[1] = *uPtr2;
      *uPtr2 = 0;
      uVal4 = *uPtr2;
      do {
        uVal4 = uVal4 | (uint32_t)((*(uint8_t *)((int32_t)ptrVal8 + iVal1 + 0x30) & 0x80) == 0x80) <<
                        ((char)iVal1 + 4U & 0x1f);
        iVal1 = iVal1 + 1;
      } while (iVal1 < 0x20);
      *uPtr2 = uVal4;
      if ((char)uPtr2[-7] != '\0') {
        if (*ptrVal8 < 0) {
          uVal4 = uVal4 | 1;
label_00509de3:
          *uPtr2 = uVal4;
        }
        else if (0 < *ptrVal8) {
          uVal4 = *uPtr2 | 2;
          goto label_00509de3;
        }
        if (ptrVal8[1] < 0) {
          uVal4 = *uPtr2 | 4;
        }
        else {
          if (ptrVal8[1] < 1) goto label_00509dfa;
          uVal4 = *uPtr2 | 8;
        }
        *uPtr2 = uVal4;
      }
label_00509dfa:
      if (*(char *)((int32_t)uPtr2 + -0x1b) != '\0') {
        if (*uPtr2 == 0) {
          *(uint8_t *)((int32_t)uPtr2 + -0x1b) = 0;
        }
        *uPtr2 = 0;
      }
      iVal1 = ptrVal8[5];
      uPtr2[-6] = (uint32_t)((float)*ptrVal8 * 0.0078125);
      uPtr2[-5] = (uint32_t)((float)ptrVal8[1] * 0.0078125);
      if ((float)iVal1 <= 0.0) {
        uPtr2[-2] = (uint32_t)-((float)iVal1 * 0.0078125);
        uPtr2[-1] = 0;
      }
      else {
        uPtr2[-2] = 0;
        uPtr2[-1] = (uint32_t)((float)iVal1 * 0.0078125);
      }
      iVal3 = iVal3 + -1;
      uPtr2[-4] = (uint32_t)(float)ptrVal8[6];
      uPtr2[-3] = (uint32_t)(float)ptrVal8[7];
      uPtr2 = uPtr2 + 10;
      ptrVal8 = ptrVal8 + 0x14;
    } while (iVal3 != 0);
  }
  return;
}

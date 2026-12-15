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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "joystick.h"

uint32_t Joystick_Poll(void)
{
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * unaffEBX;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  int32_t * ptrVal8;
  int32_t * localVar_8;
  int32_t localVar_4;

  intValue3 = 0;
  localVar_4 = 0;
  if (0 < globalData_00a7b638) {
    localVar_8 = &globalData_00a7b4e0;
    do {
      ptrVal8 = (int32_t *)*localVar_8;
      if (ptrVal8 != (int32_t *)0x0) {
        uintPtr7 = (uint32_t *)((int32_t)&globalData_00a7b2f0 + intValue3);
        uintPtr5 = uintPtr7;
        uintPtr6 = (uint32_t *)((int32_t)&globalData_00a7b4f8 + intValue3);
        for (intValue1 = 0x14; intValue1 != 0; intValue1 = intValue1 + -1) {
          *uintPtr6 = *uintPtr5;
          uintPtr5 = uintPtr5 + 1;
          uintPtr6 = uintPtr6 + 1;
        }
        (**(CodePointer **)(*ptrVal8 + 100))(ptrVal8);
        intValue1 = (**(CodePointer **)(*(int32_t *)*unaffEBX + 0x24))((int32_t *)*unaffEBX,0x50,uintPtr7);
        if (intValue1 < 0) {
          if (intValue1 == -0x7ff8ffe2) {
            Joystick_Acquire(localVar_4);
          }
          for (intValue1 = 0x14; intValue1 != 0; intValue1 = intValue1 + -1) {
            *uintPtr7 = 0;
            uintPtr7 = uintPtr7 + 1;
          }
        }
      }
      localVar_4 = localVar_4 + 1;
      localVar_8 = localVar_8 + 1;
      intValue3 = intValue3 + 0x50;
    } while (localVar_4 < globalData_00a7b638);
  }
  if (0 < globalData_00a7b638) {
    uintPtr2 = &globalData_00bcaa20;
    intValue3 = globalData_00a7b638;
    ptrVal8 = &globalData_00a7b2f0;
    do {
      intValue1 = 0;
      uintPtr2[1] = *uintPtr2;
      *uintPtr2 = 0;
      uintValue4 = *uintPtr2;
      do {
        uintValue4 = uintValue4 | (uint32_t)((*(uint8_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal8 + intValue1 + 0x30)) & 0x80) == 0x80) <<
                        ((char)intValue1 + 4U & 0x1f);
        intValue1 = intValue1 + 1;
      } while (intValue1 < 0x20);
      *uintPtr2 = uintValue4;
      if ((char)uintPtr2[-7] != '\0') {
        if (*ptrVal8 < 0) {
          uintValue4 = uintValue4 | 1;
label_00509de3:
          *uintPtr2 = uintValue4;
        }
        else if (0 < *ptrVal8) {
          uintValue4 = *uintPtr2 | 2;
          goto label_00509de3;
        }
        if (ptrVal8[1] < 0) {
          uintValue4 = *uintPtr2 | 4;
        }
        else {
          if (ptrVal8[1] < 1) goto label_00509dfa;
          uintValue4 = *uintPtr2 | 8;
        }
        *uintPtr2 = uintValue4;
      }
label_00509dfa:
      if (*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + -0x1b)) != '\0') {
        if (*uintPtr2 == 0) {
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + -0x1b)) = 0;
        }
        *uintPtr2 = 0;
      }
      intValue1 = ptrVal8[5];
      uintPtr2[-6] = (uint32_t)((float)*ptrVal8 * 0.0078125);
      uintPtr2[-5] = (uint32_t)((float)ptrVal8[1] * 0.0078125);
      if ((float)intValue1 <= 0.0) {
        uintPtr2[-2] = (uint32_t)-((float)intValue1 * 0.0078125);
        uintPtr2[-1] = 0;
      }
      else {
        uintPtr2[-2] = 0;
        uintPtr2[-1] = (uint32_t)((float)intValue1 * 0.0078125);
      }
      intValue3 = intValue3 + -1;
      uintPtr2[-4] = (uint32_t)(float)ptrVal8[6];
      uintPtr2[-3] = (uint32_t)(float)ptrVal8[7];
      uintPtr2 = uintPtr2 + 10;
      ptrVal8 = ptrVal8 + 0x14;
    } while (intValue3 != 0);
  }
  return 0;
}

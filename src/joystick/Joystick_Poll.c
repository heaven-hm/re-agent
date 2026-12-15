/*
 * Project I.G.I. (2000) - decompiled function 00509CF0
 *
 * Name      : Joystick_Poll
 * Module    : joystick
 * Signature : void Joystick_Poll(void)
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

void Joystick_Poll(void)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unaffectedRegister;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  int32_t *pointerValue8;
  int32_t *localValue_8;
  int32_t localValue_4;

  integerValue3 = 0;
  localValue_4 = 0;
  if (0 < globalData_00a7b638) {
    localValue_8 = &globalData_00a7b4e0;
    do {
      pointerValue8 = (int32_t *)*localValue_8;
      if (pointerValue8 != (int32_t *)0x0) {
        unsignedPointer7 = (uint32_t *)((int32_t)&globalData_00a7b2f0 + integerValue3);
        unsignedPointer5 = unsignedPointer7;
        unsignedPointer6 = (uint32_t *)((int32_t)&globalData_00a7b4f8 + integerValue3);
        for (integerValue1 = 0x14; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
          *unsignedPointer6 = *unsignedPointer5;
          unsignedPointer5 = unsignedPointer5 + 1;
          unsignedPointer6 = unsignedPointer6 + 1;
        }
        (**(CodePointer **)(*pointerValue8 + 100))(pointerValue8);
        integerValue1 = (**(CodePointer **)(*(int32_t *)*unaffectedRegister + 0x24))((int32_t *)*unaffectedRegister,0x50,unsignedPointer7);
        if (integerValue1 < 0) {
          if (integerValue1 == -0x7ff8ffe2) {
            Joystick_Acquire(localValue_4);
          }
          for (integerValue1 = 0x14; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
            *unsignedPointer7 = 0;
            unsignedPointer7 = unsignedPointer7 + 1;
          }
        }
      }
      localValue_4 = localValue_4 + 1;
      localValue_8 = localValue_8 + 1;
      integerValue3 = integerValue3 + 0x50;
    } while (localValue_4 < globalData_00a7b638);
  }
  if (0 < globalData_00a7b638) {
    unsignedPointer2 = &globalData_00bcaa20;
    integerValue3 = globalData_00a7b638;
    pointerValue8 = &globalData_00a7b2f0;
    do {
      integerValue1 = 0;
      unsignedPointer2[1] = *unsignedPointer2;
      *unsignedPointer2 = 0;
      unsignedValue4 = *unsignedPointer2;
      do {
        unsignedValue4 = unsignedValue4 | (uint32_t)((*(uint8_t *)((int32_t)pointerValue8 + integerValue1 + 0x30) & 0x80) == 0x80) <<
                        ((char)integerValue1 + 4U & 0x1f);
        integerValue1 = integerValue1 + 1;
      } while (integerValue1 < 0x20);
      *unsignedPointer2 = unsignedValue4;
      if ((char)unsignedPointer2[-7] != '\0') {
        if (*pointerValue8 < 0) {
          unsignedValue4 = unsignedValue4 | 1;
label_00509de3:
          *unsignedPointer2 = unsignedValue4;
        }
        else if (0 < *pointerValue8) {
          unsignedValue4 = *unsignedPointer2 | 2;
          goto label_00509de3;
        }
        if (pointerValue8[1] < 0) {
          unsignedValue4 = *unsignedPointer2 | 4;
        }
        else {
          if (pointerValue8[1] < 1) goto label_00509dfa;
          unsignedValue4 = *unsignedPointer2 | 8;
        }
        *unsignedPointer2 = unsignedValue4;
      }
label_00509dfa:
      if (*(char *)((int32_t)unsignedPointer2 + -0x1b) != '\0') {
        if (*unsignedPointer2 == 0) {
          *(uint8_t *)((int32_t)unsignedPointer2 + -0x1b) = 0;
        }
        *unsignedPointer2 = 0;
      }
      integerValue1 = pointerValue8[5];
      unsignedPointer2[-6] = (uint32_t)((float)*pointerValue8 * 0.0078125);
      unsignedPointer2[-5] = (uint32_t)((float)pointerValue8[1] * 0.0078125);
      if ((float)integerValue1 <= 0.0) {
        unsignedPointer2[-2] = (uint32_t)-((float)integerValue1 * 0.0078125);
        unsignedPointer2[-1] = 0;
      }
      else {
        unsignedPointer2[-2] = 0;
        unsignedPointer2[-1] = (uint32_t)((float)integerValue1 * 0.0078125);
      }
      integerValue3 = integerValue3 + -1;
      unsignedPointer2[-4] = (uint32_t)(float)pointerValue8[6];
      unsignedPointer2[-3] = (uint32_t)(float)pointerValue8[7];
      unsignedPointer2 = unsignedPointer2 + 10;
      pointerValue8 = pointerValue8 + 0x14;
    } while (integerValue3 != 0);
  }
  return;
}

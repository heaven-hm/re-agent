/*
 * Project I.G.I. (2000) - decompiled function 00509E90
 *
 * Name      : Joystick_Shutdown
 * Module    : joystick
 * Signature : void Joystick_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "joystick.h"

void Joystick_Shutdown(void)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;

  if (globalData_00a7b4f0 == (int32_t *)0x0) {
    globalData_00a7b638 = 0;
    return;
  }
  integerValue3 = 0;
  if (0 < globalData_00a7b638) {
    pointerValue2 = &globalData_00a7b4e0;
    do {
      pointerValue1 = (int32_t *)*pointerValue2;
      if (pointerValue1 != (int32_t *)0x0) {
        (**(CodePointer **)(*pointerValue1 + 0x20))(pointerValue1);
        (**(CodePointer **)(*(int32_t *)*pointerValue2 + 8))((int32_t *)*pointerValue2);
        *pointerValue2 = 0;
      }
      integerValue3 = integerValue3 + 1;
      pointerValue2 = pointerValue2 + 1;
    } while (integerValue3 < globalData_00a7b638);
  }
  (**(CodePointer **)(*globalData_00a7b4f0 + 8))(globalData_00a7b4f0);
  globalData_00a7b4f0 = (int32_t *)0x0;
  globalData_00a7b638 = 0;
  return;
}

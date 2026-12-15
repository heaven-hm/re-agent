/*
 * Project I.G.I. (2000) - decompiled function 00509E90
 *
 * Name      : Joystick_Shutdown
 * Module    : joystick
 * Signature : uint32_t Joystick_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "joystick.h"

uint32_t Joystick_Shutdown(void)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t intValue3;

  if (globalData_00a7b4f0 == (int32_t *)0x0) {
    globalData_00a7b638 = 0;
    return 0;
  }
  intValue3 = 0;
  if (0 < globalData_00a7b638) {
    ptrVal2 = &globalData_00a7b4e0;
    do {
      ptrVal1 = (int32_t *)*ptrVal2;
      if (ptrVal1 != (int32_t *)0x0) {
        (**(CodePointer **)(*ptrVal1 + 0x20))(ptrVal1);
        (**(CodePointer **)(*(int32_t *)*ptrVal2 + 8))((int32_t *)*ptrVal2);
        *ptrVal2 = 0;
      }
      intValue3 = intValue3 + 1;
      ptrVal2 = ptrVal2 + 1;
    } while (intValue3 < globalData_00a7b638);
  }
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00a7b4f0)) + 8))(globalData_00a7b4f0);
  globalData_00a7b4f0 = (int32_t *)0x0;
  globalData_00a7b638 = 0;
  return 0;
}

/*
 * Project I.G.I. (2000) - decompiled function 00509CC0
 *
 * Name      : Joystick_Acquire
 * Module    : joystick
 * Signature : int Joystick_Acquire(int intValue)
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

int Joystick_Acquire(int intValue)
{
  int32_t index = (int32_t)(intValue);
  int32_t intValue1;

  if ((&globalData_00a7b4e0)[index] == 0) {
    return (int)(false);
  }
  intValue1 = (**(CodePointer **)(uintptr_t)(int64_t)((**(int32_t **)(&globalData_00a7b2e0 + index * 4) + 0x1c)))
                    (*(int32_t **)(&globalData_00a7b2e0 + index * 4));
  return (int)(-1 < intValue1);

}

/*
 * Project I.G.I. (2000) - decompiled function 004ED560
 *
 * Name      : InputPort_Run
 * Module    : inputport
 * Signature : void InputPort_Run(Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "inputport.h"

void InputPort_Run(Task * task2)
{
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint8_t * uintPtr1;
  int32_t intValue2;

  Keyboard_Update();
  Mouse_Update();
  Joystick_Poll();
  intValue2 = 0;
  uintPtr1 = &globalData_00bc20f0;
  do {
    if (*((int32_t *)igi_ptr((uintptr_t)((uintPtr1 + -0x50)))) != 0) {
      globalData_00a5ef9c = intValue2;
      Controller_Update(((Controller *)igi_ptr((uintptr_t)((uintPtr1)))), ((void *)igi_ptr((uintptr_t)((task)))));
    }
    uintPtr1 = uintPtr1 + 0xb0;
    intValue2 = intValue2 + 1;
  } while ((int32_t)uintPtr1 < 0xbc23b0);
  return;

}

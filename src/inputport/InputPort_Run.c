/*
 * Project I.G.I. (2000) - decompiled function 004ED560
 *
 * Name      : InputPort_Run
 * Module    : inputport
 * Signature : void InputPort_Run(Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "inputport.h"

void InputPort_Run(Task * task2)
{
  rt_native_method_enter(0x004ED560u, "InputPort_Run", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint8_t * controller_entry;
  int32_t port_index;

  Keyboard_Update();
  Mouse_Update();
  Joystick_Poll();
  port_index = 0;
  controller_entry = &globalData_00bc20f0;
  do {
    if (*((int32_t *)igi_ptr((uintptr_t)((controller_entry + -0x50)))) != 0) {
      globalData_00a5ef9c = port_index;
      Controller_Update(((Controller *)igi_ptr((uintptr_t)((controller_entry)))), ((void *)igi_ptr((uintptr_t)((task)))));
    }
    controller_entry = controller_entry + 0xb0;
    port_index = port_index + 1;
  } while ((int32_t)controller_entry < 0xbc23b0);
  return;

}

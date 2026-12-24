/*
 * Project I.G.I. (2000) - decompiled function 00509CC0
 *
 * Name      : Joystick_Acquire
 * Module    : joystick
 * Signature : int Joystick_Acquire(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "joystick.h"
int Joystick_Acquire(int intValue)
{
  rt_native_method_enter(0x00509CC0u, "Joystick_Acquire", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t index = (int32_t)(intValue);
  if (*(uint32_t *)igi_ptr(0x00a7b4e0u + (uint32_t)index * 4u) == 0u) {
    return (int)0;
  }
  uint32_t object = *(uint32_t *)igi_ptr(0x00a7b2e0u + (uint32_t)index * 4u);
  uint32_t vtable = *(uint32_t *)igi_ptr((uintptr_t)object);
  GuestCodePointer handler = igi_guest_code_pointer(vtable + 0x1cu);
  uint32_t arguments[1] = { object };
  int32_t result = (int32_t)igi_call_guest(handler, 1u, arguments);
  return (int)(-1 < result);
}

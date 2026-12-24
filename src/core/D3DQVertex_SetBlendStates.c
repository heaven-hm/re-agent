/*
 * Project I.G.I. (2000) - decompiled function 0050E000
 *
 * Name      : D3DQVertex_SetBlendStates
 * Module    : core
 * Signature : void D3DQVertex_SetBlendStates(StripState * stripState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_SetBlendStates(StripState * stripState)
{
  rt_native_method_enter(0x0050E000u, "D3DQVertex_SetBlendStates", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(stripState)));
  uint32_t *state = (uint32_t *)igi_ptr((uintptr_t)stripState);
  uint32_t object = globalData_005ca114;
  uint32_t vtable = *(uint32_t *)igi_ptr((uintptr_t)object);
  GuestCodePointer handler = igi_guest_code_pointer(vtable + 0x50u);
  uint32_t uintValue1 = *state;
  if ((uintValue1 & 8) != 0) {
  {
    uint32_t arguments[3] = { object, 0x1b, 0x1 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
  {
    uint32_t arguments[3] = { object, 0x13, 0x5 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
  {
    uint32_t arguments[3] = { object, 0x14, 0x2 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
    return;
  }
  if ((uintValue1 & 0x10) != 0) {
  {
    uint32_t arguments[3] = { object, 0x1b, 0x1 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
  {
    uint32_t arguments[3] = { object, 0x13, 0x1 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
  {
    uint32_t arguments[3] = { object, 0x14, 0x4 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
    return;
  }
  if ((uintValue1 & 0x80000000) == 0) {
  {
    uint32_t arguments[3] = { object, 0x1b, 0x1 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
  {
    uint32_t arguments[3] = { object, 0x13, 0x5 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
  {
    uint32_t arguments[3] = { object, 0x14, 0x6 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
    return;
  }
  {
    uint32_t arguments[3] = { object, 0x1b, 0x1 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
  {
    uint32_t arguments[3] = { object, 0x13, 0x1 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
  {
    uint32_t arguments[3] = { object, 0x14, 0x3 };
    (void)igi_call_guest(handler, 3u, arguments);
  }
  return;
}

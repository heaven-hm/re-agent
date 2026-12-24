/*
 * Project I.G.I. (2000) - decompiled function 0049A5E0
 *
 * Name      : PolyList_SetStagesCB
 * Module    : render
 * Signature : void PolyList_SetStagesCB(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_SetStagesCB(void)
{
  rt_native_method_enter(0x0049A5E0u, "PolyList_SetStagesCB", 0u);
  uint32_t object = globalData_005ca114;
  uint32_t vtable = *(uint32_t *)igi_ptr((uintptr_t)object);
  GuestCodePointer handler = igi_guest_code_pointer(vtable + 0x94u);
  uint32_t arguments[4] = { object, 0, 0x11, 2 };
  (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 0x10; arguments[3] = 2; (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 0xc;  arguments[3] = 1; (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 0x12; arguments[3] = 2; (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 0xb;  arguments[3] = 0; (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 4;    arguments[3] = 3; (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 5;    arguments[3] = 2; (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 6;    arguments[3] = 0; (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 1;    arguments[3] = 4; (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 2;    arguments[3] = 2; (void)igi_call_guest(handler, 4u, arguments);
  arguments[2] = 3;    arguments[3] = 0; (void)igi_call_guest(handler, 4u, arguments);
  arguments[1] = 1;    arguments[2] = 1; arguments[3] = 1;
  (void)igi_call_guest(handler, 4u, arguments);
  return;
}

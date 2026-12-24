/*
 * Project I.G.I. (2000) - decompiled function 00440DE0
 *
 * Name      : SCameraControl_Delete
 * Module    : scameracontrol
 * Signature : void SCameraControl_Delete(SCameraControl * sCameraControl)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameracontrol.h"

void SCameraControl_Delete(SCameraControl * sCameraControl)
{
  rt_native_method_enter(0x00440DE0u, "SCameraControl_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sCameraControl)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sCameraControl)))));
  uint32_t type;
  int32_t deactivateEvent;

  type = Terminal_GetType();
  { GuestCodePointer handler = igi_guest_code_pointer(0x00a976e0u + ((type & 0xffff) * 4)); uint32_t arguments[1] = { count }; (void)igi_call_guest(handler, 1u, arguments); }
  deactivateEvent = Task_GetId(((Task *)igi_ptr((uintptr_t)((count)))));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if (igi_guest_code_pointer(0x00a96ae0u + ((deactivateEvent * 0x180 + (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((count + 0x1c))))) * 4u)) != 0u) {
      { GuestCodePointer handler = igi_guest_code_pointer(0x00a96ae0u + ((deactivateEvent * 0x180 + (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((count + 0x1c))))) * 4u)); uint32_t arguments[1] = { count }; (void)igi_call_guest(handler, 1u, arguments); }
    }
  }
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((count + 0x2a4)))));
  return;

}

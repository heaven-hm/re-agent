/*
 * Project I.G.I. (2000) - decompiled function 00425340
 *
 * Name      : ConditionalSound_Delete
 * Module    : sound
 * Signature : void ConditionalSound_Delete(ConditionalSound * conditionalSound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalSound_Delete(ConditionalSound * conditionalSound)
{
  rt_native_method_enter(0x00425340u, "ConditionalSound_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(conditionalSound)));
  int32_t section = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((conditionalSound)))));
  int32_t deactivateEvent;

  ConditionalSound_Stop(((ConditionalSound *)igi_ptr((uintptr_t)((section)))));
  deactivateEvent = Task_GetId(((Task *)igi_ptr((uintptr_t)((section)))));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if (igi_guest_code_pointer(0x00a96ae0u + ((deactivateEvent * 0x180 + (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((section + 0x1c))))) * 4u)) != 0u) {
      { GuestCodePointer handler = igi_guest_code_pointer(0x00a96ae0u + ((deactivateEvent * 0x180 + (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((section + 0x1c))))) * 4u)); uint32_t arguments[1] = { section }; (void)igi_call_guest(handler, 1u, arguments); }
    }
  }
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((section + 0x20)))));
  return;

}

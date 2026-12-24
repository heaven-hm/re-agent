/*
 * Project I.G.I. (2000) - decompiled function 004D99E0
 *
 * Name      : MagicObj_EnterHandler
 * Module    : object
 * Signature : void MagicObj_EnterHandler(MagicObj * magicObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MagicObj_EnterHandler(MagicObj * magicObj)
{
  rt_native_method_enter(0x004D99E0u, "MagicObj_EnterHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((magicObj))))));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((magicObj)))));
  uint32_t type = (uint32_t)RigidDynCubeObj_GetType();
  GuestCodePointer handler = igi_guest_code_pointer(0x00A982E0u + (type & 0xFFFFu) * 4u);
  uint32_t arguments[2] = { object, 0u };
  (void)igi_call_guest(handler, 2u, arguments);
  return;
}

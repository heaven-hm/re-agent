/*
 * Project I.G.I. (2000) - decompiled function 0041D330
 *
 * Name      : InputBox_Delete
 * Module    : menu
 * Signature : void InputBox_Delete(InputBox * inputBox)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void InputBox_Delete(InputBox * inputBox)
{
  rt_native_method_enter(0x0041D330u, "InputBox_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(inputBox)));
  int32_t indexB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((inputBox)))));
  int32_t deactivateEvent;

  if (*((int32_t *)igi_ptr((uintptr_t)((indexB + 0x19c)))) != 0) {
    Text_Free(((Text *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((indexB + 0x19c)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((indexB + 0x19c)))) = 0;
  }
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((indexB + 0xa4)))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((indexB + 0xf4)))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((indexB + 0x144)))));
  deactivateEvent = Level_GetDeactivateEvent();
  { GuestCodePointer handler = igi_guest_code_pointer(0x00a96ae0u + ((deactivateEvent * 0x180 + (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((indexB + 0x1c))))) * 4u)); uint32_t arguments[1] = { indexB }; (void)igi_call_guest(handler, 1u, arguments); }
  return;

}

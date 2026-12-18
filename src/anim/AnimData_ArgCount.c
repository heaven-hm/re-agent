/*
 * Project I.G.I. (2000) - decompiled function 004F3610
 *
 * Name      : AnimData_ArgCount
 * Module    : anim
 * Signature : void AnimData_ArgCount(void * dataPtr, ArgCountMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimData_ArgCount(void * dataPtr, ArgCountMsg * msg)
{
  rt_native_method_enter(0x004F3610u, "AnimData_ArgCount", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(msg)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t argInt;

  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((message[2])))), (int)(message[1]));
  *message = argInt * 2 + 1;
  return;

}

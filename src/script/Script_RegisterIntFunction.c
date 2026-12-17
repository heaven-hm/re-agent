/*
 * Project I.G.I. (2000) - decompiled function 004B88C0
 *
 * Name      : Script_RegisterIntFunction
 * Module    : script
 * Signature : void Script_RegisterIntFunction(const char * arg1, void * fn, void * arg3, int arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_RegisterIntFunction(const char * arg1, void * fn, void * arg3, int arg4)
{
  rt_native_method_enter(0x004B88C0u, "Script_RegisterIntFunction", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(fn)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg3)), (uint64_t)(uint32_t)(arg4));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  uint32_t callback = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fn)))));
  uint32_t data = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg3)))));
  uint32_t argc = (uint32_t)(arg4);
  Script_RegisterSymbol(((const char *)igi_ptr((uintptr_t)((name)))), ((void *)igi_ptr((uintptr_t)((callback)))), ((void *)igi_ptr((uintptr_t)((data)))), (int)(argc), (int)(1), (int)(1), (int)(0));
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 004F0110
 *
 * Name      : ParamInt16_Parse
 * Module    : script
 * Signature : void ParamInt16_Parse(int16_t * int16Ptr, ParamCursor * paramCursor)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamInt16_Parse(int16_t * int16Ptr, ParamCursor * paramCursor)
{
  rt_native_method_enter(0x004F0110u, "ParamInt16_Parse", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((int16Ptr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((paramCursor))))));
  uint16_t * vector = (uint16_t *)igi_ptr((uintptr_t)(int16Ptr));
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(paramCursor));
  uint16_t argInt;

  ParamCursor_Need(((ParamCursor *)igi_ptr((uintptr_t)((count)))), (int)(1));
  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((count[1])))), (int)(*count));
  *vector = argInt;
  *count = *count + 1;
  return;

}

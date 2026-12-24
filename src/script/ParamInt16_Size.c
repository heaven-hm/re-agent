/*
 * Project I.G.I. (2000) - decompiled function 004F01B0
 *
 * Name      : ParamInt16_Size
 * Module    : script
 * Signature : void ParamInt16_Size(int16_t * field, int * size)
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

void ParamInt16_Size(int16_t * field, int * size)
{
  rt_native_method_enter(0x004F01B0u, "ParamInt16_Size", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((field))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((size))))));
  /* The field itself is not inspected: an int16 parameter always occupies 2
   * bytes, reported through the caller's int-sized out slot. */
  (void)field;
  *(int32_t *)igi_ptr((uintptr_t)(size)) = (int32_t)sizeof(int16_t);
}

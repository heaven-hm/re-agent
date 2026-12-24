/*
 * Project I.G.I. (2000) - decompiled function 005179C0
 *
 * Name      : Iff_GetData
 * Module    : iff
 * Signature : void * Iff_GetData(IffNode * iffNode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

void * Iff_GetData(IffNode * iffNode)
{
  rt_native_method_enter(0x005179C0u, "Iff_GetData", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((iffNode))))));
  int32_t num = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((iffNode)))));
  return ((void *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(*((uint32_t *)igi_ptr((uintptr_t)((num + 0x1c)))))))));

}

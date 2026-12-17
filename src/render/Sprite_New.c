/*
 * Project I.G.I. (2000) - decompiled function 004B7000
 *
 * Name      : Sprite_New
 * Module    : render
 * Signature : Sprite * Sprite_New(const char * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

Sprite * Sprite_New(const char * arg1)
{
  rt_native_method_enter(0x004B7000u, "Sprite_New", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  uint32_t alloc;
  int32_t intValue2;

  alloc = Mem_Alloc(0x18,4);
  intValue2 = Sprite_Load(alloc,name);
  if (intValue2 == 0) {
    Mem_Free(((void *)igi_ptr((uintptr_t)((alloc)))));
    return ((Sprite *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
  }
  return ((Sprite *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(alloc)))));

}

/*
 * Project I.G.I. (2000) - decompiled function 004B7000
 *
 * Name      : Sprite_New
 * Module    : render
 * Signature : Sprite * Sprite_New(const char * name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"
#include "../us_guest_types.h"

Sprite * Sprite_New(const char * name)
{
  rt_native_method_enter(0x004B7000u, "Sprite_New", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((name))))));
  uint32_t spriteAddress = Mem_Alloc(0x18, 4);
  uint32_t nameAddress = (uint32_t)igi_guest_addr(name);
  int32_t loaded = Sprite_Load(spriteAddress, nameAddress);

  if (loaded == 0) {
    Mem_Free((void *)igi_ptr(spriteAddress));
    return (Sprite *)0;
  }
  return (Sprite *)igi_ptr(spriteAddress);

}

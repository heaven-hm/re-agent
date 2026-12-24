/*
 * Project I.G.I. (2000) - decompiled function 005177F0
 *
 * Name      : TexSet_Free
 * Module    : misc
 * Signature : void TexSet_Free(TexSet * texSet)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void TexSet_Free(TexSet * texSet)
{
  rt_native_method_enter(0x005177F0u, "TexSet_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((texSet))))));
  int32_t set = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((texSet)))));
  int32_t intValue1;
  int32_t intValue2;

  intValue2 = 0;
  intValue1 = set + 0xc;
  if (*((int32_t *)igi_ptr((uintptr_t)((set + 8)))) != 0) {
    Palette_Free(((Palette *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((set + 8)))))))));
    Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((set + 8)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((set + 8)))) = 0;
  }
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((set + 4))))) {
    do {
      Texture_Free(((Texture *)igi_ptr((uintptr_t)((intValue1)))));
      intValue2 = intValue2 + 1;
      intValue1 = intValue1 + 0x24;
    } while (intValue2 < *((int32_t *)igi_ptr((uintptr_t)((set + 4)))));
  }
  Mem_Free(((void *)igi_ptr((uintptr_t)((set)))));
  return;

}

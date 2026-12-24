/*
 * Project I.G.I. (2000) - decompiled function 004B76D0
 *
 * Name      : Grid_Free
 * Module    : render
 * Signature : void Grid_Free(Grid * grid)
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

void Grid_Free(Grid * grid)
{
  rt_native_method_enter(0x004B76D0u, "Grid_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grid))))));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grid)))));
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((group + 0xc)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0xc)))) = 0;
  Mem_Free(((void *)igi_ptr((uintptr_t)((group)))));
  return;

}

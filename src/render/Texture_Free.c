/*
 * Project I.G.I. (2000) - decompiled function 004B22F0
 *
 * Name      : Texture_Free
 * Module    : render
 * Signature : void Texture_Free(Texture * texture)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Texture_Free(Texture * texture)
{
  rt_native_method_enter(0x004B22F0u, "Texture_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((texture))))));
  uint32_t * tex = (uint32_t *)igi_ptr((uintptr_t)(texture));
  int32_t intValue1;

  RenderMode_Call(*tex,globalData_00546fac,tex);
  for (intValue1 = 9; intValue1 != 0; intValue1 = intValue1 + -1) {
    *tex = 0;
    tex = tex + 1;
  }
  return;

}

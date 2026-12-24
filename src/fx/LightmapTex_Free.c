/*
 * Project I.G.I. (2000) - decompiled function 00523900
 *
 * Name      : LightmapTex_Free
 * Module    : fx
 * Signature : void LightmapTex_Free(LightmapTex * lightmapTex)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void LightmapTex_Free(LightmapTex * lightmapTex)
{
  rt_native_method_enter(0x00523900u, "LightmapTex_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lightmapTex))))));
  uint32_t * task = (uint32_t *)igi_ptr((uintptr_t)(lightmapTex));
  int32_t intValue1;

  Mem_PushMode(1);
  Texture_Free(((Texture *)igi_ptr((uintptr_t)((task)))));
  for (intValue1 = 9; intValue1 != 0; intValue1 = intValue1 + -1) {
    *task = 0;
    task = task + 1;
  }
  Mem_PopMode();
  return;

}

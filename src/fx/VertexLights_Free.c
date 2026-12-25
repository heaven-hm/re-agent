/*
 * Project I.G.I. (2000) - decompiled function 00523670
 *
 * Name      : VertexLights_Free
 * Module    : fx
 * Signature : void VertexLights_Free(VertexLights * vertexLights)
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

void VertexLights_Free(VertexLights * vertexLights)
{
  rt_native_method_enter(0x00523670u, "VertexLights_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vertexLights)));
  int32_t * volume = (int32_t *)igi_ptr((uintptr_t)(vertexLights));
  int32_t count;
  int32_t index;
  int32_t entry;

  count = volume[0];
  for (index = 0; index < count; index = index + 1) {
    entry = 1 + index * 3;
    if (volume[entry] != 0) {
      Mem_Free(((void *)igi_ptr((uintptr_t)((volume[entry])))));
      volume[entry] = 0;
      Mem_Free(((void *)igi_ptr((uintptr_t)((volume[entry + 1])))));
      volume[entry + 1] = 0;
    }
  }
  Mem_Free(((void *)igi_ptr((uintptr_t)((volume)))));
  return;
}

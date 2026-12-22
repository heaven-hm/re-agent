/*
 * Project I.G.I. (2000) - decompiled function 00525320
 *
 * Name      : LightmapTex_Alloc
 * Module    : fx
 * Signature : void LightmapTex_Alloc(LightmapTex * lightmapTex)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void LightmapTex_Alloc(LightmapTex * lightmapTex)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(lightmapTex));
  Mem_PushMode(1);
  Texture_SetActiveTMU((int)(1));
  Texture_Alloc(task,0,(int32_t)*(int16_t *)(task + 0x28) << 2,(int32_t)*(int16_t *)(task + 0x28),
                (int32_t)*(int16_t *)(task + 0x2a),3,0,0xa808003c);
  Texture_SetActiveTMU((int)(0xffffffff));
  Mem_PopMode();
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 00436A50
 *
 * Name      : RainEffect_Changed
 * Module    : fx
 * Signature : void RainEffect_Changed(RainEffect * rainEffect)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainEffect_Changed(RainEffect * rainEffect)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(rainEffect));
  uint32_t world;

  if (*(float *)(task + 0x30) == *(float *)(task + 0x34)) {
    if (*(int32_t *)(task + 0x20) != 0) {
      world = Game_GetWorld();
      Rain_Free(*(uint32_t *)(task + 0x20),world);
      *(uint32_t *)(task + 0x20) = 0;
      goto label_00436a82;
    }
  }
  else {
label_00436a82:
    if (*(int32_t *)(task + 0x20) != 0) goto label_00436ac3;
  }
  world = Game_GetWorld(globalData_0057bd80 + 0x18,(int32_t)*(char *)(task + 0x24),
                        *(float *)(task + 0x28) * 4096.0,*(float *)(task + 0x2c) * 4096.0);
  world = Rain_New((void *)(uintptr_t)((void *)(world)), (char *)(uintptr_t)((char *)0), (int)((int)0), (float)((float)0), (float)((float)0));
  *(uint32_t *)(task + 0x20) = world;
label_00436ac3:
  Rain_SetAlpha((Rain *)(uintptr_t)(*(uint32_t *)(task + 0x20)), (float)(*(uint32_t *)(task + 0x30)));
  *(uint32_t *)(task + 0x34) = *(uint32_t *)(task + 0x30);
  VarString_Bind((VarString *)(uintptr_t)(task + 0x38), (Task *)(uintptr_t)(task));
  return;

}

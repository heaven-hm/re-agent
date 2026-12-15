/*
 * Project I.G.I. (2000) - decompiled function 00436A50
 *
 * Name      : RainEffect_Changed
 * Module    : fx
 * Signature : void RainEffect_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainEffect_Changed(int32_t parameter1)
{
  uint32_t unsignedValue1;

  if (*(float *)(parameter1 + 0x30) == *(float *)(parameter1 + 0x34)) {
    if (*(int32_t *)(parameter1 + 0x20) != 0) {
      unsignedValue1 = Game_GetWorld();
      Rain_Free(*(uint32_t *)(parameter1 + 0x20),unsignedValue1);
      *(uint32_t *)(parameter1 + 0x20) = 0;
      goto label_00436a82;
    }
  }
  else {
label_00436a82:
    if (*(int32_t *)(parameter1 + 0x20) != 0) goto label_00436ac3;
  }
  unsignedValue1 = Game_GetWorld(globalData_0057bd80 + 0x18,(int32_t)*(char *)(parameter1 + 0x24),
                        *(float *)(parameter1 + 0x28) * 4096.0,*(float *)(parameter1 + 0x2c) * 4096.0);
  unsignedValue1 = Rain_New(unsignedValue1);
  *(uint32_t *)(parameter1 + 0x20) = unsignedValue1;
label_00436ac3:
  Rain_SetAlpha(*(uint32_t *)(parameter1 + 0x20),*(uint32_t *)(parameter1 + 0x30));
  *(uint32_t *)(parameter1 + 0x34) = *(uint32_t *)(parameter1 + 0x30);
  Script_Isexists(parameter1 + 0x38,parameter1);
  return;
}

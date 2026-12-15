/*
 * Project I.G.I. (2000) - decompiled function 00471440
 *
 * Name      : BinocularOverlay_Process
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_Process(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_Process(int32_t arg1)
{
  TransContext_Create(arg1 + 0x88,arg1 + 0x38,arg1 + 0x60,*(uint32_t *)(arg1 + 0x78));
  TransContext_Select(arg1 + 0x88);
  BinocularOverlay_Draw(arg1);
  TransContext_Invalidate();
  return;
}

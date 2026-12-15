/*
 * Project I.G.I. (2000) - decompiled function 00471440
 *
 * Name      : BinocularOverlay_StatusDisplayHandler
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_StatusDisplayHandler(int32_t overlap)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_StatusDisplayHandler(int32_t overlap)
{
  TransContext_Create(overlap + 0x88,overlap + 0x38,overlap + 0x60,*((uint32_t *)igi_ptr((uintptr_t)((overlap + 0x78)))));
  TransContext_Select(overlap + 0x88);
  BinocularOverlay_Draw(overlap);
  TransContext_Invalidate();
  return 0;
}

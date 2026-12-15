/*
 * Project I.G.I. (2000) - decompiled function 00471440
 *
 * Name      : BinocularOverlay_Process
 * Module    : camera
 * Signature : void BinocularOverlay_Process(int32_t parameter1)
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

void BinocularOverlay_Process(int32_t parameter1)
{
  TransContext_Create(parameter1 + 0x88,parameter1 + 0x38,parameter1 + 0x60,*(uint32_t *)(parameter1 + 0x78));
  Transcontext_SetActiveTransContext(parameter1 + 0x88);
  Weapon_WeaponsStringsBinocu(parameter1);
  TransContext_Invalidate();
  return;
}

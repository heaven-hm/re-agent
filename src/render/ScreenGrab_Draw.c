/*
 * Project I.G.I. (2000) - decompiled function 004EE5E0
 *
 * Name      : ScreenGrab_Draw
 * Module    : render
 * Signature : void ScreenGrab_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ScreenGrab_Draw(int32_t parameter1)
{
  char characterValue1;

  characterValue1 = ScreenGrab_IsActive();
  if (characterValue1 != '\0') {
    SoundSys_LocalGrab(*(uint32_t *)(parameter1 + 0x20));
  }
  return;
}

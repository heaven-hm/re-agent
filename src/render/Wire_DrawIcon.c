/*
 * Project I.G.I. (2000) - decompiled function 0043F6E0
 *
 * Name      : Wire_DrawIcon
 * Module    : render
 * Signature : void Wire_DrawIcon(uint32_t parameter1,int32_t *parameter2)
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

void Wire_DrawIcon(uint32_t parameter1,int32_t *parameter2)
{
  StatusScreen_DrawActionIcon(*parameter2,*parameter2 + 0x4ac);
  return;
}

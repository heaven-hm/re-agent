/*
 * Project I.G.I. (2000) - decompiled function 004E6750
 *
 * Name      : Sound_LoadResource
 * Module    : sound
 * Signature : uint32_t Sound_LoadResource(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_LoadResource(uint32_t arg1)
{
  int32_t iVal1;
  uint8_t local_80 [128];

  Path_GetDir(local_80,0x80,arg1);
  iVal1 = Resource_Exists(arg1);
  if (iVal1 != 0) {
    Resource_Load(arg1,0);
    Resource_ForEach(local_80,Sound_LoadResourceEntry,0);
    Resource_Unload(arg1);
  }
  return;
}

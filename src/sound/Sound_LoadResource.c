/*
 * Project I.G.I. (2000) - decompiled function 004E6750
 *
 * Name      : Sound_LoadResource
 * Module    : sound
 * Signature : void Sound_LoadResource(const char * res)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_LoadResource(const char * res)
{
  uint32_t result = (uint32_t)igi_guest_addr((const void *)(res));
  int32_t intValue1;
  uint8_t localVar_80 [128];

  Path_GetDir(localVar_80,0x80,result);
  intValue1 = Resource_Exists((const char *)(uintptr_t)(result));
  if (intValue1 != 0) {
    Resource_Load(result,0);
    Resource_ForEach(localVar_80,Sound_LoadResourceEntry,0);
    Resource_Unload((const char *)(uintptr_t)(result));
  }
  return;

}

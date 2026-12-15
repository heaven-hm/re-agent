/*
 * Project I.G.I. (2000) - decompiled function 004062D0
 *
 * Name      : Profile_GetMusicVolume
 * Module    : core
 * Signature : long double Profile_GetMusicVolume(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Profile_GetMusicVolume(void)
{
  int32_t integerValue1;

  integerValue1 = Config_GetActivePlayerProfileRecord();
  return (long double)*(float *)(integerValue1 + 0x228);
}

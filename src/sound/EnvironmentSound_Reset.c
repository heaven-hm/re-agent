/*
 * Project I.G.I. (2000) - decompiled function 00436CB0
 *
 * Name      : EnvironmentSound_Reset
 * Module    : sound
 * Signature : uint32_t EnvironmentSound_Reset(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t EnvironmentSound_Reset(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t * uPtr2;
  int32_t iVal3;

  *(uint32_t *)(arg1 + 0x34) = 0;
  if (*(int32_t *)(arg1 + 0x38) != 0) {
    Sound_Stop(*(int32_t *)(arg1 + 0x38));
    *(uint32_t *)(arg1 + 0x38) = 0;
  }
  uVal1 = Sound_Play(arg1,arg1 + 0x24);
  *(uint32_t *)(arg1 + 0x38) = uVal1;
  Sound_SetVolume(uVal1,0xbf800000,*(uint32_t *)(arg1 + 0x34));
  uPtr2 = (uint32_t *)(arg1 + 0x4c);
  iVal3 = 4;
  do {
    uPtr2[-4] = 0;
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  return;
}

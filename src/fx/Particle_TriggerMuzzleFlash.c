/*
 * Project I.G.I. (2000) - decompiled function 005304B0
 *
 * Name      : Particle_TriggerMuzzleFlash
 * Module    : fx
 * Signature : uint32_t Particle_TriggerMuzzleFlash(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle_TriggerMuzzleFlash(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = arg1 + (int16_t)arg2 * 6;
  if (*(int16_t *)(arg1 + (int16_t)arg2 * 6) != 0) {
    if (*(int16_t *)(iVal1 + 4) == 0) {
      Lzss_ContractNode(arg1,arg2,*(uint16_t *)(iVal1 + 2));
      return;
    }
    if (*(int16_t *)(iVal1 + 2) == 0) {
      Lzss_ContractNode(arg1,arg2,*(int16_t *)(iVal1 + 4));
      return;
    }
    uVal2 = Lzss_FindNextNode(arg1,arg2);
    ((uint32_t (*)())Particle_TriggerMuzzleFlash)(arg1,uVal2);
    Lzss_ReplaceNode(arg1,arg2,uVal2);
  }
  return;
}

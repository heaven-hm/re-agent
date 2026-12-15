/*
 * Project I.G.I. (2000) - decompiled function 00520F50
 *
 * Name      : Lensflare_Changed
 * Module    : camera
 * Signature : uint32_t Lensflare_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Lensflare_Changed(int32_t arg1)
{
  int16_t sVal1;
  int32_t iVal2;

  if (*(int32_t *)(arg1 + 0x84) == -1) {
    iVal2 = *(int32_t *)(arg1 + 0x14);
    if (iVal2 != 0) {
      sVal1 = Dirlight_GetType();
      if (*(int16_t *)(iVal2 + 0x1c) == sVal1) {
        *(uint32_t *)(arg1 + 0x6c) = *(uint32_t *)(iVal2 + 0x24);
        *(uint32_t *)(arg1 + 0x70) = *(uint32_t *)(iVal2 + 0x28);
        *(uint32_t *)(arg1 + 0x74) = *(uint32_t *)(iVal2 + 0x2c);
        *(uint32_t *)(arg1 + 0x78) = *(uint32_t *)(iVal2 + 0x30);
        *(uint32_t *)(arg1 + 0x7c) = *(uint32_t *)(iVal2 + 0x34);
        *(uint32_t *)(arg1 + 0x80) = *(uint32_t *)(iVal2 + 0x38);
      }
    }
  }
  else {
    iVal2 = Task_FindById(*(int32_t *)(arg1 + 0x84));
    if (iVal2 != 0) {
      sVal1 = Dirlight_GetType();
      if (*(int16_t *)(iVal2 + 0x1c) == sVal1) {
        *(uint32_t *)(arg1 + 0x6c) = *(uint32_t *)(iVal2 + 0x24);
        *(uint32_t *)(arg1 + 0x70) = *(uint32_t *)(iVal2 + 0x28);
        *(uint32_t *)(arg1 + 0x74) = *(uint32_t *)(iVal2 + 0x2c);
        *(uint32_t *)(arg1 + 0x78) = *(uint32_t *)(iVal2 + 0x30);
        *(uint32_t *)(arg1 + 0x7c) = *(uint32_t *)(iVal2 + 0x34);
        *(uint32_t *)(arg1 + 0x80) = *(uint32_t *)(iVal2 + 0x38);
        return;
      }
    }
  }
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 00407B50
 *
 * Name      : WeaponConfigContainer_Create
 * Module    : weapon
 * Signature : uint32_t WeaponConfigContainer_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t WeaponConfigContainer_Create(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  char * cPtr4;
  char * cPtr5;

  *(uint8_t *)(arg1 + 0x20) = 0;
  uVal2 = 0xffffffff;
  cPtr4 = (char *)&globalData_005690f0;
  do {
    cPtr5 = cPtr4;
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cPtr5 = cPtr4 + 1;
    cVal1 = *cPtr4;
    cPtr4 = cPtr5;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  cPtr4 = cPtr5 + -uVal2;
  cPtr5 = (char *)(arg1 + 0x21);
  for (uVal3 = uVal2 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
    *(uint32_t *)cPtr5 = *(uint32_t *)cPtr4;
    cPtr4 = cPtr4 + 4;
    cPtr5 = cPtr5 + 4;
  }
  for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
    *cPtr5 = *cPtr4;
    cPtr4 = cPtr4 + 1;
    cPtr5 = cPtr5 + 1;
  }
  return;
}

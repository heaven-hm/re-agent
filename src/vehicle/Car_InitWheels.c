/*
 * Project I.G.I. (2000) - decompiled function 0042F7C0
 *
 * Name      : Car_InitWheels
 * Module    : vehicle
 * Signature : uint32_t Car_InitWheels(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_InitWheels(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  char * cPtr3;
  int32_t iVal4;

  iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  *(uint32_t *)(arg1 + 0x758) = 0;
  *(uint32_t *)(arg1 + 0x754) = 0;
  if (*(char *)(iVal1 + 0x260) == '\0') {
    *(uint32_t *)(arg1 + 0x750) = *(uint32_t *)(iVal1 + 0x118);
  }
  iVal4 = 0;
  if (0 < *(int32_t *)(iVal1 + 0x118)) {
    iVal2 = arg1 + 0x75c;
    cPtr3 = (char *)(iVal1 + 0x11c);
    do {
      if (cPtr3[1] != '\0') {
        *(int32_t *)(arg1 + 0x758) = *(int32_t *)(arg1 + 0x758) + 1;
      }
      if (*cPtr3 != '\0') {
        *(int32_t *)(arg1 + 0x754) = *(int32_t *)(arg1 + 0x754) + 1;
      }
      *(bool *)iVal2 = *(char *)(iVal1 + 0x260) == '\0';
      iVal4 = iVal4 + 1;
      cPtr3 = cPtr3 + 0x14;
      iVal2 = iVal2 + 0x1c;
    } while (iVal4 < *(int32_t *)(iVal1 + 0x118));
  }
  return;
}

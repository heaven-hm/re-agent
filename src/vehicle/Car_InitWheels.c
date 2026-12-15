/*
 * Project I.G.I. (2000) - decompiled function 0042F7C0
 *
 * Name      : Car_InitWheels
 * Module    : vehicle
 * Signature : void Car_InitWheels(int32_t parameter1)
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

void Car_InitWheels(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  char *codePointer3;
  int32_t integerValue4;

  integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  *(uint32_t *)(parameter1 + 0x758) = 0;
  *(uint32_t *)(parameter1 + 0x754) = 0;
  if (*(char *)(integerValue1 + 0x260) == '\0') {
    *(uint32_t *)(parameter1 + 0x750) = *(uint32_t *)(integerValue1 + 0x118);
  }
  integerValue4 = 0;
  if (0 < *(int32_t *)(integerValue1 + 0x118)) {
    integerValue2 = parameter1 + 0x75c;
    codePointer3 = (char *)(integerValue1 + 0x11c);
    do {
      if (codePointer3[1] != '\0') {
        *(int32_t *)(parameter1 + 0x758) = *(int32_t *)(parameter1 + 0x758) + 1;
      }
      if (*codePointer3 != '\0') {
        *(int32_t *)(parameter1 + 0x754) = *(int32_t *)(parameter1 + 0x754) + 1;
      }
      *(bool *)integerValue2 = *(char *)(integerValue1 + 0x260) == '\0';
      integerValue4 = integerValue4 + 1;
      codePointer3 = codePointer3 + 0x14;
      integerValue2 = integerValue2 + 0x1c;
    } while (integerValue4 < *(int32_t *)(integerValue1 + 0x118));
  }
  return;
}

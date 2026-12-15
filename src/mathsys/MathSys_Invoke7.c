/*
 * Project I.G.I. (2000) - decompiled function 004A5D20
 *
 * Name      : MathSys_Invoke7
 * Module    : mathsys
 * Signature : uint32_t MathSys_Invoke7(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t *parameter4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mathsys.h"

uint32_t MathSys_Invoke7(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t *parameter4)
{
  uint32_t unsignedValue1;

  unsignedValue1 = 1;
  if ((*(uint32_t *)(parameter1 + 4) & 6) != 0) {
    *parameter4 = parameter2;
    unsignedValue1 = 3;
  }
  return unsignedValue1;
}

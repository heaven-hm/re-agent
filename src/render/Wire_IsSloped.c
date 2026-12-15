/*
 * Project I.G.I. (2000) - decompiled function 0043F8A0
 *
 * Name      : Wire_IsSloped
 * Module    : render
 * Signature : int32_t Wire_IsSloped(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Wire_IsSloped(float parameter1)
{
  uint16_t extraOutputRegister;
  uint3 unsignedValue1;
  uint8_t localValue_30 [4];
  uint8_t localValue_2c [4];
  uint8_t localValue_28 [40];

  Wire_GetMatrix(localValue_28,parameter1);
  Mat33_ToEulerAngles(localValue_28,&parameter1,localValue_2c,localValue_30);
  if (parameter1 < 0.0) {
    parameter1 = -parameter1;
  }
  unsignedValue1 = (uint3)(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)(parameter1 < 0.034906585) << 8 | (uint16_t)NAN(parameter1) << 10 |
                           (uint16_t)(parameter1 == 0.034906585) << 0xe) & 0xFFFFULL))) >> 8);
  if (parameter1 < 0.034906585 || (parameter1 == 0.034906585) != 0) {
    return (uint32_t)unsignedValue1 << 8;
  }
  return ((uint32_t)(((uint64_t)(unsignedValue1) << 8) | ((uint64_t)(1) & 0xFFULL)));
}

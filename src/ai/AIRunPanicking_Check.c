/*
 * Project I.G.I. (2000) - decompiled function 0048E430
 *
 * Name      : AIRunPanicking_Check
 * Module    : ai
 * Signature : uint32_t AIRunPanicking_Check(uint32_t parameter1,uint32_t *parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIRunPanicking_Check(uint32_t parameter1,uint32_t *parameter2,int32_t parameter3)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue2;
  long double floatValue3;
  long double floatValue4;
  uint8_t stackArray_18 [24];

  Graph_GetNodePos(stackArray_18,parameter2);
  floatValue3 = (long double)Vec3d_Distance(parameter3,stackArray_18);
  floatValue4 = (long double)*(double *)(parameter3 + 0x18) * (long double)4096.0;
  unsignedValue2 = ((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)(floatValue4 < floatValue3) << 8 | (uint16_t)(NAN(floatValue4) || NAN(floatValue3)) << 10 |
                   (uint16_t)(floatValue4 == floatValue3) << 0xe) & 0xFFFFULL)));
  if (floatValue4 < floatValue3) {
    unsignedValue2 = AICombat_TryNode(parameter1,parameter2,0,0);
    if ((char)unsignedValue2 != '\0') {
      unsignedValue1 = *parameter2;
      *(uint32_t *)(parameter3 + 0x20) = unsignedValue1;
      return ((uint32_t)(((uint64_t)((int3)((uint32_t)unsignedValue1 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
  }
  return unsignedValue2 & 0xffffff00;
}

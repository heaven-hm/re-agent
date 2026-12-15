/*
 * Project I.G.I. (2000) - decompiled function 0046A970
 *
 * Name      : ComputerMap_InBounds
 * Module    : menu
 * Signature : uint32_t ComputerMap_InBounds(uint32_t parameter1,double *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_InBounds(uint32_t parameter1,double *parameter2)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double *doublePointer5;
  uint32_t unsignedValue6;

  doublePointer5 = (double *)DefineComputerLimit_OnEvent();
  unsignedValue6 = 0;
  if (doublePointer5 != (double *)0x0) {
    doubleValue3 = (double)*(float *)(doublePointer5 + 3) * 0.5 * 4096.0;
    doubleValue1 = *parameter2 - *doublePointer5;
    doubleValue4 = parameter2[1] - doublePointer5[1];
    doubleValue2 = -doubleValue3;
    unsignedValue6 = (uint32_t)(uint16_t)((uint16_t)(doubleValue1 < doubleValue2) << 8 | (uint16_t)(NAN(doubleValue1) || NAN(doubleValue2)) << 10 |
                          (uint16_t)(doubleValue1 == doubleValue2) << 0xe);
    if (((doubleValue1 < doubleValue2) ||
        (unsignedValue6 = (uint32_t)(uint16_t)((uint16_t)(doubleValue1 < doubleValue3) << 8 |
                                (uint16_t)(NAN(doubleValue1) || NAN(doubleValue3)) << 10 |
                               (uint16_t)(doubleValue1 == doubleValue3) << 0xe),
        doubleValue1 >= doubleValue3 && (doubleValue1 == doubleValue3) == 0)) ||
       (unsignedValue6 = (uint32_t)(uint16_t)((uint16_t)(doubleValue4 < doubleValue2) << 8 |
                               (uint16_t)(NAN(doubleValue4) || NAN(doubleValue2)) << 10 |
                              (uint16_t)(doubleValue4 == doubleValue2) << 0xe), doubleValue4 < doubleValue2)) {
      return unsignedValue6;
    }
    unsignedValue6 = (uint32_t)(uint16_t)((uint16_t)(doubleValue4 < doubleValue3) << 8 | (uint16_t)(NAN(doubleValue4) || NAN(doubleValue3)) << 10 |
                          (uint16_t)(doubleValue4 == doubleValue3) << 0xe);
    if (doubleValue4 >= doubleValue3 && (doubleValue4 == doubleValue3) == 0) {
      return unsignedValue6;
    }
  }
  return ((uint32_t)(((uint64_t)((int3)(unsignedValue6 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
}

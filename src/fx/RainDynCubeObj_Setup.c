/*
 * Project I.G.I. (2000) - decompiled function 004F7170
 *
 * Name      : RainDynCubeObj_Setup
 * Module    : fx
 * Signature : void RainDynCubeObj_Setup(uint32_t parameter1)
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

void RainDynCubeObj_Setup(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  long double floatValue2;

  unsignedValue1 = parameter1;
  RainObj_Simulate(parameter1);
  RainObj_MoveDrops(unsignedValue1);
  *(int32_t *)(unsignedValue1 + 0x2d0c) = *(int32_t *)(unsignedValue1 + 0x2d0c) + 1;
  if (globalData_00a76cc4 == (CodePointer *)0x0) {
    return;
  }
  if (*(int32_t *)(unsignedValue1 + 0x2cac) != 0) {
    floatValue2 = (long double)VarString_EvalReal(unsignedValue1 + 0x2cb8,unsignedValue1);
    parameter1 = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(parameter1), 1)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    if (floatValue2 != (long double)0.0) goto label_004f71cb;
  }
  parameter1 = parameter1 & 0xffffff00;
label_004f71cb:
  igi_subpiece16((const void *)&(parameter1), 0) = ((uint16_t)(((uint64_t)(*(uint8_t *)(unsignedValue1 + 0x2d10)) << 8) | ((uint64_t)((uint8_t)parameter1) & 0xFFULL)));
  (*globalData_00a76cc4)(&parameter1);
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 004F7170
 *
 * Name      : RainDynCubeObj_Setup
 * Module    : fx
 * Signature : uint32_t RainDynCubeObj_Setup(uint32_t arg1)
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

uint32_t RainDynCubeObj_Setup(uint32_t arg1)
{
  uint32_t uVal1;
  long double fVal2;

  uVal1 = arg1;
  RainObj_Simulate(arg1);
  RainObj_MoveDrops(uVal1);
  *(int32_t *)(uVal1 + 0x2d0c) = *(int32_t *)(uVal1 + 0x2d0c) + 1;
  if (globalData_00a76cc4 == (CodePointer *)0x0) {
    return;
  }
  if (*(int32_t *)(uVal1 + 0x2cac) != 0) {
    fVal2 = (long double)VarString_EvalReal(uVal1 + 0x2cb8,uVal1);
    arg1 = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(arg1), 1)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    if (fVal2 != (long double)0.0) goto label_004f71cb;
  }
  arg1 = arg1 & 0xffffff00;
label_004f71cb:
  igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg1))){(const void *)&(arg1)}), 0, ((uint16_t)(((uint64_t)(*(uint8_t *)(uVal1 + 0x2d10)) << 8) | ((uint64_t)((uint8_t)arg1) & 0xFFULL))));
  (*globalData_00a76cc4)(&arg1);
  return;
}

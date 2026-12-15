/*
 * Project I.G.I. (2000) - decompiled function 0045DCF0
 *
 * Name      : HumanPlayerInput_LoadParameters
 * Module    : human
 * Signature : uint32_t HumanPlayerInput_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayerInput_LoadParameters(int32_t arg1)
{
  int32_t iVal1;
  char cVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  long double fVal8;
  uint32_t stackU_b0;
  uint32_t * stackUPtr_ac;
  int64_t lStack_a8;
  uint32_t stackArr_a0 [40];

  iVal1 = *(int32_t *)(arg1 + 0x14);
  if (((*(char *)(arg1 + 0x81) == '\0') || (*(int32_t *)(arg1 + 400) == 0)) ||
     (iVal5 = *(int32_t *)(arg1 + 0x18c), *(int32_t *)(arg1 + 400) <= iVal5)) {
    Input_SamplePlayerFrame(stackArr_a0,arg1);
    if ((*(char *)(arg1 + 0x80) != '\0') && (*(int32_t *)(arg1 + 0x18c) < 9000)) {
      uPtr6 = stackArr_a0;
      uPtr7 = (uint32_t *)(*(int32_t *)(arg1 + 0x18c) * 0xa0 + *(int32_t *)(arg1 + 0x188));
      for (iVal5 = 0x28; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr7 = *uPtr6;
        uPtr6 = uPtr6 + 1;
        uPtr7 = uPtr7 + 1;
      }
      *(int32_t *)(arg1 + 0x18c) = *(int32_t *)(arg1 + 0x18c) + 1;
      *(int32_t *)(arg1 + 400) = *(int32_t *)(arg1 + 400) + 1;
    }
  }
  else {
    uPtr6 = (uint32_t *)(iVal5 * 0xa0 + *(int32_t *)(arg1 + 0x184));
    uPtr7 = stackArr_a0;
    for (iVal4 = 0x28; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr7 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr7 = uPtr7 + 1;
    }
    *(int32_t *)(arg1 + 0x18c) = iVal5 + 1;
  }
  cVal2 = VarString_HasExpr(arg1 + 0x194);
  if (cVal2 == '\0') {
    Computer_SetMapEnabled(1);
  }
  else {
    fVal8 = (long double)VarString_EvalReal(arg1 + 0x194,arg1);
    lStack_a8 = (int64_t)ROUND(fVal8);
    Computer_SetMapEnabled((uint32_t)lStack_a8);
  }
  stackUPtr_ac = stackArr_a0;
  stackU_b0 = 0xffffffff;
  uVal3 = Vehicle_GetControlEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
              (iVal1,&stackU_b0);
  }
  return;
}

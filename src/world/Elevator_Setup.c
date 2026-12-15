/*
 * Project I.G.I. (2000) - decompiled function 0043D280
 *
 * Name      : Elevator_Setup
 * Module    : world
 * Signature : uint32_t Elevator_Setup(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Elevator_Setup(int32_t arg1)
{
  uint32_t * uPtr1;
  float fVal2;
  float fVal3;
  int32_t * ptrVal4;
  uint32_t uVal5;
  bool bVal6;
  int32_t iVal7;
  char cVal8;
  int32_t iVal9;
  int32_t iVal10;
  uint32_t uVal11;
  uint32_t uVal12;
  uint32_t * uPtr13;
  int32_t iVal14;
  uint32_t * uPtr15;
  uint32_t * uPtr16;
  long double fVal17;
  long double fVal18;
  int32_t stackI_20;
  int32_t stackI_18;
  float stackF_14;
  int32_t stackI_8;

  iVal7 = arg1;
  iVal9 = SplineObj_GetWaypointCount(*(uint32_t *)(arg1 + 0x180));
  fVal3 = *(float *)(arg1 + 0x184);
  stackI_18 = 0;
  stackI_20 = 0;
  arg1 = 1;
  stackF_14 = 0.0;
  iVal10 = Flow_GetFrames();
  if (*(int32_t *)(iVal7 + 0x644) != iVal10) {
    uVal11 = Flow_GetFrames();
    uPtr13 = *(uint32_t **)(iVal7 + 8);
    *(uint32_t *)(iVal7 + 0x644) = uVal11;
    if ((*uPtr13 != 0) && (uPtr13 != (uint32_t *)0x0)) {
      do {
        ptrVal4 = (int32_t *)*uPtr13;
        if (ptrVal4 == (int32_t *)0x0) {
          uVal12 = 0;
        }
        else {
          uVal12 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal12;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr13[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr13[7] * 4))(uPtr13);
        }
        uPtr13 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uPtr13 != (uint32_t *)0x0);
    }
    fVal17 = (long double)SplineObj_GetLengthTo
                                (*(uint32_t *)(iVal7 + 0x180),*(uint32_t *)(iVal7 + 0x19c));
    iVal14 = 0;
    iVal10 = iVal7 + 0x1c4;
    do {
      cVal8 = VarString_HasExpr(iVal10);
      if (cVal8 != '\0') {
        fVal18 = (long double)VarString_EvalReal(iVal10,iVal7);
        igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackI_8))){(const void *)&(stackI_8)}), 0, (uint8_t)(int64_t)ROUND(fVal18));
        *(uint8_t *)(iVal14 + 0x1b0 + iVal7) = (uint8_t)stackI_8;
      }
      iVal14 = iVal14 + 1;
      iVal10 = iVal10 + 0x50;
    } while (iVal14 < 10);
    cVal8 = VarString_HasExpr(iVal7 + 0x4e4);
    if (cVal8 != '\0') {
      fVal18 = (long double)VarString_EvalReal(iVal7 + 0x4e4,iVal7);
      stackI_8 = (int32_t)(int64_t)ROUND(fVal18);
      stackI_18 = stackI_8;
    }
    cVal8 = VarString_HasExpr(iVal7 + 0x534);
    if (cVal8 != '\0') {
      fVal18 = (long double)VarString_EvalReal(iVal7 + 0x534,iVal7);
      stackI_8 = (int32_t)(int64_t)ROUND(fVal18);
      stackI_20 = stackI_8;
    }
    cVal8 = VarString_HasExpr(iVal7 + 0x584);
    if (cVal8 != '\0') {
      fVal18 = (long double)VarString_EvalReal(iVal7 + 0x584,iVal7);
      stackI_8 = (int32_t)(int64_t)ROUND(fVal18);
      arg1 = stackI_8;
    }
    if ((stackI_18 == 0) || (*(char *)(iVal7 + 0x5d4) != '\0')) {
      if ((stackI_20 == 0) || (*(char *)(iVal7 + 0x5d5) != '\0')) {
        iVal10 = 0;
        do {
          if (*(char *)(iVal10 + 0x1b0 + iVal7) != '\0') {
            *(int32_t *)(iVal7 + 0x19c) = iVal10;
          }
          iVal10 = iVal10 + 1;
        } while (iVal10 < 10);
      }
      else if (0 < *(int32_t *)(iVal7 + 0x19c)) {
        *(int32_t *)(iVal7 + 0x19c) = *(int32_t *)(iVal7 + 0x19c) + -1;
      }
    }
    else if (*(int32_t *)(iVal7 + 0x19c) < iVal9 + -1) {
      *(int32_t *)(iVal7 + 0x19c) = *(int32_t *)(iVal7 + 0x19c) + 1;
    }
    *(char *)(iVal7 + 0x5d4) = (char)stackI_18;
    uPtr1 = (uint32_t *)(iVal7 + 0x20);
    *(uint8_t *)(iVal7 + 0x5d5) = (uint8_t)stackI_20;
    uPtr15 = uPtr1;
    uPtr16 = (uint32_t *)(iVal7 + 0x108);
    for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
      *uPtr16 = *uPtr15;
      uPtr15 = uPtr15 + 1;
      uPtr16 = uPtr16 + 1;
    }
    uPtr15 = (uint32_t *)(iVal7 + 0x70);
    uPtr16 = (uint32_t *)(iVal7 + 0x148);
    for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
      *uPtr16 = *uPtr15;
      uPtr15 = uPtr15 + 1;
      uPtr16 = uPtr16 + 1;
    }
    if (arg1 != 0) {
      Elevator_Move(iVal7);
    }
    uVal11 = *(uint32_t *)(iVal7 + 0x1a0);
    uVal5 = *(uint32_t *)(iVal7 + 0x1a4);
    *(uint32_t *)(iVal7 + 0x1a0) = 0;
    *(uint32_t *)(iVal7 + 0x1a4) = 0;
    iVal10 = 1;
    *(uint32_t *)(iVal7 + 0x1a8) = uVal11;
    *(uint32_t *)(iVal7 + 0x1ac) = uVal5;
    if (1 < iVal9) {
      do {
        fVal18 = (long double)SplineObj_GetLengthTo(*(uint32_t *)(iVal7 + 0x180),iVal10);
        if ((long double)*(float *)(iVal7 + 0x184) < fVal18) {
          *(double *)(iVal7 + 0x1a0) =
               (double)((long double)iVal10 -
                       (fVal18 - (long double)*(float *)(iVal7 + 0x184)) / (fVal18 - (long double)stackF_14)
                       );
          break;
        }
        stackF_14 = (float)fVal18;
        iVal10 = iVal10 + 1;
      } while (iVal10 < iVal9);
    }
    if (iVal10 == iVal9) {
      *(double *)(iVal7 + 0x1a0) = (double)(iVal9 + -1);
    }
    fVal18 = (long double)SplineObj_GetLengthTo
                                (*(uint32_t *)(iVal7 + 0x180),*(uint32_t *)(iVal7 + 0x19c));
    fVal2 = (float)fVal18;
    bVal6 = *(float *)(iVal7 + 0x184) != fVal2;
    *(bool *)(iVal7 + 0x5d6) = bVal6;
    iVal9 = *(int32_t *)(iVal7 + 0x63c);
    if (bVal6) {
      if (iVal9 == 0) {
        uVal11 = Level_GetDynamic(iVal7 + 0x619);
        iVal9 = Sound_Play(uVal11);
        *(int32_t *)(iVal7 + 0x63c) = iVal9;
        if (iVal9 != 0) {
          Sound_SetPos(iVal9,uPtr1);
        }
      }
    }
    else if (iVal9 != 0) {
      Sound_Stop(iVal9);
      *(uint32_t *)(iVal7 + 0x63c) = 0;
    }
    *(uint8_t *)(iVal7 + 0x5d7) = 0;
    if ((fVal3 == (float)fVal17) && (fVal3 != *(float *)(iVal7 + 0x184))) {
      uVal11 = Level_GetDynamic(iVal7 + 0x5d9);
      iVal9 = Sound_Play(uVal11);
      *(uint8_t *)(iVal7 + 0x5d7) = 1;
      if (iVal9 != 0) {
        Sound_SetPos(iVal9,uPtr1);
      }
    }
    *(uint8_t *)(iVal7 + 0x5d8) = 0;
    if ((*(float *)(iVal7 + 0x184) == fVal2) && (fVal3 != *(float *)(iVal7 + 0x184))) {
      uVal11 = Level_GetDynamic(iVal7 + 0x5f9);
      iVal9 = Sound_Play(uVal11);
      *(uint8_t *)(iVal7 + 0x5d8) = 1;
      if (iVal9 != 0) {
        Sound_SetPos(iVal9,uPtr1);
      }
    }
    if (((*(float *)(iVal7 + 0x184) == fVal2) && (*(char *)(iVal7 + 0x5d6) == '\0')) &&
       (arg1 == *(char *)(iVal7 + 0x640))) {
      *(uint8_t *)(iVal7 + 0x640) = (uint8_t)arg1;
      *(int32_t *)(iVal7 + 0x1bc) = *(int32_t *)(iVal7 + 0x1bc) + 1;
      return;
    }
    *(uint32_t *)(iVal7 + 0x1bc) = 0;
    *(uint8_t *)(iVal7 + 0x640) = (uint8_t)arg1;
  }
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 0044C370
 *
 * Name      : AmbientArea_Run
 * Module    : ambientarea
 * Signature : uint32_t AmbientArea_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.818, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

uint32_t AmbientArea_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  double dVal5;
  double dVal6;
  bool bVal7;
  char cVal8;
  int32_t iVal9;
  int32_t iVal10;
  uint32_t * uPtr11;
  uint32_t uVal12;
  uint32_t uVal13;
  uint32_t * uPtr14;
  long double fVal15;
  int32_t local_28;

  iVal9 = Game_Get();
  bVal7 = false;
  cVal8 = VarString_HasExpr(arg1 + 0x1bc);
  if (cVal8 == '\0') {
label_0044c3bb:
    dVal2 = *(double *)(iVal9 + 0x88) - *(double *)(arg1 + 0x20);
    dVal6 = *(double *)(iVal9 + 0x90) - *(double *)(arg1 + 0x28);
    dVal5 = *(double *)(iVal9 + 0x98) - *(double *)(arg1 + 0x30);
    dVal4 = (double)*(float *)(arg1 + 0x50) * dVal2 +
            (double)*(float *)(arg1 + 0x5c) * dVal6 + (double)*(float *)(arg1 + 0x68) * dVal5;
    dVal3 = (double)*(float *)(arg1 + 0x54) * dVal2 +
            (double)*(float *)(arg1 + 0x60) * dVal6 + (double)*(float *)(arg1 + 0x6c) * dVal5;
    dVal2 = (double)*(float *)(arg1 + 0x58) * dVal2 +
            (double)*(float *)(arg1 + 100) * dVal6 + (double)*(float *)(arg1 + 0x70) * dVal5;
    if (((((dVal4 <= *(double *)(arg1 + 0x38) * -4096.0) ||
          (*(double *)(arg1 + 0x38) * 4096.0 <= dVal4)) ||
         (dVal3 <= *(double *)(arg1 + 0x40) * -4096.0)) ||
        ((*(double *)(arg1 + 0x40) * 4096.0 <= dVal3 ||
         (dVal2 <= *(double *)(arg1 + 0x48) * -4096.0)))) ||
       (*(double *)(arg1 + 0x48) * 4096.0 <= dVal2)) goto label_0044c4cf;
    dVal2 = *(double *)(arg1 + 0x78) + 0.05;
    bVal7 = true;
    *(double *)(arg1 + 0x78) = dVal2;
    if (0.0 <= dVal2) {
      if (dVal2 <= 1.0) goto label_0044c50f;
      goto label_0044c501;
    }
    *(uint32_t *)(arg1 + 0x78) = 0;
    *(uint32_t *)(arg1 + 0x7c) = 0;
  }
  else {
    fVal15 = (long double)VarString_EvalReal(arg1 + 0x1bc,arg1);
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(local_28))){(const void *)&(local_28)}), 0, (char)(int64_t)ROUND(fVal15));
    if ((char)local_28 != '\0') goto label_0044c3bb;
label_0044c4cf:
    dVal2 = *(double *)(arg1 + 0x78) - 0.05;
    *(double *)(arg1 + 0x78) = dVal2;
    if (0.0 <= dVal2) {
      if (1.0 < dVal2) {
label_0044c501:
        *(uint32_t *)(arg1 + 0x78) = 0;
        *(uint32_t *)(arg1 + 0x7c) = 0x3ff00000;
      }
    }
    else {
      *(uint32_t *)(arg1 + 0x78) = 0;
      *(uint32_t *)(arg1 + 0x7c) = 0;
    }
  }
label_0044c50f:
  if (*(double *)(arg1 + 0x78) != 0.0) {
    if (*(int32_t **)(arg1 + 0x1b8) == (int32_t *)0x0) {
      if (bVal7) {
        uVal12 = Game_GetRandom();
        fVal15 = (long double)Random_Float(uVal12);
        local_28 = (int32_t)(int64_t)ROUND(fVal15 * (long double)*(int32_t *)(arg1 + 0x1b4));
        if (*(int32_t **)(arg1 + 0x1b8) != (int32_t *)0x0) {
          iVal10 = **(int32_t **)(arg1 + 0x1b8);
          if (iVal10 != 0) {
            Sound_Stop(iVal10);
          }
          TaskRef_Remove(*(uint32_t *)(arg1 + 0x1b8));
          *(uint32_t *)(arg1 + 0x1b8) = 0;
        }
        if ((*(int32_t *)(arg1 + 0x90) == 0) &&
           (iVal10 = Sound_Play(arg1,local_28 * 0x20 + 0xb4 + arg1), iVal10 != 0)) {
          Sound_SetPos(iVal10,iVal9 + 0x88);
          uPtr11 = (uint32_t *)TaskRef_Add(iVal10);
          *(uint32_t **)(arg1 + 0x1b8) = uPtr11;
          Sound_SetVolume(*uPtr11,0xbf800000,(float)*(double *)(arg1 + 0x78));
        }
      }
      goto label_0044c685;
    }
    iVal10 = **(int32_t **)(arg1 + 0x1b8);
    if (iVal10 != 0) {
      if (bVal7) {
        Sound_SetPos(iVal10,iVal9 + 0x88);
      }
      Sound_SetVolume(**(uint32_t **)(arg1 + 0x1b8),0xbf800000,
                      (float)*(double *)(arg1 + 0x78));
      goto label_0044c685;
    }
  }
  uVal12 = Game_GetRandom();
  fVal15 = (long double)Random_Float(uVal12);
  local_28 = (int32_t)(int64_t)
                  ROUND((fVal15 * (long double)*(double *)(arg1 + 0x88) +
                        (long double)*(double *)(arg1 + 0x80)) * (long double)30.0);
  *(int32_t *)(arg1 + 0x90) = local_28;
  if (*(int32_t **)(arg1 + 0x1b8) != (int32_t *)0x0) {
    iVal9 = **(int32_t **)(arg1 + 0x1b8);
    if (iVal9 != 0) {
      Sound_Stop(iVal9);
    }
    TaskRef_Remove(*(uint32_t *)(arg1 + 0x1b8));
    *(uint32_t *)(arg1 + 0x1b8) = 0;
  }
label_0044c685:
  if (*(int32_t *)(arg1 + 0x90) != 0) {
    *(int32_t *)(arg1 + 0x90) = *(int32_t *)(arg1 + 0x90) + -1;
  }
  uPtr14 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr14 != 0) && (uPtr14 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr14;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal13 = 0;
      }
      else {
        uVal13 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal13;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr14[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr14[7] * 4))(uPtr14);
      }
      uPtr14 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr14 != (uint32_t *)0x0);
  }
  return;
}

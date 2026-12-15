/*
 * Project I.G.I. (2000) - decompiled function 004F4940
 *
 * Name      : CutScene_UnwrapAngles
 * Module    : cutscene
 * Signature : uint32_t CutScene_UnwrapAngles(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

uint32_t CutScene_UnwrapAngles(int32_t *arg1, int32_t arg2)
{
  float fVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  float local_8;
  float local_4;

  iVal2 = *arg1;
  local_8 = *(float *)(iVal2 + 0x40);
  local_4 = *(float *)(iVal2 + 0x44);
  if (1 < arg2) {
    arg2 = arg2 + -1;
    ptrVal3 = arg1;
    arg1 = (int32_t *)(uintptr_t)(int64_t)(*(float *)(iVal2 + 0x3c));
    do {
      ptrVal3 = ptrVal3 + 2;
      iVal2 = *ptrVal3;
      fVal1 = *(float *)(iVal2 + 0x3c);
      while (3.1415927 < fVal1 - igi_pointer_float(arg1)) {
        *(float *)(iVal2 + 0x3c) = *(float *)(iVal2 + 0x3c) - 6.2831855;
        iVal2 = *ptrVal3;
        fVal1 = *(float *)(iVal2 + 0x3c);
      }
      iVal2 = *ptrVal3;
      fVal1 = *(float *)(iVal2 + 0x3c);
      while (fVal1 - igi_pointer_float(arg1) < -3.1415927) {
        *(float *)(iVal2 + 0x3c) = *(float *)(iVal2 + 0x3c) + 6.2831855;
        iVal2 = *ptrVal3;
        fVal1 = *(float *)(iVal2 + 0x3c);
      }
      iVal2 = *ptrVal3;
      arg1 = *(int32_t **)(iVal2 + 0x3c);
      fVal1 = *(float *)(iVal2 + 0x40);
      while (3.1415927 < fVal1 - local_8) {
        *(float *)(iVal2 + 0x40) = *(float *)(iVal2 + 0x40) - 6.2831855;
        iVal2 = *ptrVal3;
        fVal1 = *(float *)(iVal2 + 0x40);
      }
      iVal2 = *ptrVal3;
      fVal1 = *(float *)(iVal2 + 0x40);
      while (fVal1 - local_8 < -3.1415927) {
        *(float *)(iVal2 + 0x40) = *(float *)(iVal2 + 0x40) + 6.2831855;
        iVal2 = *ptrVal3;
        fVal1 = *(float *)(iVal2 + 0x40);
      }
      iVal2 = *ptrVal3;
      local_8 = *(float *)(iVal2 + 0x40);
      fVal1 = *(float *)(iVal2 + 0x44);
      while (3.1415927 < fVal1 - local_4) {
        *(float *)(iVal2 + 0x44) = *(float *)(iVal2 + 0x44) - 6.2831855;
        iVal2 = *ptrVal3;
        fVal1 = *(float *)(iVal2 + 0x44);
      }
      iVal2 = *ptrVal3;
      fVal1 = *(float *)(iVal2 + 0x44);
      while (fVal1 - local_4 < -3.1415927) {
        *(float *)(iVal2 + 0x44) = *(float *)(iVal2 + 0x44) + 6.2831855;
        iVal2 = *ptrVal3;
        fVal1 = *(float *)(iVal2 + 0x44);
      }
      arg2 = arg2 + -1;
      local_4 = *(float *)(*ptrVal3 + 0x44);
    } while (arg2 != 0);
  }
  return;
}

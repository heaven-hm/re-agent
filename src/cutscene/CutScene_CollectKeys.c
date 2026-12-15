/*
 * Project I.G.I. (2000) - decompiled function 004F4880
 *
 * Name      : CutScene_CollectKeys
 * Module    : cutscene
 * Signature : uint32_t CutScene_CollectKeys(int32_t arg1, int32_t *arg2, int32_t arg3, float *arg4, double arg5)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

uint32_t CutScene_CollectKeys(int32_t arg1, int32_t *arg2, int32_t arg3, float *arg4, double arg5)
{
  int16_t sVal1;
  uint32_t uVal2;
  int32_t iVal3;

  sVal1 = EditCamera_GetType();
  if (*(int16_t *)(arg3 + 0x1c) == sVal1) {
    do {
      *(int32_t *)(arg1 + *arg2 * 8) = arg3;
      *(float *)(arg1 + 4 + *arg2 * 8) = *arg4;
      *arg4 = arg5 * *(float *)(arg3 + 0x38) + *arg4;
      *arg2 = *arg2 + 1;
      uVal2 = EditCamera_GetType();
      iVal3 = Task_FindChild(arg3,uVal2);
      if (iVal3 != 0) {
        ((uint32_t (*)())CutScene_CollectKeys)(arg1,arg2,iVal3,arg4,arg5);
      }
      uVal2 = EditCamera_GetType();
      arg3 = Task_FindNext(arg3,uVal2);
    } while ((arg3 != 0) && (sVal1 = EditCamera_GetType(), *(int16_t *)(arg3 + 0x1c) == sVal1));
  }
  return;
}

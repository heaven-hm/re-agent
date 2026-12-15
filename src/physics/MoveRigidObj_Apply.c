/*
 * Project I.G.I. (2000) - decompiled function 0051FBA0
 *
 * Name      : MoveRigidObj_Apply
 * Module    : physics
 * Signature : uint32_t MoveRigidObj_Apply(int32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t MoveRigidObj_Apply(int32_t arg1, int32_t arg2, int32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  float fVal3;
  float fVal4;
  uint32_t uVal5;
  long double fVal6;
  int32_t local_20;
  double local_18;
  double local_10;
  double local_8;

  if ((*(double *)(arg1 + 0x1a0) != *(double *)(arg1 + 0x1a8)) || (arg3 != '\0')) {
    local_20 = (int32_t)(int64_t)ROUND(*(double *)(arg1 + 0x1a0));
    uVal5 = local_20 + 1U & 0x80000001;
    if ((int32_t)uVal5 < 0) {
      uVal5 = (uVal5 - 1 | 0xfffffffe) + 1;
    }
    fVal4 = (float)*(double *)(arg1 + 0x1a0) - (float)local_20;
    fVal3 = 1.0 - fVal4;
    iVal1 = arg1 + local_20 * 0x18;
    iVal2 = arg1 + uVal5 * 0x18;
    local_18 = (double)(fVal4 * (float)*(double *)(arg1 + (uVal5 * 3 + 0x1e) * 8) +
                       fVal3 * (float)*(double *)(arg1 + (local_20 * 3 + 0x1e) * 8));
    local_10 = (double)(fVal3 * (float)*(double *)(iVal1 + 0xf8) +
                       fVal4 * (float)*(double *)(iVal2 + 0xf8));
    local_8 = (double)(fVal3 * (float)*(double *)(iVal1 + 0x100) +
                      fVal4 * (float)*(double *)(iVal2 + 0x100));
    Matrix_SetEuler
              (arg2 + 0x70,
               fVal4 * *(float *)(arg1 + 0x150 + uVal5 * 4) +
               fVal3 * *(float *)(arg1 + 0x150 + local_20 * 4),
               fVal4 * *(float *)(arg1 + 0x158 + uVal5 * 4) +
               fVal3 * *(float *)(arg1 + 0x158 + local_20 * 4),
               fVal4 * *(float *)(arg1 + 0x160 + uVal5 * 4) +
               fVal3 * *(float *)(arg1 + 0x160 + local_20 * 4));
    if (*(float *)(arg2 + 0x9c) <= *(float *)(arg2 + 0xa0)) {
      fVal3 = *(float *)(arg2 + 0xa0);
    }
    else {
      fVal3 = *(float *)(arg2 + 0x9c);
    }
    if (*(float *)(arg2 + 0x98) <= fVal3) {
      if (*(float *)(arg2 + 0x9c) <= *(float *)(arg2 + 0xa0)) {
        fVal3 = *(float *)(arg2 + 0xa0);
      }
      else {
        fVal3 = *(float *)(arg2 + 0x9c);
      }
    }
    else {
      fVal3 = *(float *)(arg2 + 0x98);
    }
    fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg2 + 0x6c));
    DynCube_Move
              (*(uint32_t *)(arg2 + 0x68),arg2,&local_18,(float)(fVal6 * (long double)fVal3));
    *(uint32_t *)(arg1 + 0x1a8) = *(uint32_t *)(arg1 + 0x1a0);
    *(uint32_t *)(arg1 + 0x1ac) = *(uint32_t *)(arg1 + 0x1a4);
  }
  return;
}

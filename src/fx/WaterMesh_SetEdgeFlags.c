/*
 * Project I.G.I. (2000) - decompiled function 0052FBA0
 *
 * Name      : WaterMesh_SetEdgeFlags
 * Module    : fx
 * Signature : uint32_t WaterMesh_SetEdgeFlags(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_SetEdgeFlags(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  double * dPtr4;
  double * dPtr5;
  uint32_t uVal6;
  uint32_t uVal7;
  bool bVal8;

  uVal6 = 0;
  if (*(uint32_t *)(arg1 + 0x4abc) <= arg2 + 1U) {
    *(uint32_t *)((arg4 + (arg3 + arg2 * 4) * 4) * 0x30 + 0xc58 + arg1) = 0;
    return;
  }
  if ((0 < arg3) &&
     (iVal1 = (arg4 + (arg3 + arg2 * 4) * 4) * 0x30, iVal3 = iVal1 + 0xb80 + arg1,
     *(int32_t *)(iVal1 + 0xba8 + arg1) != 0)) {
    uVal7 = 0;
    uVal6 = 0x10;
    dPtr4 = (double *)(arg2 * 0x300 + 0x1188 + arg1);
    do {
      if (((*(int32_t *)(dPtr4 + 4) != 0) && (*(double *)(iVal3 + 8) <= *dPtr4)) &&
         (*dPtr4 < (double)*(uint32_t *)(iVal3 + 0x20) + *(double *)(iVal3 + 8))) {
        uVal2 = uVal7 & 0x80000001;
        bVal8 = uVal2 == 0;
        if ((int32_t)uVal2 < 0) {
          bVal8 = (uVal2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVal8) {
          uVal6 = uVal6 | 0x20;
        }
        else {
          uVal6 = (uint32_t)((uint16_t)(((uint64_t)(1) << 8) | ((uint64_t)((char)uVal6) & 0xFFULL)));
        }
      }
      uVal7 = uVal7 + 1;
      dPtr4 = dPtr4 + 6;
    } while ((int32_t)uVal7 < 4);
  }
  if ((0 < arg4) &&
     (iVal3 = (arg4 + (arg3 + arg2 * 4) * 4) * 0x30,
     dPtr4 = (double *)(iVal3 + 0xc10 + arg1), *(int32_t *)(iVal3 + 0xc38 + arg1) != 0)) {
    uVal6 = uVal6 | 4;
    uVal7 = 0;
    dPtr5 = (double *)(arg2 * 0x300 + 0xfd0 + arg1);
    do {
      if (((*(int32_t *)(dPtr5 + 5) != 0) && (*dPtr4 <= *dPtr5)) &&
         (*dPtr5 < (double)*(uint32_t *)(dPtr4 + 4) + *dPtr4)) {
        uVal2 = uVal7 & 0x80000001;
        bVal8 = uVal2 == 0;
        if ((int32_t)uVal2 < 0) {
          bVal8 = (uVal2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVal8) {
          uVal6 = uVal6 | 0x80;
        }
        else {
          uVal6 = uVal6 | 0x100;
        }
      }
      uVal7 = uVal7 + 1;
      dPtr5 = dPtr5 + 0x18;
    } while ((int32_t)uVal7 < 4);
  }
  if ((arg3 < 3) &&
     (iVal1 = (arg4 + (arg3 + arg2 * 4) * 4) * 0x30, iVal3 = iVal1 + 0xd00 + arg1,
     *(int32_t *)(iVal1 + 0xd28 + arg1) != 0)) {
    uVal6 = uVal6 | 8;
    uVal7 = 0;
    dPtr4 = (double *)(arg2 * 0x300 + 0xf48 + arg1);
    do {
      if (((*(int32_t *)(dPtr4 + 4) != 0) && (*(double *)(iVal3 + 8) <= *dPtr4)) &&
         (*dPtr4 < (double)*(uint32_t *)(iVal3 + 0x20) + *(double *)(iVal3 + 8))) {
        uVal2 = uVal7 & 0x80000001;
        bVal8 = uVal2 == 0;
        if ((int32_t)uVal2 < 0) {
          bVal8 = (uVal2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVal8) {
          uVal6 = uVal6 | 0x40;
        }
        else {
          uVal6 = uVal6 | 0x80;
        }
      }
      uVal7 = uVal7 + 1;
      dPtr4 = dPtr4 + 6;
    } while ((int32_t)uVal7 < 4);
  }
  if ((arg4 < 3) &&
     (iVal3 = (arg4 + (arg3 + arg2 * 4) * 4) * 0x30,
     dPtr4 = (double *)(iVal3 + 0xc70 + arg1), *(int32_t *)(iVal3 + 0xc98 + arg1) != 0)) {
    uVal6 = uVal6 | 2;
    uVal7 = 0;
    dPtr5 = (double *)(arg2 * 0x300 + 0xf40 + arg1);
    do {
      if (((*(int32_t *)(dPtr5 + 5) != 0) && (*dPtr4 <= *dPtr5)) &&
         (*dPtr5 < (double)*(uint32_t *)(dPtr4 + 4) + *dPtr4)) {
        uVal2 = uVal7 & 0x80000001;
        bVal8 = uVal2 == 0;
        if ((int32_t)uVal2 < 0) {
          bVal8 = (uVal2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVal8) {
          uVal6 = uVal6 | 0x40;
        }
        else {
          uVal6 = uVal6 | 0x20;
        }
      }
      uVal7 = uVal7 + 1;
      dPtr5 = dPtr5 + 0x18;
    } while ((int32_t)uVal7 < 4);
  }
  *(uint32_t *)((arg4 + (arg3 + arg2 * 4) * 4) * 0x30 + 0xc58 + arg1) = uVal6;
  return;
}

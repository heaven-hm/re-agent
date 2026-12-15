/*
 * Project I.G.I. (2000) - decompiled function 0052F630
 *
 * Name      : WaterMesh_DrawSplitTri
 * Module    : fx
 * Signature : uint32_t WaterMesh_DrawSplitTri(int32_t arg1, int32_t arg2, double *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_DrawSplitTri(int32_t arg1, int32_t arg2, double *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
  double dVal1;
  double dVal2;
  uint32_t uVal3;
  double * dPtr4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t iVal8;
  uint8_t * uPtr9;
  bool bVal10;
  uint32_t * local_620;
  uint32_t * local_61c;
  uint32_t * local_618;
  double * local_614;
  double * local_610;
  double * local_60c;
  double * local_608;
  uint32_t * local_604;
  uint32_t * local_600;
  uint32_t local_5fc;
  uint8_t local_5f8 [8];
  uint8_t local_5f0 [16];
  uint32_t local_5e0;
  uint32_t local_5dc;
  uint8_t local_5c0 [56];
  uint32_t local_588 [64];
  uint32_t local_488 [3];
  uint8_t local_47c [372];
  uint32_t local_308 [6];
  uint32_t local_2f0 [2];
  double local_2e8;
  uint32_t local_2e0 [183];

  uVal5 = *(uint32_t *)(arg2 + 0x18);
  if ((uVal5 & 10) == 0) {
    if ((uVal5 & 0x14) == 0) {
      return;
    }
    if ((uVal5 & 4) != 0) {
      local_60c = arg3 + 9;
      local_614 = (double *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x54));
      local_600 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x6c));
      local_604 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x74));
      iVal6 = 1;
      local_610 = arg3 + 3;
      local_608 = arg3;
      if (1 < arg5) {
        dVal1 = *local_610;
        dVal2 = *arg3;
        dPtr4 = &local_2e8;
        do {
          iVal8 = iVal6 + arg4;
          iVal6 = iVal6 + 1;
          uVal3 = *(uint32_t *)(arg3 + 1);
          dPtr4[-1] = ((double)iVal8 * (dVal1 - dVal2)) / (double)(arg4 + arg5) + *arg3;
          *(uint32_t *)dPtr4 = uVal3;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc));
          dPtr4[1] = (double)*(float *)(arg1 + 0x4a90);
          dPtr4 = dPtr4 + 3;
        } while (iVal6 < arg5);
      }
    }
    if ((uVal5 & 0x10) != 0) {
      local_610 = arg3 + 6;
      local_60c = arg3 + 9;
      local_600 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x6c));
      local_604 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x7c));
      iVal6 = 1;
      local_614 = arg3 + 0xc;
      local_608 = arg3;
      if (1 < arg5) {
        dVal1 = arg3[7];
        dVal2 = arg3[1];
        dPtr4 = &local_2e8;
        do {
          *(uint32_t *)(dPtr4 + -1) = *(uint32_t *)arg3;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + -4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4));
          iVal8 = iVal6 + arg4;
          iVal6 = iVal6 + 1;
          *dPtr4 = ((double)iVal8 * (dVal1 - dVal2)) / (double)(arg4 + arg5) + arg3[1];
          dPtr4[1] = (double)*(float *)(arg1 + 0x4a90);
          dPtr4 = dPtr4 + 3;
        } while (iVal6 < arg5);
      }
    }
  }
  else {
    if ((uVal5 & 2) != 0) {
      local_60c = arg3 + 9;
      iVal6 = 1;
      local_614 = (double *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x54));
      local_600 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x6c));
      local_604 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x74));
      local_610 = arg3 + 3;
      local_608 = arg3;
      if (1 < arg5) {
        dVal1 = *local_610;
        dVal2 = *arg3;
        dPtr4 = &local_2e8;
        do {
          iVal8 = iVal6 + arg4;
          iVal6 = iVal6 + 1;
          uVal3 = *(uint32_t *)(arg3 + 1);
          dPtr4[-1] = ((double)iVal8 * (dVal1 - dVal2)) / (double)(arg4 + arg5) + *arg3;
          *(uint32_t *)dPtr4 = uVal3;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc));
          dPtr4[1] = (double)*(float *)(arg1 + 0x4a90);
          dPtr4 = dPtr4 + 3;
        } while (iVal6 < arg5);
      }
    }
    if ((uVal5 & 8) != 0) {
      local_610 = arg3 + 6;
      local_608 = arg3 + 3;
      local_614 = arg3 + 0xc;
      local_604 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x7c));
      local_60c = (double *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x54));
      iVal6 = 1;
      local_600 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x74));
      if (1 < arg5) {
        dVal1 = arg3[7];
        dVal2 = arg3[4];
        dPtr4 = &local_2e8;
        do {
          *(uint32_t *)(dPtr4 + -1) = *(uint32_t *)local_608;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + -4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x1c));
          iVal8 = arg4 + iVal6;
          iVal6 = iVal6 + 1;
          *dPtr4 = ((double)iVal8 * (dVal1 - dVal2)) / (double)(arg4 + arg5) + arg3[4];
          dPtr4[1] = (double)*(float *)(arg1 + 0x4a90);
          dPtr4 = dPtr4 + 3;
        } while (iVal6 < arg5);
      }
    }
  }
  dPtr4 = local_608;
  uPtr7 = local_308;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr7 = *(uint32_t *)dPtr4;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    uPtr7 = uPtr7 + 1;
  }
  local_488[0] = *(uint32_t *)local_60c;
  local_488[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_60c + 4));
  local_488[2] = *(uint32_t *)(local_60c + 1);
  local_588[0] = *local_600;
  local_588[1] = local_600[1];
  dPtr4 = local_610;
  uPtr7 = local_308 + arg5 * 6;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr7 = *(uint32_t *)dPtr4;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    uPtr7 = uPtr7 + 1;
  }
  local_488[arg5 * 3] = *(uint32_t *)local_614;
  local_488[arg5 * 3 + 1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_614 + 4));
  local_488[arg5 * 3 + 2] = *(uint32_t *)(local_614 + 1);
  uVal3 = local_604[1];
  local_588[arg5 * 2] = *local_604;
  local_588[arg5 * 2 + 1] = uVal3;
  if ((arg6 != 0) && (1 < arg5)) {
    local_618 = local_588;
    local_620 = (uint32_t *)(arg5 + -1);
    uPtr9 = local_47c;
    uPtr7 = local_2e0;
    do {
      local_618 = local_618 + 2;
      WaterMesh_GetVertex(arg1,local_5f8,uPtr7 + -4);
      *uPtr7 = local_5e0;
      uPtr7[1] = local_5dc;
      WaterMesh_Light(arg1,uPtr9,local_5c0);
      if (*(int32_t *)(arg3 + 0x11) == 1) {
        WaterMesh_CalcEnvUV(arg1,local_618,local_5f0,local_5c0);
      }
      uPtr7 = uPtr7 + 6;
      uPtr9 = uPtr9 + 0xc;
      local_620 = (uint32_t *)((int32_t)local_620 + -1);
    } while (local_620 != (uint32_t *)0x0);
  }
  local_5fc = 1;
  if (0 < arg5) {
    local_620 = local_588;
    local_618 = local_488;
    local_61c = local_2f0;
    do {
      local_620 = local_620 + 2;
      uPtr7 = local_61c + -6;
      dPtr4 = local_608;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *(uint32_t *)dPtr4 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
      }
      uPtr7 = local_61c;
      dPtr4 = local_610;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *(uint32_t *)dPtr4 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
      }
      if (arg6 != 0) {
        *(uint32_t *)local_60c = *local_618;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_60c + 4)) = local_618[1];
        *(uint32_t *)(local_60c + 1) = local_618[2];
        *(uint32_t *)local_614 = local_618[3];
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_614 + 4)) = local_618[4];
        *(uint32_t *)(local_614 + 1) = local_618[5];
        *local_600 = local_620[-2];
        local_600[1] = local_620[-1];
        uVal3 = local_620[1];
        *local_604 = *local_620;
        local_604[1] = uVal3;
      }
      if (*(int32_t *)(arg1 + 0x4ac8) != 0) {
        uVal5 = local_5fc & 0x80000001;
        bVal10 = uVal5 == 0;
        if ((int32_t)uVal5 < 0) {
          bVal10 = (uVal5 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVal10) {
          *(uint32_t *)local_60c = *local_618;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_60c + 4)) = local_618[1];
          *(uint32_t *)(local_60c + 1) = local_618[2];
          *(uint32_t *)local_614 = *local_618;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_614 + 4)) = local_618[1];
          *(uint32_t *)(local_614 + 1) = local_618[2];
          *(uint32_t *)(arg3 + 9) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x4c)) = 0;
          *(uint32_t *)(arg3 + 10) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x54)) = 0;
          *(uint32_t *)(arg3 + 0xb) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x5c)) = 0;
          *(uint32_t *)(arg3 + 0xc) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 100)) = 0;
          *(uint32_t *)(arg3 + 0xd) = 0;
        }
        else {
          *(uint32_t *)local_60c = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_60c + 4)) = 0;
          *(uint32_t *)(local_60c + 1) = 0;
          *(uint32_t *)local_614 = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_614 + 4)) = 0;
          *(uint32_t *)(local_614 + 1) = 0;
          *(uint32_t *)(arg3 + 9) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x4c)) = 0;
          *(uint32_t *)(arg3 + 10) = 0x3f800000;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x54)) = 0;
          *(uint32_t *)(arg3 + 0xb) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x5c)) = 0x3f800000;
          *(uint32_t *)(arg3 + 0xc) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 100)) = 0;
          *(uint32_t *)(arg3 + 0xd) = 0x3f800000;
        }
      }
      Terrain_ConnectGraphNode(arg3);
      local_5fc = local_5fc + 1;
      local_61c = local_61c + 6;
      local_618 = local_618 + 3;
    } while ((int32_t)local_5fc <= arg5);
  }
  return;
}

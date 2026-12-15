/*
 * Project I.G.I. (2000) - decompiled function 0052E2D0
 *
 * Name      : WaterMesh_DrawCells
 * Module    : fx
 * Signature : uint32_t WaterMesh_DrawCells(int32_t arg1)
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

uint32_t WaterMesh_DrawCells(int32_t arg1)
{
  double dVal1;
  double * dPtr2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint32_t uVal8;
  uint32_t uVal9;
  uint32_t * uPtr10;
  long double fVal11;
  uint32_t local_ec;
  double * local_e8;
  uint32_t * local_e4;
  uint32_t local_d8;
  uint32_t stackU_d4;
  double local_c8;
  double local_c0;
  double local_b8;
  uint32_t local_98 [12];
  uint32_t local_68 [12];
  uint32_t local_38 [13];

  uVal8 = *(uint32_t *)(arg1 + 0x4ab4);
  local_e8 = (double *)0x0;
  if (uVal8 != 0) {
    local_ec = arg1 + 0x40;
    do {
      uVal9 = 0;
      uVal4 = local_ec;
      if (uVal8 != 0) {
        do {
          *(uint32_t *)(uVal4 + 0x18) = 0;
          if (*(int32_t *)(uVal4 + 0x28) == 0) {
            WaterMesh_CheckVisible(arg1,uVal4);
            WaterMesh_DrawNode(arg1,uVal4,0,0,0);
          }
          uVal9 = uVal9 + 1;
          uVal4 = uVal4 + 0x30;
        } while (uVal9 < *(uint32_t *)(arg1 + 0x4ab4));
      }
      uVal8 = *(uint32_t *)(arg1 + 0x4ab4);
      local_e8 = (double *)(uintptr_t)(int64_t)(((int32_t)local_e8 + 1));
      local_ec = local_ec + 0x180;
    } while (local_e8 < uVal8);
  }
  local_ec = 0;
  if (*(int32_t *)(arg1 + 0x4abc) != 0) {
    uPtr3 = (uint32_t *)(arg1 + 0xc48);
    do {
      local_d8 = *uPtr3;
      stackU_d4 = uPtr3[1];
      dVal1 = *(double *)(uPtr3 + -2);
      local_e8 = (double *)(uPtr3 + 10);
      local_e4 = (uint32_t *)0x4;
      do {
        iVal5 = 3;
        dPtr2 = local_e8;
        do {
          if (*dPtr2 < dVal1) {
            dVal1 = *dPtr2;
          }
          if (dPtr2[1] < (double)((uint64_t)(((uint64_t)(stackU_d4) << 32) | ((uint64_t)(local_d8) & 0xFFFFFFFFULL)))) {
            local_d8 = *(uint32_t *)(dPtr2 + 1);
            stackU_d4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0xc));
          }
          dPtr2 = dPtr2 + 6;
          iVal5 = iVal5 + -1;
        } while (iVal5 != 0);
        local_e8 = local_e8 + 0x18;
        local_e4 = (uint32_t *)((int32_t)local_e4 + -1);
      } while (local_e4 != (uint32_t *)0x0);
      if ((dVal1 < *(double *)(uPtr3 + 0x16)) &&
         (*(double *)(uPtr3 + 0x18) <
          (double)(uint32_t)uPtr3[6] + (double)(uint32_t)uPtr3[6] + (double)((uint64_t)(((uint64_t)(stackU_d4) << 32) | ((uint64_t)(local_d8) & 0xFFFFFFFFULL)))))
      {
        uPtr6 = uPtr3 + 0x16;
        dPtr2 = &local_c8;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *(uint32_t *)dPtr2 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          dPtr2 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 4));
        }
        uPtr6 = uPtr3 + 0x5e;
        uPtr10 = uPtr3 + 0x16;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
        dPtr2 = &local_c8;
        uPtr6 = uPtr3 + 0x5e;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr6 = *(uint32_t *)dPtr2;
          dPtr2 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 4));
          uPtr6 = uPtr6 + 1;
        }
        uPtr6 = uPtr3 + 0x22;
        uPtr10 = local_68;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
        uPtr6 = uPtr3 + 0x6a;
        uPtr10 = uPtr3 + 0x22;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
        uPtr6 = local_68;
        uPtr10 = uPtr3 + 0x6a;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
        uPtr6 = uPtr3 + 0x46;
        uPtr10 = local_98;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
        uPtr6 = uPtr3 + 0x8e;
        uPtr10 = uPtr3 + 0x46;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
        uPtr6 = local_98;
        uPtr10 = uPtr3 + 0x8e;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
        uPtr6 = uPtr3 + 0x52;
        uPtr10 = local_38;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
        uPtr6 = uPtr3 + 0x9a;
        uPtr10 = uPtr3 + 0x52;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
        uPtr6 = local_38;
        uPtr10 = uPtr3 + 0x9a;
        for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr10 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr10 = uPtr10 + 1;
        }
      }
      local_ec = local_ec + 1;
      uPtr3 = uPtr3 + 0xc0;
    } while (local_ec < *(uint32_t *)(arg1 + 0x4abc));
  }
  local_ec = 0;
  if (*(int32_t *)(arg1 + 0x4abc) != 0) {
    uPtr7 = (uint32_t *)(arg1 + 0xc60);
    do {
      local_e4 = (uint32_t *)0x4;
      do {
        iVal5 = 4;
        do {
          local_c0 = (double)(*uPtr7 >> 1);
          local_c8 = local_c0 + *(double *)(uPtr7 + -8);
          local_c0 = local_c0 + *(double *)(uPtr7 + -6);
          local_b8 = (double)*(float *)(arg1 + 0x4a94);
          fVal11 = (long double)WaterMesh_GetFade(arg1,&local_c8,*uPtr7);
          uPtr7[-4] = (uint32_t)(float)fVal11;
          uPtr7 = uPtr7 + 0xc;
          iVal5 = iVal5 + -1;
        } while (iVal5 != 0);
        local_e4 = (uint32_t *)((int32_t)local_e4 + -1);
      } while (local_e4 != (uint32_t *)0x0);
      local_ec = local_ec + 1;
    } while (local_ec < *(uint32_t *)(arg1 + 0x4abc));
  }
  local_ec = 0;
  if (*(int32_t *)(arg1 + 0x4abc) != 0) {
    local_e4 = (uint32_t *)(arg1 + 0xc5c);
    do {
      if ((double)(uint32_t)local_e4[1] == 8388608.0) {
        *(uint32_t *)(arg1 + 0x4ab8) = *local_e4;
      }
      uPtr3 = local_e4 + -1;
      local_e8 = (double *)0x0;
      do {
        uVal8 = 0;
        do {
          if (uPtr3[4] == 0) {
            WaterMesh_SetEdgeFlags(arg1,local_ec,local_e8,uVal8);
            WaterMesh_DrawNode(arg1,uPtr3 + -6,local_ec,local_e8,uVal8);
          }
          else {
            *uPtr3 = 0;
          }
          uVal8 = uVal8 + 1;
          uPtr3 = uPtr3 + 0xc;
        } while (uVal8 < 4);
        local_e8 = (double *)(uintptr_t)(int64_t)(((int32_t)local_e8 + 1));
      } while (local_e8 < 4);
      local_ec = local_ec + 1;
      local_e4 = local_e4 + 0xc0;
    } while (local_ec < *(uint32_t *)(arg1 + 0x4abc));
  }
  return;
}

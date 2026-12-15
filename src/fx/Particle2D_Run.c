/*
 * Project I.G.I. (2000) - decompiled function 004FD660
 *
 * Name      : Particle2D_Run
 * Module    : fx
 * Signature : uint32_t Particle2D_Run(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle2D_Run(int32_t arg1)
{
  float fVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  int32_t * ptrVal8;
  double * dPtr9;
  uint32_t * uPtr10;
  long double fVal11;
  int32_t local_bc;
  int32_t local_b8;
  int32_t local_b4;
  int32_t local_b0;
  int32_t local_ac [13];
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  uint8_t local_48 [4];
  uint32_t local_44;
  int32_t local_40 [2];
  uint32_t local_38 [6];
  uint32_t local_20 [7];

  iVal3 = 0;
  iVal7 = 0;
  if (*(int32_t *)(arg1 + 0xf0) == 0) {
    if (*(char *)(arg1 + 0xfd) != '\0') {
      QTask_FindType(arg1);
    }
  }
  else {
    local_ac[6] = 0xffffffff;
    local_ac[7] = 0x7fefffff;
    local_ac[8] = 0xffffffff;
    local_ac[9] = 0x7fefffff;
    local_ac[10] = 0xffffffff;
    local_ac[0xb] = 0x7fefffff;
    local_ac[0] = -1;
    local_ac[1] = 0xffefffff;
    local_ac[2] = 0xffffffff;
    local_ac[3] = 0xffefffff;
    local_ac[4] = 0xffffffff;
    local_ac[5] = 0xffefffff;
    if (*(char *)(arg1 + 0xfc) != '\0') {
      iVal3 = *(int16_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x80) + 0xc) + 4) + -1;
    }
    do {
      dPtr9 = *(double **)(*(int32_t *)(arg1 + 0x6c) + iVal7 * 4);
      *(float *)(dPtr9 + 3) = *(float *)(dPtr9 + 3) + *(float *)(arg1 + 0xc4);
      *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x1c)) = *(float *)(arg1 + 200) + *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x1c));
      *(float *)(dPtr9 + 4) = *(float *)(arg1 + 0xcc) + *(float *)(dPtr9 + 4);
      *dPtr9 = (double)(*(float *)(dPtr9 + 3) + (float)*dPtr9);
      dPtr9[1] = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x1c)) + (float)dPtr9[1]);
      dPtr9[2] = (double)(*(float *)(dPtr9 + 4) + (float)dPtr9[2]);
      *(float *)(dPtr9 + 7) = *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x2c)) + *(float *)(dPtr9 + 7);
      *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x3c)) = *(float *)(arg1 + 0xe4) + *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x3c));
      if ((iVal3 != 0) &&
         (*(int16_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x2a)) = *(int16_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x2a)) + 1,
         *(int32_t *)(arg1 + 0xf4) <= (int32_t)*(int16_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x2a)))) {
        *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x2a)) = 0;
        if (*(int16_t *)(dPtr9 + 5) < iVal3) {
          *(int16_t *)(dPtr9 + 5) = *(int16_t *)(dPtr9 + 5) + 1;
        }
      }
      if (*(int16_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x26)) == 0) {
        fVal1 = *(float *)(dPtr9 + 6) - *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x34));
        *(float *)(dPtr9 + 6) = fVal1;
        if ((0.0 < fVal1) && (0.0 < *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x3c)))) goto label_004fd792;
        Particle2D_Remove(arg1,iVal7);
      }
      else {
        *(int16_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x26)) = *(int16_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x26)) + -1;
label_004fd792:
        iVal7 = iVal7 + 1;
      }
      iVal4 = *(int32_t *)(arg1 + 0xf0);
    } while (iVal7 < iVal4);
    if (iVal4 != 0) {
      if (0 < iVal4) {
        uPtr2 = *(uint32_t **)(arg1 + 0x6c);
        do {
          dPtr9 = (double *)*uPtr2;
          if ((double)((uint64_t)(((uint64_t)(local_ac[1]) << 32) | ((uint64_t)(local_ac[0]) & 0xFFFFFFFFULL))) < *dPtr9) {
            local_ac[0] = *(int32_t *)dPtr9;
            local_ac[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
          }
          if ((double)((uint64_t)(((uint64_t)(local_ac[3]) << 32) | ((uint64_t)(local_ac[2]) & 0xFFFFFFFFULL))) < dPtr9[1]) {
            local_ac[2] = *(uint32_t *)(dPtr9 + 1);
            local_ac[3] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0xc));
          }
          if ((double)((uint64_t)(((uint64_t)(local_ac[5]) << 32) | ((uint64_t)(local_ac[4]) & 0xFFFFFFFFULL))) < dPtr9[2]) {
            local_ac[4] = *(uint32_t *)(dPtr9 + 2);
            local_ac[5] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x14));
          }
          if (*dPtr9 < (double)((uint64_t)(((uint64_t)(local_ac[7]) << 32) | ((uint64_t)(local_ac[6]) & 0xFFFFFFFFULL)))) {
            local_ac[6] = *(uint32_t *)dPtr9;
            local_ac[7] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
          }
          if (dPtr9[1] < (double)((uint64_t)(((uint64_t)(local_ac[9]) << 32) | ((uint64_t)(local_ac[8]) & 0xFFFFFFFFULL)))) {
            local_ac[8] = *(uint32_t *)(dPtr9 + 1);
            local_ac[9] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0xc));
          }
          if (dPtr9[2] < (double)((uint64_t)(((uint64_t)(local_ac[0xb]) << 32) | ((uint64_t)(local_ac[10]) & 0xFFFFFFFFULL)))) {
            local_ac[10] = *(uint32_t *)(dPtr9 + 2);
            local_ac[0xb] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x14));
          }
          uPtr2 = uPtr2 + 1;
          iVal4 = iVal4 + -1;
        } while (iVal4 != 0);
      }
      local_60 = (double)((uint64_t)(((uint64_t)(local_ac[7]) << 32) | ((uint64_t)(local_ac[6]) & 0xFFFFFFFFULL))) - *(double *)(arg1 + 0x88);
      local_58 = (double)((uint64_t)(((uint64_t)(local_ac[9]) << 32) | ((uint64_t)(local_ac[8]) & 0xFFFFFFFFULL))) - *(double *)(arg1 + 0x90);
      local_50 = (double)((uint64_t)(((uint64_t)(local_ac[0xb]) << 32) | ((uint64_t)(local_ac[10]) & 0xFFFFFFFFULL))) - *(double *)(arg1 + 0x98);
      local_78 = (double)((uint64_t)(((uint64_t)(local_ac[1]) << 32) | ((uint64_t)(local_ac[0]) & 0xFFFFFFFFULL))) - *(double *)(arg1 + 0xa0);
      local_70 = (double)((uint64_t)(((uint64_t)(local_ac[3]) << 32) | ((uint64_t)(local_ac[2]) & 0xFFFFFFFFULL))) - *(double *)(arg1 + 0xa8);
      local_68 = (double)((uint64_t)(((uint64_t)(local_ac[5]) << 32) | ((uint64_t)(local_ac[4]) & 0xFFFFFFFFULL))) - *(double *)(arg1 + 0xb0);
      if (((((local_60 < 0.0) || (local_58 < 0.0)) || (local_50 < 0.0)) ||
          ((((0.0 < local_78 || (0.0 < local_70)) ||
            ((0.0 < local_68 || ((12288.0 < local_60 || (12288.0 < local_58)))))) ||
           (12288.0 < local_50)))) ||
         (((local_78 < 12288.0 || (local_70 < 12288.0)) || (local_68 < 12288.0)))) {
        ptrVal5 = local_ac + 6;
        ptrVal8 = (int32_t *)(arg1 + 0x88);
        for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
          *ptrVal8 = *ptrVal5;
          ptrVal5 = ptrVal5 + 1;
          ptrVal8 = ptrVal8 + 1;
        }
        ptrVal5 = local_ac;
        dPtr9 = (double *)(arg1 + 0xa0);
        for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
          *(int32_t *)dPtr9 = *ptrVal5;
          ptrVal5 = ptrVal5 + 1;
          dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        }
        fVal11 = (long double)Particle2D_GetRadius(arg1);
        Particle2D_GetCenter(&local_78,arg1);
        DynCube_Move(*(uint32_t *)(arg1 + 0xb8),arg1,&local_78,(float)fVal11)
        ;
      }
    }
    iVal3 = 0;
    if (*(int32_t *)(arg1 + 0xec) != 0) {
      iVal7 = 0;
      local_b0 = 0;
      local_b8 = 0;
      if (0 < *(int32_t *)(arg1 + 0xf0)) {
        local_bc = 0;
        do {
          uPtr2 = *(uint32_t **)(*(int32_t *)(arg1 + 0x6c) + local_b8 * 4);
          if (*(int16_t *)(uPtr2 + 9) != 0) {
            *(int16_t *)(uPtr2 + 9) = *(int16_t *)(uPtr2 + 9) + -1;
          }
          if (*(int16_t *)(uPtr2 + 9) == 0) {
            *(int32_t *)(*(int32_t *)(arg1 + 0x7c) + iVal7 * 4) = local_b8;
            uPtr6 = uPtr2 + 0x10;
            uPtr10 = (uint32_t *)(*(int32_t *)(arg1 + 0x74) + local_bc);
            for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
              *uPtr10 = *uPtr6;
              uPtr6 = uPtr6 + 1;
              uPtr10 = uPtr10 + 1;
            }
            uPtr6 = uPtr2;
            uPtr10 = (uint32_t *)(*(int32_t *)(arg1 + 0x78) + local_bc);
            for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
              *uPtr10 = *uPtr6;
              uPtr6 = uPtr6 + 1;
              uPtr10 = uPtr10 + 1;
            }
            iVal7 = local_b0 + 1;
            local_bc = local_bc + 0x18;
            *(uint16_t *)(uPtr2 + 9) = 0xf;
            uPtr6 = uPtr2 + 0x10;
            for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
              *uPtr6 = *uPtr2;
              uPtr2 = uPtr2 + 1;
              uPtr6 = uPtr6 + 1;
            }
            local_b0 = iVal7;
          }
          iVal3 = local_b8 + 1;
          local_b8 = iVal3;
        } while (iVal3 < *(int32_t *)(arg1 + 0xf0));
      }
      local_44 = 0;
      Coll_Lines(*(uint32_t *)(arg1 + 0xb8),*(uint32_t *)(arg1 + 0x70),
                 *(uint32_t *)(arg1 + 0x74),*(uint32_t *)(arg1 + 0x78),iVal7,
                 ((uint32_t)(((uint64_t)((int3)((uint32_t)iVal3 >> 8)) << 8) | ((uint64_t)(globalData_0054e56a) & 0xFFULL))),local_48,0x20000000);
      local_bc = 0;
      if (0 < iVal7) {
        local_b8 = 0;
        local_b4 = 0;
        do {
          local_ac[0xc] = local_b8 + *(int32_t *)(arg1 + 0x70);
          if (*(int32_t *)(local_ac[0xc] + 0x58) != 0) {
            iVal3 = globalData_00a7a4d8 * 0x30;
            uPtr2 = (uint32_t *)(*(int32_t *)(arg1 + 0x74) + local_b4);
            uPtr6 = &globalData_00a774c0 + globalData_00a7a4d8 * 0xc;
            for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
              *uPtr6 = *uPtr2;
              uPtr2 = uPtr2 + 1;
              uPtr6 = uPtr6 + 1;
            }
            globalData_00a7a4d8 = globalData_00a7a4d8 + 1;
            uPtr2 = (uint32_t *)(*(int32_t *)(arg1 + 0x78) + local_b4);
            uPtr6 = (uint32_t *)(&globalData_00a774d8 + iVal3);
            for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
              *uPtr6 = *uPtr2;
              uPtr2 = uPtr2 + 1;
              uPtr6 = uPtr6 + 1;
            }
            if (globalData_00a7a4d8 == 0x100) {
              globalData_00a7a4d8 = 0;
            }
            uPtr2 = (uint32_t *)(*(int32_t *)(arg1 + 0x74) + local_b4);
            uPtr6 = local_38;
            for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
              *uPtr6 = *uPtr2;
              uPtr2 = uPtr2 + 1;
              uPtr6 = uPtr6 + 1;
            }
            uPtr2 = (uint32_t *)(*(int32_t *)(arg1 + 0x78) + local_b4);
            uPtr6 = local_20;
            for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
              *uPtr6 = *uPtr2;
              uPtr2 = uPtr2 + 1;
              uPtr6 = uPtr6 + 1;
            }
            local_40[0] = local_ac[0xc];
            (**(CodePointer **)(arg1 + 0xec))(local_40);
            Particle2D_Remove(arg1,*(uint32_t *)(*(int32_t *)(arg1 + 0x7c) + local_bc * 4));
            iVal7 = local_b0;
          }
          local_bc = local_bc + 1;
          local_b8 = local_b8 + 0x70;
          local_b4 = local_b4 + 0x18;
        } while (local_bc < iVal7);
        return;
      }
    }
  }
  return;
}

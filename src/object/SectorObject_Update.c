/*
 * Project I.G.I. (2000) - decompiled function 004DEEC0
 *
 * Name      : SectorObject_Update
 * Module    : object
 * Signature : uint32_t SectorObject_Update(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_Update(int32_t *arg1)
{
  uint32_t * uPtr1;
  int32_t * ptrVal2;
  int32_t iVal3;
  float fVal4;
  uint32_t uVal5;
  int32_t iVal6;
  float * fPtr7;
  float * fPtr8;
  int32_t * ptrVal9;
  int32_t * local_7c;
  int32_t * local_78;
  int32_t * local_74;
  double local_68;
  double local_60;
  float local_58 [4];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int32_t local_34;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;

  if (arg1[0x1b] != 0) {
    if (arg1[99] == 0) {
      if (arg1[0x3a] != 0) {
        QTask_FindType(arg1[0x3a]);
      }
      if (arg1[0x52] != 0) {
        QTask_FindType(arg1[0x52]);
      }
      iVal6 = MagicObjContainer_New(0,arg1);
      arg1[0x3a] = iVal6;
      iVal6 = MagicObjContainer_New(0,arg1);
      arg1[0x52] = iVal6;
      Sector_CreateMagicObjs(arg1,arg1);
      SectorObject_CalcBounds(arg1,arg1 + 100,arg1 + 0x67);
      arg1[99] = 1;
    }
    else {
      if ((arg1[0x52] != 0) && (ptrVal9 = *(int32_t **)(arg1[0x52] + 8), *ptrVal9 != 0)) {
        while (ptrVal9 != (int32_t *)0x0) {
          local_58[0] = (float)arg1[0x1c] * (float)ptrVal9[0x42] +
                        (float)ptrVal9[0x44] * (float)arg1[0x22] +
                        (float)arg1[0x1f] * (float)ptrVal9[0x43];
          local_58[1] = (float)ptrVal9[0x42] * (float)arg1[0x1d] +
                        (float)arg1[0x23] * (float)ptrVal9[0x44] +
                        (float)arg1[0x20] * (float)ptrVal9[0x43];
          local_58[2] = (float)arg1[0x24] * (float)ptrVal9[0x44] +
                        (float)arg1[0x1e] * (float)ptrVal9[0x42] +
                        (float)arg1[0x21] * (float)ptrVal9[0x43];
          local_58[3] = (float)ptrVal9[0x45] * (float)arg1[0x1c] +
                        (float)arg1[0x1f] * (float)ptrVal9[0x46] +
                        (float)ptrVal9[0x47] * (float)arg1[0x22];
          local_48 = (float)ptrVal9[0x47] * (float)arg1[0x23] +
                     (float)ptrVal9[0x45] * (float)arg1[0x1d] +
                     (float)arg1[0x20] * (float)ptrVal9[0x46];
          local_44 = (float)ptrVal9[0x45] * (float)arg1[0x1e] +
                     (float)ptrVal9[0x46] * (float)arg1[0x21] +
                     (float)ptrVal9[0x47] * (float)arg1[0x24];
          local_40 = (float)arg1[0x1c] * (float)ptrVal9[0x48] +
                     (float)ptrVal9[0x4a] * (float)arg1[0x22] +
                     (float)arg1[0x1f] * (float)ptrVal9[0x49];
          local_3c = (float)ptrVal9[0x48] * (float)arg1[0x1d] +
                     (float)arg1[0x23] * (float)ptrVal9[0x4a] +
                     (float)arg1[0x20] * (float)ptrVal9[0x49];
          local_34 = ptrVal9[0x4b] + 1 + arg1[0x25];
          local_38 = (float)arg1[0x24] * (float)ptrVal9[0x4a] +
                     (float)arg1[0x1e] * (float)ptrVal9[0x48] +
                     (float)arg1[0x21] * (float)ptrVal9[0x49];
          fPtr7 = local_58;
          fPtr8 = (float *)(ptrVal9 + 0x1c);
          for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
            *fPtr8 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr8 = fPtr8 + 1;
          }
          if (1000 < local_34) {
            local_30[0] = local_58[0];
            local_30[2] = local_58[2];
            local_30[1] = local_58[1];
            if (((local_58[0] != 0.0) || (local_58[1] != 0.0)) || (local_58[2] != 0.0)) {
              fVal4 = 1.0 / SQRT(local_58[2] * local_58[2] +
                                 local_58[1] * local_58[1] + local_58[0] * local_58[0]);
              local_30[0] = local_58[0] * fVal4;
              local_30[1] = local_58[1] * fVal4;
              local_30[2] = local_58[2] * fVal4;
            }
            local_30[3] = local_3c * local_58[2] - local_38 * local_58[1];
            local_20 = -(local_40 * local_58[2] - local_38 * local_58[0]);
            local_1c = local_40 * local_58[1] - local_3c * local_58[0];
            local_18 = local_1c * local_30[1] - local_20 * local_30[2];
            local_14 = -(local_1c * local_30[0] - local_30[3] * local_30[2]);
            local_10 = local_20 * local_30[0] - local_30[3] * local_30[1];
            if (((local_30[3] != 0.0) || (local_20 != 0.0)) || (local_1c != 0.0)) {
              fVal4 = 1.0 / SQRT(local_30[3] * local_30[3] +
                                 local_20 * local_20 + local_1c * local_1c);
              local_30[3] = local_30[3] * fVal4;
              local_20 = local_20 * fVal4;
              local_1c = local_1c * fVal4;
            }
            if (((local_18 != 0.0) || (local_14 != 0.0)) || (local_10 != 0.0)) {
              fVal4 = 1.0 / SQRT(local_10 * local_10 + local_14 * local_14 + local_18 * local_18);
              local_18 = local_18 * fVal4;
              local_14 = local_14 * fVal4;
              local_10 = local_10 * fVal4;
            }
            fPtr7 = local_30;
            fPtr8 = local_58;
            for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
              *fPtr8 = *fPtr7;
              fPtr7 = fPtr7 + 1;
              fPtr8 = fPtr8 + 1;
            }
            local_34 = 0;
          }
          local_68 = (double)((float)arg1[0x21] * (float)*(double *)(ptrVal9 + 0x40) +
                             (float)arg1[0x1f] * (float)*(double *)(ptrVal9 + 0x3c) +
                             (float)arg1[0x20] * (float)*(double *)(ptrVal9 + 0x3e));
          local_60 = (double)((float)arg1[0x24] * (float)*(double *)(ptrVal9 + 0x40) +
                             (float)arg1[0x22] * (float)*(double *)(ptrVal9 + 0x3c) +
                             (float)arg1[0x23] * (float)*(double *)(ptrVal9 + 0x3e));
          *(double *)(ptrVal9 + 8) =
               (double)((float)arg1[0x1d] * (float)*(double *)(ptrVal9 + 0x3e) +
                        (float)arg1[0x1c] * (float)*(double *)(ptrVal9 + 0x3c) +
                        (float)arg1[0x1e] * (float)*(double *)(ptrVal9 + 0x40) +
                       (float)*(double *)(arg1 + 8));
          *(double *)(ptrVal9 + 10) = local_68 + *(double *)(arg1 + 10);
          *(double *)(ptrVal9 + 0xc) = local_60 + *(double *)(arg1 + 0xc);
          ptrVal9 = (int32_t *)*ptrVal9;
          if ((ptrVal9 == (int32_t *)0x0) || (*ptrVal9 == 0)) break;
        }
      }
      if (arg1 != (int32_t *)0x0) {
        iVal6 = globalData_00afa7e0;
        ptrVal9 = arg1;
        while( true ) {
          local_7c = ptrVal9 + 8;
          local_78 = ptrVal9 + 0x1c;
          uPtr1 = *(uint32_t **)(ptrVal9[0x3a] + 8);
          local_74 = ptrVal9;
          if (*uPtr1 != 0) {
            while (uPtr1 != (uint32_t *)0x0) {
              ptrVal2 = (int32_t *)*uPtr1;
              if (ptrVal2 == (int32_t *)0x0) {
                uVal5 = 0;
              }
              else {
                uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
              }
              (&globalData_00afa6e0)[iVal6] = uVal5;
              globalData_00afa7e0 = iVal6 + 1;
              uVal5 = MagicObj_GetMoveEvent();
              if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr1[7]] !=
                  (CodePointer *)0x0) {
                (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr1[7]])
                          (uPtr1,&local_7c);
              }
              iVal6 = globalData_00afa7e0 + -1;
              globalData_00afa7e0 = iVal6;
              uPtr1 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[iVal6]);
            }
          }
          if (ptrVal9 == arg1) {
            if (ptrVal9[0x52] == 0) {
              return;
            }
            ptrVal9 = *(int32_t **)(ptrVal9[0x52] + 8);
            iVal3 = *ptrVal9;
          }
          else {
            ptrVal9 = (int32_t *)*ptrVal9;
            if (ptrVal9 == (int32_t *)0x0) {
              return;
            }
            iVal3 = *ptrVal9;
          }
          if (iVal3 == 0) break;
          if (ptrVal9 == (int32_t *)0x0) {
            return;
          }
        }
        return;
      }
    }
  }
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 0048B260
 *
 * Name      : AICombat_TryNode
 * Module    : ai
 * Signature : uint16_t AICombat_TryNode(int32_t arg1, uint32_t *arg2, int32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 0.556, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint16_t AICombat_TryNode(int32_t arg1, uint32_t *arg2, int32_t arg3, int32_t arg4)
{
  double * dPtr1;
  float fVal2;
  float fVal3;
  char cVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t uVal8;
  double * dPtr9;
  double * dPtr10;
  uint32_t local_74;
  float local_70;
  int32_t local_6c;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_18;
  float local_14;

  if (arg3 != '\0') {
    iVal5 = AIGraph_GetStep(arg2[0x4d],*arg2,globalData_005c8bb4);
    iVal6 = AIGraph_GetStep(arg2[0x4d],*arg2,globalData_005c8bac);
    iVal7 = AIGraph_GetStep(arg2[0x4d],globalData_005c8bac,globalData_005c8bb4);
    if (iVal5 == 0) {
      return 0;
    }
    if (iVal7 == 0) {
      return 0;
    }
    if (iVal6 == 0) {
      return 0;
    }
    if (*(float *)(iVal7 + 4) < *(float *)(iVal6 + 4) + *(float *)(iVal5 + 4)) {
      return 0;
    }
  }
  iVal5 = NodeGrid_Find(*(uint32_t *)(arg1 + 0x3b68),*arg2);
  if (iVal5 == 0) {
    if ((arg4 == '\0') || (cVal4 = AICombat_CanSeeFrom(arg2,arg1), cVal4 != '\0')) {
      NodeGrid_GetSize(&local_74,&local_6c,*(uint32_t *)(arg1 + 0x3b6c),*arg2);
      local_70 = (float)-((int32_t)local_74 / 2);
      local_68 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_68), 4)) << 32) | ((uint64_t)(-(local_6c / 2)) & 0xFFFFFFFFULL)));
      Graph_GetNodeMatrix(&local_30,arg2,1);
      Graph_GetNodePos(&local_48,arg2);
      dPtr1 = (double *)(arg1 + 0x3eb0);
      *(uint32_t *)(arg1 + 0x3ec0) = 0;
      *(uint32_t *)(arg1 + 0x3ec4) = 0;
      fVal2 = (float)(int32_t)local_70 * 8192.0;
      *dPtr1 = (double)fVal2;
      fVal3 = (float)igi_subpiece32((const void *)&(local_68), 0) * 8192.0;
      local_68 = (double)fVal3;
      *(double *)(arg1 + 0x3eb8) = (double)fVal3;
      local_70 = (float)arg2[9] * -4096.0;
      if ((fVal2 < local_70) || (local_70 = (float)arg2[9] * 4096.0, local_70 < fVal2)) {
        *dPtr1 = (double)local_70;
      }
      if ((float)arg2[9] * -4096.0 <= fVal3) {
        if ((float)arg2[9] * 4096.0 < fVal3) {
          *(double *)(arg1 + 0x3eb8) = (double)((float)arg2[9] * 4096.0);
        }
      }
      else {
        *(double *)(arg1 + 0x3eb8) = (double)((float)arg2[9] * -4096.0);
      }
      iVal5 = *(int32_t *)(arg1 + 0x3ea0);
      local_60 = (double)(local_30 * (float)*dPtr1 +
                         local_2c * (float)*(double *)(arg1 + 0x3eb8));
      local_58 = (double)(local_24 * (float)*dPtr1 +
                         local_20 * (float)*(double *)(arg1 + 0x3eb8));
      local_50 = (double)(local_18 * (float)*dPtr1 +
                         local_14 * (float)*(double *)(arg1 + 0x3eb8));
      dPtr9 = &local_60;
      dPtr10 = dPtr1;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *(uint32_t *)dPtr10 = *(uint32_t *)dPtr9;
        dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
      }
      *dPtr1 = local_48 + *dPtr1;
      *(double *)(arg1 + 0x3eb8) = local_40 + *(double *)(arg1 + 0x3eb8);
      *(double *)(arg1 + 0x3ec0) = local_38 + *(double *)(arg1 + 0x3ec0);
      if (iVal5 != 0) {
        NodeGrid_Release(iVal5,*(uint32_t *)(arg1 + 0x3ea4),*(uint32_t *)(arg1 + 0x3ea8));
        *(uint32_t *)(arg1 + 0x3ea0) = 0;
      }
      uVal8 = NodeGrid_Acquire(*(uint32_t *)(arg1 + 0x3b6c),*arg2,0,0);
      *(uint32_t *)(arg1 + 0x3ea0) = uVal8;
      *(uint32_t *)(arg1 + 0x3ea4) = 0;
      *(uint32_t *)(arg1 + 0x3ea8) = 0;
      return 1;
    }
  }
  else {
    if (iVal5 == *(int32_t *)(arg1 + 0x3ea0)) {
      return 1;
    }
    if ((*(int32_t *)(iVal5 + 0x10) < *(int32_t *)(iVal5 + 0x18) * *(int32_t *)(iVal5 + 0x14)) &&
       ((arg4 == '\0' || (cVal4 = AICombat_CanSeeFrom(arg2,arg1), cVal4 != '\0')))) {
      globalData_005c8bb8 = globalData_005c8bb8 + 1;
      switch(igi_float_bits(globalData_005c8bb8)) {
      case 1065353216u:
        local_74 = 0;
        if (0 < *(int32_t *)(iVal5 + 0x18)) {
          do {
            local_70 = *(float *)(iVal5 + 0x14);
            while (local_70 = (float)((int32_t)local_70 + -1), -1 < (int32_t)local_70) {
              cVal4 = AICombat_TryCell(arg1,iVal5,arg2,local_70,local_74);
              if (cVal4 != '\0') {
                return 1;
              }
            }
            local_74 = local_74 + 1;
          } while ((int32_t)local_74 < *(int32_t *)(iVal5 + 0x18));
          return 0;
        }
        break;
      case 1073741824u:
        local_70 = 0.0;
        if (0 < *(int32_t *)(iVal5 + 0x14)) {
          do {
            local_74 = *(uint32_t *)(iVal5 + 0x18);
            while (local_74 = local_74 - 1, -1 < (int32_t)local_74) {
              cVal4 = AICombat_TryCell(arg1,iVal5,arg2,local_70,local_74);
              if (cVal4 != '\0') {
                return 1;
              }
            }
            local_70 = (float)((int32_t)local_70 + 1);
          } while ((int32_t)local_70 < *(int32_t *)(iVal5 + 0x14));
          return 0;
        }
        break;
      case 1077936128u:
        local_74 = *(int32_t *)(iVal5 + 0x18) - 1;
        if (-1 < (int32_t)local_74) {
          do {
            local_70 = *(float *)(iVal5 + 0x14);
            while (local_70 = (float)((int32_t)local_70 + -1), -1 < (int32_t)local_70) {
              cVal4 = AICombat_TryCell(arg1,iVal5,arg2,local_70,local_74);
              if (cVal4 != '\0') {
                return 1;
              }
            }
            local_74 = local_74 - 1;
          } while (-1 < (int32_t)local_74);
          return 0;
        }
        break;
      default:
        globalData_005c8bb8 = 0;
      case 0u:
        local_70 = 0.0;
        if (0 < *(int32_t *)(iVal5 + 0x14)) {
          do {
            local_74 = 0;
            if (0 < *(int32_t *)(iVal5 + 0x18)) {
              do {
                cVal4 = AICombat_TryCell(arg1,iVal5,arg2,local_70,local_74);
                if (cVal4 != '\0') {
                  return 1;
                }
                local_74 = local_74 + 1;
              } while ((int32_t)local_74 < *(int32_t *)(iVal5 + 0x18));
            }
            local_70 = (float)((int32_t)local_70 + 1);
          } while ((int32_t)local_70 < *(int32_t *)(iVal5 + 0x14));
        }
      }
    }
  }
  return 0;
}

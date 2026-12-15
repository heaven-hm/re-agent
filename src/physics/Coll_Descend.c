/*
 * Project I.G.I. (2000) - decompiled function 004C9A30
 *
 * Name      : Coll_Descend
 * Module    : physics
 * Signature : int32_t Coll_Descend(int32_t arg1, uint32_t *arg2, uint32_t arg3, double *arg4, int32_t arg5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int32_t Coll_Descend(int32_t arg1, uint32_t *arg2, uint32_t arg3, double *arg4, int32_t arg5)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint8_t bVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  int32_t iVal10;
  uint32_t uVal11;
  uint32_t uVal12;
  uint32_t local_44;
  uint32_t local_40;
  uint32_t local_30;
  int32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  int32_t local_c;

  uPtr2 = arg2;
  local_40 = arg2[6];
  iVal1 = *(int32_t *)(arg2[7] + 0xc);
  local_30 = arg2[1];
  local_20 = arg2[4];
  local_28 = *arg2;
  local_44 = arg2[2];
  local_24 = arg2[3];
  local_1c = arg2[5];
  local_c = (int32_t)(int64_t)ROUND(*arg4);
  iVal10 = local_c;
  uVal4 = *(uint32_t *)(arg1 + 0x20);
  local_c = (int32_t)(int64_t)ROUND(arg4[1]);
  iVal7 = local_c;
  local_c = (int32_t)(int64_t)ROUND(arg4[2]);
  if ((*arg4 < 0.0) && ((double)iVal10 != *arg4)) {
    iVal10 = iVal10 + -1;
  }
  if ((arg4[1] < 0.0) && ((double)iVal7 != arg4[1])) {
    iVal7 = iVal7 + -1;
  }
  if ((arg4[2] < 0.0) && ((double)local_c != arg4[2])) {
    local_c = local_c + -1;
  }
  uVal11 = iVal10 + *(int32_t *)(arg1 + 0xde0);
  uVal8 = iVal7 + *(int32_t *)(arg1 + 0xde4);
  uVal5 = local_c + *(int32_t *)(arg1 + 0xde8);
  Coll_ResetMods();
  local_2c = 0;
  iVal10 = 0;
  arg2 = (uint32_t *)local_30;
  arg4 = (double *)uVal4;
  if (0 < arg5) {
    do {
      local_30 = local_30 - 1;
      bVal3 = (uint8_t)arg2;
      uVal9 = (int32_t)(uVal8 ^ 0x40000000) >> (bVal3 & 0x1f) & 1;
      uVal12 = (int32_t)(uVal11 ^ 0x40000000) >> (bVal3 & 0x1f) & 1;
      uVal6 = (int32_t)(uVal5 ^ 0x40000000) >> (bVal3 & 0x1f) & 1;
      uVal4 = *(uint32_t *)(&globalData_00548060 + ((uVal9 * 2 | uVal12) + local_44 * 8) * 4) | uVal6 * 4;
      if ((*(uint8_t *)(local_40 + 0x18) & (uint8_t)(1 << ((uint8_t)uVal4 & 0x1f))) == 0) {
        iVal10 = local_2c;
        break;
      }
      if ((globalData_00b97d20 != 0) && (arg4 != (double *)0x0)) {
        if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x38)) & 0x80) != 0) {
          arg1 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c));
          do {
            if ((*(uint8_t *)(arg1 + 0x5c) & 0x80) != 0) {
              (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(arg1 + 0x1c) * 4))
                        (arg1,*(uint32_t *)(arg1 + 0x48));
            }
            arg1 = *(int32_t *)(arg1 + 0x58);
          } while (arg1 != 0);
        }
        arg4 = *(double **)(uintptr_t)(int64_t)(((int32_t)arg4 + 0xcU +
                   ((int32_t)uVal5 >> ((uint8_t)local_30 - 1 & 0x1f) & 4U |
                    (int32_t)uVal8 >> ((uint8_t)local_30 & 0x1f) & 2U | (int32_t)uVal11 >> (bVal3 & 0x1f) & 1U)
                   * 4));
      }
      local_28 = (int32_t)local_28 >> 1;
      arg2 = (uint32_t *)((int32_t)arg2 - 1);
      local_24 = local_24 - ((-uVal12 ^ local_28) + uVal12);
      local_20 = local_20 - ((-uVal9 ^ local_28) + uVal9);
      uVal9 = (uint32_t)*(uint8_t *)(uVal4 + 0x10 + local_40);
      local_1c = local_1c - ((-uVal6 ^ local_28) + uVal6);
      if ((int32_t)local_44 < 4) {
        local_44 = (local_44 + uVal9 & 3) + (uVal9 & 4);
      }
      else {
        local_44 = (local_44 - uVal9 & 3) + ((uVal9 ^ local_44) & 4);
      }
      local_40 = (uint32_t)*(uint16_t *)(local_40 + uVal4 * 2) * 0x20 + iVal1;
      iVal10 = local_2c + 1;
      local_2c = iVal10;
    } while (iVal10 < arg5);
  }
  uPtr2[2] = local_44;
  *uPtr2 = local_28;
  uPtr2[1] = (uint32_t)arg2;
  uPtr2[3] = local_24;
  uPtr2[4] = local_20;
  uPtr2[5] = local_1c;
  uPtr2[6] = local_40;
  uPtr2[8] = (uint32_t)arg4;
  if (6 < globalData_00b97df8) {
    globalData_00b97df8 = 6;
  }
  return iVal10;
}

/*
 * Project I.G.I. (2000) - decompiled function 004CB050
 *
 * Name      : Coll_VerticalHit
 * Module    : physics
 * Signature : uint32_t Coll_VerticalHit(int32_t arg1, int32_t *arg2, double *arg3, uint32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7)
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

uint32_t Coll_VerticalHit(int32_t arg1, int32_t *arg2, double *arg3, uint32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7)
{
  uint32_t _local_2d8;
  double dVal1;
  uint16_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint8_t bVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t local_308;
  int32_t local_304;
  int32_t local_300;
  int32_t local_2fc;
  uint32_t local_2f8;
  int32_t local_2f4;
  uint32_t local_2f0;
  int32_t local_2ec;
  int32_t local_2e8;
  int32_t local_2e4;
  int32_t local_2e0;
  uint32_t local_2dc;
  int32_t local_2d8;
  uint32_t stackU_2d4;
  uint32_t local_2d0;
  int32_t local_2cc;
  int32_t local_2c8;
  uint32_t local_2c4;
  uint32_t local_2c0;
  int32_t local_2bc;
  uint32_t local_2b8;
  uint32_t local_2b4;
  uint32_t stackU_2b0;
  uint32_t stackU_2ac;
  uint32_t stackU_2a8;
  uint32_t stackU_2a4;
  uint32_t stackU_2a0;
  uint32_t stackU_29c;
  double stackD_298;
  double stackD_290;
  double stackD_288;
  uint32_t stackArr_280 [32];
  int32_t aiStack_200 [32];
  uint32_t stackArr_180 [32];
  int32_t aiStack_100 [32];
  int32_t aiStack_80 [32];

  local_2ec = *arg2;
  local_2fc = arg2[1];
  local_2cc = *(int32_t *)(arg2[7] + 0xc);
  iVal11 = arg2[6];
  local_308 = arg2[8];
  *(uint32_t *)(arg1 + 0x58) = 0;
  local_2d8 = (int32_t)(int64_t)ROUND(*arg3);
  local_2e8 = local_2d8;
  local_2d8 = (int32_t)(int64_t)ROUND(arg3[1]);
  local_2e4 = local_2d8;
  dVal1 = arg3[2];
  local_2d8 = (int32_t)(int64_t)ROUND(dVal1);
  local_2e0 = local_2d8;
  if ((*arg3 < 0.0) && ((double)local_2e8 != *arg3)) {
    local_2e8 = local_2e8 + -1;
  }
  if ((arg3[1] < 0.0) && ((double)local_2e4 != arg3[1])) {
    local_2e4 = local_2e4 + -1;
  }
  if ((arg3[2] < 0.0) && ((double)local_2d8 != arg3[2])) {
    local_2d8 = local_2d8 + -1;
  }
  if (arg4 == 0) {
    iVal10 = local_2d8 + 0x4001;
  }
  else {
    iVal10 = local_2d8 + -0x4001;
  }
  iVal9 = arg2[7];
  aiStack_100[arg6] = iVal11;
  local_2bc = *(int32_t *)(iVal9 + 0xde0);
  local_2c8 = *(int32_t *)(iVal9 + 0xde8);
  local_2f0 = local_2bc + local_2e8;
  _local_2d8 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)(int64_t)ROUND(dVal1) >> 0x20)) << 32) | ((uint64_t)(*(int32_t *)(iVal9 + 0xde4)) & 0xFFFFFFFFULL)));
  local_2c4 = local_2e4 + *(int32_t *)(iVal9 + 0xde4);
  local_2c0 = iVal10 + local_2c8;
  local_304 = arg2[5];
  local_2f8 = local_2c0 ^ 0x40000000;
  uVal3 = (uint32_t)*(uint8_t *)(arg2 + 2);
  local_2dc = local_2c4 ^ 0x40000000;
  local_2d0 = local_2f0 ^ 0x40000000;
  bVal6 = (uint8_t)local_2fc;
  stackArr_180[arg6] = uVal3;
  uVal8 = *(uint32_t *)(&globalData_00548060 +
                   ((((int32_t)local_2dc >> (bVal6 & 0x1f) & 1U) << 1 |
                    (int32_t)local_2d0 >> (bVal6 & 0x1f) & 1U) + uVal3 * 8) * 4) |
          ((int32_t)local_2f8 >> (bVal6 & 0x1f) & 1U) << 2;
  local_2f4 = 1 << ((uint8_t)uVal8 & 0x1f);
  stackArr_280[arg6] = (int32_t)uVal8 >> 2 & 1U ^ arg4;
  aiStack_200[arg6] = local_304;
  aiStack_80[arg6] = local_308;
  local_2b8 = local_2f0;
  local_2b4 = local_2c4;
  Coll_SaveMods();
  if (((globalData_00b97d20 != 0) && (local_308 != 0)) && ((*(uint8_t *)(local_308 + 0x38) & 0x80) != 0)) {
    local_300 = *(int32_t *)(local_308 + 0x2c);
    do {
      if ((*(uint8_t *)(local_300 + 0x5c) & 0x80) != 0) {
        (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(local_300 + 0x1c) * 4))
                  (local_300,*(uint32_t *)(local_300 + 0x48));
      }
      local_300 = *(int32_t *)(local_300 + 0x58);
    } while (local_300 != 0);
  }
  iVal10 = arg6;
  if (((uint8_t)local_2f4 & *(uint8_t *)(iVal11 + 0x18)) != 0) {
    local_2f4 = local_2fc + -1;
    do {
      if (0xf < iVal10) break;
      if (((globalData_00b97d20 != 0) && (local_308 != 0)) &&
         ((local_308 = *(int32_t *)(local_308 + 0xc +
                               ((int32_t)local_2c0 >> ((uint8_t)local_2f4 - 1 & 0x1f) & 4U |
                                (int32_t)local_2c4 >> ((uint8_t)local_2f4 & 0x1f) & 2U |
                               (int32_t)local_2f0 >> ((uint8_t)local_2fc & 0x1f) & 1U) * 4), local_308 != 0
          && ((*(uint8_t *)(local_308 + 0x38) & 0x80) != 0)))) {
        local_300 = *(int32_t *)(local_308 + 0x2c);
        do {
          if ((*(uint8_t *)(local_300 + 0x5c) & 0x80) != 0) {
            (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(local_300 + 0x1c) * 4))
                      (local_300,*(uint32_t *)(local_300 + 0x48));
          }
          local_300 = *(int32_t *)(local_300 + 0x58);
        } while (local_300 != 0);
      }
      iVal10 = iVal10 + 1;
      local_2ec = local_2ec >> 1;
      local_2fc = local_2fc + -1;
      local_2f4 = local_2f4 + -1;
      iVal9 = local_2ec;
      if ((uVal8 & 4) == 0) {
        iVal9 = -local_2ec;
      }
      local_304 = local_304 + iVal9;
      uVal5 = (uint32_t)*(uint8_t *)(uVal8 + 0x10 + iVal11);
      if (uVal3 < 4) {
        uVal7 = (uVal5 ^ uVal3) & 4;
        uVal3 = uVal5 + uVal3 & 3;
      }
      else {
        uVal7 = uVal3 - (uVal5 & 3) & 3;
        uVal3 = (uVal5 ^ uVal3) & 4;
      }
      uVal3 = uVal7 + uVal3;
      uVal2 = *(uint16_t *)(iVal11 + uVal8 * 2);
      bVal6 = (uint8_t)local_2fc;
      stackArr_180[iVal10] = uVal3;
      iVal11 = (uint32_t)uVal2 * 0x20 + local_2cc;
      aiStack_100[iVal10] = iVal11;
      aiStack_200[iVal10] = local_304;
      uVal8 = *(uint32_t *)(&globalData_00548060 +
                       ((((int32_t)local_2dc >> (bVal6 & 0x1f) & 1U) << 1 |
                        (int32_t)local_2d0 >> (bVal6 & 0x1f) & 1U) + uVal3 * 8) * 4) |
              ((int32_t)local_2f8 >> (bVal6 & 0x1f) & 1U) << 2;
      bVal6 = *(uint8_t *)(iVal11 + 0x18);
      stackArr_280[iVal10] = (int32_t)uVal8 >> 2 & 1U ^ arg4;
      aiStack_80[iVal10] = local_308;
    } while (((uint8_t)(1 << ((uint8_t)uVal8 & 0x1f)) & bVal6) != 0);
  }
  local_2f8 = local_2fc + -1;
  do {
    if (iVal10 == 0x10) {
      stackD_298 = (double)(int32_t)(((local_2b8 & 0xffff8000) - local_2bc) + local_2ec);
      stackD_290 = (double)(int32_t)(((local_2b4 & 0xffff8000) - local_2d8) + local_2ec);
      local_2f0 = local_304 - local_2c8;
      stackD_288 = (double)(int32_t)local_2f0;
      iVal4 = Coll_LeafHit(*(uint32_t *)(iVal11 + 0x1c),&stackD_298,arg3,&stackU_2b0,0x10,
                           &local_300,uVal3,arg4,&local_2e8);
      iVal9 = local_300;
      if (iVal4 != 0) {
        dVal1 = arg3[2] - (double)((uint64_t)(((uint64_t)(stackU_29c) << 32) | ((uint64_t)(stackU_2a0) & 0xFFFFFFFFULL)));
        if (dVal1 < 0.0) {
          dVal1 = -dVal1;
        }
        if (dVal1 <= (double)arg5) {
          *(int32_t *)(arg1 + 0x38) = local_2e8;
          *(int32_t *)(arg1 + 0x3c) = local_2e4;
          *(uint32_t *)(arg1 + 8) = stackU_2b0;
          *(int32_t *)(arg1 + 0x40) = local_2e0;
          *(uint32_t *)(arg1 + 0x10) = stackU_2a8;
          *(uint32_t *)(arg1 + 0xc) = stackU_2ac;
          *(uint32_t *)(arg1 + 0x14) = stackU_2a4;
          *(uint32_t *)(arg1 + 0x18) = stackU_2a0;
          *(uint32_t *)(arg1 + 0x1c) = stackU_29c;
          dVal1 = arg3[2] - (double)((uint64_t)(((uint64_t)(stackU_29c) << 32) | ((uint64_t)(stackU_2a0) & 0xFFFFFFFFULL)));
          if (dVal1 < 0.0) {
            dVal1 = -dVal1;
          }
          *(uint32_t *)(arg1 + 0x58) = 1;
          *(double *)(arg1 + 0x60) = dVal1;
          if (arg7 != 0) {
            iVal11 = Coll_GetHitMaterial(arg2[7],arg1 + 8);
            if (local_300 != 0) {
              local_300 = iVal11;
            }
            iVal10 = 0;
            if (iVal9 != 1) {
              iVal10 = iVal11;
            }
            *(uint32_t *)(arg1 + 0x4c) = *(uint32_t *)(arg2[7] + 0xd3c + local_300 * 4);
            *(uint32_t *)(arg1 + 0x50) = *(uint32_t *)(arg2[7] + 0xd3c + iVal10 * 4);
          }
          Coll_RestoreMods();
          return 1;
        }
label_004cb7f2:
        Coll_RestoreMods();
        return 0;
      }
    }
    if ((stackArr_280[iVal10] == 0) || (0xf < iVal10)) {
      local_2ec = local_2ec << 1;
      local_2fc = local_2fc + 1;
      local_2f8 = local_2f8 + 1;
      iVal10 = iVal10 + -1;
      if (iVal10 < arg6) goto label_004cb7f2;
      if (((globalData_00b97d20 != 0) && (local_308 != 0)) &&
         ((*(uint16_t *)(local_308 + 0x38) & 0x100) != 0)) {
        iVal11 = *(int32_t *)(local_308 + 0x2c);
        do {
          if ((*(uint16_t *)(iVal11 + 0x5c) & 0x100) != 0) {
            (**(CodePointer **)(&globalData_00a9cae0 + (uint32_t)*(uint16_t *)(iVal11 + 0x1c) * 4))
                      (iVal11,*(uint32_t *)(iVal11 + 0x48));
          }
          iVal11 = *(int32_t *)(iVal11 + 0x58);
        } while (iVal11 != 0);
      }
      local_304 = aiStack_200[iVal10];
      local_308 = aiStack_80[iVal10];
      iVal11 = aiStack_100[iVal10];
      uVal3 = stackArr_180[iVal10];
    }
    else {
      uVal8 = stackArr_280[iVal10] - 1;
      stackArr_280[iVal10] = uVal8;
      uVal8 = uVal8 ^ arg4;
      uVal5 = (int32_t)local_2d0 >> ((uint8_t)local_2fc & 0x1f) & 1;
      local_2f4 = *(int32_t *)(&globalData_00548060 +
                          ((((int32_t)local_2dc >> ((uint8_t)local_2fc & 0x1f) & 1U | uVal8 * 2) << 1 |
                           uVal5) + uVal3 * 8) * 4);
      uVal5 = (int32_t)local_2dc >> ((uint8_t)local_2f8 & 0x1f) & 2U | uVal8 * 4 | uVal5;
      if ((*(uint8_t *)(iVal11 + 0x18) & (uint8_t)(1 << ((uint8_t)local_2f4 & 0x1f))) != 0) {
        iVal10 = iVal10 + 1;
        local_2ec = local_2ec >> 1;
        local_2fc = local_2fc + -1;
        local_2f8 = local_2f8 + -1;
        iVal9 = local_2ec;
        if (uVal8 == 0) {
          iVal9 = -local_2ec;
        }
        local_304 = local_304 + iVal9;
        uVal8 = (uint32_t)*(uint8_t *)(local_2f4 + 0x10 + iVal11);
        if ((int32_t)uVal3 < 4) {
          uVal3 = ((uVal8 ^ uVal3) & 4) + (uVal8 + uVal3 & 3);
        }
        else {
          uVal3 = (uVal3 - (uVal8 & 3) & 3) + ((uVal8 ^ uVal3) & 4);
        }
        stackArr_280[iVal10] = 2;
        stackArr_180[iVal10] = uVal3;
        uVal2 = *(uint16_t *)(iVal11 + local_2f4 * 2);
        aiStack_200[iVal10] = local_304;
        iVal11 = (uint32_t)uVal2 * 0x20 + local_2cc;
        aiStack_100[iVal10] = iVal11;
        if ((globalData_00b97d20 != 0) && (local_308 != 0)) {
          if (iVal10 == 0) {
            uVal5 = 7 - uVal5;
          }
          local_308 = *(int32_t *)(local_308 + 0xc + uVal5 * 4);
          if ((local_308 != 0) && ((*(uint8_t *)(local_308 + 0x38) & 0x80) != 0)) {
            iVal9 = *(int32_t *)(local_308 + 0x2c);
            do {
              if ((*(uint8_t *)(iVal9 + 0x5c) & 0x80) != 0) {
                (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c) * 4))
                          (iVal9,*(uint32_t *)(iVal9 + 0x48));
              }
              iVal9 = *(int32_t *)(iVal9 + 0x58);
            } while (iVal9 != 0);
          }
        }
        aiStack_80[iVal10] = local_308;
      }
    }
  } while( true );
}

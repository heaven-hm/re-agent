/*
 * Project I.G.I. (2000) - decompiled function 004D6D40
 *
 * Name      : Anim_PrepareSlerps
 * Module    : anim
 * Signature : uint32_t Anim_PrepareSlerps(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t Anim_PrepareSlerps(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t * ptrVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t local_68;
  int32_t * local_64;
  int32_t local_60;
  uint32_t local_50;
  uint32_t local_4c;
  uint32_t local_48;
  uint32_t local_44;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint32_t local_34;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  iVal2 = (&globalData_00a542f0)[arg1 * 3];
  if (0 < iVal2) {
    local_60 = (&globalData_00a53914)[arg1 * 10];
    local_64 = (int32_t *)(&globalData_00a538f4)[arg1 * 10];
    if (0 < local_60) {
      do {
        iVal3 = *local_64;
        if ((iVal3 != 0) && (0 < iVal2)) {
          ptrVal7 = (int32_t *)(*(int32_t *)(iVal3 + 0xc) + 4);
          local_68 = iVal2;
          do {
            iVal4 = ptrVal7[-1];
            if ((1 < iVal4) && (ptrVal7[1] == 0)) {
              iVal6 = Mem_Alloc(iVal4 * 8,4);
              ptrVal7[1] = iVal6;
              if (globalData_00a54678 != 0) {
                iVal6 = Mem_Alloc(iVal4 * 8,4);
                ptrVal7[2] = iVal6;
              }
              if (0 < iVal4) {
                iVal9 = 0;
                iVal6 = 0;
                do {
                  iVal1 = iVal6 + 1;
                  if ((iVal1 % iVal4 == 0) && ((*(uint8_t *)(iVal3 + 7) & 0x80) == 0)) {
                    *(uint32_t *)(ptrVal7[1] + iVal6 * 8) = 0;
                    *(uint32_t *)(ptrVal7[1] + 4 + iVal6 * 8) = 0;
                    if (globalData_00a54678 != 0) {
                      *(uint32_t *)(ptrVal7[2] + iVal6 * 8) = 0;
                      *(uint32_t *)(ptrVal7[2] + 4 + iVal6 * 8) = 0;
                    }
                  }
                  else {
                    iVal5 = *ptrVal7;
                    arg1 = 0;
                    local_3c = *(uint32_t *)(iVal9 + iVal5);
                    local_38 = *(uint32_t *)(iVal9 + 4 + iVal5);
                    local_34 = *(uint32_t *)(iVal9 + 8 + iVal5);
                    local_30 = *(uint32_t *)(iVal9 + 0xc + iVal5);
                    local_2c = 0;
                    iVal8 = (iVal1 % iVal4) * 0x34;
                    local_50 = *(uint32_t *)(iVal8 + iVal5);
                    local_4c = *(uint32_t *)(iVal8 + 4 + iVal5);
                    local_48 = *(uint32_t *)(iVal8 + 8 + iVal5);
                    local_44 = *(uint32_t *)(iVal8 + 0xc + iVal5);
                    iVal5 = ptrVal7[1] + iVal6 * 8;
                    local_40 = 0;
                    Quat_SlerpPrepare(&arg1,iVal5,iVal5 + 4,&local_3c,&local_50);
                    if (arg1 != 0) {
                      *(float *)(ptrVal7[1] + iVal6 * 8) =
                           *(float *)(ptrVal7[1] + iVal6 * 8) + 6.2831855;
                    }
                    if (globalData_00a54678 != 0) {
                      iVal5 = *ptrVal7;
                      local_14 = *(uint32_t *)(iVal9 + 0x14 + iVal5);
                      local_10 = *(uint32_t *)(iVal9 + 0x18 + iVal5);
                      local_c = *(uint32_t *)(iVal9 + 0x1c + iVal5);
                      local_8 = *(uint32_t *)(iVal9 + 0x20 + iVal5);
                      local_4 = 0;
                      local_28 = *(uint32_t *)(iVal8 + 0x24 + iVal5);
                      local_24 = *(uint32_t *)(iVal8 + 0x28 + iVal5);
                      local_20 = *(uint32_t *)(iVal8 + 0x2c + iVal5);
                      local_1c = *(uint32_t *)(iVal8 + 0x30 + iVal5);
                      local_18 = 0;
                      iVal5 = ptrVal7[2] + iVal6 * 8;
                      Quat_SlerpPrepare(&arg1,iVal5,iVal5 + 4,&local_14,&local_28);
                      if (arg1 != 0) {
                        *(float *)(ptrVal7[2] + iVal6 * 8) =
                             *(float *)(ptrVal7[2] + iVal6 * 8) + 6.2831855;
                      }
                    }
                  }
                  iVal9 = iVal9 + 0x34;
                  iVal6 = iVal1;
                } while (iVal1 < iVal4);
              }
            }
            ptrVal7 = ptrVal7 + 4;
            local_68 = local_68 + -1;
          } while (local_68 != 0);
        }
        local_64 = local_64 + 1;
        local_60 = local_60 + -1;
      } while (local_60 != 0);
    }
  }
  return;
}

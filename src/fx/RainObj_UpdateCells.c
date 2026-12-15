/*
 * Project I.G.I. (2000) - decompiled function 004F7990
 *
 * Name      : RainObj_UpdateCells
 * Module    : fx
 * Signature : uint32_t RainObj_UpdateCells(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_UpdateCells(int32_t arg1)
{
  float fVal1;
  double * dPtr2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t * ptrVal8;
  double * dPtr9;
  double * dPtr10;
  uint8_t * local_7c0;
  int32_t * local_7bc;
  double * local_7b8;
  float local_7b4;
  int32_t local_7b0 [48];
  float afStack_6f0 [50];
  uint32_t local_628 [98];
  uint8_t local_4a0 [16];
  double local_490 [145];

  local_7bc = (int32_t *)0x7;
  fVal1 = *(float *)(arg1 + 0x2c7c);
  globalData_00a76c88 = 0;
  iVal7 = arg1 + 0x68;
  do {
    local_7c0 = (uint8_t *)0x7;
    do {
      iVal6 = 7;
      do {
        RainObj_WrapCell(arg1,iVal7,fVal1 * 7.0);
        RainObj_CheckCell(arg1,iVal7);
        iVal7 = iVal7 + 0x20;
        iVal6 = iVal6 + -1;
      } while (iVal6 != 0);
      local_7c0 = (uint8_t *)((int32_t)local_7c0 + -1);
    } while (local_7c0 != (uint8_t *)0x0);
    local_7bc = (int32_t *)((int32_t)local_7bc + -1);
  } while (local_7bc != (int32_t *)0x0);
  if (*(char *)(arg1 + 0x2cb4) == '\0') {
    iVal7 = 0;
    local_7b8 = (double *)(arg1 + 0x128);
    local_7c0 = (uint8_t *)0x0;
    do {
      local_7bc = (int32_t *)(uintptr_t)(int64_t)(((int32_t)local_7b8 + -0xa4));
      local_7b4 = 0.0;
      uPtr5 = local_628 + iVal7 * 2;
      dPtr2 = local_490 + iVal7 * 3;
      iVal6 = iVal7;
      do {
        iVal4 = 0;
        ptrVal8 = local_7bc;
        do {
          if (*ptrVal8 != 0) break;
          iVal4 = iVal4 + 1;
          ptrVal8 = ptrVal8 + 8;
        } while (iVal4 < 7);
        iVal7 = iVal6;
        if (iVal4 != 7) {
          iVal7 = iVal6 + 1;
          dPtr9 = local_7b8;
          dPtr10 = dPtr2 + -2;
          for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
            *(uint32_t *)dPtr10 = *(uint32_t *)dPtr9;
            dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
            dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
          }
          *dPtr2 = *dPtr2 + 81920.0;
          local_7b0[iVal6] = (int32_t)local_7c0;
          afStack_6f0[iVal7] = local_7b4;
          *uPtr5 = 0;
          uPtr5[1] = 0xc1190000;
          dPtr2 = dPtr2 + 3;
          uPtr5 = uPtr5 + 2;
        }
        local_7b8 = (double *)(uintptr_t)(int64_t)(((int32_t)local_7b8 + 0xe0));
        local_7b4 = (float)((int32_t)local_7b4 + 1);
        local_7bc = local_7bc + 0x38;
        iVal6 = iVal7;
      } while ((int32_t)local_7b4 < 7);
      local_7c0 = (uint8_t *)((int32_t)local_7c0 + 1);
    } while ((int32_t)local_7c0 < 7);
    if (0 < iVal7) {
      local_7c0 = local_4a0;
      local_7bc = (int32_t *)(arg1 + 0x2d18);
      uPtr5 = local_628;
      do {
        iVal4 = 0x13;
        if (iVal6 < 0x14) {
          iVal4 = iVal6;
        }
        Coll_DropPointsMat(globalData_00a44344,local_7bc,local_7c0,iVal4,uPtr5,0xff,0,0xffffffff);
        iVal6 = iVal6 + -0x13;
        uPtr5 = uPtr5 + 0x26;
        local_7c0 = local_7c0 + 0x1c8;
        local_7bc = (int32_t *)((int32_t)local_7bc + 0x850);
      } while (0 < iVal6);
    }
    iVal6 = 0;
    if (0 < iVal7) {
      local_7b8 = (double *)(arg1 + 0x2d30);
      do {
        if (*(int32_t *)(local_7b8 + 8) != 0) {
          iVal4 = 7;
          uPtr5 = (uint32_t *)(uintptr_t)(int64_t)(((local_7b0[iVal6] * 7 + (int32_t)afStack_6f0[iVal6 + 1]) * 0xe0 + 0x84 + arg1));
          do {
            if ((float)*(double *)(uPtr5 + -3) - *(float *)(arg1 + 0x2c7c) * 0.5 <
                (float)*local_7b8) {
              *uPtr5 = 0;
            }
            uPtr5 = uPtr5 + 8;
            iVal4 = iVal4 + -1;
          } while (iVal4 != 0);
        }
        iVal6 = iVal6 + 1;
        local_7b8 = local_7b8 + 0xe;
      } while (iVal6 < iVal7);
    }
    uVal3 = RainObj_IsCameraCellVisible(arg1);
    *(uint32_t *)(arg1 + 0x2d10) = uVal3;
    *(int32_t *)(arg1 + 0x4288) = iVal7;
  }
  Debug_printf(string_Visible_Cubes_d_0054e2f0,globalData_00a76c88);
  return;
}

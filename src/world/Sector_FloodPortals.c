/*
 * Project I.G.I. (2000) - decompiled function 004DD650
 *
 * Name      : Sector_FloodPortals
 * Module    : world
 * Signature : uint32_t Sector_FloodPortals(int32_t *arg1, float *arg2, float *arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Sector_FloodPortals(int32_t *arg1, float *arg2, float *arg3, int32_t arg4)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t local_24;
  int32_t local_20;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  iVal1 = *(int32_t *)(*(int32_t *)(*(int32_t *)(arg1[0x1b] + arg4 * 4) + 0xc) + 0xc);
  local_24 = 0;
  if (0 < *(int16_t *)(iVal1 + 0x84)) {
    local_20 = 0;
    do {
      iVal2 = *(int32_t *)(*(int32_t *)(iVal1 + 0x98) + 0x10 + local_20);
      iVal5 = Portal_GetScreenRect(arg1,arg4,local_24,arg2,arg3,&local_8,&local_10);
      if (iVal5 != 0) {
        if (local_8 <= *arg2) {
          local_8 = *arg2;
        }
        if (local_4 <= arg2[1]) {
          local_4 = arg2[1];
        }
        if (*arg3 <= local_10) {
          local_10 = *arg3;
        }
        ptrVal6 = globalData_00a5e354;
        ptrVal4 = globalData_00a5e354;
        if (arg3[1] <= local_c) {
          local_c = arg3[1];
        }
        do {
          if (ptrVal4 == (int32_t *)0x0) break;
          if (ptrVal4 != arg1) {
            iVal5 = ModelObj_GetLOD(ptrVal4);
            if (iVal5 != -1) {
              iVal7 = 0;
              iVal3 = *(int32_t *)(*(int32_t *)(*(int32_t *)(ptrVal4[0x1b] + iVal5 * 4) + 0xc) + 0xc);
              if (0 < *(int16_t *)(iVal3 + 0x84)) {
                iVal8 = 0;
                do {
                  if (*(int32_t *)(*(int32_t *)(iVal3 + 0x98) + 0x10 + iVal8) == iVal2) {
                    Sector_AddVisible(ptrVal4,&local_8,&local_10,iVal5);
                  }
                  iVal7 = iVal7 + 1;
                  iVal8 = iVal8 + 0x14;
                } while (iVal7 < *(int16_t *)(iVal3 + 0x84));
              }
            }
            ptrVal6 = globalData_00a5e354;
          }
          if (ptrVal4 == ptrVal6) {
            if (ptrVal4[0x52] == 0) break;
            ptrVal4 = *(int32_t **)(ptrVal4[0x52] + 8);
            iVal5 = *ptrVal4;
          }
          else {
            ptrVal4 = (int32_t *)*ptrVal4;
            if (ptrVal4 == (int32_t *)0x0) break;
            iVal5 = *ptrVal4;
          }
        } while (iVal5 != 0);
      }
      local_20 = local_20 + 0x14;
      local_24 = local_24 + 1;
    } while (local_24 < *(int16_t *)(iVal1 + 0x84));
  }
  return;
}

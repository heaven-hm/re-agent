/*
 * Project I.G.I. (2000) - decompiled function 004DD310
 *
 * Name      : Sector_OnEvent
 * Module    : world
 * Signature : uint32_t Sector_OnEvent(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Sector_OnEvent(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  stackU_8 = globalData_00bcabd0;
  globalData_00a5e354 = arg1;
  stackU_10 = globalData_00bcabd8;
  stackU_4 = globalData_00bcabd4;
  stackU_c = globalData_00bcabdc;
  if (*(int32_t *)(arg1 + 0x6c) != 0) {
    if (arg1 == globalData_00a538d0) {
      if (globalData_00a538cc != 0) {
        return;
      }
      arg1 = globalData_00a538d4;
    }
    globalData_00a5e35c = Light_GetActive(&globalData_00a5e334);
    Haze_GetVisible(&globalData_00a5e330,&globalData_00a5e310);
    stackU_18 = globalData_00bcabd0;
    stackU_14 = globalData_00bcabd4;
    stackU_20 = globalData_00bcabd8;
    stackU_1c = globalData_00bcabdc;
    iVal3 = ModelObj_GetLOD(arg1);
    if (iVal3 != -1) {
      Sector_AddVisible(arg1,&stackU_18,&stackU_20,iVal3);
    }
    iVal3 = 0;
    if (0 < globalData_00a5e340) {
      do {
        iVal4 = globalData_00a5e33c[iVal3] * globalData_00a5e348 + globalData_00a5e338;
        Sector_DrawVisible(*(uint32_t *)(iVal4 + 0x18),iVal4,iVal4 + 8,
                           *(uint32_t *)(iVal4 + 0x14));
        iVal3 = iVal3 + 1;
      } while (iVal3 < globalData_00a5e340);
    }
    if (globalData_00a5e340 != 0) {
      ptrVal5 = globalData_00a5e33c;
      iVal3 = globalData_00a5e338;
      iVal4 = globalData_00a5e34c;
      iVal6 = globalData_00a5e348;
      do {
        globalData_00a5e340 = globalData_00a5e340 + -1;
        iVal1 = *(int32_t *)(*ptrVal5 * iVal6 + iVal4 + iVal3);
        if (iVal1 != globalData_00a5e340) {
          iVal2 = ptrVal5[iVal1];
          iVal3 = ptrVal5[globalData_00a5e340] * iVal6 + iVal3;
          iVal4 = *(int32_t *)(iVal4 + iVal3);
          ptrVal5[iVal1] = ptrVal5[iVal4];
          globalData_00a5e33c[iVal4] = iVal2;
          *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e34c + iVal3)) = iVal1;
          ptrVal5 = globalData_00a5e33c;
          iVal3 = globalData_00a5e338;
          iVal4 = globalData_00a5e34c;
          iVal6 = globalData_00a5e348;
        }
      } while (globalData_00a5e340 != 0);
    }
    Scene_SetBounds(&globalData_00bcaba0,&stackU_8,&stackU_10);
  }
  return;
}

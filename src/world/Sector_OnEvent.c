/*
 * Project I.G.I. (2000) - decompiled function 004DD310
 *
 * Name      : Sector_OnEvent
 * Module    : world
 * Signature : void Sector_OnEvent(int32_t parameter1)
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

void Sector_OnEvent(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_8 = globalData_00bcabd0;
  globalData_00a5e354 = parameter1;
  stackUnsignedValue_10 = globalData_00bcabd8;
  stackUnsignedValue_4 = globalData_00bcabd4;
  stackUnsignedValue_c = globalData_00bcabdc;
  if (*(int32_t *)(parameter1 + 0x6c) != 0) {
    if (parameter1 == globalData_00a538d0) {
      if (globalData_00a538cc != 0) {
        return;
      }
      parameter1 = globalData_00a538d4;
    }
    globalData_00a5e35c = Light_GetActive(&globalData_00a5e334);
    Haze_GetVisible(&globalData_00a5e330,&globalData_00a5e310);
    stackUnsignedValue_18 = globalData_00bcabd0;
    stackUnsignedValue_14 = globalData_00bcabd4;
    stackUnsignedValue_20 = globalData_00bcabd8;
    stackUnsignedValue_1c = globalData_00bcabdc;
    integerValue3 = ModelObj_GetLOD(parameter1);
    if (integerValue3 != -1) {
      Sector_AddVisible(parameter1,&stackUnsignedValue_18,&stackUnsignedValue_20,integerValue3);
    }
    integerValue3 = 0;
    if (0 < globalData_00a5e340) {
      do {
        integerValue4 = globalData_00a5e33c[integerValue3] * globalData_00a5e348 + globalData_00a5e338;
        Sector_DrawVisible(*(uint32_t *)(integerValue4 + 0x18),integerValue4,integerValue4 + 8,
                           *(uint32_t *)(integerValue4 + 0x14));
        integerValue3 = integerValue3 + 1;
      } while (integerValue3 < globalData_00a5e340);
    }
    if (globalData_00a5e340 != 0) {
      pointerValue5 = globalData_00a5e33c;
      integerValue3 = globalData_00a5e338;
      integerValue4 = globalData_00a5e34c;
      integerValue6 = globalData_00a5e348;
      do {
        globalData_00a5e340 = globalData_00a5e340 + -1;
        integerValue1 = *(int32_t *)(*pointerValue5 * integerValue6 + integerValue4 + integerValue3);
        if (integerValue1 != globalData_00a5e340) {
          integerValue2 = pointerValue5[integerValue1];
          integerValue3 = pointerValue5[globalData_00a5e340] * integerValue6 + integerValue3;
          integerValue4 = *(int32_t *)(integerValue4 + integerValue3);
          pointerValue5[integerValue1] = pointerValue5[integerValue4];
          globalData_00a5e33c[integerValue4] = integerValue2;
          *(int32_t *)(globalData_00a5e34c + integerValue3) = integerValue1;
          pointerValue5 = globalData_00a5e33c;
          integerValue3 = globalData_00a5e338;
          integerValue4 = globalData_00a5e34c;
          integerValue6 = globalData_00a5e348;
        }
      } while (globalData_00a5e340 != 0);
    }
    Scene_SetBounds(&globalData_00bcaba0,&stackUnsignedValue_8,&stackUnsignedValue_10);
  }
  return;
}

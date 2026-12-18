/*
 * Project I.G.I. (2000) - decompiled function 004DD310
 *
 * Name      : SectorObject_Render
 * Module    : object
 * Signature : void SectorObject_Render(SectorObject * sectorObject)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_Render(SectorObject * sectorObject)
{
  int32_t sectorObj = (int32_t)igi_guest_addr((const void *)(sectorObject));
  int32_t intValue1;
  int32_t intValue2;
  int32_t lOD;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t intValue6;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_8 = globalData_00bcabd0;
  globalData_00a5e354 = sectorObj;
  stackUint_10 = globalData_00bcabd8;
  stackUint_4 = globalData_00bcabd4;
  stackUint_c = globalData_00bcabdc;
  if (*(int32_t *)(sectorObj + 0x6c) != 0) {
    if (sectorObj == globalData_00a538d0) {
      if (globalData_00a538cc != 0) {
        return;
      }
      sectorObj = globalData_00a538d4;
    }
    globalData_00a5e35c = Light_GetActive(&globalData_00a5e334);
    Haze_GetVisible((HazeLayer ***)(uintptr_t)(&globalData_00a5e330), (int *)(uintptr_t)(&globalData_00a5e310));
    stackUint_18 = globalData_00bcabd0;
    stackUint_14 = globalData_00bcabd4;
    stackUint_20 = globalData_00bcabd8;
    stackUint_1c = globalData_00bcabdc;
    lOD = ModelObj_GetLOD((RigidMeshObj *)(uintptr_t)(sectorObj));
    if (lOD != -1) {
      Sector_AddVisible((Sector *)(uintptr_t)(sectorObj), (float *)(uintptr_t)(&stackUint_18), (float *)(uintptr_t)(&stackUint_20), (int)(lOD));
    }
    lOD = 0;
    if (0 < globalData_00a5e340) {
      do {
        intValue4 = globalData_00a5e33c[lOD] * globalData_00a5e348 + globalData_00a5e338;
        Sector_DrawVisible(*(uint32_t *)(intValue4 + 0x18),intValue4,intValue4 + 8,
                           *(uint32_t *)(intValue4 + 0x14));
        lOD = lOD + 1;
      } while (lOD < globalData_00a5e340);
    }
    if (globalData_00a5e340 != 0) {
      ptrVal5 = globalData_00a5e33c;
      lOD = globalData_00a5e338;
      intValue4 = globalData_00a5e34c;
      intValue6 = globalData_00a5e348;
      do {
        globalData_00a5e340 = globalData_00a5e340 + -1;
        intValue1 = *(int32_t *)(*ptrVal5 * intValue6 + intValue4 + lOD);
        if (intValue1 != globalData_00a5e340) {
          intValue2 = ptrVal5[intValue1];
          lOD = ptrVal5[globalData_00a5e340] * intValue6 + lOD;
          intValue4 = *(int32_t *)(intValue4 + lOD);
          ptrVal5[intValue1] = ptrVal5[intValue4];
          globalData_00a5e33c[intValue4] = intValue2;
          *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e34c + lOD)) = intValue1;
          ptrVal5 = globalData_00a5e33c;
          lOD = globalData_00a5e338;
          intValue4 = globalData_00a5e34c;
          intValue6 = globalData_00a5e348;
        }
      } while (globalData_00a5e340 != 0);
    }
    Scene_SetBounds((Scene *)(uintptr_t)(&globalData_00bcaba0), (const float *)(uintptr_t)(&stackUint_8), (const float *)(uintptr_t)(&stackUint_10));
  }
  return;

}

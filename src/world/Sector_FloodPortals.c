/*
 * Project I.G.I. (2000) - decompiled function 004DD650
 *
 * Name      : Sector_FloodPortals
 * Module    : world
 * Signature : void Sector_FloodPortals(Sector * sector, float * floatPtr, float * floatPtr2, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_FloodPortals(Sector * sector, float * floatPtr, float * floatPtr2, int intValue)
{
  int32_t * text = (int32_t *)igi_ptr((uintptr_t)(sector));
  float * min = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * max = (float *)igi_ptr((uintptr_t)(floatPtr2));
  int32_t lod = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t screenRect;
  int32_t * ptrVal6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t localVar_24;
  int32_t localVar_20;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  intValue1 = *(int32_t *)(*(int32_t *)(*(int32_t *)(text[0x1b] + lod * 4) + 0xc) + 0xc);
  localVar_24 = 0;
  if (0 < *(int16_t *)(intValue1 + 0x84)) {
    localVar_20 = 0;
    do {
      intValue2 = *(int32_t *)(*(int32_t *)(intValue1 + 0x98) + 0x10 + localVar_20);
      screenRect = Portal_GetScreenRect((Sector *)(uintptr_t)(text), (int)(lod), (int)(localVar_24), (float *)(uintptr_t)(min), (float *)(uintptr_t)(max), (float *)(uintptr_t)(&localVar_8), (float *)(uintptr_t)(&localVar_10));
      if (screenRect != 0) {
        if (localVar_8 <= *min) {
          localVar_8 = *min;
        }
        if (localVar_4 <= min[1]) {
          localVar_4 = min[1];
        }
        if (*max <= localVar_10) {
          localVar_10 = *max;
        }
        ptrVal6 = globalData_00a5e354;
        ptrVal4 = globalData_00a5e354;
        if (max[1] <= localVar_c) {
          localVar_c = max[1];
        }
        do {
          if (ptrVal4 == (int32_t *)0x0) break;
          if (ptrVal4 != text) {
            screenRect = ModelObj_GetLOD((RigidMeshObj *)(uintptr_t)(ptrVal4));
            if (screenRect != -1) {
              intValue7 = 0;
              intValue3 = *(int32_t *)(*(int32_t *)(*(int32_t *)(ptrVal4[0x1b] + screenRect * 4) + 0xc) + 0xc);
              if (0 < *(int16_t *)(intValue3 + 0x84)) {
                intValue8 = 0;
                do {
                  if (*(int32_t *)(*(int32_t *)(intValue3 + 0x98) + 0x10 + intValue8) == intValue2) {
                    Sector_AddVisible((Sector *)(uintptr_t)(ptrVal4), (float *)(uintptr_t)(&localVar_8), (float *)(uintptr_t)(&localVar_10), (int)(screenRect));
                  }
                  intValue7 = intValue7 + 1;
                  intValue8 = intValue8 + 0x14;
                } while (intValue7 < *(int16_t *)(intValue3 + 0x84));
              }
            }
            ptrVal6 = globalData_00a5e354;
          }
          if (ptrVal4 == ptrVal6) {
            if (ptrVal4[0x52] == 0) break;
            ptrVal4 = *(int32_t **)(ptrVal4[0x52] + 8);
            screenRect = *ptrVal4;
          }
          else {
            ptrVal4 = (int32_t *)*ptrVal4;
            if (ptrVal4 == (int32_t *)0x0) break;
            screenRect = *ptrVal4;
          }
        } while (screenRect != 0);
      }
      localVar_20 = localVar_20 + 0x14;
      localVar_24 = localVar_24 + 1;
    } while (localVar_24 < *(int16_t *)(intValue1 + 0x84));
  }
  return;

}

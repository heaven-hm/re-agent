/*
 * Project I.G.I. (2000) - decompiled function 004D12C0
 *
 * Name      : QCube_DrawObjects
 * Module    : object
 * Signature : void QCube_DrawObjects(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_DrawObjects(uint32_t parameter1)
{
  int32_t integerValue1;
  bool byteValue2;
  uint8_t *bytePointer3;
  int32_t integerValue4;
  long double floatValue5;
  float localValue_10;
  float localValue_c;
  uint8_t *localValue_8;
  float localValue_4;

  byteValue2 = true;
  TerrainMesh_SetUnusedTextures(parameter1);
  Coll_SendEventAll(parameter1,0x11,0,&globalData_00bcab08,0x20000000);
  if (globalData_00a538d0 == 0) {
    integerValue4 = 0;
    bytePointer3 = globalData_00b16c98;
    if (0 < globalData_00b12c20) {
      do {
        integerValue1 = *(int32_t *)(bytePointer3 + 4);
        (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*bytePointer3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                  (integerValue1,*(uint32_t *)(integerValue1 + 0x48));
        bytePointer3 = bytePointer3 + 8;
        integerValue4 = integerValue4 + 1;
      } while (integerValue4 < globalData_00b12c20);
    }
  }
  else {
    integerValue4 = 0;
    bytePointer3 = globalData_00b16c98;
    if (0 < globalData_00b12c20) {
      do {
        if ((*(int16_t *)(*(int32_t *)(bytePointer3 + 4) + 0x1c) == globalData_00c30064) ||
           (floatValue5 = (long double)Vec3d_DistanceSq(&globalData_00b16c80,*(int32_t *)(bytePointer3 + 4) + 0x20),
           (long double)_globalData_00b04264 * (long double)_globalData_00b04264 < floatValue5)) {
          if (globalData_0054843c != 0) {
            if (byteValue2) {
              Scene_SetBounds(&globalData_00bcaba0,&globalData_00b12b78,&globalData_00b16c60);
            }
            integerValue1 = *(int32_t *)(bytePointer3 + 4);
            (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*bytePointer3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                      (integerValue1,*(uint32_t *)(integerValue1 + 0x48));
            byteValue2 = false;
          }
        }
        else {
          if (!byteValue2) {
            localValue_10 = _globalData_00bcabc0 + (float)globalData_00bcabb8;
            localValue_8 = globalData_00bcabb8;
            localValue_c = _globalData_00bcabc4 + globalData_00bcabbc;
            localValue_4 = globalData_00bcabbc;
            Scene_SetBounds(&globalData_00bcaba0,&localValue_8,&localValue_10);
          }
          integerValue1 = *(int32_t *)(bytePointer3 + 4);
          (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*bytePointer3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                    (integerValue1,*(uint32_t *)(integerValue1 + 0x48));
          byteValue2 = true;
        }
        bytePointer3 = bytePointer3 + 8;
        integerValue4 = integerValue4 + 1;
      } while (integerValue4 < globalData_00b12c20);
    }
  }
  Coll_SendEventAll(parameter1,0x12,0,&globalData_00bcab08,0x20000000);
  localValue_8 = globalData_00b16c98;
  localValue_4 = (float)globalData_00b12c20;
  QCube_RunCallbacks(globalData_00a538e4,&localValue_8);
  return;
}

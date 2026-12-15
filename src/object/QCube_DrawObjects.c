/*
 * Project I.G.I. (2000) - decompiled function 004D12C0
 *
 * Name      : QCube_DrawObjects
 * Module    : object
 * Signature : uint32_t QCube_DrawObjects(uint32_t arg1)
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

uint32_t QCube_DrawObjects(uint32_t arg1)
{
  int32_t iVal1;
  bool bVal2;
  uint8_t * bPtr3;
  int32_t iVal4;
  long double fVal5;
  float local_10;
  float local_c;
  uint8_t * local_8;
  float local_4;

  bVal2 = true;
  TerrainMesh_SetUnusedTextures(arg1);
  Coll_SendEventAll(arg1,0x11,0,&globalData_00bcab08,0x20000000);
  if (globalData_00a538d0 == 0) {
    iVal4 = 0;
    bPtr3 = globalData_00b16c98;
    if (0 < globalData_00b12c20) {
      do {
        iVal1 = *(int32_t *)(bPtr3 + 4);
        (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*bPtr3 * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
                  (iVal1,*(uint32_t *)(iVal1 + 0x48));
        bPtr3 = bPtr3 + 8;
        iVal4 = iVal4 + 1;
      } while (iVal4 < globalData_00b12c20);
    }
  }
  else {
    iVal4 = 0;
    bPtr3 = globalData_00b16c98;
    if (0 < globalData_00b12c20) {
      do {
        if ((*(int16_t *)(*(int32_t *)(bPtr3 + 4) + 0x1c) == globalData_00c30064) ||
           (fVal5 = (long double)Vec3d_DistanceSq(&globalData_00b16c80,*(int32_t *)(bPtr3 + 4) + 0x20),
           (long double)_globalData_00b04264 * (long double)_globalData_00b04264 < fVal5)) {
          if (globalData_0054843c != 0) {
            if (bVal2) {
              Scene_SetBounds(&globalData_00bcaba0,&globalData_00b12b78,&globalData_00b16c60);
            }
            iVal1 = *(int32_t *)(bPtr3 + 4);
            (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*bPtr3 * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
                      (iVal1,*(uint32_t *)(iVal1 + 0x48));
            bVal2 = false;
          }
        }
        else {
          if (!bVal2) {
            local_10 = _globalData_00bcabc0 + (float)globalData_00bcabb8;
            local_8 = globalData_00bcabb8;
            local_c = _globalData_00bcabc4 + globalData_00bcabbc;
            local_4 = globalData_00bcabbc;
            Scene_SetBounds(&globalData_00bcaba0,&local_8,&local_10);
          }
          iVal1 = *(int32_t *)(bPtr3 + 4);
          (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*bPtr3 * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
                    (iVal1,*(uint32_t *)(iVal1 + 0x48));
          bVal2 = true;
        }
        bPtr3 = bPtr3 + 8;
        iVal4 = iVal4 + 1;
      } while (iVal4 < globalData_00b12c20);
    }
  }
  Coll_SendEventAll(arg1,0x12,0,&globalData_00bcab08,0x20000000);
  local_8 = globalData_00b16c98;
  local_4 = (float)globalData_00b12c20;
  QCube_RunCallbacks(globalData_00a538e4,&local_8);
  return;
}

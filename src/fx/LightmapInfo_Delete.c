/*
 * Project I.G.I. (2000) - decompiled function 005236C0
 *
 * Name      : LightmapInfo_Delete
 * Module    : fx
 * Signature : void LightmapInfo_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void LightmapInfo_Delete(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t *pointerValue7;
  int32_t *piStack_4;

  integerValue6 = 0;
  pointerValue1 = *(int32_t **)(parameter1 + 0x88);
  DynCube_ListRemove(globalData_00a44344,parameter1,0);
  if (*(int32_t *)(parameter1 + 200) != 0) {
    VertexLights_Free(*(int32_t *)(parameter1 + 200));
    *(uint32_t *)(parameter1 + 200) = 0;
  }
  integerValue2 = *(int32_t *)(parameter1 + 0x14);
  if (pointerValue1 != (int32_t *)0x0) {
    if (0 < *pointerValue1) {
      pointerValue7 = pointerValue1 + 6;
      do {
        if (*pointerValue7 != 0) {
          Lightmaps_Free(*pointerValue7);
          *pointerValue7 = 0;
        }
        integerValue6 = integerValue6 + 1;
        pointerValue7 = pointerValue7 + 9;
      } while (integerValue6 < *pointerValue1);
    }
    piStack_4 = pointerValue1;
    unsignedValue3 = Mesh3D_GetEvent2();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])
              (integerValue2,&piStack_4);
  }
  integerValue6 = *(int32_t *)(*(int32_t *)(parameter1 + 0x74) + globalData_00a83a14);
  globalData_00a83a08 = globalData_00a83a08 + -1;
  if (integerValue6 != globalData_00a83a08) {
    integerValue4 = *(int32_t *)(globalData_00a83a04 + globalData_00a83a08 * 4) * globalData_00a83a10 + globalData_00a83a00;
    unsignedValue5 = *(uint32_t *)(globalData_00a83a04 + integerValue6 * 4);
    integerValue2 = *(int32_t *)(globalData_00a83a14 + integerValue4);
    *(uint32_t *)(globalData_00a83a04 + integerValue6 * 4) = *(uint32_t *)(globalData_00a83a04 + integerValue2 * 4);
    *(uint32_t *)(globalData_00a83a04 + integerValue2 * 4) = unsignedValue5;
    *(int32_t *)(globalData_00a83a14 + integerValue4) = integerValue6;
  }
  if (globalData_00a83a08 == 0) {
    unsignedValue5 = Lightmap_GetResPath();
    integerValue6 = Resource_Find(unsignedValue5);
    if (integerValue6 != 0) {
      unsignedValue5 = Lightmap_GetResPath();
      Resource_Unload(unsignedValue5);
    }
  }
  return;
}

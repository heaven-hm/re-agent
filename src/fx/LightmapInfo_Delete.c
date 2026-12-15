/*
 * Project I.G.I. (2000) - decompiled function 005236C0
 *
 * Name      : LightmapInfo_Delete
 * Module    : fx
 * Signature : uint32_t LightmapInfo_Delete(int32_t arg1)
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

uint32_t LightmapInfo_Delete(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t * ptrVal7;
  int32_t * piStack_4;

  iVal6 = 0;
  ptrVal1 = *(int32_t **)(arg1 + 0x88);
  DynCube_ListRemove(globalData_00a44344,arg1,0);
  if (*(int32_t *)(arg1 + 200) != 0) {
    VertexLights_Free(*(int32_t *)(arg1 + 200));
    *(uint32_t *)(arg1 + 200) = 0;
  }
  iVal2 = *(int32_t *)(arg1 + 0x14);
  if (ptrVal1 != (int32_t *)0x0) {
    if (0 < *ptrVal1) {
      ptrVal7 = ptrVal1 + 6;
      do {
        if (*ptrVal7 != 0) {
          Lightmaps_Free(*ptrVal7);
          *ptrVal7 = 0;
        }
        iVal6 = iVal6 + 1;
        ptrVal7 = ptrVal7 + 9;
      } while (iVal6 < *ptrVal1);
    }
    piStack_4 = ptrVal1;
    uVal3 = Mesh3D_GetEvent2();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])
              (iVal2,&piStack_4);
  }
  iVal6 = *(int32_t *)(*(int32_t *)(arg1 + 0x74) + globalData_00a83a14);
  globalData_00a83a08 = globalData_00a83a08 + -1;
  if (iVal6 != globalData_00a83a08) {
    iVal4 = *(int32_t *)(globalData_00a83a04 + globalData_00a83a08 * 4) * globalData_00a83a10 + globalData_00a83a00;
    uVal5 = *(uint32_t *)(globalData_00a83a04 + iVal6 * 4);
    iVal2 = *(int32_t *)(globalData_00a83a14 + iVal4);
    *(uint32_t *)(globalData_00a83a04 + iVal6 * 4) = *(uint32_t *)(globalData_00a83a04 + iVal2 * 4);
    *(uint32_t *)(globalData_00a83a04 + iVal2 * 4) = uVal5;
    *(int32_t *)(globalData_00a83a14 + iVal4) = iVal6;
  }
  if (globalData_00a83a08 == 0) {
    uVal5 = Lightmap_GetResPath();
    iVal6 = Resource_Find(uVal5);
    if (iVal6 != 0) {
      uVal5 = Lightmap_GetResPath();
      Resource_Unload(uVal5);
    }
  }
  return;
}

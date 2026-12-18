/*
 * Project I.G.I. (2000) - decompiled function 005236C0
 *
 * Name      : LightmapInfo_Delete
 * Module    : fx
 * Signature : void LightmapInfo_Delete(LightmapInfo * lightmapInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void LightmapInfo_Delete(LightmapInfo * lightmapInfo)
{
  int32_t listItem = (int32_t)igi_guest_addr((const void *)(lightmapInfo));
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t event2;
  int32_t intValue4;
  uint32_t resPath;
  int32_t find;
  int32_t * ptrVal7;
  int32_t * piStack_4;

  find = 0;
  ptrVal1 = *(int32_t **)(listItem + 0x88);
  DynCube_ListRemove((Terrain *)(uintptr_t)(globalData_00a44344), (DynCubeObj *)(uintptr_t)(listItem), (int)(0));
  if (*(int32_t *)(listItem + 200) != 0) {
    VertexLights_Free((VertexLights *)(uintptr_t)(*(int32_t *)(listItem + 200)));
    *(uint32_t *)(listItem + 200) = 0;
  }
  intValue2 = *(int32_t *)(listItem + 0x14);
  if (ptrVal1 != (int32_t *)0x0) {
    if (0 < *ptrVal1) {
      ptrVal7 = ptrVal1 + 6;
      do {
        if (*ptrVal7 != 0) {
          Lightmaps_Free((Lightmaps *)(uintptr_t)(*ptrVal7));
          *ptrVal7 = 0;
        }
        find = find + 1;
        ptrVal7 = ptrVal7 + 9;
      } while (find < *ptrVal1);
    }
    piStack_4 = ptrVal1;
    event2 = Mesh3D_GetEvent2();
    (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)])
              (intValue2,&piStack_4);
  }
  find = *(int32_t *)(*(int32_t *)(listItem + 0x74) + globalData_00a83a14);
  globalData_00a83a08 = globalData_00a83a08 + -1;
  if (find != globalData_00a83a08) {
    intValue4 = *(int32_t *)(globalData_00a83a04 + globalData_00a83a08 * 4) * globalData_00a83a10 + globalData_00a83a00;
    resPath = *(uint32_t *)(globalData_00a83a04 + find * 4);
    intValue2 = *(int32_t *)(globalData_00a83a14 + intValue4);
    *(uint32_t *)(globalData_00a83a04 + find * 4) = *(uint32_t *)(globalData_00a83a04 + intValue2 * 4);
    *(uint32_t *)(globalData_00a83a04 + intValue2 * 4) = resPath;
    *(int32_t *)(globalData_00a83a14 + intValue4) = find;
  }
  if (globalData_00a83a08 == 0) {
    resPath = Lightmap_GetResPath();
    find = Resource_Find(resPath);
    if (find != 0) {
      resPath = Lightmap_GetResPath();
      Resource_Unload((const char *)(uintptr_t)(resPath));
    }
  }
  return;

}

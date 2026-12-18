/*
 * Project I.G.I. (2000) - decompiled function 004D2650
 *
 * Name      : QCube_Render
 * Module    : object
 * Signature : void QCube_Render(Terrain * terrain, const char * text, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_Render(Terrain * terrain, const char * text, int intValue)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(terrain));
  char * flags = (char *)igi_ptr((uintptr_t)(text));
  int32_t full = (int32_t)(intValue);
  uint32_t enclosingEvent;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  uint32_t * localVar_30;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  int32_t localVar_24;
  uint32_t localVar_20 [6];
  uint32_t localVar_8;

  _globalData_00b12bcc = globalData_00b16c68;
  globalData_00b16c68 = 0;
  if (*(int32_t *)(weight + 0xdc8) == 0) {
    TerrainMesh_SetupLighting(weight,0);
    *(uint32_t *)(weight + 0xdc8) = 1;
  }
  QCube_UpdateViewScale();
  Light_ResetFrame();
  Haze_ResetFrame();
  if (globalData_00bcab38 == 0) {
    globalData_0054843c = 1;
    globalData_00a538cc = 0;
    globalData_00a538d0 = 0;
    globalData_00a538d4 = 0;
    return;
  }
  if (full != 0) {
    QCube_Begin((Terrain *)(uintptr_t)(weight));
  }
  if ((*(int32_t *)(weight + 0xc) != 0) && (full != 0)) {
    TerrainMesh_SetTextures((Terrain *)(uintptr_t)(weight));
    TerrainMesh_Update();
  }
  QCube_UpdateNearPlane(weight,flags);
  if (*flags != '\0') {
    QCube_RunTaskList((DynCubeObj *)(uintptr_t)(*(uint32_t *)(weight + 0xd18)));
  }
  if (full != 0) {
    localVar_28 = 0;
    localVar_24 = 0;
    localVar_30 = &globalData_00bcab08;
    localVar_2c = 0;
    enclosingEvent = QCube_GetEnclosingEvent(&localVar_30,&globalData_00bcab08,0xffffffff,5);
    Coll_SendEvent(weight,enclosingEvent);
    globalData_00a538d4 = localVar_28;
    uintPtr3 = localVar_20;
    uintPtr4 = &globalData_00b16c80;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr4 = *uintPtr3;
      uintPtr3 = uintPtr3 + 1;
      uintPtr4 = uintPtr4 + 1;
    }
    globalData_00a538d0 = localVar_24;
    _globalData_00b04264 = localVar_8;
    if (localVar_24 != 0) {
      globalData_0054843c = 0;
      (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(localVar_24 + 0x1c) * 4))(localVar_24,0);
      globalData_00a538cc = 1;
    }
  }
  if (*(int32_t *)(weight + 0xc) != 0) {
    if (full == 0) goto label_004d27a2;
    TerrainMesh_SetTextures((Terrain *)(uintptr_t)(weight));
    TerrainMesh_Render();
  }
  if (full != 0) {
    QCube_DrawObjects((Terrain *)(uintptr_t)(weight));
  }
label_004d27a2:
  intValue2 = 0;
  uintPtr3 = (uint32_t *)(weight + 0xd1c);
  do {
    if (flags[intValue2 + 1] != '\0') {
      QCube_RunTaskList((DynCubeObj *)(uintptr_t)(*uintPtr3));
    }
    intValue2 = intValue2 + 1;
    uintPtr3 = uintPtr3 + 1;
  } while (intValue2 < 8);
  globalData_00a538d4 = 0;
  globalData_00a538d0 = 0;
  globalData_00a538cc = 0;
  globalData_0054843c = 1;
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 004D2650
 *
 * Name      : QCube_Render
 * Module    : object
 * Signature : void QCube_Render(int32_t parameter1,char *parameter2,int32_t parameter3)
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

void QCube_Render(int32_t parameter1,char *parameter2,int32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  uint32_t *localValue_30;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  int32_t localValue_24;
  uint32_t localValue_20 [6];
  uint32_t localValue_8;

  _globalData_00b12bcc = globalData_00b16c68;
  globalData_00b16c68 = 0;
  if (*(int32_t *)(parameter1 + 0xdc8) == 0) {
    TerrainMesh_SetupLighting(parameter1,0);
    *(uint32_t *)(parameter1 + 0xdc8) = 1;
  }
  QCube_UpdateViewScale();
  Light_ResetFrame();
  Hazinglayers_OnEvent();
  if (globalData_00bcab38 == 0) {
    globalData_0054843c = 1;
    globalData_00a538cc = 0;
    globalData_00a538d0 = 0;
    globalData_00a538d4 = 0;
    return;
  }
  if (parameter3 != 0) {
    QCube_Begin(parameter1);
  }
  if ((*(int32_t *)(parameter1 + 0xc) != 0) && (parameter3 != 0)) {
    TerrainMesh_SetTextures(parameter1);
    TerrainMesh_Update();
  }
  Render_ClosestZ2F(parameter1,parameter2);
  if (*parameter2 != '\0') {
    QCube_RunTaskList(*(uint32_t *)(parameter1 + 0xd18));
  }
  if (parameter3 != 0) {
    localValue_28 = 0;
    localValue_24 = 0;
    localValue_30 = &globalData_00bcab08;
    localValue_2c = 0;
    unsignedValue1 = QCube_GetEnclosingEvent(&localValue_30,&globalData_00bcab08,0xffffffff,5);
    Coll_SendEvent(parameter1,unsignedValue1);
    globalData_00a538d4 = localValue_28;
    unsignedPointer3 = localValue_20;
    unsignedPointer4 = &globalData_00b16c80;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer4 = *unsignedPointer3;
      unsignedPointer3 = unsignedPointer3 + 1;
      unsignedPointer4 = unsignedPointer4 + 1;
    }
    globalData_00a538d0 = localValue_24;
    _globalData_00b04264 = localValue_8;
    if (localValue_24 != 0) {
      globalData_0054843c = 0;
      (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(localValue_24 + 0x1c) * 4))(localValue_24,0);
      globalData_00a538cc = 1;
    }
  }
  if (*(int32_t *)(parameter1 + 0xc) != 0) {
    if (parameter3 == 0) goto label_004d27a2;
    TerrainMesh_SetTextures(parameter1);
    Terrain_UpdateWaterWaves();
  }
  if (parameter3 != 0) {
    QCube_DrawObjects(parameter1);
  }
label_004d27a2:
  integerValue2 = 0;
  unsignedPointer3 = (uint32_t *)(parameter1 + 0xd1c);
  do {
    if (parameter2[integerValue2 + 1] != '\0') {
      QCube_RunTaskList(*unsignedPointer3);
    }
    integerValue2 = integerValue2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  } while (integerValue2 < 8);
  globalData_00a538d4 = 0;
  globalData_00a538d0 = 0;
  globalData_00a538cc = 0;
  globalData_0054843c = 1;
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 004D2650
 *
 * Name      : QCube_Render
 * Module    : object
 * Signature : uint32_t QCube_Render(int32_t arg1, char *arg2, int32_t arg3)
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

uint32_t QCube_Render(int32_t arg1, char *arg2, int32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  uint32_t * local_30;
  uint32_t local_2c;
  uint32_t local_28;
  int32_t local_24;
  uint32_t local_20 [6];
  uint32_t local_8;

  _globalData_00b12bcc = globalData_00b16c68;
  globalData_00b16c68 = 0;
  if (*(int32_t *)(arg1 + 0xdc8) == 0) {
    TerrainMesh_SetupLighting(arg1,0);
    *(uint32_t *)(arg1 + 0xdc8) = 1;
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
  if (arg3 != 0) {
    QCube_Begin(arg1);
  }
  if ((*(int32_t *)(arg1 + 0xc) != 0) && (arg3 != 0)) {
    TerrainMesh_SetTextures(arg1);
    TerrainMesh_Update();
  }
  Render_ClosestZ2F(arg1,arg2);
  if (*arg2 != '\0') {
    QCube_RunTaskList(*(uint32_t *)(arg1 + 0xd18));
  }
  if (arg3 != 0) {
    local_28 = 0;
    local_24 = 0;
    local_30 = &globalData_00bcab08;
    local_2c = 0;
    uVal1 = QCube_GetEnclosingEvent(&local_30,&globalData_00bcab08,0xffffffff,5);
    Coll_SendEvent(arg1,uVal1);
    globalData_00a538d4 = local_28;
    uPtr3 = local_20;
    uPtr4 = &globalData_00b16c80;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr4 = *uPtr3;
      uPtr3 = uPtr3 + 1;
      uPtr4 = uPtr4 + 1;
    }
    globalData_00a538d0 = local_24;
    _globalData_00b04264 = local_8;
    if (local_24 != 0) {
      globalData_0054843c = 0;
      (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(local_24 + 0x1c) * 4))(local_24,0);
      globalData_00a538cc = 1;
    }
  }
  if (*(int32_t *)(arg1 + 0xc) != 0) {
    if (arg3 == 0) goto label_004d27a2;
    TerrainMesh_SetTextures(arg1);
    Terrain_UpdateWaterWaves();
  }
  if (arg3 != 0) {
    QCube_DrawObjects(arg1);
  }
label_004d27a2:
  iVal2 = 0;
  uPtr3 = (uint32_t *)(arg1 + 0xd1c);
  do {
    if (arg2[iVal2 + 1] != '\0') {
      QCube_RunTaskList(*uPtr3);
    }
    iVal2 = iVal2 + 1;
    uPtr3 = uPtr3 + 1;
  } while (iVal2 < 8);
  globalData_00a538d4 = 0;
  globalData_00a538d0 = 0;
  globalData_00a538cc = 0;
  globalData_0054843c = 1;
  return;
}

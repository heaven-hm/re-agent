/*
 * Project I.G.I. (2000) - decompiled function 004D0B30
 *
 * Name      : Mesh3D_Init
 * Module    : render
 * Signature : void Mesh3D_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Mesh3D_Init(void)
{
  float floatValue1;
  float *floatPointer2;
  float *floatPointer3;
  int32_t localValue_4;

  localValue_4 = 0;
  floatPointer2 = (float *)&globalData_00b817c0;
  do {
    floatValue1 = (float)localValue_4;
    floatPointer3 = floatPointer2 + 3;
    localValue_4 = localValue_4 + 1;
    floatValue1 = floatValue1 * 0.06666667;
    floatPointer2[1] = floatValue1 * 0.7;
    *floatPointer2 = floatValue1 * 0.7;
    floatPointer2[2] = floatValue1 * floatValue1 * floatValue1 * 40.0 + 1.0;
    floatPointer2 = floatPointer3;
  } while ((int32_t)floatPointer3 < 0xb81880);
  globalData_00548364 = QTask_UnableToAllocateEven(0);
  globalData_00548367 = QTask_UnableToAllocateEven(0);
  globalData_00548366 = QTask_UnableToAllocateEven(0);
  globalData_00548365 = QTask_UnableToAllocateEven(0);
  globalData_00548368 = QTask_UnableToAllocateEven(0);
  globalData_0054836c = TaskEvent_Alloc2(0);
  globalData_00b817a0 = RenderMode_CreateMethod(string_GenericUVFromRenderModeUV_00548420);
  globalData_00b8170c = RenderMode_CreateMethod(string_RenderModeUVFromGenericUV_00548404);
  globalData_00b46d14 = RenderMode_CreateMethod(string_DrawRigidMesh_005483f4);
  globalData_00b81880 = RenderMode_CreateMethod(string_DrawBoneMesh_005483e4);
  globalData_00b46ce0 = RenderMode_CreateMethod(string_DrawSplineMesh_005483d4);
  globalData_00b818dc = RenderMode_CreateMethod(string_DrawLightmapMesh_005483c0);
  globalData_00a4ee78 = RenderMode_CreateMethod(string_ExcludeObject_005483b0);
  SplineCache_Reset();
  globalData_00b81700 = 0x3f800000;
  _globalData_00b81704 = 0x3f800000;
  _globalData_00b81708 = 0x3f800000;
  return;
}

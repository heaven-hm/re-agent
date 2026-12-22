/*
 * Project I.G.I. (2000) - decompiled function 004A2A00
 *
 * Name      : CameraFilter_Init
 * Module    : camera
 * Signature : void CameraFilter_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void CameraFilter_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  long double floatValue2;

  Script_RegisterConstant((const char *)(uintptr_t)(string_CAMERAFILTER_TYPE_NONE_00543e38), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_CAMERAFILTER_TYPE_LINE_00543e20), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_CAMERAFILTER_TYPE_BAND_00543e08), (int)(2));
  Script_RegisterConstant((const char *)(uintptr_t)(string_CAMERAFILTER_TYPE_BAND_UPDATE_00543de8), (int)(3));
  Script_RegisterConstant((const char *)(uintptr_t)(string_CAMERAFILTER_TYPE_HANDICAM_00543dcc), (int)(4));
  rootType = Task_GetRootType(0,0);
  globalData_00543d4c = TaskType_New(string_LineFilter_00543dc0,0x38,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_00543d4e = TaskType_New(string_WideScreenFilter_00543dac,0x44,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_00543d50 = TaskType_New(string_BandFilter_00543da0,0x74,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_00543d58 = TaskType_New(string_HandiCamFilter_00543d90,0x54,rootType);
  rootType = Screen_GetDrawEvent(LineFilter_Draw);
  TaskType_SetHandler2(globalData_00543d4c,rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00543d4c) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00543d4c) & 0xFFFFULL))),2,Debug_Log);
  rootType = Screen_GetDrawEvent(WideScreenFilter_Draw);
  TaskType_SetHandler2(globalData_00543d4e,rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00543d4e) & 0xFFFFULL))),1,Task_Nothing);
  rootType = Screen_GetDrawEvent(BandFilter_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00543d50) & 0xFFFFULL))),rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00543d50) & 0xFFFFULL))),1,BandFilter_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00543d50) & 0xFFFFULL))),2,BandFilter_Delete);
  rootType = Screen_GetDrawEvent(HandiCamFilter_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00543d58) & 0xFFFFULL))),rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00543d58) & 0xFFFFULL))),1,HandiCamFilter_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00543d58) & 0xFFFFULL))),2,HandiCamFilter_Delete);
  globalData_00936010 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DrawLineFilter_00543d80));
  globalData_00935c00 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DrawBandFilter_00543d70));
  globalData_00935bfc = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DrawHandiCamFilter_00543d5c));
  rootType = Direct3D_GetRenderMode();
  RenderMode_SetMethod(rootType);
  rootType = Direct3D_GetRenderMode();
  RenderMode_SetMethod(rootType);
  rootType = Direct3D_GetRenderMode();
  RenderMode_SetMethod(rootType);
  globalData_00936014 = Primitive_Register((const char *)(uintptr_t)(string_LineFilter_00543dc0));
  globalData_00936018 = Primitive_Register((const char *)(uintptr_t)(string_WideScreenFilter_00543dac));
  globalData_00935c0c = Primitive_Register((const char *)(uintptr_t)(string_BandFilter_00543da0));
  globalData_00935c08 = Primitive_Register((const char *)(uintptr_t)(string_HandiCamFilter_00543d90));
  Primitive_SetHandler((int)(globalData_00936014), (void *)(uintptr_t)(LineFilter_DrawPrim));
  Primitive_SetHandler((int)(globalData_00936018), (void *)(uintptr_t)(WideScreenFilter_DrawPrim));
  Primitive_SetHandler((int)(globalData_00935c0c), (void *)(uintptr_t)(BandFilter_DrawPrim));
  Primitive_SetHandler((int)(globalData_00935c08), (void *)(uintptr_t)(HandiCamFilter_DrawPrim));
  Random_Init((Random *)(uintptr_t)(&globalData_00935bf0));
  floatValue2 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00935bf0));
  _globalData_00936038 = (float)(floatValue2 * (long double)21600.0);
  return;

}

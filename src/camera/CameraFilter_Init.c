/*
 * Project I.G.I. (2000) - decompiled function 004A2A00
 *
 * Name      : CameraFilter_Init
 * Module    : camera
 * Signature : uint32_t CameraFilter_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t CameraFilter_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  long double fVal2;

  Script_RegisterConstant(string_CAMERAFILTER_TYPE_NONE_00543e38,0);
  Script_RegisterConstant(string_CAMERAFILTER_TYPE_LINE_00543e20,1);
  Script_RegisterConstant(string_CAMERAFILTER_TYPE_BAND_00543e08,2);
  Script_RegisterConstant(string_CAMERAFILTER_TYPE_BAND_UPDATE_00543de8,3);
  Script_RegisterConstant(string_CAMERAFILTER_TYPE_HANDICAM_00543dcc,4);
  uVal1 = Task_GetRootType(0,0);
  globalData_00543d4c = TaskType_New(string_LineFilter_00543dc0,0x38,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_00543d4e = TaskType_New(string_WideScreenFilter_00543dac,0x44,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_00543d50 = TaskType_New(string_BandFilter_00543da0,0x74,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_00543d58 = TaskType_New(string_HandiCamFilter_00543d90,0x54,uVal1);
  uVal1 = Screen_GetDrawEvent(LineFilter_Draw);
  QTask_TriggerEvent(globalData_00543d4c,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00543d4c) & 0xFFFFULL))),1,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00543d4c) & 0xFFFFULL))),2,Debug_Log);
  uVal1 = Screen_GetDrawEvent(WideScreenFilter_Draw);
  QTask_TriggerEvent(globalData_00543d4e,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00543d4e) & 0xFFFFULL))),1,Task_Nothing);
  uVal1 = Screen_GetDrawEvent(BandFilter_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00543d50) & 0xFFFFULL))),uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00543d50) & 0xFFFFULL))),1,BandFilter_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00543d50) & 0xFFFFULL))),2,BandFilter_Delete);
  uVal1 = Screen_GetDrawEvent(HandiCamFilter_Draw);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00543d58) & 0xFFFFULL))),uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00543d58) & 0xFFFFULL))),1,HandiCamFilter_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00543d58) & 0xFFFFULL))),2,HandiCamFilter_Delete);
  globalData_00936010 = RenderMode_CreateMethod(string_DrawLineFilter_00543d80);
  globalData_00935c00 = RenderMode_CreateMethod(string_DrawBandFilter_00543d70);
  globalData_00935bfc = RenderMode_CreateMethod(string_DrawHandiCamFilter_00543d5c);
  uVal1 = Direct3D_GetRenderMode(globalData_00936010,LineFilter_Render);
  RenderMode_SetMethod(uVal1);
  uVal1 = Direct3D_GetRenderMode(globalData_00935c00,DrawBandFilter);
  RenderMode_SetMethod(uVal1);
  uVal1 = Direct3D_GetRenderMode(globalData_00935bfc,HandiCamFilter_Render);
  RenderMode_SetMethod(uVal1);
  globalData_00936014 = Primitive_Register(string_LineFilter_00543dc0);
  globalData_00936018 = Primitive_Register(string_WideScreenFilter_00543dac);
  globalData_00935c0c = Primitive_Register(string_BandFilter_00543da0);
  globalData_00935c08 = Primitive_Register(string_HandiCamFilter_00543d90);
  Primitive_SetHandler(globalData_00936014,LineFilter_DrawPrim);
  Primitive_SetHandler(globalData_00936018,WideScreenFilter_DrawPrim);
  Primitive_SetHandler(globalData_00935c0c,BandFilter_DrawPrim);
  Primitive_SetHandler(globalData_00935c08,HandiCamFilter_DrawPrim);
  Random_Init(&globalData_00935bf0);
  fVal2 = (long double)Random_Float(&globalData_00935bf0);
  _globalData_00936038 = (float)(fVal2 * (long double)21600.0);
  return;
}

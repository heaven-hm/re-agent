/*
 * Project I.G.I. (2000) - decompiled function 00493580
 *
 * Name      : Direct3D_Init
 * Module    : d3d
 * Signature : void Direct3D_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_Init(void)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  globalData_005ca0e0 = Sys_RendermodeFailedToCr(string_Direct3D_005436a4);
  unsignedValue1 = Display_GetOpenMethod(Direct3D_DisplayOpen);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetCloseMethod(AIGraph_LoadParameters);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetSetModeMethod(Direct3D_SetMode);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetUnsetModeMethod(DisplayRender_ProcessCouldntsetcooper);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetVSyncMethod(DisplayRender_ProcessCouldntwaitforvb);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetSwapBuffersMethod(DisplayRender_ProcessCouldntevicttext);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetClearMethod(DisplayRender_ProcessCouldntclearscre);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetEnumMethod(Display_InitDirectDraw);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetBlitPrim(Direct3D_Blit);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetClipWindowPrim(Display_CouldnTSetClippingWi);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetSnapshotPrim(Display_FailedToLockFramebuf);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  unsignedValue1 = Display_GetGFXCapsMethod(DisplayRender_ProcessCouldntgetdevice);
  RenderMode_SetMethod(globalData_005ca0e0,unsignedValue1);
  globalData_00bcad78 = 1;
  globalData_005ca0f8 = 1;
  unsignedPointer3 = &globalData_00bcad20;
  for (integerValue2 = 0x14; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  globalData_00bcabec = 0x3a83126f;
  _globalData_00bcad70 = 0x4479ffff;
  globalData_00bcaddc = 0x434ccccd;
  _globalData_00bcadd0 = 0x45c00000;
  globalData_00bcadc0 = 0x43cccccd;
  globalData_00bcadcc = 0x4dc35000;
  _globalData_00bcadd4 = 0x4dc35000;
  _globalData_00bcadbc = 0x4dc35000;
  _globalData_00bcadd8 = 0x3e51b718;
  _globalData_00bcadb8 = 0x40c49ba6;
  globalData_00bcada0 = 0x3ed1b718;
  globalData_00bcadc8 = 0x48c80001;
  _globalData_00bcadb0 = 0x48c80001;
  _globalData_00bcada8 = 0x48c80001;
  globalData_00bcabf0 = 0;
  globalData_00bcacf0 = 0x3d4ccccd;
  globalData_00bcadb4 = 0x3d75c290;
  globalData_00bcad8c = 0x3f800000;
  globalData_00bcade4 = 0x3f800000;
  globalData_00bcad9c = 0x3f800000;
  globalData_00bcade8 = PtrList_New(10);
  globalData_00bcad7c = PtrList_New(10);
  globalData_00bcadac = PtrList_New(10);
  globalData_00bcadc4 = PtrList_New(10);
  globalData_00bcacec = PtrList_Add(globalData_00bcadc4,DisplayRender_ProcessCouldntsetrender);
  globalData_00bcade0 = PtrList_Add(globalData_00bcadc4,Direct3D_ClippingOff);
  FX_FailedToRegisterWinp(Direct3D_WinProcCB);
  Direct3D_AddRestoreCallback(DisplayRender_Invoke6);
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 004E7D90
 *
 * Name      : Viewport_Init
 * Module    : camera
 * Signature : uint32_t Viewport_Init(void)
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

uint32_t Viewport_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  int32_t iVal2;
  uint32_t * uPtr3;

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_ViewportQTask_0054d990,200,uVal1);
  globalData_0054d98c = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,SubLevel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054d98c) & 0xFFFFULL))),2,Viewport_Delete);
  uVal1 = Screen_GetDrawEvent(ViewportQTask_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054d98c) & 0xFFFFULL))),uVal1);
  globalData_00a5ec64 = 1;
  Display_AddFrameCallback(Viewport_ResetFrame);
  Viewport_ResetFrame();
  uPtr3 = &globalData_00a5ebe0;
  for (iVal2 = 0xf; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 1;
  }
  return;
}

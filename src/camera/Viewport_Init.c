/*
 * Project I.G.I. (2000) - decompiled function 004E7D90
 *
 * Name      : Viewport_Init
 * Module    : camera
 * Signature : void Viewport_Init(void)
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

void Viewport_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_ViewportQTask_0054d990,200,unsignedValue1);
  globalData_0054d98c = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,SubLevel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054d98c) & 0xFFFFULL))),2,ViewportQTask_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ViewportQTask_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054d98c) & 0xFFFFULL))),unsignedValue1);
  globalData_00a5ec64 = 1;
  Display_AddFrameCallback(ViewportQTask_Process);
  ViewportQTask_Process();
  unsignedPointer3 = &globalData_00a5ebe0;
  for (integerValue2 = 0xf; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  return;
}

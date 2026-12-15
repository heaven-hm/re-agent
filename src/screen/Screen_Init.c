/*
 * Project I.G.I. (2000) - decompiled function 004E7370
 *
 * Name      : Screen_Init
 * Module    : screen
 * Signature : void Screen_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "screen.h"

void Screen_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  globalData_005488c8 = TaskEvent_Alloc2(0);
  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_Screen_005488d0,0x20,unsignedValue1);
  globalData_00a5e618 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5e618) & 0xFFFFULL))),1,SubLevel_Run);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(Sound_InvokeSetMode);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5e618) & 0xFFFFULL))),unsignedValue1);
  unsignedPointer3 = &globalData_00a5e940;
  for (integerValue2 = 0x47; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  globalData_00a5ea65 = 0;
  globalData_00a5ea66 = 1;
  return;
}

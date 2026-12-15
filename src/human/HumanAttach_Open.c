/*
 * Project I.G.I. (2000) - decompiled function 00465A10
 *
 * Name      : HumanAttach_Open
 * Module    : human
 * Signature : void HumanAttach_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAttach_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = EditRigidObjAttachedToBone_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_HumanAttach_0053f4f0,0x140,unsignedValue1);
  globalData_005bdc48 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,PickupTrigger_InvokeLoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc48) & 0xFFFFULL))),1,PickupTrigger_InvokeFindType);
  unsignedValue1 = Game_GetEvent9(HumanAttach_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc48) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc48) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005bdc48,unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent0(PickupTrigger_ProcessDeathZone);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc48) & 0xFFFFULL))),unsignedValue1);
  return;
}

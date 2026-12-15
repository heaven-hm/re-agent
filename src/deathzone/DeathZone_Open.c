/*
 * Project I.G.I. (2000) - decompiled function 00465BC0
 *
 * Name      : DeathZone_Open
 * Module    : deathzone
 * Signature : void DeathZone_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "deathzone.h"

void DeathZone_Open(void)
{
  uint8_t unsignedValue1;
  uint32_t unsignedValue2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue2 = MagicObj_GetTypeId(0,0);
  unsignedValue2 = TaskType_Register(string_DeathZone_0053f514,0x138,unsignedValue2);
  _globalData_0053f4fc = ((uint32_t)(((uint64_t)(_globalData_0053f4fe) << 16) | ((uint64_t)((int16_t)unsignedValue2) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue2,0,DeathZone_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),1,DeathZone_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),2,VehiclePhysics_Invoke9);
  unsignedValue2 = MagicObj_GetEventId(DeathZone_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = Game_GetEvent9(0);
  QTask_RemoveEventCallback(_globalData_0053f4fc & 0xffff,unsignedValue2);
  unsignedValue2 = Game_GetEvent11(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),unsignedValue2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),9,0);
  unsignedValue2 = AIDetection_GetEvent0(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),unsignedValue2);
  TaskType_Set(string_TASKTYPE_DEATHZONE_0053f500,_globalData_0053f4fc & 0xffff);
  unsignedValue1 = QTask_UnableToAllocateEven(0);
  _globalData_0053f4fc = ((uint32_t)(((uint64_t)(unsignedValue1) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL)));
  return;
}

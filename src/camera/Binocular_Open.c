/*
 * Project I.G.I. (2000) - decompiled function 00470610
 *
 * Name      : Binocular_Open
 * Module    : camera
 * Signature : uint32_t Binocular_Open(void)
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

uint32_t Binocular_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;

  uVal1 = Gun_GetType(0,0);
  uVal1 = TaskType_New(string_Binocular_0053ff6c,0x1c8,uVal1);
  _globalData_005be33c = ((uint32_t)(((uint64_t)(globalData_005be33c_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Binocular_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),2,Binocular_Delete);
  uVal1 = Weapon_GetMoveEvent(ProxMine_Move);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),uVal1);
  uVal1 = Human_GetEvent0(Binocular_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),uVal1);
  uVal1 = Human_GetEvent1(Task_Nothing);
  QTask_RemoveEventCallback(_globalData_005be33c & 0xffff,uVal1);
  uVal1 = StatusScreen_GetEvent(Binocular_StatusDisplay);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Binocular_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),uVal1);
  uVal1 = WeaponType_GetInitEvent2(Binocular_ParseArg);
  QTask_RemoveEventCallback(_globalData_005be33c & 0xffff,uVal1);
  uVal1 = WeaponType_GetSizeEvent2(EditorMagicObj_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),uVal1);
  uVal1 = Weapon_GetDeselectEvent(Binocular_Unzoom);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),uVal1);
  uVal1 = WeaponConfig_GetEvent(Binocular_Config);
  QTask_RemoveEventCallback(_globalData_005be33c & 0xffff,uVal1);
  Script_RegisterConstant(string_TASKTYPE_BINOCULAR_0053ff58,_globalData_005be33c & 0xffff);
  return;
}

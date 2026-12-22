/*
 * Project I.G.I. (2000) - decompiled function 004733F0
 *
 * Name      : M16A2_Open
 * Module    : core
 * Signature : void M16A2_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M16A2_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  type = Gun_GetType(0,0);
  type = TaskType_New(string_GunM16A2_00540448,0x1b0,type);
  _globalData_005be36c = ((uint32_t)(((uint64_t)(globalData_005be36c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,M16A2_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),2,Gun_Delete);
  type = Human_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),type);
  type = StatusScreen_GetEvent(M16A2_Render);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),type);
  type = WeaponType_GetInitEvent2(M16A2_ReadArgs);
  TaskType_SetHandler(_globalData_005be36c & 0xffff,type);
  type = WeaponType_GetSizeEvent2(M16A2_GetDataSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),type);
  type = WeaponConfig_GetEvent(M16A2_Config);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GUNM16A2_00540434), (int)(_globalData_005be36c & 0xffff));
  return;

}

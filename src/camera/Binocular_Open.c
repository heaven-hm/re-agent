/*
 * Project I.G.I. (2000) - decompiled function 00470610
 *
 * Name      : Binocular_Open
 * Module    : camera
 * Signature : void Binocular_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;

  type = Gun_GetType(0,0);
  type = TaskType_New(string_Binocular_0053ff6c,0x1c8,type);
  _globalData_005be33c = ((uint32_t)(((uint64_t)(globalData_005be33c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Binocular_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),2,Binocular_Delete);
  type = Weapon_GetMoveEvent(ProxMine_Move);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),type);
  type = Human_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),type);
  type = Human_GetEvent1();
  TaskType_SetHandler(_globalData_005be33c & 0xffff,type);
  type = StatusScreen_GetEvent(Binocular_StatusDisplay);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Binocular_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),type);
  type = WeaponType_GetInitEvent2(Binocular_ParseArg);
  TaskType_SetHandler(_globalData_005be33c & 0xffff,type);
  type = WeaponType_GetSizeEvent2(EditorMagicObj_GetArgSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),type);
  type = Weapon_GetDeselectEvent(Binocular_Unzoom);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),type);
  type = WeaponConfig_GetEvent(Binocular_Config);
  TaskType_SetHandler(_globalData_005be33c & 0xffff,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_BINOCULAR_0053ff58), (int)(_globalData_005be33c & 0xffff));
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 004739D0
 *
 * Name      : Mp5sd_Open
 * Module    : mp
 * Signature : void Mp5sd_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mp.h"

void Mp5sd_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  type = Gun_GetType(0,0);
  type = TaskType_New(string_GunMP5SD_00540500,0x1b8,type);
  _globalData_005be374 = ((uint32_t)(((uint64_t)(globalData_005be374_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Mp5sd_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),2,Gun_Delete);
  type = Human_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),type);
  type = WeaponType_GetInitEvent2(Gun_ReadZoomArg);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),type);
  type = WeaponType_GetSizeEvent2(RocketPod_GetArgSize);
  TaskType_SetHandler(_globalData_005be374 & 0xffff,type);
  type = WeaponConfig_GetEvent(Mp5sd_Config);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),type);
  type = Weapon_GetDeselectEvent(Mp5sd_Unzoom);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GUNMP5SD_005404ec), (int)(_globalData_005be374 & 0xffff));
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 00472A70
 *
 * Name      : Spas12_Open
 * Module    : misc
 * Signature : void Spas12_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Spas12_Open(void)
{
  uint16_t uintValue1;
  uint32_t type;
  uint16_t extraOutVar;

  type = Gun_GetType(0,0);
  uintValue1 = TaskType_New(string_GunSPAS12_00540388,0x1b0,type);
  _globalData_005be350 = ((uint32_t)(((uint64_t)(globalData_005be350_2) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
  type = Human_GetEvent1();
  TaskType_SetHandler(_globalData_005be350 & 0xffff,type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be350) & 0xFFFFULL))),0,Spas12_Create);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GUNSPAS12_00540374), (int)(_globalData_005be350 & 0xffff));
  return;

}

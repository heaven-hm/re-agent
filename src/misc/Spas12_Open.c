/*
 * Project I.G.I. (2000) - decompiled function 00472A70
 *
 * Name      : Spas12_Open
 * Module    : misc
 * Signature : uint32_t Spas12_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Spas12_Open(void)
{
  uint16_t uVal1;
  uint32_t uVal2;
  uint16_t extraOutVar;

  uVal2 = Gun_GetType(0,0);
  uVal1 = TaskType_New(string_GunSPAS12_00540388,0x1b0,uVal2);
  _globalData_005be350 = ((uint32_t)(((uint64_t)(globalData_005be350_2) << 16) | ((uint64_t)(uVal1) & 0xFFFFULL)));
  uVal2 = Human_GetEvent1(Spas12_Reload);
  QTask_RemoveEventCallback(_globalData_005be350 & 0xffff,uVal2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be350) & 0xFFFFULL))),0,Spas12_Create);
  Script_RegisterConstant(string_TASKTYPE_GUNSPAS12_00540374,_globalData_005be350 & 0xffff);
  return;
}

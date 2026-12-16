/*
 * Project I.G.I. (2000) - decompiled function 0051B400
 *
 * Name      : AnimSound_Open
 * Module    : anim
 * Signature : void AnimSound_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimSound_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_AnimSound_0054ede8,4,rootType);
  _globalData_00a83764 = ((uint32_t)(((uint64_t)(globalData_00a83764_2) << 16) | ((uint64_t)((int16_t)rootType) & 0xFFFFULL)));
  TaskType_SetHandler(rootType,0,Debug_Log);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83764) & 0xFFFFULL))),2,Debug_Log);
  rootType = AnimTrigger_GetParseEvent(AnimSound_Parse);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83764) & 0xFFFFULL))),rootType);
  rootType = AnimTrigger_GetSizeEvent(AnimSound_GetSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83764) & 0xFFFFULL))),rootType);
  rootType = AnimTrigger_GetFireEvent(AnimSound_Fire);
  TaskType_SetHandler(_globalData_00a83764 & 0xffff,rootType);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_ANIMSOUND_0054edd4), (int)(_globalData_00a83764 & 0xffff));
  return;

}

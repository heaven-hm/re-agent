/*
 * Project I.G.I. (2000) - decompiled function 004E63E0
 *
 * Name      : SoundSys_Shutdown
 * Module    : sound
 * Signature : void SoundSys_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSys_Shutdown(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a5e60c));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a5e610));
  Mem_Free((void *)(uintptr_t)(globalData_00a5e600));
  globalData_00a5e600 = 0;
  if (globalData_00548812 != -1) {
    TaskEvent_Free(globalData_00548812);
  }
  if (globalData_00548813 != -1) {
    TaskEvent_Free(globalData_00548813);
  }
  if (globalData_00548814 != -1) {
    TaskEvent_Free(globalData_00548814);
  }
  if (globalData_00548815 != -1) {
    TaskEvent_Free(globalData_00548815);
  }
  if (globalData_00548816 != -1) {
    TaskEvent_Free(globalData_00548816);
  }
  if (globalData_00548817 != -1) {
    TaskEvent_Free(globalData_00548817);
  }
  if (globalData_00548818 != -1) {
    TaskEvent_Free(globalData_00548818);
  }
  if (globalData_0054881b != -1) {
    TaskEvent_Free(globalData_0054881b);
  }
  if (globalData_00548819 != -1) {
    TaskEvent_Free(globalData_00548819);
  }
  if (globalData_0054881a != -1) {
    TaskEvent_Free(globalData_0054881a);
  }
  if (globalData_0054881c != 0xff) {
    TaskEvent_Free2(globalData_0054881c);
  }
  TaskType_Free((uint16_t)(globalData_00548808));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054880e) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054880a) & 0xFFFFULL)))));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_DefineGroup_00548858));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_DefineSound_0054884c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_DefineGraph_00548840));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_DefineTriggerOnce_0054882c));
  return;

}

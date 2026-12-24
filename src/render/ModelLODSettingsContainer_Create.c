/*
 * Project I.G.I. (2000) - decompiled function 004EDC00
 *
 * Name      : ModelLODSettingsContainer_Create
 * Module    : render
 * Signature : void ModelLODSettingsContainer_Create(Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ModelLODSettingsContainer_Create(Task * task2)
{
  rt_native_method_enter(0x004EDC00u, "ModelLODSettingsContainer_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2))))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t intValue1;

  globalData_00a5efd4 = task;
  Script_SetSymbolContext(((const char *)igi_ptr((uintptr_t)((string_Task_New_00539abc)))), ((void *)igi_ptr((uintptr_t)((task)))));
  intValue1 = Script_Load(((const char *)igi_ptr((uintptr_t)((string_LOCAL_lod_qsc_0054dc20)))));
  if (intValue1 != 0) {
    ScriptInit(string_LOCAL_lod_qsc_0054dc20,1,0,0);
    Script_Run(((Script *)igi_ptr((uintptr_t)((intValue1)))));
    Script_Free(((Script *)igi_ptr((uintptr_t)((intValue1)))));
  }
  return;

}

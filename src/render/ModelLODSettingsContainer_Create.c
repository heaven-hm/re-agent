/*
 * Project I.G.I. (2000) - decompiled function 004EDC00
 *
 * Name      : ModelLODSettingsContainer_Create
 * Module    : render
 * Signature : uint32_t ModelLODSettingsContainer_Create(uint32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t ModelLODSettingsContainer_Create(uint32_t task)
{
  int32_t intValue1;

  globalData_00a5efd4 = task;
  Script_SetSymbolContext(string_Task_New_00539abc,task);
  intValue1 = Script_Load(string_LOCAL_lod_qsc_0054dc20);
  if (intValue1 != 0) {
    ScriptInit(string_LOCAL_lod_qsc_0054dc20,1,0,0);
    Script_Run(intValue1);
    Script_Free(intValue1);
  }
  return 0;
}

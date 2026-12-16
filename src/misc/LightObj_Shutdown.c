/*
 * Project I.G.I. (2000) - decompiled function 005314F0
 *
 * Name      : LightObj_Shutdown
 * Module    : misc
 * Signature : void LightObj_Shutdown(void)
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

void LightObj_Shutdown(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  Pool_Free((Pool *)(uintptr_t)(&globalData_00afa800));
  Pool_Free((Pool *)(uintptr_t)(&globalData_00afa820));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f800) & 0xFFFFULL)))));
  globalData_0054f800 = 0x181;
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f802) & 0xFFFFULL)))));
  globalData_0054f802 = 0x181;
  return;

}

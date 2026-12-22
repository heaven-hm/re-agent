/*
 * Project I.G.I. (2000) - decompiled function 004BACD0
 *
 * Name      : Script_InitSymbols
 * Module    : script
 * Signature : void Script_InitSymbols(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_InitSymbols(void)
{
  rt_native_method_enter(0x004BACD0u, "Script_InitSymbols", 0u);
  globalData_00a43e88 = SymbolTable_Create((unsigned int)(4999));
  globalData_00a43eac = 0;
  globalData_00a43e8c = 0;
  globalData_00a43ea0 = &globalData_00a43ea4;
  _globalData_00a43ea8 = &globalData_00a43ea0;
  _globalData_00a43ea4 = 0;
  globalData_00a43eb0 = &globalData_00a43eb4;
  _globalData_00a43eb8 = &globalData_00a43eb0;
  _globalData_00a43eb4 = 0;
  globalData_00a43e90 = &globalData_00a43e94;
  _globalData_00a43e98 = &globalData_00a43e90;
  _globalData_00a43e94 = 0;
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 004BABB0
 *
 * Name      : Script_RefSymbol
 * Module    : script
 * Signature : ScriptRef * Script_RefSymbol(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptRef * Script_RefSymbol(const char * text)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t symbol;

  symbol = Script_FindSymbol((const char *)(uintptr_t)(name), (ScriptSymbol **)(uintptr_t)(&name));
  if (symbol == 0) {
    return (ScriptRef *)igi_guest_ptr((uint32_t)(0));
  }
  if (globalData_00a43eb0 == &globalData_00a43eb4) {
    Script_AllocRefs((int)(0x400));
  }
  symbol = List_RemHead((List *)(uintptr_t)(&globalData_00a43eb0));
  *((uint32_t *)igi_ptr((uintptr_t)((symbol + 8)))) = name;
  List_AddHead((List *)(uintptr_t)(&globalData_00a43e90), (Node *)(uintptr_t)(symbol));
  globalData_00a43e8c = globalData_00a43e8c + 1;
  if (globalData_00a43eac < globalData_00a43e8c) {
    globalData_00a43eac = globalData_00a43e8c;
  }
  return (ScriptRef *)igi_guest_ptr((uint32_t)(symbol));

}

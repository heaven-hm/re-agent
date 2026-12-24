/*
 * Project I.G.I. (2000) - decompiled function 004BAB80
 *
 * Name      : Script_FindSymbol
 * Module    : script
 * Signature : const char * Script_FindSymbol(const char * text, ScriptSymbol ** scriptSymbolPtr)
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

const char * Script_FindSymbol(const char * text, ScriptSymbol ** scriptSymbolPtr)
{
  rt_native_method_enter(0x004BAB80u, "Script_FindSymbol", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptSymbolPtr)));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t out = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scriptSymbolPtr)))));
  return ((const char *)igi_ptr((uintptr_t)(SymbolTable_Lookup(((SymbolTable *)igi_ptr((uintptr_t)((globalData_00a43e88)))), ((void **)igi_ptr((uintptr_t)((out)))), ((const char *)igi_ptr((uintptr_t)((name))))))));

}

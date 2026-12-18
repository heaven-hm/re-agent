/*
 * Project I.G.I. (2000) - decompiled function 004B7EE0
 *
 * Name      : Script_RegisterBool8
 * Module    : script
 * Signature : void Script_RegisterBool8(const char * text, char * text2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_RegisterBool8(const char * text, char * text2)
{
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t var = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2)))));
  Script_RegisterSymbol(((const char *)igi_ptr((uintptr_t)((name)))), ((void *)igi_ptr((uintptr_t)((Script_Bool8Value)))), ((void *)igi_ptr((uintptr_t)((var)))), (int)(1), (int)(0), (int)(1), (int)(1));
  return;

}

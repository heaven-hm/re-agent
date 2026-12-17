/*
 * Project I.G.I. (2000) - decompiled function 004B8890
 *
 * Name      : Script_RegisterFunction
 * Module    : script
 * Signature : uint32_t Script_RegisterFunction(uint32_t name, uint32_t callback, uint32_t data, uint32_t argc)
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

uint32_t Script_RegisterFunction(uint32_t name, uint32_t callback, uint32_t data, uint32_t argc)
{
  rt_native_method_enter(0x004B8890u, "Script_RegisterFunction", 4u, (uint64_t)(uint32_t)(name), (uint64_t)(uint32_t)(callback), (uint64_t)(uint32_t)(data), (uint64_t)(uint32_t)(argc));
  Script_RegisterSymbol(((const char *)igi_ptr((uintptr_t)((name)))), ((void *)igi_ptr((uintptr_t)((callback)))), ((void *)igi_ptr((uintptr_t)((data)))), (int)(argc), (int)(1), (int)(0), (int)(0));
  return 0;
}

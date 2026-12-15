/*
 * Project I.G.I. (2000) - decompiled function 004B8030
 *
 * Name      : Script_RegisterString
 * Module    : script
 * Signature : uint32_t Script_RegisterString(uint32_t name, uint32_t buffer, uint32_t size)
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

uint32_t Script_RegisterString(uint32_t name, uint32_t buffer, uint32_t size)
{
  Script_RegisterSymbol(name,Script_StringValue,buffer,size,0,3,1);
  return 0;
}

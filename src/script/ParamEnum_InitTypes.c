/*
 * Project I.G.I. (2000) - decompiled function 004F1E30
 *
 * Name      : ParamEnum_InitTypes
 * Module    : script
 * Signature : void ParamEnum_InitTypes(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamEnum_InitTypes(void)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Param_Int32();
  globalData_0054e160 = Script_UnableToAllocatePara(string_EnumInt32_0054e1a0,unsignedValue1);
  unsignedValue1 = Param_Real32();
  globalData_0054e150 = Script_UnableToAllocatePara(string_EnumReal32_0054e194,unsignedValue1);
  unsignedValue1 = Param_String16();
  globalData_0054e154 = Script_UnableToAllocatePara(string_EnumString16_0054e184,unsignedValue1);
  unsignedValue1 = Param_String32();
  globalData_0054e158 = Script_UnableToAllocatePara(string_EnumString32_0054e174,unsignedValue1);
  unsignedValue1 = Param_String256();
  globalData_0054e15c = Script_UnableToAllocatePara(string_EnumString256_0054e164,unsignedValue1);
  return;
}

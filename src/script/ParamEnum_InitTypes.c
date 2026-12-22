/*
 * Project I.G.I. (2000) - decompiled function 004F1E30
 *
 * Name      : ParamEnum_InitTypes
 * Module    : script
 * Signature : void ParamEnum_InitTypes(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamEnum_InitTypes(void)
{
  rt_native_method_enter(0x004F1E30u, "ParamEnum_InitTypes", 0u);
  uint32_t uintValue1;

  uintValue1 = Param_Int32();
  globalData_0054e160 = ParamType_New(string_EnumInt32_0054e1a0,uintValue1);
  uintValue1 = Param_Real32();
  globalData_0054e150 = ParamType_New(string_EnumReal32_0054e194,uintValue1);
  uintValue1 = Param_String16();
  globalData_0054e154 = ParamType_New(string_EnumString16_0054e184,uintValue1);
  uintValue1 = Param_String32();
  globalData_0054e158 = ParamType_New(string_EnumString32_0054e174,uintValue1);
  uintValue1 = Param_String256();
  globalData_0054e15c = ParamType_New(string_EnumString256_0054e164,uintValue1);
  return;

}

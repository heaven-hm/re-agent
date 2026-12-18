/*
 * Project I.G.I. (2000) - decompiled function 00435BD0
 *
 * Name      : Gear_ParseDef
 * Module    : gear
 * Signature : void Gear_ParseDef(void * dataPtr, DefParseArg * defParseArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "gear.h"

void Gear_ParseDef(void * dataPtr, DefParseArg * defParseArg)
{
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(defParseArg));
  int32_t intValue1;
  float * floatPtr2;
  uint8_t argInt;
  long double argReal;

  intValue1 = valueA[2];
  floatPtr2 = (float *)*valueA;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1));
  *floatPtr2 = (float)argReal;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 1));
  *(uint8_t *)(floatPtr2 + 1) = argInt;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 2));
  floatPtr2[2] = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 3));
  floatPtr2[3] = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 4));
  floatPtr2[4] = (float)argReal;
  return;

}

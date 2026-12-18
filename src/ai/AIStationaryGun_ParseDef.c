/*
 * Project I.G.I. (2000) - decompiled function 0046FA50
 *
 * Name      : AIStationaryGun_ParseDef
 * Module    : ai
 * Signature : void AIStationaryGun_ParseDef(void * dataPtr, ScriptArg * scriptArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_ParseDef(void * dataPtr, ScriptArg * scriptArg)
{
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(scriptArg));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t argInt;
  long double argReal;

  intValue1 = valueA[2];
  intValue2 = *valueA;
  Script_GetArgString(valueA[1],intValue1,intValue2,0x20);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 1));
  *(float *)(intValue2 + 0x28) = (float)(argReal * (long double)0.017453292);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 2));
  *(float *)(intValue2 + 0x20) = (float)(argReal * (long double)0.017453292);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 3));
  *(float *)(intValue2 + 0x24) = (float)(argReal * (long double)0.017453292);
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 4));
  *(uint32_t *)(intValue2 + 0x2c) = argInt;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 5));
  *(float *)(intValue2 + 0x30) = (float)(argReal * (long double)0.017453292 * (long double)0.033333335);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 6));
  *(float *)(intValue2 + 0x34) = (float)(argReal * (long double)0.017453292 * (long double)0.033333335);
  Script_GetArgString(valueA[1],intValue1 + 7,intValue2 + 0x38,0x20);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 8));
  *(float *)(intValue2 + 0x58) = (float)(argReal * (long double)0.017453292 * (long double)0.033333335);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 9));
  *(float *)(intValue2 + 0x5c) = (float)(argReal * (long double)4096.0);
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 0042FE80
 *
 * Name      : Wheel_ParseDef
 * Module    : vehicle
 * Signature : void Wheel_ParseDef(void * dataPtr, ScriptArg * scriptArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_ParseDef(void * dataPtr, ScriptArg * scriptArg)
{
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(scriptArg));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  long double argReal;

  intValue1 = *valueA;
  intValue2 = valueA[2];
  intValue3 = valueA[1];
  valueA[2] = intValue2 + 1;
  Script_GetArgString(intValue3,intValue2,intValue1 + 0x2d8,0x10);
  intValue2 = valueA[2];
  valueA[2] = intValue2 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue3), (int)(intValue2));
  *(float *)(uintptr_t)(int64_t)((intValue1 + 0x2e8)) = (float)(argReal * (long double)4096.0);
  intValue2 = valueA[2];
  valueA[2] = intValue2 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue3), (int)(intValue2));
  *(float *)(intValue1 + 0x2ec) = (float)(argReal * (long double)4096.0);
  return;

}

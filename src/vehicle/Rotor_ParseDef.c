/*
 * Project I.G.I. (2000) - decompiled function 0042D9F0
 *
 * Name      : Rotor_ParseDef
 * Module    : vehicle
 * Signature : void Rotor_ParseDef(void * dataPtr, DefParseArg * defParseArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Rotor_ParseDef(void * dataPtr, DefParseArg * defParseArg)
{
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(defParseArg));
  int32_t intValue1;
  uint8_t * uintPtr2;
  int32_t intValue3;
  uint8_t argInt;
  uint32_t argInt2;
  long double argReal;

  intValue1 = valueA[2];
  uintPtr2 = (uint8_t *)*valueA;
  intValue3 = valueA[1];
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue3), (int)(intValue1));
  *uintPtr2 = argInt;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue3), (int)(intValue1 + 1));
  uintPtr2[1] = argInt;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue3), (int)(intValue1 + 2));
  *(uint32_t *)(uintPtr2 + 0xc) = argInt2;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue3), (int)(intValue1 + 3));
  *(float *)(uintPtr2 + 4) = (float)(argReal * (long double)0.017453293005625408);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue3), (int)(intValue1 + 4));
  *(float *)(uintPtr2 + 8) = (float)argReal;
  Script_GetArgString(intValue3,intValue1 + 5,uintPtr2 + 0x10,0x10);
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 00426CD0
 *
 * Name      : CarDoor_ParseArgs
 * Module    : vehicle
 * Signature : void CarDoor_ParseArgs(void * dataPtr, PartScriptArg * partScriptArg)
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

void CarDoor_ParseArgs(void * dataPtr, PartScriptArg * partScriptArg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(partScriptArg));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t argInt;
  long double argReal;

  intValue1 = valueA[2];
  uintPtr2 = (uint32_t *)*valueA;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1));
  *uintPtr2 = argInt;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 1));
  uintPtr2[1] = (float)(argReal * (long double)0.017453292 * (long double)0.033333335);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 2));
  uintPtr2[2] = (float)(argReal * (long double)0.017453292);
  return;

}

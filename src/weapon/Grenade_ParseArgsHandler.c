/*
 * Project I.G.I. (2000) - decompiled function 00476F70
 *
 * Name      : Grenade_ParseArgsHandler
 * Module    : weapon
 * Signature : void Grenade_ParseArgsHandler(void * dataPtr, GrenadeArgsMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_ParseArgsHandler(void * dataPtr, GrenadeArgsMsg * msg)
{
  uint32_t type = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;
  uint32_t uintValue2;
  float * floatPtr3;
  float argInt;
  long double argReal;

  intValue1 = message[2];
  uintValue2 = message[1];
  floatPtr3 = (float *)*message;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(uintValue2), (int)(intValue1));
  *floatPtr3 = (float)argReal;
  argInt = (float)Script_GetArgInt((ScriptArgs *)(uintptr_t)(uintValue2), (int)(intValue1 + 1));
  floatPtr3[1] = argInt;
  return;

}

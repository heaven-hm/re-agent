/*
 * Project I.G.I. (2000) - decompiled function 004EFCE0
 *
 * Name      : ParamQuat32_Parse
 * Module    : script
 * Signature : void ParamQuat32_Parse(float * floatPtr, ParamCursor * paramCursor)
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

void ParamQuat32_Parse(float * floatPtr, ParamCursor * paramCursor)
{
  uint32_t quat = (uint32_t)igi_guest_addr((const void *)(floatPtr));
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(paramCursor));
  int32_t intValue1;
  long double argReal;
  long double argReal2;
  long double argReal3;

  ParamCursor_Need((ParamCursor *)(uintptr_t)(count), (int)(3));
  intValue1 = *count;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(count[1]), (int)(intValue1));
  argReal2 = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(count[1]), (int)(intValue1 + 1));
  argReal3 = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(count[1]), (int)(intValue1 + 2));
  Quat_SetEuler((Quat *)(uintptr_t)(quat), (float)((float)argReal), (float)((float)argReal2), (float)((float)argReal3));
  *count = *count + 3;
  return;

}

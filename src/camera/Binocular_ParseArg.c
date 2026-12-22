/*
 * Project I.G.I. (2000) - decompiled function 00470CE0
 *
 * Name      : Binocular_ParseArg
 * Module    : camera
 * Signature : void Binocular_ParseArg(void * dataPtr, ScriptArg * scriptArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_ParseArg(void * dataPtr, ScriptArg * scriptArg)
{
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(scriptArg));
  int32_t intValue1;
  float * floatPtr2;
  int32_t argInt;
  long double floatValue4;

  intValue1 = valueA[2];
  floatPtr2 = (float *)*valueA;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1));
  floatValue4 = (long double)fptan((long double)(argInt / 2) * (long double)0.017453292);
  floatPtr2[1] = (float)floatValue4;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 1));
  floatValue4 = (long double)fptan((long double)(argInt / 2) * (long double)0.017453292);
  floatPtr2[2] = (float)floatValue4;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1 + 2));
  floatValue4 = (long double)fptan((long double)(argInt / 2) * (long double)0.017453292);
  *floatPtr2 = (float)floatValue4;
  valueA[2] = intValue1 + 3;
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 00470540
 *
 * Name      : Medipack_ParseArg
 * Module    : misc
 * Signature : void Medipack_ParseArg(void * dataPtr, ScriptArg * scriptArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Medipack_ParseArg(void * dataPtr, ScriptArg * scriptArg)
{
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(scriptArg));
  int32_t intValue1;
  float * floatPtr2;
  long double argReal;

  intValue1 = valueA[2];
  floatPtr2 = (float *)*valueA;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(valueA[1]), (int)(intValue1));
  *floatPtr2 = (float)argReal;
  valueA[2] = intValue1 + 1;
  return;

}

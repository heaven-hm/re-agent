/*
 * Project I.G.I. (2000) - decompiled function 00436740
 *
 * Name      : Rudder_ParseDef
 * Module    : misc
 * Signature : uint32_t Rudder_ParseDef(uint32_t task, int32_t * valueA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Rudder_ParseDef(uint32_t task, int32_t * valueA)
{
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t argInt;
  long double argReal;

  intValue1 = valueA[2];
  uintPtr2 = (uint32_t *)*valueA;
  argInt = Script_GetArgInt(valueA[1],intValue1);
  *uintPtr2 = argInt;
  argReal = (long double)Script_GetArgReal(valueA[1],intValue1 + 1);
  uintPtr2[1] = (float)argReal;
  return 0;
}

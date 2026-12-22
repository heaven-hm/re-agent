/*
 * Project I.G.I. (2000) - decompiled function 004B7F60
 *
 * Name      : Script_Int16Value
 * Module    : script
 * Signature : ScriptValue * Script_Int16Value(ScriptValue * scriptValue, short * int16Ptr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * Script_Int16Value(ScriptValue * scriptValue, short * int16Ptr)
{
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  int16_t * var = (int16_t *)igi_ptr((uintptr_t)(int16Ptr));
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t aiStack_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  aiStack_18[0] = (int32_t)*var;
  stackUintPtr_8 = &globalData_00567c74;
  stackDouble_10 = (double)(int32_t)*var;
  ptrVal2 = aiStack_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *ptrVal2;
    ptrVal2 = ptrVal2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}

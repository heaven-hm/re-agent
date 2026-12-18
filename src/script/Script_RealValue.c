/*
 * Project I.G.I. (2000) - decompiled function 004B7FE0
 *
 * Name      : Script_RealValue
 * Module    : script
 * Signature : ScriptValue * Script_RealValue(ScriptValue * scriptValue, double * doublePtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * Script_RealValue(ScriptValue * scriptValue, double * doublePtr)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  double * var = (double *)igi_ptr((uintptr_t)(doublePtr));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t stackUint_20;
  uint32_t stackBytes_18 [4];
  uint8_t * stackUintPtr_8;

  stackUint_20 = (uint32_t)(int64_t)ROUND(*var);
  stackBytes_18[3] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)var + 4));
  stackBytes_18[0] = stackUint_20;
  stackBytes_18[2] = *(uint32_t *)var;
  stackUintPtr_8 = &globalData_00567c74;
  uintPtr2 = stackBytes_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}

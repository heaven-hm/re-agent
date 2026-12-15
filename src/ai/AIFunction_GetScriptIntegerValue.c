/*
 * Project I.G.I. (2000) - decompiled function 0044E740
 *
 * Name      : AIFunction_GetScriptIntegerValue
 * Module    : ai
 * Signature : uint32_t AIFunction_GetScriptIntegerValue(int32_t * out, uint32_t data, uint32_t args)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetScriptIntegerValue(int32_t * out, uint32_t data, uint32_t args)
{
  int32_t argInt;
  int32_t * ptrVal2;
  int32_t aiStack_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  argInt = Script_GetArgInt(args,0);
  stackUintPtr_8 = &globalData_00567c74;
  aiStack_18[0] = *(int32_t *)(globalData_005bda58 + 0x3ad4 + argInt * 4);
  stackDouble_10 = (double)aiStack_18[0];
  ptrVal2 = aiStack_18;
  for (argInt = 6; argInt != 0; argInt = argInt + -1) {
    *out = *ptrVal2;
    ptrVal2 = ptrVal2 + 1;
    out = out + 1;
  }
  return 0;
}

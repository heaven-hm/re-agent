/*
 * Project I.G.I. (2000) - decompiled function 0043B500
 *
 * Name      : Generator_Run
 * Module    : generator
 * Signature : void Generator_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

void Generator_Run(int32_t parameter1)
{
  char characterValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  long double floatValue5;
  uint32_t stackUnsignedValue_8;

  characterValue1 = *(char *)(parameter1 + 0x23c);
  unsignedValue3 = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue3 & 0xffff) * 4))(parameter1);
  if (*(char *)(parameter1 + 400) == '\0') {
    characterValue2 = VarString_HasExpr(parameter1 + 0x240);
    if (characterValue2 != '\0') {
      floatValue5 = (long double)VarString_EvalReal(parameter1 + 0x240,parameter1);
      igi_subpiece8((const void *)&(stackUnsignedValue_8), 0) = (uint8_t)(int64_t)ROUND(floatValue5);
      *(uint8_t *)(parameter1 + 0x23c) = (uint8_t)stackUnsignedValue_8;
    }
  }
  else {
    *(uint8_t *)(parameter1 + 0x23c) = 0;
  }
  if (*(char *)(parameter1 + 0x2b4) != '\0') {
    if ((*(char *)(parameter1 + 0x23c) == '\0') && (*(int32_t *)(parameter1 + 0x2b8) == -1)) {
      stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x2b0) * 30.0);
      *(uint32_t *)(parameter1 + 0x2b8) = stackUnsignedValue_8;
    }
    if (*(int32_t *)(parameter1 + 0x2b8) < 1) {
      *(uint8_t *)(parameter1 + 0x23c) = 1;
    }
    else {
      *(int32_t *)(parameter1 + 0x2b8) = *(int32_t *)(parameter1 + 0x2b8) + -1;
    }
  }
  integerValue4 = *(int32_t *)(parameter1 + 0x238);
  if (*(char *)(parameter1 + 0x23c) == '\0') {
    if (integerValue4 != 0) {
      Sound_Stop(integerValue4);
      *(uint32_t *)(parameter1 + 0x238) = 0;
    }
    if (characterValue1 != '\0') {
      integerValue4 = Sound_Play(parameter1,parameter1 + 0x2a0);
      if (integerValue4 != 0) {
        Sound_SetPos(integerValue4,parameter1 + 0x20);
      }
    }
  }
  else if ((integerValue4 == 0) && (*(char *)(parameter1 + 0x290) != '\0')) {
    integerValue4 = Sound_Play(parameter1,parameter1 + 0x290);
    *(int32_t *)(parameter1 + 0x238) = integerValue4;
    if (integerValue4 != 0) {
      Sound_SetPos(integerValue4,parameter1 + 0x20);
      return;
    }
  }
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 0043B500
 *
 * Name      : Generator_Run
 * Module    : generator
 * Signature : void Generator_Run(Generator * generator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

void Generator_Run(Generator * generator)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(generator));
  char charValue1;
  char expr;
  uint32_t type;
  int32_t intValue4;
  long double floatValue5;
  uint32_t stackUint_8;

  charValue1 = *(char *)(group + 0x23c);
  type = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(group);
  if (*(char *)(group + 400) == '\0') {
    expr = VarString_HasExpr((VarString *)(uintptr_t)(group + 0x240));
    if (expr != '\0') {
      floatValue5 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(group + 0x240), (Task *)(uintptr_t)(group));
      igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackUint_8))){(const void *)&(stackUint_8)}), 0, (uint8_t)(int64_t)ROUND(floatValue5));
      *(uint8_t *)(group + 0x23c) = (uint8_t)stackUint_8;
    }
  }
  else {
    *(uint8_t *)(group + 0x23c) = 0;
  }
  if (*(char *)(group + 0x2b4) != '\0') {
    if ((*(char *)(group + 0x23c) == '\0') && (*(int32_t *)(group + 0x2b8) == -1)) {
      stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)(group + 0x2b0) * 30.0);
      *(uint32_t *)(group + 0x2b8) = stackUint_8;
    }
    if (*(int32_t *)(group + 0x2b8) < 1) {
      *(uint8_t *)(group + 0x23c) = 1;
    }
    else {
      *(int32_t *)(group + 0x2b8) = *(int32_t *)(group + 0x2b8) + -1;
    }
  }
  intValue4 = *(int32_t *)(group + 0x238);
  if (*(char *)(group + 0x23c) == '\0') {
    if (intValue4 != 0) {
      Sound_Stop(intValue4);
      *(uint32_t *)(group + 0x238) = 0;
    }
    if (charValue1 != '\0') {
      intValue4 = Sound_Play(group,group + 0x2a0);
      if (intValue4 != 0) {
        Sound_SetPos((Task *)(uintptr_t)(intValue4), (Vec3d *)(uintptr_t)(group + 0x20));
      }
    }
  }
  else if ((intValue4 == 0) && (*(char *)(group + 0x290) != '\0')) {
    intValue4 = Sound_Play(group,group + 0x290);
    *(int32_t *)(group + 0x238) = intValue4;
    if (intValue4 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue4), (Vec3d *)(uintptr_t)(group + 0x20));
      return;
    }
  }
  return;

}

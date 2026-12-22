/*
 * Project I.G.I. (2000) - decompiled function 0043AF90
 *
 * Name      : Radio_Run
 * Module    : radio
 * Signature : void Radio_Run(Radio * radio)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radio.h"

void Radio_Run(Radio * radio)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(radio));
  char charValue1;
  int32_t * ptrVal2;
  char expr;
  uint32_t type;
  uint32_t random;
  int32_t intValue6;
  int32_t intValue7;
  long double floatValue8;
  uint8_t stackUint_8;

  charValue1 = *(char *)(result + 0x240);
  type = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(result);
  if (*(char *)(result + 400) == '\0') {
    expr = VarString_HasExpr((VarString *)(uintptr_t)(result + 0x244));
    if (expr != '\0') {
      floatValue8 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(result + 0x244), (Task *)(uintptr_t)(result));
      stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue8);
      *(uint8_t *)(result + 0x240) = stackUint_8;
    }
  }
  else {
    *(uint8_t *)(result + 0x240) = 0;
  }
  ptrVal2 = *(int32_t **)(result + 0x238);
  if (*(char *)(result + 0x240) == '\0') {
    if (ptrVal2 != (int32_t *)0x0) {
      if (*ptrVal2 != 0) {
        Sound_Stop(*ptrVal2);
      }
      TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(result + 0x238)));
      *(uint32_t *)(result + 0x238) = 0;
    }
    if ((charValue1 != '\0') && (intValue6 = Sound_Play(result,result + 0x2d4), intValue6 != 0)) {
      Sound_SetPos((Task *)(uintptr_t)(intValue6), (Vec3d *)(uintptr_t)(result + 0x20));
    }
  }
  else {
    if (ptrVal2 != (int32_t *)0x0) {
      if (*ptrVal2 != 0) {
        return;
      }
      if (ptrVal2 != (int32_t *)0x0) {
        TaskRef_Remove((Task **)(uintptr_t)(ptrVal2));
        *(uint32_t *)(result + 0x238) = 0;
      }
    }
    if (*(int32_t *)(result + 0x23c) != 0) {
      *(int32_t *)(result + 0x23c) = *(int32_t *)(result + 0x23c) + -1;
      return;
    }
    random = Game_GetRandom();
    intValue6 = Random_Int(random);
    intValue6 = Sound_Play(result,intValue6 * 0x10 + 0x294 + result);
    random = Game_GetRandom();
    intValue7 = Random_Int(random);
    *(int32_t *)(result + 0x23c) = intValue7 + 0x96;
    if (intValue6 != 0) {
      random = TaskRef_Add((Task *)(uintptr_t)(intValue6));
      *(uint32_t *)(result + 0x238) = random;
      Sound_SetPos((Task *)(uintptr_t)(intValue6), (Vec3d *)(uintptr_t)(result + 0x20));
      return;
    }
  }
  return;

}

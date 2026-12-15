/*
 * Project I.G.I. (2000) - decompiled function 0043CA10
 *
 * Name      : ElevatorFloorIndicator_Run
 * Module    : world
 * Signature : void ElevatorFloorIndicator_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void ElevatorFloorIndicator_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  long double floatValue8;
  int32_t stackIntegerValue_8;

  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer7;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
      }
      unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  characterValue2 = VarString_HasExpr(parameter1 + 0x1a4);
  if (characterValue2 == '\0') {
    integerValue6 = parameter1;
  }
  else {
    floatValue8 = (long double)VarString_EvalReal(parameter1 + 0x1a4,parameter1);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue8);
    integerValue6 = stackIntegerValue_8;
  }
  characterValue2 = VarString_HasExpr(parameter1 + 500);
  if (characterValue2 == '\0') {
    stackIntegerValue_8 = parameter1;
  }
  else {
    floatValue8 = (long double)VarString_EvalReal(parameter1 + 500,parameter1);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue8);
  }
  integerValue4 = parameter1 + 0x170;
  if (integerValue6 == 0) {
    integerValue4 = parameter1 + 0x180;
  }
  unsignedValue5 = DynObj_Missing(integerValue4);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue5);
  if (stackIntegerValue_8 != 0) {
    unsignedValue5 = Script_FormatString(parameter1 + 400);
    integerValue6 = Sound_Play(unsignedValue5);
    if (integerValue6 != 0) {
      Sound_SetPos(integerValue6,parameter1 + 0x20);
    }
  }
  return;
}

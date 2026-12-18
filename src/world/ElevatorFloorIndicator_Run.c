/*
 * Project I.G.I. (2000) - decompiled function 0043CA10
 *
 * Name      : ElevatorFloorIndicator_Run
 * Module    : world
 * Signature : void ElevatorFloorIndicator_Run(ElevatorFloorIndicator * elevatorFloorIndicator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void ElevatorFloorIndicator_Run(ElevatorFloorIndicator * elevatorFloorIndicator)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(elevatorFloorIndicator));
  int32_t * ptrVal1;
  char expr;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t find;
  int32_t intValue6;
  uint32_t * uintPtr7;
  long double floatValue8;
  int32_t stackInt_8;

  uintPtr7 = *(uint32_t **)(filePtr + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
      }
      uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(filePtr + 0x1a4));
  if (expr == '\0') {
    intValue6 = filePtr;
  }
  else {
    floatValue8 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(filePtr + 0x1a4), (Task *)(uintptr_t)(filePtr));
    stackInt_8 = (int32_t)(int64_t)ROUND(floatValue8);
    intValue6 = stackInt_8;
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(filePtr + 500));
  if (expr == '\0') {
    stackInt_8 = filePtr;
  }
  else {
    floatValue8 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(filePtr + 500), (Task *)(uintptr_t)(filePtr));
    stackInt_8 = (int32_t)(int64_t)ROUND(floatValue8);
  }
  intValue4 = filePtr + 0x170;
  if (intValue6 == 0) {
    intValue4 = filePtr + 0x180;
  }
  find = VirModel_Find((const char *)(uintptr_t)(intValue4));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(filePtr), (void **)(uintptr_t)(find));
  if (stackInt_8 != 0) {
    find = Level_GetDynamic(filePtr + 400);
    intValue6 = Sound_Play(find);
    if (intValue6 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue6), (Vec3d *)(uintptr_t)(filePtr + 0x20));
    }
  }
  return;

}

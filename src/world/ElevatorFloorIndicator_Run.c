/*
 * Project I.G.I. (2000) - decompiled function 0043CA10
 *
 * Name      : ElevatorFloorIndicator_Run
 * Module    : world
 * Signature : uint32_t ElevatorFloorIndicator_Run(int32_t arg1)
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

uint32_t ElevatorFloorIndicator_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  long double fVal8;
  int32_t stackI_8;

  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
      }
      uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr7 != (uint32_t *)0x0);
  }
  cVal2 = VarString_HasExpr(arg1 + 0x1a4);
  if (cVal2 == '\0') {
    iVal6 = arg1;
  }
  else {
    fVal8 = (long double)VarString_EvalReal(arg1 + 0x1a4,arg1);
    stackI_8 = (int32_t)(int64_t)ROUND(fVal8);
    iVal6 = stackI_8;
  }
  cVal2 = VarString_HasExpr(arg1 + 500);
  if (cVal2 == '\0') {
    stackI_8 = arg1;
  }
  else {
    fVal8 = (long double)VarString_EvalReal(arg1 + 500,arg1);
    stackI_8 = (int32_t)(int64_t)ROUND(fVal8);
  }
  iVal4 = arg1 + 0x170;
  if (iVal6 == 0) {
    iVal4 = arg1 + 0x180;
  }
  uVal5 = VirModel_Find(iVal4);
  RigidDynCubeObj_SetModel(arg1,uVal5);
  if (stackI_8 != 0) {
    uVal5 = Level_GetDynamic(arg1 + 400);
    iVal6 = Sound_Play(uVal5);
    if (iVal6 != 0) {
      Sound_SetPos(iVal6,arg1 + 0x20);
    }
  }
  return;
}

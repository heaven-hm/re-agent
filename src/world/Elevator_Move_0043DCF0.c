/*
 * Project I.G.I. (2000) - decompiled function 0043DCF0
 *
 * Name      : Elevator_Move_0043DCF0
 * Module    : world
 * Signature : void Elevator_Move_0043DCF0(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog+disambiguated (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_Move_0043DCF0(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if (*(int32_t *)(parameter1 + 0x63c) != 0) {
    Sound_Stop(*(int32_t *)(parameter1 + 0x63c));
    *(uint32_t *)(parameter1 + 0x63c) = 0;
  }
  integerValue1 = Task_GetId(parameter1);
  if (-1 < integerValue1) {
    integerValue1 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue1 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue1 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
    }
  }
  integerValue1 = parameter1 + 0x1c4;
  integerValue2 = 10;
  do {
    VarString_Free(integerValue1);
    integerValue1 = integerValue1 + 0x50;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  VarString_Free(parameter1 + 0x534);
  VarString_Free(parameter1 + 0x4e4);
  VarString_Free(parameter1 + 0x584);
  DynCube_Remove(*(uint32_t *)(parameter1 + 0x68),parameter1);
  return;
}

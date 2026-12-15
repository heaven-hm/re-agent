/*
 * Project I.G.I. (2000) - decompiled function 0043DCF0
 *
 * Name      : Elevator_Move_0043DCF0
 * Module    : world
 * Signature : uint32_t Elevator_Move_0043DCF0(int32_t arg1)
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

uint32_t Elevator_Move_0043DCF0(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;

  if (*(int32_t *)(arg1 + 0x63c) != 0) {
    Sound_Stop(*(int32_t *)(arg1 + 0x63c));
    *(uint32_t *)(arg1 + 0x63c) = 0;
  }
  iVal1 = Task_GetId(arg1);
  if (-1 < iVal1) {
    iVal1 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal1 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal1 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
    }
  }
  iVal1 = arg1 + 0x1c4;
  iVal2 = 10;
  do {
    VarString_Free(iVal1);
    iVal1 = iVal1 + 0x50;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  VarString_Free(arg1 + 0x534);
  VarString_Free(arg1 + 0x4e4);
  VarString_Free(arg1 + 0x584);
  DynCube_Remove(*(uint32_t *)(arg1 + 0x68),arg1);
  return;
}

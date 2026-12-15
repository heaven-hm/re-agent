/*
 * Project I.G.I. (2000) - decompiled function 00500DE0
 *
 * Name      : SplineObjWaypoint_Delete
 * Module    : anim
 * Signature : void SplineObjWaypoint_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjWaypoint_Delete(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint16_t extraOutputRegister;

  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  integerValue3 = Task_FindNext(parameter1,globalData_00a7a620);
  integerValue4 = Task_FindPrev(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
  integerValue5 = Task_FindChild(parameter1,globalData_00a7a620);
  *(int32_t *)(parameter1 + 0xf0) = integerValue5;
  if (integerValue5 != 0) {
    MenuManager_Free(integerValue5);
  }
  if (integerValue4 == 0) {
    if (integerValue3 != 0) {
      MenuManager_Free(*(uint32_t *)(integerValue3 + 0xf0));
      *(uint32_t *)(integerValue3 + 0xf0) = 0;
    }
  }
  else if (integerValue3 != 0) {
    if ((*(char *)(integerValue3 + 0x1a2) == '\0') && (*(char *)(integerValue3 + 0x1a1) == '\0')) {
      unsignedValue6 = 0;
    }
    else {
      unsignedValue6 = 1;
    }
    unsignedValue2 = *(uint32_t *)(integerValue1 + 0x20);
    SplineObjSegment_Setup_004E4530
              (*(uint32_t *)(integerValue3 + 0xf0),integerValue4 + 0xf8,integerValue3 + 0xf8,integerValue4 + 0x110,integerValue3 + 0x110,
               unsignedValue6,((uint32_t)(((uint64_t)((int3)((uint32_t)unsignedValue2 >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(integerValue3 + 0x1a4)) & 0xFFULL))),
               *(uint32_t *)(integerValue3 + 0x198),unsignedValue2,integerValue3 + 0x188);
  }
  if (*(char *)(parameter1 + 0x1a0) != '\0') {
    DynCube_Remove(*(uint32_t *)(parameter1 + 0x19c),parameter1);
  }
  return;
}

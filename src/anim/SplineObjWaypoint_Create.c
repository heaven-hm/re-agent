/*
 * Project I.G.I. (2000) - decompiled function 005008F0
 *
 * Name      : SplineObjWaypoint_Create
 * Module    : anim
 * Signature : void SplineObjWaypoint_Create(Waypoint * waypoint)
 * Evidence  : CFG gate FAIL, structural score 0.6, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjWaypoint_Create(Waypoint * waypoint)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waypoint));
  char charValue1;
  uint16_t uintValue2;
  float floatValue3;
  CodePointer * charPtr4;
  float floatValue5;
  bool byteValue6;
  int32_t prev;
  uint32_t find;
  uint16_t extraOutVar;
  int32_t next;
  uint32_t changedEvent;
  uint32_t uintValue11;
  int32_t intValue12;
  char * charPtr13;
  uint32_t * uintPtr14;
  float * floatPtr15;
  char * charPtr16;
  uint32_t * uintPtr17;
  float * floatPtr18;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  next = *(int32_t *)(weight + 0x14);
  byteValue6 = false;
  prev = Task_FindPrev((Task *)(uintptr_t)(weight), (uint16_t)(globalData_00a7a620));
  if (prev == 0) {
    prev = Task_FindNext((Task *)(uintptr_t)(weight), (uint16_t)(globalData_00a7a620));
    if (prev == 0) {
      *(char *)(weight + 0x178) = globalData_00567c74;
      charValue1 = globalData_00567c74;
      *(uint32_t *)(weight + 0xf8) = 0;
      *(uint32_t *)(weight + 0x100) = 0;
      *(uint32_t *)(weight + 0x108) = 0;
      *(char *)(weight + 0x188) = charValue1;
      *(uint32_t *)(weight + 0xfc) = 0;
      *(uint32_t *)(weight + 0x104) = 0;
      *(uint32_t *)(weight + 0x10c) = 0;
      *(uint32_t *)(weight + 0x110) = 0x3f800000;
      *(uint32_t *)(weight + 0x114) = 0;
      *(uint32_t *)(weight + 0x118) = 0;
      *(uint32_t *)(weight + 0x11c) = 0;
      *(uint32_t *)(weight + 0x120) = 0x3f800000;
      *(uint32_t *)(weight + 0x124) = 0;
      *(uint32_t *)(weight + 0x128) = 0;
      *(uint32_t *)(weight + 300) = 0;
      *(uint32_t *)(weight + 0x130) = 0x3f800000;
      *(uint32_t *)(weight + 0x134) = 0;
      *(uint8_t *)(weight + 0x1a1) = 0;
      *(uint8_t *)(weight + 0x1a5) = 0;
    }
    else {
      changedEvent = 0xffffffff;
      charPtr13 = (char *)(prev + 0x178);
      do {
        charPtr16 = charPtr13;
        if (changedEvent == 0) break;
        changedEvent = changedEvent - 1;
        charPtr16 = charPtr13 + 1;
        charValue1 = *charPtr13;
        charPtr13 = charPtr16;
      } while (charValue1 != '\0');
      changedEvent = ~changedEvent;
      charPtr13 = charPtr16 + -changedEvent;
      charPtr16 = (char *)(weight + 0x178);
      for (uintValue11 = changedEvent >> 2; uintValue11 != 0; uintValue11 = uintValue11 - 1) {
        *(uint32_t *)charPtr16 = *(uint32_t *)charPtr13;
        charPtr13 = charPtr13 + 4;
        charPtr16 = charPtr16 + 4;
      }
      for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
        *charPtr16 = *charPtr13;
        charPtr13 = charPtr13 + 1;
        charPtr16 = charPtr16 + 1;
      }
      changedEvent = 0xffffffff;
      charPtr13 = (char *)(prev + 0x188);
      do {
        charPtr16 = charPtr13;
        if (changedEvent == 0) break;
        changedEvent = changedEvent - 1;
        charPtr16 = charPtr13 + 1;
        charValue1 = *charPtr13;
        charPtr13 = charPtr16;
      } while (charValue1 != '\0');
      changedEvent = ~changedEvent;
      charPtr13 = charPtr16 + -changedEvent;
      charPtr16 = (char *)(weight + 0x188);
      for (uintValue11 = changedEvent >> 2; uintValue11 != 0; uintValue11 = uintValue11 - 1) {
        *(uint32_t *)charPtr16 = *(uint32_t *)charPtr13;
        charPtr13 = charPtr13 + 4;
        charPtr16 = charPtr16 + 4;
      }
      for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
        *charPtr16 = *charPtr13;
        charPtr13 = charPtr13 + 1;
        charPtr16 = charPtr16 + 1;
      }
      uintPtr14 = (uint32_t *)(prev + 0xf8);
      uintPtr17 = (uint32_t *)(weight + 0xf8);
      for (intValue12 = 6; intValue12 != 0; intValue12 = intValue12 + -1) {
        *uintPtr17 = *uintPtr14;
        uintPtr14 = uintPtr14 + 1;
        uintPtr17 = uintPtr17 + 1;
      }
      floatPtr15 = (float *)(prev + 0x110);
      floatPtr18 = (float *)(weight + 0x110);
      for (intValue12 = 10; intValue12 != 0; intValue12 = intValue12 + -1) {
        *floatPtr18 = *floatPtr15;
        floatPtr15 = floatPtr15 + 1;
        floatPtr18 = floatPtr18 + 1;
      }
      stackFloat_c = *(float *)(weight + 0x110);
      stackFloat_4 = *(float *)(weight + 0x128);
      *(uint8_t *)(weight + 0x1a1) = *(uint8_t *)(prev + 0x1a1);
      floatValue3 = *(float *)(weight + 0x11c);
      if (((stackFloat_c != 0.0) || (floatValue3 != 0.0)) || (stackFloat_8 = floatValue3, stackFloat_4 != 0.0)) {
        floatValue5 = 1.0 / SQRT(stackFloat_4 * stackFloat_4 + floatValue3 * floatValue3 + stackFloat_c * stackFloat_c);
        stackFloat_c = stackFloat_c * floatValue5;
        stackFloat_8 = floatValue3 * floatValue5;
        stackFloat_4 = stackFloat_4 * floatValue5;
      }
      prev = Task_FindNext((Task *)(uintptr_t)(prev), (uint16_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)floatValue3 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
      if (prev == 0) {
        stackFloat_c = _globalData_0054e5d4 * stackFloat_c;
        stackFloat_8 = _globalData_0054e5d4 * stackFloat_8;
        stackFloat_4 = _globalData_0054e5d4 * stackFloat_4;
      }
      else {
        prev = *(int32_t *)(prev + 0xf0);
        if (prev != 0) {
          floatValue3 = *(float *)(prev + 0x100) - *(float *)(prev + 0xfc);
          stackFloat_c = floatValue3 * stackFloat_c;
          stackFloat_8 = floatValue3 * stackFloat_8;
          stackFloat_4 = floatValue3 * stackFloat_4;
        }
      }
      byteValue6 = true;
      *(double *)(weight + 0xf8) = (double)((float)*(double *)(weight + 0xf8) - stackFloat_c);
      *(double *)(weight + 0x100) = (double)((float)*(double *)(weight + 0x100) - stackFloat_8);
      *(double *)(weight + 0x108) = (double)((float)*(double *)(weight + 0x108) - stackFloat_4);
    }
  }
  else {
    changedEvent = 0xffffffff;
    charPtr13 = (char *)(prev + 0x178);
    do {
      charPtr16 = charPtr13;
      if (changedEvent == 0) break;
      changedEvent = changedEvent - 1;
      charPtr16 = charPtr13 + 1;
      charValue1 = *charPtr13;
      charPtr13 = charPtr16;
    } while (charValue1 != '\0');
    changedEvent = ~changedEvent;
    charPtr13 = charPtr16 + -changedEvent;
    charPtr16 = (char *)(weight + 0x178);
    for (uintValue11 = changedEvent >> 2; uintValue11 != 0; uintValue11 = uintValue11 - 1) {
      *(uint32_t *)charPtr16 = *(uint32_t *)charPtr13;
      charPtr13 = charPtr13 + 4;
      charPtr16 = charPtr16 + 4;
    }
    for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
      *charPtr16 = *charPtr13;
      charPtr13 = charPtr13 + 1;
      charPtr16 = charPtr16 + 1;
    }
    changedEvent = 0xffffffff;
    charPtr13 = (char *)(prev + 0x188);
    do {
      charPtr16 = charPtr13;
      if (changedEvent == 0) break;
      changedEvent = changedEvent - 1;
      charPtr16 = charPtr13 + 1;
      charValue1 = *charPtr13;
      charPtr13 = charPtr16;
    } while (charValue1 != '\0');
    changedEvent = ~changedEvent;
    charPtr13 = charPtr16 + -changedEvent;
    charPtr16 = (char *)(weight + 0x188);
    for (uintValue11 = changedEvent >> 2; uintValue11 != 0; uintValue11 = uintValue11 - 1) {
      *(uint32_t *)charPtr16 = *(uint32_t *)charPtr13;
      charPtr13 = charPtr13 + 4;
      charPtr16 = charPtr16 + 4;
    }
    for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
      *charPtr16 = *charPtr13;
      charPtr13 = charPtr13 + 1;
      charPtr16 = charPtr16 + 1;
    }
    uintPtr14 = (uint32_t *)(prev + 0xf8);
    uintPtr17 = (uint32_t *)(weight + 0xf8);
    for (intValue12 = 6; intValue12 != 0; intValue12 = intValue12 + -1) {
      *uintPtr17 = *uintPtr14;
      uintPtr14 = uintPtr14 + 1;
      uintPtr17 = uintPtr17 + 1;
    }
    floatPtr15 = (float *)(prev + 0x110);
    floatPtr18 = (float *)(weight + 0x110);
    for (intValue12 = 10; intValue12 != 0; intValue12 = intValue12 + -1) {
      *floatPtr18 = *floatPtr15;
      floatPtr15 = floatPtr15 + 1;
      floatPtr18 = floatPtr18 + 1;
    }
    floatValue3 = *(float *)(weight + 0x110);
    stackFloat_8 = *(float *)(weight + 0x11c);
    *(uint8_t *)(weight + 0x1a1) = *(uint8_t *)(prev + 0x1a1);
    *(uint8_t *)(weight + 0x1a5) = *(uint8_t *)(prev + 0x1a5);
    stackFloat_4 = *(float *)(weight + 0x128);
    if (((floatValue3 != 0.0) || (stackFloat_8 != 0.0)) || (stackFloat_4 != 0.0)) {
      floatValue5 = 1.0 / SQRT(stackFloat_4 * stackFloat_4 + stackFloat_8 * stackFloat_8 + floatValue3 * floatValue3);
      floatValue3 = floatValue3 * floatValue5;
      stackFloat_8 = stackFloat_8 * floatValue5;
      stackFloat_4 = stackFloat_4 * floatValue5;
    }
    prev = *(int32_t *)(prev + 0xf0);
    if (prev == 0) {
      floatValue5 = _globalData_0054e5d4;
    }
    else {
      floatValue5 = *(float *)(prev + 0x100) - *(float *)(prev + 0xfc);
    }
    stackFloat_8 = floatValue5 * stackFloat_8;
    *(double *)(weight + 0xf8) = (double)(floatValue5 * floatValue3 + (float)*(double *)(weight + 0xf8));
    *(double *)(weight + 0x100) = (double)(stackFloat_8 + (float)*(double *)(weight + 0x100));
    *(double *)(weight + 0x108) = (double)(floatValue5 * stackFloat_4 + (float)*(double *)(weight + 0x108));
  }
  *(uint32_t *)(weight + 0xf0) = 0;
  *(uint8_t *)(weight + 0x1a2) = *(uint8_t *)(next + 0x4e);
  *(uint32_t *)(weight + 0x198) = *(uint32_t *)(next + 0x24);
  *(uint8_t *)(weight + 0x1a4) = 0;
  *(uint8_t *)(weight + 0x1a0) = 0;
  find = VirModel_Find((const char *)(uintptr_t)(weight + 0x178));
  RigidDynCubeObj_Init(globalData_00a44344,weight,find);
  *(uint32_t *)(weight + 0x19c) = globalData_00a44344;
  if (byteValue6) {
    next = Task_FindNext((Task *)(uintptr_t)(weight), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
    uintValue2 = *(uint16_t *)(next + 0x1c);
    changedEvent = Param_GetChangedEvent();
    charPtr4 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue2 + (changedEvent & 0xff) * 0x180];
    find = Task_FindNext((Task *)(uintptr_t)((Task *)(weight)), (uint16_t)((uint16_t)(globalData_00a7a620)));
    (*charPtr4)(find);
  }
  return;

}

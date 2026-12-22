/*
 * Project I.G.I. (2000) - decompiled function 004301C0
 *
 * Name      : Wheel_Run
 * Module    : vehicle
 * Signature : void Wheel_Run(Wheel * wheel)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_Run(Wheel * wheel)
{
  double weight = (double)igi_guest_addr((const void *)(wheel));
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t entryOffset;
  int32_t intValue6;
  char charValue7;
  int16_t type;
  uint32_t type2;
  uint32_t uintValue10;
  uint16_t extraOutVar;
  int32_t intValue11;
  uint32_t * uintPtr12;
  long double trackFactor;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  intValue6 = (int32_t)weight;
  intValue2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)weight + 0x130));
  type2 = Vehicle_GetType();
  charValue7 = TaskType_IsA
                    ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0x130)) + 0x1c))) & 0xFFFFULL)))), (uint16_t)(type2));
  if (charValue7 != '\0') {
    if (*(char *)(uintptr_t)(int64_t)(((int32_t)weight + 0x150)) != '\0') {
      Task_Delete((Task *)(uintptr_t)(weight));
      return;
    }
    intValue3 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)weight + 0x130));
    type = Car_GetType();
    if (*(int16_t *)(intValue3 + 0x1c) == type) {
      ptrVal1 = (int32_t *)(uintptr_t)(int64_t)(((int32_t)weight + 0x14c));
      weight = 0.0;
      intValue4 = *(int32_t *)(*ptrVal1 + 0x2d4);
      entryOffset = *(int32_t *)(*(int32_t *)(intValue3 + 0x1b4) + 0x2d4);
      intValue11 = *(int32_t *)(entryOffset + 0x124 + *(int32_t *)(intValue6 + 0x148) * 0x14);
      if (intValue11 < 0) {
        intValue11 = -10 - intValue11;
      }
      if (*(char *)(intValue3 + 0x1d6 + intValue11 * 0x38) == '\0') {
        if (*(char *)(entryOffset + *(int32_t *)(intValue6 + 0x148) * 0x14 + 0x11d) != '\0') {
          weight = ((*(float *)(intValue2 + 0x720) * 44.600887 *
                     *(float *)(*(int32_t *)(*(int32_t *)(intValue2 + 0x1b4) + 0x2d4) + 0x1c)) /
                    (float)*(int32_t *)(intValue3 + 0x758)) * 0.6;
        }
      }
      else {
        Body_GetPointVelocity((float *)(uintptr_t)(&stackFloat_c), (Body *)(uintptr_t)(intValue3 + 0xf0), (const float *)(uintptr_t)(intValue3 + intValue11 * 0x38 + 0x1c8));
        weight = SQRT(stackFloat_4 * stackFloat_4 + stackFloat_8 * stackFloat_8 + stackFloat_c * stackFloat_c);
        if (weight < 40.96) {
          weight = 0.0;
        }
      }
      if (*(char *)(entryOffset + 0x261) != '\0') {
        trackFactor = (long double)Car_GetTrackFactor((Car *)(uintptr_t)(intValue3), (int)(intValue11));
        weight = (float)(trackFactor * (long double)weight);
      }
      entryOffset = entryOffset + *(int32_t *)(intValue6 + 0x148) * 0x14;
      *(float *)(intValue6 + 0x138) =
           *(float *)(intValue6 + 0x138) * 0.7 +
           (weight / (*(float *)(uintptr_t)(int64_t)((intValue4 + 0x2e8)) * 6.2831855)) * 6.2831855 * 0.3;
      if (*(char *)(entryOffset + 0x11c) != '\0') {
        *(float *)(intValue6 + 0x144) =
             -(*(float *)(entryOffset + 0x120) * *(float *)(intValue2 + 0x72c) * 0.017453292);
      }
      if ((*(float *)(intValue6 + 0x13c) != 0.0) && (-1 < *(int32_t *)(entryOffset + 0x124))) {
        intValue4 = *(int32_t *)(*(int32_t *)(intValue6 + 0x14c) + 0x2d4);
        Car_LiftJoint
                  ((Car *)(uintptr_t)(intValue3), (int)(*(int32_t *)(entryOffset + 0x124)), (float)(*(float *)(intValue6 + 0x13c) * *(float *)(intValue4 + 0x2ec)), (float)(*(uint32_t *)(intValue4 + 0x2ec)));
      }
    }
    else {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)weight + 0x138)) = *(uint32_t *)(intValue2 + 0x720);
    }
    if (*(char *)(intValue2 + 0x744) != '\0') {
      *(uint32_t *)(intValue6 + 0x138) = 0;
    }
    if (*(float *)(intValue6 + 0x13c) != 0.0) {
      *(uint32_t *)(intValue6 + 0x138) = 0;
      *(uint32_t *)(intValue6 + 0x140) = 0;
    }
    *(float *)(intValue6 + 0x140) = *(float *)(intValue6 + 0x140) - *(float *)(intValue6 + 0x138);
    uintPtr12 = *(uint32_t **)(intValue6 + 8);
    if ((*uintPtr12 != 0) && (uintPtr12 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uintPtr12;
        if (ptrVal1 == (int32_t *)0x0) {
          uintValue10 = 0;
        }
        else {
          uintValue10 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue10;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr12[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr12[7] * 4))(uintPtr12);
        }
        uintPtr12 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uintPtr12 != (uint32_t *)0x0);
    }
  }
  return;

}

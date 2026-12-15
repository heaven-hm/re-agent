/*
 * Project I.G.I. (2000) - decompiled function 004301C0
 *
 * Name      : Wheel_Run
 * Module    : vehicle
 * Signature : void Wheel_Run(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_Run(float parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  char characterValue7;
  int16_t shortValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  uint16_t extraOutputRegister;
  int32_t integerValue11;
  uint32_t *unsignedPointer12;
  long double floatValue13;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  integerValue6 = (int32_t)parameter1;
  integerValue2 = *(int32_t *)((int32_t)parameter1 + 0x130);
  unsignedValue9 = Vehicle_GetType();
  characterValue7 = TaskType_IsDerivedFrom
                    (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)((int32_t)parameter1 + 0x130) + 0x1c)) & 0xFFFFULL))),
                     unsignedValue9);
  if (characterValue7 != '\0') {
    if (*(char *)((int32_t)parameter1 + 0x150) != '\0') {
      QTask_FindType(parameter1);
      return;
    }
    integerValue3 = *(int32_t *)((int32_t)parameter1 + 0x130);
    shortValue8 = Car_GetType();
    if (*(int16_t *)(integerValue3 + 0x1c) == shortValue8) {
      pointerValue1 = (int32_t *)((int32_t)parameter1 + 0x14c);
      parameter1 = 0.0;
      integerValue4 = *(int32_t *)(*pointerValue1 + 0x2d4);
      integerValue5 = *(int32_t *)(*(int32_t *)(integerValue3 + 0x1b4) + 0x2d4);
      integerValue11 = *(int32_t *)(integerValue5 + 0x124 + *(int32_t *)(integerValue6 + 0x148) * 0x14);
      if (integerValue11 < 0) {
        integerValue11 = -10 - integerValue11;
      }
      if (*(char *)(integerValue3 + 0x1d6 + integerValue11 * 0x38) == '\0') {
        if (*(char *)(integerValue5 + *(int32_t *)(integerValue6 + 0x148) * 0x14 + 0x11d) != '\0') {
          parameter1 = ((*(float *)(integerValue2 + 0x720) * 44.600887 *
                     *(float *)(*(int32_t *)(*(int32_t *)(integerValue2 + 0x1b4) + 0x2d4) + 0x1c)) /
                    (float)*(int32_t *)(integerValue3 + 0x758)) * 0.6;
        }
      }
      else {
        Body_GetPointVelocity(&stackFloatValue_c,integerValue3 + 0xf0,integerValue3 + integerValue11 * 0x38 + 0x1c8);
        parameter1 = SQRT(stackFloatValue_4 * stackFloatValue_4 + stackFloatValue_8 * stackFloatValue_8 + stackFloatValue_c * stackFloatValue_c);
        if (parameter1 < 40.96) {
          parameter1 = 0.0;
        }
      }
      if (*(char *)(integerValue5 + 0x261) != '\0') {
        floatValue13 = (long double)Vehicle_InitPlane(integerValue3,integerValue11);
        parameter1 = (float)(floatValue13 * (long double)parameter1);
      }
      integerValue5 = integerValue5 + *(int32_t *)(integerValue6 + 0x148) * 0x14;
      *(float *)(integerValue6 + 0x138) =
           *(float *)(integerValue6 + 0x138) * 0.7 +
           (parameter1 / (*(float *)(integerValue4 + 0x2e8) * 6.2831855)) * 6.2831855 * 0.3;
      if (*(char *)(integerValue5 + 0x11c) != '\0') {
        *(float *)(integerValue6 + 0x144) =
             -(*(float *)(integerValue5 + 0x120) * *(float *)(integerValue2 + 0x72c) * 0.017453292);
      }
      if ((*(float *)(integerValue6 + 0x13c) != 0.0) && (-1 < *(int32_t *)(integerValue5 + 0x124))) {
        integerValue4 = *(int32_t *)(*(int32_t *)(integerValue6 + 0x14c) + 0x2d4);
        Vehicle_UpdateRudder
                  (integerValue3,*(int32_t *)(integerValue5 + 0x124),
                   *(float *)(integerValue6 + 0x13c) * *(float *)(integerValue4 + 0x2ec),
                   *(uint32_t *)(integerValue4 + 0x2ec));
      }
    }
    else {
      *(uint32_t *)((int32_t)parameter1 + 0x138) = *(uint32_t *)(integerValue2 + 0x720);
    }
    if (*(char *)(integerValue2 + 0x744) != '\0') {
      *(uint32_t *)(integerValue6 + 0x138) = 0;
    }
    if (*(float *)(integerValue6 + 0x13c) != 0.0) {
      *(uint32_t *)(integerValue6 + 0x138) = 0;
      *(uint32_t *)(integerValue6 + 0x140) = 0;
    }
    *(float *)(integerValue6 + 0x140) = *(float *)(integerValue6 + 0x140) - *(float *)(integerValue6 + 0x138);
    unsignedPointer12 = *(uint32_t **)(integerValue6 + 8);
    if ((*unsignedPointer12 != 0) && (unsignedPointer12 != (uint32_t *)0x0)) {
      do {
        pointerValue1 = (int32_t *)*unsignedPointer12;
        if (pointerValue1 == (int32_t *)0x0) {
          unsignedValue10 = 0;
        }
        else {
          unsignedValue10 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue10;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer12[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer12[7] * 4))(unsignedPointer12);
        }
        unsignedPointer12 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (unsignedPointer12 != (uint32_t *)0x0);
    }
  }
  return;
}

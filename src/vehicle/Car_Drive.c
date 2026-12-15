/*
 * Project I.G.I. (2000) - decompiled function 0042ECA0
 *
 * Name      : Car_Drive
 * Module    : vehicle
 * Signature : void Car_Drive(uint32_t parameter1)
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

void Car_Drive(uint32_t parameter1)
{
  float floatValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  uint8_t localValue_14 [4];
  int32_t localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  integerValue3 = parameter1;
  integerValue4 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  *(float *)(parameter1 + 0x720) =
       *(float *)(integerValue4 + 0x20) * *(float *)(parameter1 + 0x720) +
       (1.0 - *(float *)(integerValue4 + 0x20)) * *(float *)(parameter1 + 0x730);
  integerValue4 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  *(float *)(parameter1 + 0x72c) =
       *(float *)(parameter1 + 0x72c) * *(float *)(integerValue4 + 0x18) +
       (1.0 - *(float *)(integerValue4 + 0x18)) * *(float *)(parameter1 + 0x73c);
  if (*(float *)(parameter1 + 0x730) == 0.0) {
    floatValue1 = *(float *)(parameter1 + 0x720);
    if (*(float *)(parameter1 + 0x720) < 0.0) {
      floatValue1 = -floatValue1;
    }
    if (floatValue1 < 0.01) {
      *(uint32_t *)(parameter1 + 0x720) = 0;
    }
  }
  Car_UpdateWheels(parameter1);
  integerValue4 = PhysicsObj_IsResting(parameter1);
  if (integerValue4 == 0) {
    localValue_10 = parameter1;
    if (*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4) + 0x28) != 0) {
      localValue_c = -*(float *)(parameter1 + 0x108);
      localValue_8 = -*(float *)(parameter1 + 0x10c);
      localValue_4 = -*(float *)(parameter1 + 0x110);
      integerValue4 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
      Body_AddAeroForces(integerValue4 + 0x2c,*(uint32_t *)(integerValue4 + 0x28),0x39ab7132,parameter1 + 0xf0,
                         parameter1 + 0x70,&localValue_c);
    }
    unsignedValue5 = Game_GetWorld(0xc,localValue_14);
    PhysicsObj_Collide(parameter1,0x4232674f,0x3f7851ec,0x3f666666,unsignedValue5);
  }
  if (*(int32_t *)(parameter1 + 0x74c) != 0) {
    *(uint32_t *)(*(int32_t *)(parameter1 + 0x74c) + 4) = *(uint32_t *)(parameter1 + 0x720);
    parameter1 = (uint32_t)(0.01 < *(float *)(parameter1 + 0x720));
    *(float *)(*(int32_t *)(integerValue3 + 0x74c) + 8) = (float)parameter1;
    floatValue1 = *(float *)(integerValue3 + 0xf8) * 0.001;
    if (1.0 <= floatValue1) {
      floatValue1 = 1.0;
    }
    *(float *)(*(int32_t *)(integerValue3 + 0x74c) + 0xc) = floatValue1;
  }
  if (*(int32_t *)(integerValue3 + 0xe8) != 0) {
    localValue_c = (float)(integerValue3 + 0x20);
    localValue_8 = (float)(integerValue3 + 0x70);
    localValue_4 = (float)integerValue3;
    unsignedPointer7 = *(uint32_t **)(*(int32_t *)(integerValue3 + 0xe8) + 8);
    if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
      do {
        pointerValue2 = (int32_t *)*unsignedPointer7;
        if (pointerValue2 == (int32_t *)0x0) {
          unsignedValue6 = 0;
        }
        else {
          unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue6 = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])
                    (unsignedPointer7,&localValue_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer7 != (uint32_t *)0x0);
    }
  }
  return;
}

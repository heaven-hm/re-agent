/*
 * Project I.G.I. (2000) - decompiled function 0042EA10
 *
 * Name      : Car_Control
 * Module    : vehicle
 * Signature : void Car_Control(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Control(int32_t parameter1,int32_t *parameter2)
{
  float floatValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  long double floatValue9;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  if (*(int32_t *)(parameter2[1] + 4) != -0x40800000) {
    *(uint32_t *)(parameter1 + 0x730) = *(uint32_t *)(parameter2[1] + 4);
  }
  *(uint32_t *)(parameter1 + 0x73c) = *(uint32_t *)parameter2[1];
  *(bool *)(parameter1 + 0x744) = *(float *)(parameter2[1] + 0xc) != -1.0;
  if (*parameter2 == 0) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    if (*(float *)(parameter1 + 0x98) <= floatValue1) {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue1 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x98);
    }
    floatValue9 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
    unsignedValue3 = Game_GetWorld(parameter1,parameter1 + 0x168,(float)(floatValue9 * (long double)floatValue1));
    WorldObject_CommitTransform(unsignedValue3);
    unsignedPointer6 = (uint32_t *)(parameter1 + 0x18c);
    unsignedPointer8 = (uint32_t *)(parameter1 + 0x70);
    for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *unsignedPointer8 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    *(uint32_t *)(parameter2[1] + 4) = 0xbf800000;
    *(uint32_t *)(parameter2[1] + 8) = 0xc0000000;
    PhysicsObj_SetPhysType(parameter1,*(uint32_t *)(parameter1 + 0x1b4));
    Vehicle_ResetControls(parameter1);
    Car_ApplyWheelDrop(parameter1);
    *(uint32_t *)(parameter1 + 0x720) = *(uint32_t *)(parameter1 + 0x740);
    *(uint32_t *)(parameter1 + 0x730) = *(uint32_t *)(parameter1 + 0x740);
    *(uint8_t *)(parameter1 + 0x91c) = 0;
    *(uint8_t *)(parameter1 + 0x2ed5) = 0;
    *(uint32_t *)(parameter1 + 0x72c) = 0;
    *(uint32_t *)(parameter1 + 0x73c) = 0;
    if (*(int32_t *)(parameter1 + 0xe8) != 0) {
      stackIntegerValue_c = parameter1 + 0x20;
      stackIntegerValue_4 = parameter1;
      stackIntegerValue_8 = parameter1 + 0x70;
      unsignedPointer7 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
      if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
        do {
          pointerValue2 = (int32_t *)*unsignedPointer7;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue4 = 0;
          }
          else {
            unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue4 = MagicObj_GetEventId();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])
                      (unsignedPointer7,&stackIntegerValue_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer7 != (uint32_t *)0x0);
        return;
      }
    }
  }
  else {
    VehicleChild_Dispatch(parameter1);
    *(uint8_t *)(parameter1 + 0x2ecc) = 1;
    Car_Tick(parameter1);
  }
  return;
}

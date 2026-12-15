/*
 * Project I.G.I. (2000) - decompiled function 004337E0
 *
 * Name      : Plane_Control
 * Module    : vehicle
 * Signature : void Plane_Control(float parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_Control(float parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  float floatValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  float floatValue7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  uint32_t *unsignedPointer10;
  long double floatValue11;
  uint64_t stackUnsignedValue_c;
  float stackFloatValue_4;

  if (*(int32_t *)(parameter2[1] + 0xc) != -0x40800000) {
    *(uint32_t *)((int32_t)parameter1 + 0x730) = *(uint32_t *)(parameter2[1] + 0xc);
  }
  *(uint32_t *)((int32_t)parameter1 + 0x734) = *(uint32_t *)parameter2[1];
  *(uint32_t *)((int32_t)parameter1 + 0x738) = *(uint32_t *)(parameter2[1] + 4);
  *(uint32_t *)((int32_t)parameter1 + 0x73c) = *(uint32_t *)(parameter2[1] + 8);
  if (*(int32_t *)(parameter2[1] + 0x14) != -0x40800000) {
    stackUnsignedValue_c = (int64_t)ROUND(*(float *)(parameter2[1] + 0x14));
    *(uint8_t *)((int32_t)parameter1 + 0x82c) = *(uint8_t *)((int32_t)parameter1 + 0x82c) ^ (uint8_t)stackUnsignedValue_c;
  }
  if (*(int32_t *)(parameter2[1] + 0x18) != -0x40800000) {
    stackUnsignedValue_c = (int64_t)ROUND(*(float *)(parameter2[1] + 0x18));
    *(uint8_t *)((int32_t)parameter1 + 0x82d) = *(uint8_t *)((int32_t)parameter1 + 0x82d) ^ (uint8_t)stackUnsignedValue_c;
  }
  *(bool *)((int32_t)parameter1 + 0x744) = *(float *)(parameter2[1] + 0x1c) != -1.0;
  *(bool *)((int32_t)parameter1 + 0x82e) = *(float *)(parameter2[1] + 0x20) != -1.0;
  if (*(int32_t *)(parameter2[1] + 0x24) != -0x40800000) {
    stackUnsignedValue_c = (int64_t)ROUND(*(float *)(parameter2[1] + 0x24));
    *(uint8_t *)((int32_t)parameter1 + 0x82f) = *(uint8_t *)((int32_t)parameter1 + 0x82f) ^ (uint8_t)stackUnsignedValue_c;
  }
  if (*parameter2 == 0) {
    if (*(float *)((int32_t)parameter1 + 0x9c) <= *(float *)((int32_t)parameter1 + 0xa0)) {
      floatValue7 = *(float *)((int32_t)parameter1 + 0xa0);
    }
    else {
      floatValue7 = *(float *)((int32_t)parameter1 + 0x9c);
    }
    if (*(float *)((int32_t)parameter1 + 0x98) <= floatValue7) {
      if (*(float *)((int32_t)parameter1 + 0x9c) <= *(float *)((int32_t)parameter1 + 0xa0)) {
        floatValue7 = *(float *)((int32_t)parameter1 + 0xa0);
      }
      else {
        floatValue7 = *(float *)((int32_t)parameter1 + 0x9c);
      }
    }
    else {
      floatValue7 = *(float *)((int32_t)parameter1 + 0x98);
    }
    floatValue11 = (long double)Render_ComputeNormals(*(uint32_t *)((int32_t)parameter1 + 0x6c));
    unsignedValue4 = Game_GetWorld(parameter1,(int32_t)parameter1 + 0x168,(float)(floatValue11 * (long double)floatValue7));
    WorldObject_CommitTransform(unsignedValue4);
    unsignedValue4 = *(uint32_t *)((int32_t)parameter1 + 0x1b4);
    unsignedPointer8 = (uint32_t *)((int32_t)parameter1 + 0x18c);
    unsignedPointer10 = (uint32_t *)((int32_t)parameter1 + 0x70);
    for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer10 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer10 = unsignedPointer10 + 1;
    }
    PhysicsObj_SetPhysType(parameter1,unsignedValue4);
    *(uint32_t *)((int32_t)parameter1 + 0x720) = *(uint32_t *)((int32_t)parameter1 + 0x740);
    *(uint32_t *)((int32_t)parameter1 + 0x734) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x738) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x730) = *(uint32_t *)((int32_t)parameter1 + 0x740);
    *(uint32_t *)((int32_t)parameter1 + 0x724) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x728) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x72c) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x73c) = 0;
    Vehicle_DeleteParts(parameter1);
    CarGun_ConstructPath(parameter1);
    Plane_ResetControls(parameter1);
    if (((*(float *)((int32_t)parameter1 + 0x180) == 0.0) && (*(float *)((int32_t)parameter1 + 0x184) == 0.0)) &&
       (*(float *)((int32_t)parameter1 + 0x188) == 0.0)) {
      floatValue7 = **(float **)(*(int32_t *)((int32_t)parameter1 + 0x1b4) + 0x2d4) *
              *(float *)((int32_t)parameter1 + 0x720) * 30.34074;
      floatValue3 = floatValue7 * *(float *)((int32_t)parameter1 + 0x74);
      floatValue2 = floatValue7 * *(float *)((int32_t)parameter1 + 0x80);
      stackUnsignedValue_c = ((uint64_t)(((uint64_t)(floatValue2) << 32) | ((uint64_t)(floatValue3) & 0xFFFFFFFFULL)));
      floatValue7 = floatValue7 * *(float *)((int32_t)parameter1 + 0x8c);
      *(float *)((int32_t)parameter1 + 0x108) = floatValue3;
      *(float *)((int32_t)parameter1 + 0x10c) = floatValue2;
      stackFloatValue_4 = floatValue7;
    }
    else {
      *(uint32_t *)((int32_t)parameter1 + 0x108) = *(uint32_t *)((int32_t)parameter1 + 0x180);
      *(uint32_t *)((int32_t)parameter1 + 0x10c) = *(uint32_t *)((int32_t)parameter1 + 0x184);
      floatValue7 = *(float *)((int32_t)parameter1 + 0x188);
    }
    *(float *)((int32_t)parameter1 + 0x110) = floatValue7;
    Body_Update((int32_t)parameter1 + 0xf0);
    if (*(int32_t *)((int32_t)parameter1 + 0xe8) != 0) {
      stackUnsignedValue_c = ((uint64_t)(((uint64_t)((uint32_t *)((int32_t)parameter1 + 0x70)) << 32) | ((uint64_t)((int32_t)parameter1 + 0x20) & 0xFFFFFFFFULL)));
      stackFloatValue_4 = parameter1;
      unsignedPointer9 = *(uint32_t **)(*(int32_t *)((int32_t)parameter1 + 0xe8) + 8);
      if ((*unsignedPointer9 != 0) && (unsignedPointer9 != (uint32_t *)0x0)) {
        do {
          pointerValue1 = (int32_t *)*unsignedPointer9;
          if (pointerValue1 == (int32_t *)0x0) {
            unsignedValue5 = 0;
          }
          else {
            unsignedValue5 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue5 = MagicObj_GetEventId();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]])
                      (unsignedPointer9,&stackUnsignedValue_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer9 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer9 != (uint32_t *)0x0);
      }
    }
  }
  if (0 < *parameter2) {
    Plane_Fly(parameter1);
    VehicleChild_Dispatch(parameter1);
  }
  return;
}

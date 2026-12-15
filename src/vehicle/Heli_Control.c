/*
 * Project I.G.I. (2000) - decompiled function 00431B70
 *
 * Name      : Heli_Control
 * Module    : vehicle
 * Signature : void Heli_Control(float parameter1,int32_t *parameter2)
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

void Heli_Control(float parameter1,int32_t *parameter2)
{
  float *floatPointer1;
  float floatValue2;
  int32_t *pointerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  float *floatPointer7;
  uint32_t *unsignedPointer8;
  float *floatPointer9;
  long double floatValue10;
  float stackFloatValue_c;
  float *stackFloatPointer_8;
  float stackFloatValue_4;

  if (*(int32_t *)(parameter2[1] + 0xc) != -0x40800000) {
    *(uint32_t *)((int32_t)parameter1 + 0x730) = *(uint32_t *)(parameter2[1] + 0xc);
  }
  *(uint32_t *)((int32_t)parameter1 + 0x734) = *(uint32_t *)parameter2[1];
  *(uint32_t *)((int32_t)parameter1 + 0x738) = *(uint32_t *)(parameter2[1] + 4);
  *(uint32_t *)((int32_t)parameter1 + 0x73c) = *(uint32_t *)(parameter2[1] + 8);
  if (*parameter2 == 0) {
    if (*(float *)((int32_t)parameter1 + 0x9c) <= *(float *)((int32_t)parameter1 + 0xa0)) {
      floatValue2 = *(float *)((int32_t)parameter1 + 0xa0);
    }
    else {
      floatValue2 = *(float *)((int32_t)parameter1 + 0x9c);
    }
    if (*(float *)((int32_t)parameter1 + 0x98) <= floatValue2) {
      if (*(float *)((int32_t)parameter1 + 0x9c) <= *(float *)((int32_t)parameter1 + 0xa0)) {
        floatValue2 = *(float *)((int32_t)parameter1 + 0xa0);
      }
      else {
        floatValue2 = *(float *)((int32_t)parameter1 + 0x9c);
      }
    }
    else {
      floatValue2 = *(float *)((int32_t)parameter1 + 0x98);
    }
    floatValue10 = (long double)Render_ComputeNormals(*(uint32_t *)((int32_t)parameter1 + 0x6c));
    unsignedValue4 = Game_GetWorld(parameter1,(int32_t)parameter1 + 0x168,(float)(floatValue10 * (long double)floatValue2));
    WorldObject_CommitTransform(unsignedValue4);
    *(uint32_t *)(parameter2[1] + 0xc) = 0xbf800000;
    *(uint32_t *)(parameter2[1] + 0x10) = 0xc0000000;
    *(uint32_t *)parameter2[1] = 0;
    *(uint32_t *)(parameter2[1] + 4) = 0;
    *(uint32_t *)(parameter2[1] + 8) = 0;
    floatPointer1 = (float *)((int32_t)parameter1 + 0x70);
    floatPointer7 = (float *)((int32_t)parameter1 + 0x18c);
    floatPointer9 = floatPointer1;
    for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *floatPointer9 = *floatPointer7;
      floatPointer7 = floatPointer7 + 1;
      floatPointer9 = floatPointer9 + 1;
    }
    PhysicsObj_SetPhysType(parameter1,*(uint32_t *)((int32_t)parameter1 + 0x1b4));
    Vehicle_ResetControls(parameter1);
    *(uint32_t *)((int32_t)parameter1 + 0x720) = *(uint32_t *)((int32_t)parameter1 + 0x740);
    *(uint32_t *)((int32_t)parameter1 + 0x730) = *(uint32_t *)((int32_t)parameter1 + 0x740);
    *(uint32_t *)((int32_t)parameter1 + 0x724) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x728) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x72c) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x734) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x738) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x73c) = 0;
    Vehicle_DeleteParts(parameter1);
    CarGun_ConstructPath(parameter1);
    stackFloatValue_c = *(float *)((int32_t)parameter1 + 0x180) * *floatPointer1 +
               *(float *)((int32_t)parameter1 + 0x74) * *(float *)((int32_t)parameter1 + 0x184) +
               *(float *)((int32_t)parameter1 + 0x78) * *(float *)((int32_t)parameter1 + 0x188);
    stackFloatPointer_8 = (float *)(*(float *)((int32_t)parameter1 + 0x7c) * *(float *)((int32_t)parameter1 + 0x180) +
                         *(float *)((int32_t)parameter1 + 0x80) * *(float *)((int32_t)parameter1 + 0x184) +
                         *(float *)((int32_t)parameter1 + 0x84) * *(float *)((int32_t)parameter1 + 0x188));
    stackFloatValue_4 = *(float *)((int32_t)parameter1 + 0x88) * *(float *)((int32_t)parameter1 + 0x180) +
               *(float *)((int32_t)parameter1 + 0x8c) * *(float *)((int32_t)parameter1 + 0x184) +
               *(float *)((int32_t)parameter1 + 0x90) * *(float *)((int32_t)parameter1 + 0x188);
    *(float *)((int32_t)parameter1 + 0x108) = stackFloatValue_c;
    *(float **)((int32_t)parameter1 + 0x10c) = stackFloatPointer_8;
    *(float *)((int32_t)parameter1 + 0x110) = stackFloatValue_4;
    Body_Update((int32_t)parameter1 + 0xf0);
    if (*(int32_t *)((int32_t)parameter1 + 0xe8) != 0) {
      stackFloatValue_c = (float)((int32_t)parameter1 + 0x20);
      stackFloatValue_4 = parameter1;
      unsignedPointer8 = *(uint32_t **)(*(int32_t *)((int32_t)parameter1 + 0xe8) + 8);
      stackFloatPointer_8 = floatPointer1;
      if ((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) {
        do {
          pointerValue3 = (int32_t *)*unsignedPointer8;
          if (pointerValue3 == (int32_t *)0x0) {
            unsignedValue5 = 0;
          }
          else {
            unsignedValue5 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue5 = MagicObj_GetEventId();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]])
                      (unsignedPointer8,&stackFloatValue_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer8 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer8 != (uint32_t *)0x0);
      }
    }
  }
  if (0 < *parameter2) {
    VehicleChild_Dispatch(parameter1);
    Heli_Move(parameter1);
  }
  return;
}

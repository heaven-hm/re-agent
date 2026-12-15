/*
 * Project I.G.I. (2000) - decompiled function 00431E30
 *
 * Name      : Heli_Move
 * Module    : vehicle
 * Signature : void Heli_Move(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_Move(int32_t parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  int32_t integerValue3;
  float floatValue4;
  int32_t *pointerValue5;
  float floatValue6;
  float floatValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  float *floatPointer11;
  uint32_t *unsignedPointer12;
  float *floatPointer13;
  float localValue_74;
  float localValue_70;
  int32_t localValue_6c;
  uint32_t localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  float localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_50 [7];
  float localValue_34;
  float localValue_30;
  int32_t localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  integerValue10 = *(int32_t *)(parameter1 + 0x1b4);
  integerValue1 = parameter1 + 0xf0;
  integerValue3 = *(int32_t *)(integerValue10 + 0x2d4);
  if (0.8 <= *(float *)(parameter1 + 0x720)) {
    floatValue7 = *(float *)(integerValue3 + 0x20);
  }
  else {
    floatValue7 = *(float *)(integerValue3 + 0x24);
  }
  floatValue2 = *(float *)(parameter1 + 0x720);
  if (*(float *)(parameter1 + 0x730) <= floatValue2) {
    if ((floatValue2 <= *(float *)(parameter1 + 0x730)) ||
       (floatValue2 = floatValue2 - floatValue7, *(float *)(parameter1 + 0x730) <= floatValue2)) goto label_00431ebd;
  }
  else {
    floatValue2 = floatValue2 + floatValue7;
    if (floatValue2 <= *(float *)(parameter1 + 0x730)) goto label_00431ebd;
  }
  floatValue2 = *(float *)(parameter1 + 0x730);
label_00431ebd:
  if ((floatValue2 < 0.001) && (*(float *)(parameter1 + 0x730) == 0.0)) {
    floatValue2 = 0.0;
  }
  floatValue7 = *(float *)(integerValue3 + 8);
  floatValue4 = *(float *)(integerValue3 + 0x10);
  localValue_74 = *(float *)(integerValue3 + 0x18);
  *(float *)(parameter1 + 0x720) = floatValue2;
  floatValue7 = floatValue7 * *(float *)(parameter1 + 0x724) + (1.0 - floatValue7) * *(float *)(parameter1 + 0x734);
  *(float *)(parameter1 + 0x724) = floatValue7;
  floatValue4 = floatValue4 * *(float *)(parameter1 + 0x728) + (1.0 - floatValue4) * *(float *)(parameter1 + 0x738);
  *(float *)(parameter1 + 0x728) = floatValue4;
  floatValue6 = localValue_74 * *(float *)(parameter1 + 0x72c) + (1.0 - localValue_74) * *(float *)(parameter1 + 0x73c);
  *(float *)(parameter1 + 0x72c) = floatValue6;
  if ((((floatValue7 != 0.0) || (floatValue4 != 0.0)) || (floatValue6 != 0.0)) &&
     ((*(int32_t *)(parameter1 + 0x1b8) == 0 || (2.0 < *(float *)(parameter1 + 0xf8))))) {
    integerValue3 = *(int32_t *)(integerValue10 + 0x2d4);
    localValue_50[3] = 0.0;
    localValue_50[4] = 0.0;
    localValue_50[5] = 819.2;
    localValue_50[0] = 0.0;
    localValue_50[2] = 0.0;
    localValue_68 = 0;
    localValue_64 = 0;
    localValue_60 = 0x43cccccd;
    localValue_50[1] = floatValue7 * *(float *)(integerValue3 + 4) * *(float *)(integerValue10 + 8) * -0.8;
    localValue_70 = 0.0;
    localValue_6c = 0;
    localValue_1c = 0.0;
    localValue_18 = 12288.0;
    localValue_14 = 0.0;
    localValue_24 = 0.0;
    localValue_74 = floatValue4 * *(float *)(integerValue3 + 0xc) * *(float *)(integerValue10 + 8);
    localValue_20 = 0.0;
    localValue_28 = floatValue6 * *(float *)(integerValue3 + 0x14) * floatValue2 * *(float *)(integerValue10 + 8) * 0.08;
    ForceAccumulator_Add(integerValue1,localValue_50);
    ForceAccumulator_Add(integerValue1,&localValue_74);
    ForceAccumulator_Add(integerValue1,&localValue_28);
  }
  if ((*(int32_t *)(parameter1 + 0x1b8) == 0) && (2.0 < *(float *)(parameter1 + 0xf8))) {
    floatValue7 = *(float *)(parameter1 + 0x70);
    floatPointer13 = (float *)(parameter1 + 0x70);
    localValue_70 = *(float *)(parameter1 + 0x7c);
    if ((floatValue7 == 0.0) && (localValue_70 == 0.0)) {
      floatValue7 = localValue_74;
    }
    else {
      floatValue2 = 1.0 / SQRT(localValue_70 * localValue_70 + floatValue7 * floatValue7);
      localValue_74 = floatValue7 * floatValue2;
      floatValue7 = localValue_74 * *(float *)(parameter1 + 0x78) +
              localValue_70 * floatValue2 * *(float *)(parameter1 + 0x84) + *(float *)(parameter1 + 0x90) * 0.0;
      if (*(float *)(parameter1 + 0x90) <= 0.0) {
        floatValue7 = floatValue7 * 0.7;
      }
      else {
        floatValue7 = floatValue7 * -0.7;
      }
    }
    Mat33_RotateX(&localValue_28,
                  floatValue7 * *(float *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4) + 0x14) *
                  0.00029088822);
    localValue_50[0] = localValue_1c * *(float *)(parameter1 + 0x74) +
                  localValue_10 * *(float *)(parameter1 + 0x78) + localValue_28 * *floatPointer13;
    localValue_50[1] = localValue_18 * *(float *)(parameter1 + 0x74) +
                  localValue_c * *(float *)(parameter1 + 0x78) + localValue_24 * *floatPointer13;
    localValue_50[2] = localValue_14 * *(float *)(parameter1 + 0x74) +
                  localValue_8 * *(float *)(parameter1 + 0x78) + localValue_20 * *floatPointer13;
    localValue_50[3] = localValue_1c * *(float *)(parameter1 + 0x80) +
                  localValue_10 * *(float *)(parameter1 + 0x84) + localValue_28 * *(float *)(parameter1 + 0x7c);
    localValue_50[4] = localValue_18 * *(float *)(parameter1 + 0x80) +
                  localValue_c * *(float *)(parameter1 + 0x84) + localValue_24 * *(float *)(parameter1 + 0x7c);
    localValue_50[5] = localValue_14 * *(float *)(parameter1 + 0x80) +
                  localValue_8 * *(float *)(parameter1 + 0x84) + localValue_20 * *(float *)(parameter1 + 0x7c);
    localValue_50[6] = localValue_1c * *(float *)(parameter1 + 0x8c) +
                  localValue_28 * *(float *)(parameter1 + 0x88) + localValue_10 * *(float *)(parameter1 + 0x90);
    localValue_2c = *(int32_t *)(parameter1 + 0x94) + 1 + localValue_4;
    localValue_34 = localValue_18 * *(float *)(parameter1 + 0x8c) +
               localValue_24 * *(float *)(parameter1 + 0x88) + localValue_c * *(float *)(parameter1 + 0x90);
    localValue_30 = localValue_14 * *(float *)(parameter1 + 0x8c) +
               localValue_20 * *(float *)(parameter1 + 0x88) + localValue_8 * *(float *)(parameter1 + 0x90);
    floatPointer11 = localValue_50;
    for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *floatPointer13 = *floatPointer11;
      floatPointer11 = floatPointer11 + 1;
      floatPointer13 = floatPointer13 + 1;
    }
  }
  integerValue10 = PhysicsObj_IsResting(parameter1);
  if (integerValue10 == 0) {
    localValue_70 = (float)parameter1;
    Heli_UpdateWheels(parameter1);
    if (*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4) + 0x28) != 0) {
      localValue_5c = -*(float *)(parameter1 + 0x108);
      localValue_58 = -*(float *)(parameter1 + 0x10c);
      localValue_54 = -*(float *)(parameter1 + 0x110);
      integerValue10 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
      Body_AddAeroForces(integerValue10 + 0x2c,*(uint32_t *)(integerValue10 + 0x28),0x39ab7132,integerValue1,
                         parameter1 + 0x70,&localValue_5c);
    }
    unsignedValue8 = Game_GetWorld(0xc,&localValue_74);
    PhysicsObj_Collide(parameter1,0x4232674f,0x3f800000,0x3f6b851f,unsignedValue8);
  }
  if (*(int32_t *)(parameter1 + 0xe8) != 0) {
    localValue_74 = (float)(parameter1 + 0x20);
    localValue_70 = (float)(parameter1 + 0x70);
    localValue_6c = parameter1;
    unsignedPointer12 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
    if (*unsignedPointer12 != 0) {
      while (unsignedPointer12 != (uint32_t *)0x0) {
        pointerValue5 = (int32_t *)*unsignedPointer12;
        if (pointerValue5 == (int32_t *)0x0) {
          unsignedValue9 = 0;
        }
        else {
          unsignedValue9 = -(uint32_t)(*pointerValue5 != 0) & (uint32_t)pointerValue5;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue9;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue9 = MagicObj_GetEventId();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer12[7]] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer12[7]])
                    (unsignedPointer12,&localValue_74);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer12 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      }
    }
  }
  if (*(int32_t *)(parameter1 + 0x748) != 0) {
    *(uint32_t *)(*(int32_t *)(parameter1 + 0x748) + 4) = *(uint32_t *)(parameter1 + 0x720);
    localValue_74 = (float)(uint32_t)(0.01 < *(float *)(parameter1 + 0x720));
    *(float *)(*(int32_t *)(parameter1 + 0x748) + 8) = (float)(int32_t)localValue_74;
  }
  unsignedPointer12 = *(uint32_t **)(parameter1 + 8);
  localValue_74 = (float)(parameter1 + 0x20);
  localValue_70 = (float)(parameter1 + 0x70);
  if ((*unsignedPointer12 != 0) && (unsignedPointer12 != (uint32_t *)0x0)) {
    do {
      pointerValue5 = (int32_t *)*unsignedPointer12;
      if (pointerValue5 == (int32_t *)0x0) {
        unsignedValue9 = 0;
      }
      else {
        unsignedValue9 = -(uint32_t)(*pointerValue5 != 0) & (uint32_t)pointerValue5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue9;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue9 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer12[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer12[7]])
                  (unsignedPointer12,&localValue_74);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer12 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer12 != (uint32_t *)0x0);
  }
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 00433B50
 *
 * Name      : Plane_Fly
 * Module    : vehicle
 * Signature : void Plane_Fly(float parameter1)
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

void Plane_Fly(float parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t *pointerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  uint32_t unsignedValue12;
  uint32_t unsignedValue13;
  int32_t integerValue14;
  uint32_t *unsignedPointer15;
  float localValue_74;
  float localValue_70;
  float localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  float localValue_48;
  float localValue_44;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;

  integerValue11 = *(int32_t *)((int32_t)parameter1 + 0x1b4);
  integerValue1 = (int32_t)parameter1 + 0xf0;
  integerValue5 = *(int32_t *)(integerValue11 + 0x2d4);
  floatValue3 = *(float *)((int32_t)parameter1 + 0xf8) / (*(float *)(integerValue5 + 0x1c) * 37.925926);
  if (0.0 <= floatValue3) {
    if (1.0 < floatValue3) {
      floatValue3 = 1.0;
    }
  }
  else {
    floatValue3 = 0.0;
  }
  integerValue10 = 0;
  if (0 < *(int32_t *)(integerValue11 + 0x148)) {
    integerValue14 = (int32_t)parameter1 + 0x1d4;
    do {
      *(bool *)integerValue14 = *(char *)((int32_t)parameter1 + 0x82d) == '\0';
      integerValue10 = integerValue10 + 1;
      integerValue14 = integerValue14 + 0x38;
    } while (integerValue10 < *(int32_t *)(integerValue11 + 0x148));
  }
  if (0.8 <= *(float *)((int32_t)parameter1 + 0x720)) {
    localValue_70 = *(float *)(integerValue5 + 0x20);
  }
  else {
    localValue_70 = *(float *)(integerValue5 + 0x24);
  }
  floatValue2 = *(float *)((int32_t)parameter1 + 0x720);
  if ((*(int32_t *)((int32_t)parameter1 + 0x1b8) == 0) || (1.0 <= *(float *)((int32_t)parameter1 + 0x730))) {
    localValue_74 = *(float *)((int32_t)parameter1 + 0x730);
  }
  else {
    localValue_74 = *(float *)((int32_t)parameter1 + 0x730) - 0.6;
  }
  if (localValue_74 <= floatValue2) {
    if ((floatValue2 <= localValue_74) || (floatValue2 = floatValue2 - localValue_70, localValue_74 <= floatValue2)) goto label_00433c73;
  }
  else {
    floatValue2 = floatValue2 + localValue_70;
    if (floatValue2 <= localValue_74) goto label_00433c73;
  }
  floatValue2 = localValue_74;
label_00433c73:
  if (floatValue2 < 0.001) {
    floatValue2 = 0.0;
  }
  floatValue6 = *(float *)(integerValue5 + 8);
  floatValue7 = *(float *)(integerValue5 + 0x10);
  floatValue8 = *(float *)(integerValue5 + 0x18);
  *(float *)((int32_t)parameter1 + 0x720) = floatValue2;
  floatValue3 = 0.995 - floatValue3 * 0.00083;
  floatValue2 = (floatValue6 * *(float *)((int32_t)parameter1 + 0x724) +
          (1.0 - floatValue6) * *(float *)((int32_t)parameter1 + 0x734)) * floatValue3;
  *(float *)((int32_t)parameter1 + 0x724) = floatValue2;
  floatValue6 = (floatValue7 * *(float *)((int32_t)parameter1 + 0x728) +
          (1.0 - floatValue7) * *(float *)((int32_t)parameter1 + 0x738)) * floatValue3;
  *(float *)((int32_t)parameter1 + 0x728) = floatValue6;
  floatValue3 = (floatValue8 * *(float *)((int32_t)parameter1 + 0x72c) +
          (1.0 - floatValue8) * *(float *)((int32_t)parameter1 + 0x73c)) * floatValue3;
  *(float *)((int32_t)parameter1 + 0x72c) = floatValue3;
  if ((((floatValue2 != 0.0) || (floatValue6 != 0.0)) || (floatValue3 != 0.0)) &&
     ((*(int32_t *)((int32_t)parameter1 + 0x1b8) == 0 || (10.0 <= *(float *)((int32_t)parameter1 + 0xf8))))) {
    localValue_68 = floatValue2 * *(float *)(integerValue5 + 4) * 0.008726646;
    floatValue2 = floatValue6 * *(float *)(integerValue5 + 0xc) * 0.008726646;
    floatValue3 = -(floatValue2 + localValue_68);
    if (*(float *)(integerValue5 + 4) <= floatValue3) {
      floatValue3 = *(float *)(integerValue5 + 4);
    }
    Mat33_RotateX(&localValue_50,floatValue3);
    localValue_68 = floatValue2 - localValue_68;
    if (*(float *)(integerValue5 + 4) <= localValue_68) {
      localValue_68 = *(float *)(integerValue5 + 4);
    }
    Mat33_RotateX(&localValue_28,localValue_68);
    floatValue3 = *(float *)(integerValue5 + 0x8c);
    floatValue2 = *(float *)(integerValue5 + 0x88);
    floatValue6 = *(float *)(integerValue5 + 0x84);
    floatValue7 = *(float *)(integerValue5 + 0x8c);
    floatValue8 = *(float *)(integerValue5 + 0x88);
    floatValue4 = *(float *)(integerValue5 + 0x84);
    *(float *)((int32_t)parameter1 + 0x7a0) =
         localValue_4c * *(float *)(integerValue5 + 0x88) +
         localValue_48 * *(float *)(integerValue5 + 0x8c) + localValue_50 * *(float *)(integerValue5 + 0x84);
    *(float *)((int32_t)parameter1 + 0x7a4) = localValue_44 * floatValue6 + localValue_40 * floatValue2 + localValue_3c * floatValue3;
    *(float *)((int32_t)parameter1 + 0x7a8) = localValue_38 * floatValue4 + localValue_34 * floatValue8 + localValue_30 * floatValue7;
    localValue_68 = localValue_24 * *(float *)(integerValue5 + 0xa4) +
               localValue_20 * *(float *)(integerValue5 + 0xa8) + localValue_28 * *(float *)(integerValue5 + 0xa0);
    localValue_64 = localValue_18 * *(float *)(integerValue5 + 0xa4) +
               localValue_14 * *(float *)(integerValue5 + 0xa8) + localValue_1c * *(float *)(integerValue5 + 0xa0);
    floatValue3 = *(float *)(integerValue5 + 0xa0);
    floatValue2 = *(float *)(integerValue5 + 0xa8);
    floatValue6 = *(float *)(integerValue5 + 0xa4);
    *(float *)((int32_t)parameter1 + 0x7bc) = localValue_68;
    localValue_60 = localValue_c * floatValue6 + localValue_8 * floatValue2 + localValue_10 * floatValue3;
    *(float *)((int32_t)parameter1 + 0x7c0) = localValue_64;
    *(float *)((int32_t)parameter1 + 0x7c4) = localValue_60;
  }
  if (*(char *)((int32_t)parameter1 + 0x744) == '\0') {
    *(uint32_t *)((int32_t)parameter1 + 0x764) = *(uint32_t *)(integerValue5 + 0x48);
    *(uint32_t *)((int32_t)parameter1 + 0x79c) = *(uint32_t *)(integerValue5 + 0x80);
    *(uint32_t *)((int32_t)parameter1 + 0x7b8) = *(uint32_t *)(integerValue5 + 0x9c);
    *(uint32_t *)((int32_t)parameter1 + 0x780) = *(uint32_t *)(integerValue5 + 100);
  }
  else {
    *(float *)((int32_t)parameter1 + 0x764) = *(float *)(integerValue5 + 0x48) * 3.0;
    *(float *)((int32_t)parameter1 + 0x79c) = *(float *)(integerValue5 + 100) * 0.375;
    *(float *)((int32_t)parameter1 + 0x7b8) = *(float *)(integerValue5 + 100) * 0.375;
    *(float *)((int32_t)parameter1 + 0x780) = *(float *)(integerValue5 + 100) * 0.75;
  }
  if (*(char *)((int32_t)parameter1 + 0x82e) != '\0') {
    localValue_4c = *(float *)(integerValue11 + 8) * 6489.429;
    localValue_44 = 0.0;
    localValue_40 = 0.0;
    localValue_3c = 0.0;
    localValue_50 = 0.0;
    localValue_48 = 0.0;
    ForceAccumulator_Add(integerValue1,&localValue_50);
  }
  if (*(float *)((int32_t)parameter1 + 0x720) != 0.0) {
    localValue_50 = 0.0;
    localValue_4c = *(float *)(integerValue11 + 8) * *(float *)((int32_t)parameter1 + 0x720) * 44.600887;
    localValue_48 = 0.0;
    if (*(int32_t *)((int32_t)parameter1 + 0x1b8) == 0) {
      Mat33_RotateZ(&localValue_28,
                    *(float *)(integerValue5 + 0x14) * *(float *)((int32_t)parameter1 + 0x72c) * 0.008726646);
      localValue_68 = localValue_28 * localValue_50 + localValue_24 * localValue_4c + localValue_20 * localValue_48;
      localValue_64 = localValue_1c * localValue_50 + localValue_18 * localValue_4c + localValue_14 * localValue_48;
      localValue_60 = localValue_10 * localValue_50 + localValue_c * localValue_4c + localValue_8 * localValue_48;
      localValue_50 = localValue_68;
      localValue_4c = localValue_64;
      localValue_48 = localValue_60;
    }
    localValue_44 = 0.0;
    localValue_40 = 40960.0;
    localValue_3c = 0.0;
    ForceAccumulator_Add(integerValue1,&localValue_50);
  }
  Plane_CheckWheels(parameter1);
  integerValue11 = PhysicsObj_IsResting(parameter1);
  if (integerValue11 == 0) {
    localValue_64 = parameter1;
    if ((*(int32_t *)(integerValue5 + 0x28) != 0) &&
       ((*(int32_t *)((int32_t)parameter1 + 0x1b8) == 0 || (1137.7778 < *(float *)((int32_t)parameter1 + 0xf8))))) {
      localValue_5c = -*(float *)((int32_t)parameter1 + 0x108);
      localValue_58 = -*(float *)((int32_t)parameter1 + 0x10c);
      localValue_54 = -*(float *)((int32_t)parameter1 + 0x110);
      Body_AddAeroForces((int32_t)parameter1 + 0x748,*(uint32_t *)(integerValue5 + 0x28),0x39ab7132,integerValue1,
                         (int32_t)parameter1 + 0x70,&localValue_5c);
    }
    unsignedValue12 = Game_GetWorld(0xc,&localValue_68);
    PhysicsObj_Collide(parameter1,0x4232674f,0x3f800000,0x3f6b851f,unsignedValue12);
  }
  if (*(int32_t *)((int32_t)parameter1 + 0xe8) != 0) {
    localValue_68 = (float)((int32_t)parameter1 + 0x20);
    localValue_64 = (float)((int32_t)parameter1 + 0x70);
    localValue_60 = parameter1;
    unsignedPointer15 = *(uint32_t **)(*(int32_t *)((int32_t)parameter1 + 0xe8) + 8);
    if (*unsignedPointer15 != 0) {
      while (unsignedPointer15 != (uint32_t *)0x0) {
        pointerValue9 = (int32_t *)*unsignedPointer15;
        if (pointerValue9 == (int32_t *)0x0) {
          unsignedValue13 = 0;
        }
        else {
          unsignedValue13 = -(uint32_t)(*pointerValue9 != 0) & (uint32_t)pointerValue9;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue13;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue13 = MagicObj_GetEventId();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue13 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer15[7]] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue13 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer15[7]])
                    (unsignedPointer15,&localValue_68);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer15 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      }
    }
  }
  if (*(int32_t *)((int32_t)parameter1 + 0x828) != 0) {
    *(uint32_t *)(*(int32_t *)((int32_t)parameter1 + 0x828) + 4) = *(uint32_t *)((int32_t)parameter1 + 0x720);
    localValue_68 = (float)(uint32_t)(0.01 < *(float *)((int32_t)parameter1 + 0x720));
    *(float *)(*(int32_t *)((int32_t)parameter1 + 0x828) + 8) = (float)(int32_t)localValue_68;
  }
  localValue_68 = (float)((int32_t)parameter1 + 0x20);
  localValue_64 = (float)((int32_t)parameter1 + 0x70);
  unsignedPointer15 = *(uint32_t **)((int32_t)parameter1 + 8);
  if ((*unsignedPointer15 != 0) && (unsignedPointer15 != (uint32_t *)0x0)) {
    do {
      pointerValue9 = (int32_t *)*unsignedPointer15;
      if (pointerValue9 == (int32_t *)0x0) {
        unsignedValue13 = 0;
      }
      else {
        unsignedValue13 = -(uint32_t)(*pointerValue9 != 0) & (uint32_t)pointerValue9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue13;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue13 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue13 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer15[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue13 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer15[7]])
                  (unsignedPointer15,&localValue_68);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer15 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer15 != (uint32_t *)0x0);
  }
  return;
}

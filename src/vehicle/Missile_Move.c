/*
 * Project I.G.I. (2000) - decompiled function 00428D00
 *
 * Name      : Missile_Move
 * Module    : vehicle
 * Signature : void Missile_Move(int32_t parameter1)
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

void Missile_Move(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t *pointerValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  float *floatPointer10;
  uint32_t *unsignedPointer11;
  float *floatPointer12;
  float *floatPointer13;
  long double floatValue14;
  long double floatValue15;
  long double floatValue16;
  float localValue_68;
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
  int32_t localValue_2c;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  integerValue2 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  if (0.7 <= *(float *)(parameter1 + 0x720)) {
    localValue_68 = *(float *)(integerValue2 + 0x20);
  }
  else {
    localValue_68 = *(float *)(integerValue2 + 0x24);
  }
  floatValue3 = *(float *)(parameter1 + 0x730);
  floatValue1 = *(float *)(parameter1 + 0x720);
  if (floatValue3 <= floatValue1) {
    if ((floatValue1 <= floatValue3) || (floatValue1 = floatValue1 - localValue_68, floatValue3 <= floatValue1)) goto label_00428d8a;
  }
  else {
    floatValue1 = floatValue1 + localValue_68;
    if (floatValue1 <= floatValue3) goto label_00428d8a;
  }
  floatValue1 = floatValue3;
label_00428d8a:
  if (floatValue1 < 0.001) {
    floatValue1 = 0.0;
  }
  floatValue3 = *(float *)(integerValue2 + 8);
  floatValue4 = *(float *)(integerValue2 + 0x10);
  floatValue5 = *(float *)(integerValue2 + 0x18);
  *(float *)(parameter1 + 0x720) = floatValue1;
  floatValue1 = floatValue3 * *(float *)(parameter1 + 0x724) + (1.0 - floatValue3) * *(float *)(parameter1 + 0x734);
  *(float *)(parameter1 + 0x724) = floatValue1;
  floatValue3 = floatValue4 * *(float *)(parameter1 + 0x728) + (1.0 - floatValue4) * *(float *)(parameter1 + 0x738);
  *(float *)(parameter1 + 0x728) = floatValue3;
  floatValue4 = floatValue5 * *(float *)(parameter1 + 0x72c) + (1.0 - floatValue5) * *(float *)(parameter1 + 0x73c);
  *(float *)(parameter1 + 0x72c) = floatValue4;
  if (((floatValue1 != 0.0) || (floatValue3 != 0.0)) || (floatValue4 != 0.0)) {
    floatValue3 = *(float *)(integerValue2 + 0x14);
    Mat33_RotateX(&localValue_50,floatValue1 * *(float *)(integerValue2 + 4) * 0.017453292);
    floatPointer13 = (float *)(parameter1 + 0x70);
    localValue_28[0] = localValue_44 * *(float *)(parameter1 + 0x74) +
                  localValue_50 * *(float *)(parameter1 + 0x70) + localValue_38 * *(float *)(parameter1 + 0x78);
    localValue_28[1] = localValue_40 * *(float *)(parameter1 + 0x74) +
                  localValue_4c * *floatPointer13 + localValue_34 * *(float *)(parameter1 + 0x78);
    localValue_28[2] = localValue_3c * *(float *)(parameter1 + 0x74) +
                  localValue_48 * *floatPointer13 + localValue_30 * *(float *)(parameter1 + 0x78);
    localValue_28[3] = localValue_50 * *(float *)(parameter1 + 0x7c) +
                  localValue_38 * *(float *)(parameter1 + 0x84) + localValue_44 * *(float *)(parameter1 + 0x80);
    localValue_18 = localValue_4c * *(float *)(parameter1 + 0x7c) +
               localValue_34 * *(float *)(parameter1 + 0x84) + localValue_40 * *(float *)(parameter1 + 0x80);
    localValue_14 = localValue_48 * *(float *)(parameter1 + 0x7c) +
               localValue_30 * *(float *)(parameter1 + 0x84) + localValue_3c * *(float *)(parameter1 + 0x80);
    localValue_10 = localValue_44 * *(float *)(parameter1 + 0x8c) +
               localValue_50 * *(float *)(parameter1 + 0x88) + localValue_38 * *(float *)(parameter1 + 0x90);
    localValue_4 = localValue_2c + 1 + *(int32_t *)(parameter1 + 0x94);
    localValue_c = localValue_40 * *(float *)(parameter1 + 0x8c) +
              localValue_4c * *(float *)(parameter1 + 0x88) + localValue_34 * *(float *)(parameter1 + 0x90);
    localValue_8 = localValue_3c * *(float *)(parameter1 + 0x8c) +
              localValue_48 * *(float *)(parameter1 + 0x88) + localValue_30 * *(float *)(parameter1 + 0x90);
    floatPointer10 = localValue_28;
    floatPointer12 = floatPointer13;
    for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *floatPointer12 = *floatPointer10;
      floatPointer10 = floatPointer10 + 1;
      floatPointer12 = floatPointer12 + 1;
    }
    Mat33_RotateZ(&localValue_50,floatValue4 * floatValue3 * 0.017453292);
    localValue_28[0] = localValue_44 * *(float *)(parameter1 + 0x74) +
                  localValue_50 * *floatPointer13 + localValue_38 * *(float *)(parameter1 + 0x78);
    localValue_28[1] = localValue_40 * *(float *)(parameter1 + 0x74) +
                  localValue_4c * *floatPointer13 + localValue_34 * *(float *)(parameter1 + 0x78);
    localValue_28[2] = localValue_3c * *(float *)(parameter1 + 0x74) +
                  localValue_48 * *floatPointer13 + localValue_30 * *(float *)(parameter1 + 0x78);
    localValue_28[3] = localValue_50 * *(float *)(parameter1 + 0x7c) +
                  localValue_38 * *(float *)(parameter1 + 0x84) + localValue_44 * *(float *)(parameter1 + 0x80);
    localValue_4 = localValue_2c + 1 + *(int32_t *)(parameter1 + 0x94);
    localValue_18 = localValue_4c * *(float *)(parameter1 + 0x7c) +
               localValue_34 * *(float *)(parameter1 + 0x84) + localValue_40 * *(float *)(parameter1 + 0x80);
    localValue_14 = localValue_48 * *(float *)(parameter1 + 0x7c) +
               localValue_30 * *(float *)(parameter1 + 0x84) + localValue_3c * *(float *)(parameter1 + 0x80);
    localValue_10 = localValue_44 * *(float *)(parameter1 + 0x8c) +
               localValue_50 * *(float *)(parameter1 + 0x88) + localValue_38 * *(float *)(parameter1 + 0x90);
    localValue_c = localValue_40 * *(float *)(parameter1 + 0x8c) +
              localValue_4c * *(float *)(parameter1 + 0x88) + localValue_34 * *(float *)(parameter1 + 0x90);
    localValue_8 = localValue_3c * *(float *)(parameter1 + 0x8c) +
              localValue_48 * *(float *)(parameter1 + 0x88) + localValue_30 * *(float *)(parameter1 + 0x90);
    floatPointer10 = localValue_28;
    for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *floatPointer13 = *floatPointer10;
      floatPointer10 = floatPointer10 + 1;
      floatPointer13 = floatPointer13 + 1;
    }
  }
  if (*(float *)(parameter1 + 0x864) == 0.0) {
    floatValue14 = (long double)Random_Float(&globalData_0057bc88);
    floatValue15 = (long double)Random_Float(&globalData_0057bc88);
    floatValue16 = (long double)Random_Float(&globalData_0057bc88);
    Mat33_FromEulerAngles
              (&localValue_50,(float)(((long double)0.5 - floatValue14) * (long double)0.1),
               (float)(((long double)0.7 - floatValue15) * (long double)0.1),
               (float)(((long double)0.3 - floatValue16) * (long double)0.1));
    floatPointer13 = (float *)(parameter1 + 0x70);
    localValue_28[0] = localValue_50 * *floatPointer13 +
                  localValue_38 * *(float *)(parameter1 + 0x78) + localValue_44 * *(float *)(parameter1 + 0x74);
    localValue_28[1] = localValue_4c * *floatPointer13 +
                  localValue_34 * *(float *)(parameter1 + 0x78) + localValue_40 * *(float *)(parameter1 + 0x74);
    localValue_28[2] = localValue_48 * *floatPointer13 +
                  localValue_30 * *(float *)(parameter1 + 0x78) + localValue_3c * *(float *)(parameter1 + 0x74);
    localValue_28[3] = localValue_50 * *(float *)(parameter1 + 0x7c) +
                  localValue_38 * *(float *)(parameter1 + 0x84) + localValue_44 * *(float *)(parameter1 + 0x80);
    localValue_18 = localValue_4c * *(float *)(parameter1 + 0x7c) +
               localValue_34 * *(float *)(parameter1 + 0x84) + localValue_40 * *(float *)(parameter1 + 0x80);
    localValue_4 = *(int32_t *)(parameter1 + 0x94) + 1 + localValue_2c;
    localValue_14 = localValue_48 * *(float *)(parameter1 + 0x7c) +
               localValue_30 * *(float *)(parameter1 + 0x84) + localValue_3c * *(float *)(parameter1 + 0x80);
    localValue_10 = localValue_50 * *(float *)(parameter1 + 0x88) +
               localValue_38 * *(float *)(parameter1 + 0x90) + localValue_44 * *(float *)(parameter1 + 0x8c);
    localValue_c = localValue_4c * *(float *)(parameter1 + 0x88) +
              localValue_34 * *(float *)(parameter1 + 0x90) + localValue_40 * *(float *)(parameter1 + 0x8c);
    localValue_8 = localValue_48 * *(float *)(parameter1 + 0x88) +
              localValue_30 * *(float *)(parameter1 + 0x90) + localValue_3c * *(float *)(parameter1 + 0x8c);
    floatPointer10 = localValue_28;
    for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *floatPointer13 = *floatPointer10;
      floatPointer10 = floatPointer10 + 1;
      floatPointer13 = floatPointer13 + 1;
    }
  }
  if ((*(float *)(parameter1 + 0x720) != 0.0) && (*(float *)(parameter1 + 0x864) != 0.0)) {
    localValue_4c = *(float *)(integerValue2 + 0x1c) * *(float *)(parameter1 + 0x720) * 44.600887;
    localValue_50 = 0.0;
    localValue_48 = 0.0;
    localValue_44 = 0.0;
    localValue_40 = 0.0;
    localValue_3c = 0.0;
    ForceAccumulator_Add(parameter1 + 0xf0,&localValue_50);
  }
  floatValue1 = *(float *)(parameter1 + 0x864) - *(float *)(integerValue2 + 0x124);
  *(float *)(parameter1 + 0x864) = floatValue1;
  if (floatValue1 < 0.0) {
    floatValue1 = 0.0;
  }
  *(float *)(parameter1 + 0x864) = floatValue1;
  integerValue9 = PhysicsObj_IsResting(parameter1);
  if (integerValue9 == 0) {
    localValue_4c = (float)parameter1;
    if (*(uint32_t **)(parameter1 + 0x858) == (uint32_t *)0x0) {
      localValue_48 = 0.0;
    }
    else {
      localValue_48 = (float)**(uint32_t **)(parameter1 + 0x858);
    }
    if (*(float **)(parameter1 + 0x85c) == (float *)0x0) {
      localValue_44 = 0.0;
    }
    else {
      localValue_44 = **(float **)(parameter1 + 0x85c);
    }
    localValue_40 = 1.0;
    if (*(int32_t *)(integerValue2 + 0x28) != 0) {
      localValue_5c = -*(float *)(parameter1 + 0x108);
      localValue_58 = -*(float *)(parameter1 + 0x10c);
      localValue_54 = -*(float *)(parameter1 + 0x110);
      Body_AddAeroForces(parameter1 + 0x748,*(uint32_t *)(integerValue2 + 0x28),0x39ab7132,parameter1 + 0xf0,
                         parameter1 + 0x70,&localValue_5c);
    }
    unsignedValue7 = Game_GetEvent7(&localValue_50);
    unsignedValue7 = Game_GetWorld(unsignedValue7);
    PhysicsObj_Collide(parameter1,0x4232674f,0x3f733333,0x3f6b851f,unsignedValue7);
  }
  if (*(int32_t *)(parameter1 + 0xe8) != 0) {
    localValue_50 = (float)(parameter1 + 0x20);
    localValue_4c = (float)(parameter1 + 0x70);
    localValue_48 = (float)parameter1;
    unsignedPointer11 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
    if ((*unsignedPointer11 != 0) && (unsignedPointer11 != (uint32_t *)0x0)) {
      do {
        pointerValue6 = (int32_t *)*unsignedPointer11;
        if (pointerValue6 == (int32_t *)0x0) {
          unsignedValue8 = 0;
        }
        else {
          unsignedValue8 = -(uint32_t)(*pointerValue6 != 0) & (uint32_t)pointerValue6;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue8;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue8 = MagicObj_GetEventId();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]])
                    (unsignedPointer11,&localValue_50);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer11 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer11 != (uint32_t *)0x0);
    }
  }
  return;
}

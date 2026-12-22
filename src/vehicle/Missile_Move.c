/*
 * Project I.G.I. (2000) - decompiled function 00428D00
 *
 * Name      : Missile_Move
 * Module    : vehicle
 * Signature : void Missile_Move(Missile * missile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_Move(Missile * missile)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(missile));
  float floatValue1;
  int32_t intValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t * ptrVal6;
  uint32_t event7;
  uint32_t moveEvent;
  int32_t resting;
  float * floatPtr10;
  uint32_t * uintPtr11;
  float * floatPtr12;
  float * floatPtr13;
  long double floatValue14;
  long double floatValue15;
  long double floatValue16;
  float localVar_68;
  float localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  float localVar_48;
  float localVar_44;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  int32_t localVar_2c;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  intValue2 = *(int32_t *)(*(int32_t *)(matrix + 0x1b4) + 0x2d4);
  if (0.7 <= *(float *)(matrix + 0x720)) {
    localVar_68 = *(float *)(intValue2 + 0x20);
  }
  else {
    localVar_68 = *(float *)(intValue2 + 0x24);
  }
  floatValue3 = *(float *)(matrix + 0x730);
  floatValue1 = *(float *)(matrix + 0x720);
  if (floatValue3 <= floatValue1) {
    if ((floatValue1 <= floatValue3) || (floatValue1 = floatValue1 - localVar_68, floatValue3 <= floatValue1)) goto label_00428d8a;
  }
  else {
    floatValue1 = floatValue1 + localVar_68;
    if (floatValue1 <= floatValue3) goto label_00428d8a;
  }
  floatValue1 = floatValue3;
label_00428d8a:
  if (floatValue1 < 0.001) {
    floatValue1 = 0.0;
  }
  floatValue3 = *(float *)(intValue2 + 8);
  floatValue4 = *(float *)(intValue2 + 0x10);
  floatValue5 = *(float *)(intValue2 + 0x18);
  *(float *)(matrix + 0x720) = floatValue1;
  floatValue1 = floatValue3 * *(float *)(matrix + 0x724) + (1.0 - floatValue3) * *(float *)(matrix + 0x734);
  *(float *)(matrix + 0x724) = floatValue1;
  floatValue3 = floatValue4 * *(float *)(matrix + 0x728) + (1.0 - floatValue4) * *(float *)(matrix + 0x738);
  *(float *)(matrix + 0x728) = floatValue3;
  floatValue4 = floatValue5 * *(float *)(matrix + 0x72c) + (1.0 - floatValue5) * *(float *)(matrix + 0x73c);
  *(float *)(matrix + 0x72c) = floatValue4;
  if (((floatValue1 != 0.0) || (floatValue3 != 0.0)) || (floatValue4 != 0.0)) {
    floatValue3 = *(float *)(intValue2 + 0x14);
    Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_50), (float)(floatValue1 * *(float *)(intValue2 + 4) * 0.017453292));
    floatPtr13 = (float *)(matrix + 0x70);
    localVar_28[0] = localVar_44 * *(float *)(matrix + 0x74) +
                  localVar_50 * *(float *)(matrix + 0x70) + localVar_38 * *(float *)(matrix + 0x78);
    localVar_28[1] = localVar_40 * *(float *)(matrix + 0x74) +
                  localVar_4c * *floatPtr13 + localVar_34 * *(float *)(matrix + 0x78);
    localVar_28[2] = localVar_3c * *(float *)(matrix + 0x74) +
                  localVar_48 * *floatPtr13 + localVar_30 * *(float *)(matrix + 0x78);
    localVar_28[3] = localVar_50 * *(float *)(matrix + 0x7c) +
                  localVar_38 * *(float *)(matrix + 0x84) + localVar_44 * *(float *)(matrix + 0x80);
    localVar_18 = localVar_4c * *(float *)(matrix + 0x7c) +
               localVar_34 * *(float *)(matrix + 0x84) + localVar_40 * *(float *)(matrix + 0x80);
    localVar_14 = localVar_48 * *(float *)(matrix + 0x7c) +
               localVar_30 * *(float *)(matrix + 0x84) + localVar_3c * *(float *)(matrix + 0x80);
    localVar_10 = localVar_44 * *(float *)(matrix + 0x8c) +
               localVar_50 * *(float *)(matrix + 0x88) + localVar_38 * *(float *)(matrix + 0x90);
    localVar_4 = localVar_2c + 1 + *(int32_t *)(matrix + 0x94);
    localVar_c = localVar_40 * *(float *)(matrix + 0x8c) +
              localVar_4c * *(float *)(matrix + 0x88) + localVar_34 * *(float *)(matrix + 0x90);
    localVar_8 = localVar_3c * *(float *)(matrix + 0x8c) +
              localVar_48 * *(float *)(matrix + 0x88) + localVar_30 * *(float *)(matrix + 0x90);
    floatPtr10 = localVar_28;
    floatPtr12 = floatPtr13;
    for (resting = 10; resting != 0; resting = resting + -1) {
      *floatPtr12 = *floatPtr10;
      floatPtr10 = floatPtr10 + 1;
      floatPtr12 = floatPtr12 + 1;
    }
    Matrix_SetRotZ((Matrix *)(uintptr_t)(&localVar_50), (float)(floatValue4 * floatValue3 * 0.017453292));
    localVar_28[0] = localVar_44 * *(float *)(matrix + 0x74) +
                  localVar_50 * *floatPtr13 + localVar_38 * *(float *)(matrix + 0x78);
    localVar_28[1] = localVar_40 * *(float *)(matrix + 0x74) +
                  localVar_4c * *floatPtr13 + localVar_34 * *(float *)(matrix + 0x78);
    localVar_28[2] = localVar_3c * *(float *)(matrix + 0x74) +
                  localVar_48 * *floatPtr13 + localVar_30 * *(float *)(matrix + 0x78);
    localVar_28[3] = localVar_50 * *(float *)(matrix + 0x7c) +
                  localVar_38 * *(float *)(matrix + 0x84) + localVar_44 * *(float *)(matrix + 0x80);
    localVar_4 = localVar_2c + 1 + *(int32_t *)(matrix + 0x94);
    localVar_18 = localVar_4c * *(float *)(matrix + 0x7c) +
               localVar_34 * *(float *)(matrix + 0x84) + localVar_40 * *(float *)(matrix + 0x80);
    localVar_14 = localVar_48 * *(float *)(matrix + 0x7c) +
               localVar_30 * *(float *)(matrix + 0x84) + localVar_3c * *(float *)(matrix + 0x80);
    localVar_10 = localVar_44 * *(float *)(matrix + 0x8c) +
               localVar_50 * *(float *)(matrix + 0x88) + localVar_38 * *(float *)(matrix + 0x90);
    localVar_c = localVar_40 * *(float *)(matrix + 0x8c) +
              localVar_4c * *(float *)(matrix + 0x88) + localVar_34 * *(float *)(matrix + 0x90);
    localVar_8 = localVar_3c * *(float *)(matrix + 0x8c) +
              localVar_48 * *(float *)(matrix + 0x88) + localVar_30 * *(float *)(matrix + 0x90);
    floatPtr10 = localVar_28;
    for (resting = 10; resting != 0; resting = resting + -1) {
      *floatPtr13 = *floatPtr10;
      floatPtr10 = floatPtr10 + 1;
      floatPtr13 = floatPtr13 + 1;
    }
  }
  if (*(float *)(matrix + 0x864) == 0.0) {
    floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bc88));
    floatValue15 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bc88));
    floatValue16 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bc88));
    Matrix_SetEuler
              ((Matrix *)(uintptr_t)(&localVar_50), (float)((float)(((long double)0.5 - floatValue14) * (long double)0.1)), (float)((float)(((long double)0.7 - floatValue15) * (long double)0.1)), (float)((float)(((long double)0.3 - floatValue16) * (long double)0.1)));
    floatPtr13 = (float *)(matrix + 0x70);
    localVar_28[0] = localVar_50 * *floatPtr13 +
                  localVar_38 * *(float *)(matrix + 0x78) + localVar_44 * *(float *)(matrix + 0x74);
    localVar_28[1] = localVar_4c * *floatPtr13 +
                  localVar_34 * *(float *)(matrix + 0x78) + localVar_40 * *(float *)(matrix + 0x74);
    localVar_28[2] = localVar_48 * *floatPtr13 +
                  localVar_30 * *(float *)(matrix + 0x78) + localVar_3c * *(float *)(matrix + 0x74);
    localVar_28[3] = localVar_50 * *(float *)(matrix + 0x7c) +
                  localVar_38 * *(float *)(matrix + 0x84) + localVar_44 * *(float *)(matrix + 0x80);
    localVar_18 = localVar_4c * *(float *)(matrix + 0x7c) +
               localVar_34 * *(float *)(matrix + 0x84) + localVar_40 * *(float *)(matrix + 0x80);
    localVar_4 = *(int32_t *)(matrix + 0x94) + 1 + localVar_2c;
    localVar_14 = localVar_48 * *(float *)(matrix + 0x7c) +
               localVar_30 * *(float *)(matrix + 0x84) + localVar_3c * *(float *)(matrix + 0x80);
    localVar_10 = localVar_50 * *(float *)(matrix + 0x88) +
               localVar_38 * *(float *)(matrix + 0x90) + localVar_44 * *(float *)(matrix + 0x8c);
    localVar_c = localVar_4c * *(float *)(matrix + 0x88) +
              localVar_34 * *(float *)(matrix + 0x90) + localVar_40 * *(float *)(matrix + 0x8c);
    localVar_8 = localVar_48 * *(float *)(matrix + 0x88) +
              localVar_30 * *(float *)(matrix + 0x90) + localVar_3c * *(float *)(matrix + 0x8c);
    floatPtr10 = localVar_28;
    for (resting = 10; resting != 0; resting = resting + -1) {
      *floatPtr13 = *floatPtr10;
      floatPtr10 = floatPtr10 + 1;
      floatPtr13 = floatPtr13 + 1;
    }
  }
  if ((*(float *)(matrix + 0x720) != 0.0) && (*(float *)(matrix + 0x864) != 0.0)) {
    localVar_4c = *(float *)(intValue2 + 0x1c) * *(float *)(matrix + 0x720) * 44.600887;
    localVar_50 = 0.0;
    localVar_48 = 0.0;
    localVar_44 = 0.0;
    localVar_40 = 0.0;
    localVar_3c = 0.0;
    Body_AddForce((Body *)(uintptr_t)(matrix + 0xf0), (BodyForce *)(uintptr_t)(&localVar_50));
  }
  floatValue1 = *(float *)(matrix + 0x864) - *(float *)(intValue2 + 0x124);
  *(float *)(matrix + 0x864) = floatValue1;
  if (floatValue1 < 0.0) {
    floatValue1 = 0.0;
  }
  *(float *)(matrix + 0x864) = floatValue1;
  resting = PhysicsObj_IsResting((PhysObj *)(uintptr_t)(matrix));
  if (resting == 0) {
    localVar_4c = (float)matrix;
    if (*(uint32_t **)(matrix + 0x858) == (uint32_t *)0x0) {
      localVar_48 = 0.0;
    }
    else {
      localVar_48 = (float)**(uint32_t **)(matrix + 0x858);
    }
    if (*(float **)(matrix + 0x85c) == (float *)0x0) {
      localVar_44 = 0.0;
    }
    else {
      localVar_44 = **(float **)(matrix + 0x85c);
    }
    localVar_40 = 1.0;
    if (*(int32_t *)(intValue2 + 0x28) != 0) {
      localVar_5c = -*(float *)(matrix + 0x108);
      localVar_58 = -*(float *)(matrix + 0x10c);
      localVar_54 = -*(float *)(matrix + 0x110);
      Body_AddAeroForces((AeroPart *)(uintptr_t)(matrix + 0x748), (int)(*(uint32_t *)(intValue2 + 0x28)), (float)(0x39ab7132), (Body *)(uintptr_t)(matrix + 0xf0), (const float *)(uintptr_t)(matrix + 0x70), (const float *)(uintptr_t)(&localVar_5c));
    }
    event7 = Game_GetEvent7(&localVar_50);
    event7 = Game_GetWorld(event7);
    PhysicsObj_Collide((PhysObj *)(uintptr_t)((PhysObj *)(matrix)), (float)((float)(0x4232674f)), (float)((float)(0x3f733333)), (float)((float)(0x3f6b851f)), (void *)(uintptr_t)((void *)(event7)), (int)((int)0), (void *)(uintptr_t)((void *)0));
  }
  if (*(int32_t *)(matrix + 0xe8) != 0) {
    localVar_50 = (float)(matrix + 0x20);
    localVar_4c = (float)(matrix + 0x70);
    localVar_48 = (float)matrix;
    uintPtr11 = *(uint32_t **)(*(int32_t *)(matrix + 0xe8) + 8);
    if ((*uintPtr11 != 0) && (uintPtr11 != (uint32_t *)0x0)) {
      do {
        ptrVal6 = (int32_t *)*uintPtr11;
        if (ptrVal6 == (int32_t *)0x0) {
          moveEvent = 0;
        }
        else {
          moveEvent = -(uint32_t)(*ptrVal6 != 0) & (uint32_t)ptrVal6;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        moveEvent = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]])
                    (uintPtr11,&localVar_50);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr11 != (uint32_t *)0x0);
    }
  }
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 00431E30
 *
 * Name      : Heli_Move
 * Module    : vehicle
 * Signature : void Heli_Move(Heli * heli)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_Move(Heli * heli)
{
  int32_t handle = (int32_t)igi_guest_addr((const void *)(heli));
  int32_t intValue1;
  float floatValue2;
  int32_t intValue3;
  float floatValue4;
  int32_t * ptrVal5;
  float floatValue6;
  float floatValue7;
  uint32_t world;
  uint32_t moveEvent;
  int32_t resting;
  float * floatPtr11;
  uint32_t * uintPtr12;
  float * floatPtr13;
  float localVar_74;
  float localVar_70;
  int32_t localVar_6c;
  uint32_t localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  float localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_50 [7];
  float localVar_34;
  float localVar_30;
  int32_t localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  resting = *(int32_t *)(handle + 0x1b4);
  intValue1 = handle + 0xf0;
  intValue3 = *(int32_t *)(resting + 0x2d4);
  if (0.8 <= *(float *)(handle + 0x720)) {
    floatValue7 = *(float *)(intValue3 + 0x20);
  }
  else {
    floatValue7 = *(float *)(intValue3 + 0x24);
  }
  floatValue2 = *(float *)(handle + 0x720);
  if (*(float *)(handle + 0x730) <= floatValue2) {
    if ((floatValue2 <= *(float *)(handle + 0x730)) ||
       (floatValue2 = floatValue2 - floatValue7, *(float *)(handle + 0x730) <= floatValue2)) goto label_00431ebd;
  }
  else {
    floatValue2 = floatValue2 + floatValue7;
    if (floatValue2 <= *(float *)(handle + 0x730)) goto label_00431ebd;
  }
  floatValue2 = *(float *)(handle + 0x730);
label_00431ebd:
  if ((floatValue2 < 0.001) && (*(float *)(handle + 0x730) == 0.0)) {
    floatValue2 = 0.0;
  }
  floatValue7 = *(float *)(intValue3 + 8);
  floatValue4 = *(float *)(intValue3 + 0x10);
  localVar_74 = *(float *)(intValue3 + 0x18);
  *(float *)(handle + 0x720) = floatValue2;
  floatValue7 = floatValue7 * *(float *)(handle + 0x724) + (1.0 - floatValue7) * *(float *)(handle + 0x734);
  *(float *)(handle + 0x724) = floatValue7;
  floatValue4 = floatValue4 * *(float *)(handle + 0x728) + (1.0 - floatValue4) * *(float *)(handle + 0x738);
  *(float *)(handle + 0x728) = floatValue4;
  floatValue6 = localVar_74 * *(float *)(handle + 0x72c) + (1.0 - localVar_74) * *(float *)(handle + 0x73c);
  *(float *)(handle + 0x72c) = floatValue6;
  if ((((floatValue7 != 0.0) || (floatValue4 != 0.0)) || (floatValue6 != 0.0)) &&
     ((*(int32_t *)(handle + 0x1b8) == 0 || (2.0 < *(float *)(handle + 0xf8))))) {
    intValue3 = *(int32_t *)(resting + 0x2d4);
    localVar_50[3] = 0.0;
    localVar_50[4] = 0.0;
    localVar_50[5] = 819.2;
    localVar_50[0] = 0.0;
    localVar_50[2] = 0.0;
    localVar_68 = 0;
    localVar_64 = 0;
    localVar_60 = 0x43cccccd;
    localVar_50[1] = floatValue7 * *(float *)(intValue3 + 4) * *(float *)(resting + 8) * -0.8;
    localVar_70 = 0.0;
    localVar_6c = 0;
    localVar_1c = 0.0;
    localVar_18 = 12288.0;
    localVar_14 = 0.0;
    localVar_24 = 0.0;
    localVar_74 = floatValue4 * *(float *)(intValue3 + 0xc) * *(float *)(resting + 8);
    localVar_20 = 0.0;
    localVar_28 = floatValue6 * *(float *)(intValue3 + 0x14) * floatValue2 * *(float *)(resting + 8) * 0.08;
    Body_AddForce((Body *)(uintptr_t)(intValue1), (BodyForce *)(uintptr_t)(localVar_50));
    Body_AddForce((Body *)(uintptr_t)(intValue1), (BodyForce *)(uintptr_t)(&localVar_74));
    Body_AddForce((Body *)(uintptr_t)(intValue1), (BodyForce *)(uintptr_t)(&localVar_28));
  }
  if ((*(int32_t *)(handle + 0x1b8) == 0) && (2.0 < *(float *)(handle + 0xf8))) {
    floatValue7 = *(float *)(handle + 0x70);
    floatPtr13 = (float *)(handle + 0x70);
    localVar_70 = *(float *)(handle + 0x7c);
    if ((floatValue7 == 0.0) && (localVar_70 == 0.0)) {
      floatValue7 = localVar_74;
    }
    else {
      floatValue2 = 1.0 / SQRT(localVar_70 * localVar_70 + floatValue7 * floatValue7);
      localVar_74 = floatValue7 * floatValue2;
      floatValue7 = localVar_74 * *(float *)(handle + 0x78) +
              localVar_70 * floatValue2 * *(float *)(handle + 0x84) + *(float *)(handle + 0x90) * 0.0;
      if (*(float *)(handle + 0x90) <= 0.0) {
        floatValue7 = floatValue7 * 0.7;
      }
      else {
        floatValue7 = floatValue7 * -0.7;
      }
    }
    Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_28), (float)(floatValue7 * *(float *)(*(int32_t *)(*(int32_t *)(handle + 0x1b4) + 0x2d4) + 0x14) *
                  0.00029088822));
    localVar_50[0] = localVar_1c * *(float *)(handle + 0x74) +
                  localVar_10 * *(float *)(handle + 0x78) + localVar_28 * *floatPtr13;
    localVar_50[1] = localVar_18 * *(float *)(handle + 0x74) +
                  localVar_c * *(float *)(handle + 0x78) + localVar_24 * *floatPtr13;
    localVar_50[2] = localVar_14 * *(float *)(handle + 0x74) +
                  localVar_8 * *(float *)(handle + 0x78) + localVar_20 * *floatPtr13;
    localVar_50[3] = localVar_1c * *(float *)(handle + 0x80) +
                  localVar_10 * *(float *)(handle + 0x84) + localVar_28 * *(float *)(handle + 0x7c);
    localVar_50[4] = localVar_18 * *(float *)(handle + 0x80) +
                  localVar_c * *(float *)(handle + 0x84) + localVar_24 * *(float *)(handle + 0x7c);
    localVar_50[5] = localVar_14 * *(float *)(handle + 0x80) +
                  localVar_8 * *(float *)(handle + 0x84) + localVar_20 * *(float *)(handle + 0x7c);
    localVar_50[6] = localVar_1c * *(float *)(handle + 0x8c) +
                  localVar_28 * *(float *)(handle + 0x88) + localVar_10 * *(float *)(handle + 0x90);
    localVar_2c = *(int32_t *)(handle + 0x94) + 1 + localVar_4;
    localVar_34 = localVar_18 * *(float *)(handle + 0x8c) +
               localVar_24 * *(float *)(handle + 0x88) + localVar_c * *(float *)(handle + 0x90);
    localVar_30 = localVar_14 * *(float *)(handle + 0x8c) +
               localVar_20 * *(float *)(handle + 0x88) + localVar_8 * *(float *)(handle + 0x90);
    floatPtr11 = localVar_50;
    for (resting = 10; resting != 0; resting = resting + -1) {
      *floatPtr13 = *floatPtr11;
      floatPtr11 = floatPtr11 + 1;
      floatPtr13 = floatPtr13 + 1;
    }
  }
  resting = PhysicsObj_IsResting((PhysObj *)(uintptr_t)(handle));
  if (resting == 0) {
    localVar_70 = (float)handle;
    Heli_UpdateWheels((Heli *)(uintptr_t)(handle));
    if (*(int32_t *)(*(int32_t *)(*(int32_t *)(handle + 0x1b4) + 0x2d4) + 0x28) != 0) {
      localVar_5c = -*(float *)(handle + 0x108);
      localVar_58 = -*(float *)(handle + 0x10c);
      localVar_54 = -*(float *)(handle + 0x110);
      resting = *(int32_t *)(*(int32_t *)(handle + 0x1b4) + 0x2d4);
      Body_AddAeroForces((AeroPart *)(uintptr_t)(resting + 0x2c), (int)(*(uint32_t *)(resting + 0x28)), (float)(0x39ab7132), (Body *)(uintptr_t)(intValue1), (const float *)(uintptr_t)(handle + 0x70), (const float *)(uintptr_t)(&localVar_5c));
    }
    world = Game_GetWorld(0xc,&localVar_74);
    PhysicsObj_Collide((PhysObj *)(uintptr_t)((PhysObj *)(handle)), (float)((float)(0x4232674f)), (float)((float)(0x3f800000)), (float)((float)(0x3f6b851f)), (void *)(uintptr_t)((void *)(world)), (int)((int)0), (void *)(uintptr_t)((void *)0));
  }
  if (*(int32_t *)(handle + 0xe8) != 0) {
    localVar_74 = (float)(handle + 0x20);
    localVar_70 = (float)(handle + 0x70);
    localVar_6c = handle;
    uintPtr12 = *(uint32_t **)(*(int32_t *)(handle + 0xe8) + 8);
    if (*uintPtr12 != 0) {
      while (uintPtr12 != (uint32_t *)0x0) {
        ptrVal5 = (int32_t *)*uintPtr12;
        if (ptrVal5 == (int32_t *)0x0) {
          moveEvent = 0;
        }
        else {
          moveEvent = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        moveEvent = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr12[7]] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr12[7]])
                    (uintPtr12,&localVar_74);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr12 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      }
    }
  }
  if (*(int32_t *)(handle + 0x748) != 0) {
    *(uint32_t *)(*(int32_t *)(handle + 0x748) + 4) = *(uint32_t *)(handle + 0x720);
    localVar_74 = (float)(uint32_t)(0.01 < *(float *)(handle + 0x720));
    *(float *)(*(int32_t *)(handle + 0x748) + 8) = (float)(int32_t)localVar_74;
  }
  uintPtr12 = *(uint32_t **)(handle + 8);
  localVar_74 = (float)(handle + 0x20);
  localVar_70 = (float)(handle + 0x70);
  if ((*uintPtr12 != 0) && (uintPtr12 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uintPtr12;
      if (ptrVal5 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      moveEvent = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr12[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr12[7]])
                  (uintPtr12,&localVar_74);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr12 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr12 != (uint32_t *)0x0);
  }
  return;

}

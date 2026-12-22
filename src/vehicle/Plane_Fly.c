/*
 * Project I.G.I. (2000) - decompiled function 00433B50
 *
 * Name      : Plane_Fly
 * Module    : vehicle
 * Signature : void Plane_Fly(Plane * plane)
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

void Plane_Fly(Plane * plane)
{
  double param = (double)igi_guest_addr((const void *)(plane));
  int32_t intValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t * ptrVal9;
  int32_t intValue10;
  int32_t resting;
  uint32_t world;
  uint32_t moveEvent;
  int32_t intValue14;
  uint32_t * uintPtr15;
  float localVar_74;
  float localVar_70;
  float localVar_68;
  float localVar_64;
  float localVar_60;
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
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;

  resting = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x1b4));
  intValue1 = (int32_t)param + 0xf0;
  intValue5 = *(int32_t *)(resting + 0x2d4);
  floatValue3 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0xf8)) / (*(float *)(intValue5 + 0x1c) * 37.925926);
  if (0.0 <= floatValue3) {
    if (1.0 < floatValue3) {
      floatValue3 = 1.0;
    }
  }
  else {
    floatValue3 = 0.0;
  }
  intValue10 = 0;
  if (0 < *(int32_t *)(resting + 0x148)) {
    intValue14 = (int32_t)param + 0x1d4;
    do {
      *(bool *)intValue14 = *(char *)(uintptr_t)(int64_t)(((int32_t)param + 0x82d)) == '\0';
      intValue10 = intValue10 + 1;
      intValue14 = intValue14 + 0x38;
    } while (intValue10 < *(int32_t *)(resting + 0x148));
  }
  if (0.8 <= *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x720))) {
    localVar_70 = *(float *)(intValue5 + 0x20);
  }
  else {
    localVar_70 = *(float *)(intValue5 + 0x24);
  }
  floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x720));
  if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x1b8)) == 0) || (1.0 <= *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x730)))) {
    localVar_74 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x730));
  }
  else {
    localVar_74 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x730)) - 0.6;
  }
  if (localVar_74 <= floatValue2) {
    if ((floatValue2 <= localVar_74) || (floatValue2 = floatValue2 - localVar_70, localVar_74 <= floatValue2)) goto label_00433c73;
  }
  else {
    floatValue2 = floatValue2 + localVar_70;
    if (floatValue2 <= localVar_74) goto label_00433c73;
  }
  floatValue2 = localVar_74;
label_00433c73:
  if (floatValue2 < 0.001) {
    floatValue2 = 0.0;
  }
  floatValue6 = *(float *)(intValue5 + 8);
  floatValue7 = *(float *)(intValue5 + 0x10);
  floatValue8 = *(float *)(intValue5 + 0x18);
  *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x720)) = floatValue2;
  floatValue3 = 0.995 - floatValue3 * 0.00083;
  floatValue2 = (floatValue6 * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x724)) +
          (1.0 - floatValue6) * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x734))) * floatValue3;
  *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x724)) = floatValue2;
  floatValue6 = (floatValue7 * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x728)) +
          (1.0 - floatValue7) * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x738))) * floatValue3;
  *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x728)) = floatValue6;
  floatValue3 = (floatValue8 * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x72c)) +
          (1.0 - floatValue8) * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x73c))) * floatValue3;
  *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x72c)) = floatValue3;
  if ((((floatValue2 != 0.0) || (floatValue6 != 0.0)) || (floatValue3 != 0.0)) &&
     ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x1b8)) == 0 || (10.0 <= *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0xf8)))))) {
    localVar_68 = floatValue2 * *(float *)(intValue5 + 4) * 0.008726646;
    floatValue2 = floatValue6 * *(float *)(intValue5 + 0xc) * 0.008726646;
    floatValue3 = -(floatValue2 + localVar_68);
    if (*(float *)(intValue5 + 4) <= floatValue3) {
      floatValue3 = *(float *)(intValue5 + 4);
    }
    Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_50), (float)(floatValue3));
    localVar_68 = floatValue2 - localVar_68;
    if (*(float *)(intValue5 + 4) <= localVar_68) {
      localVar_68 = *(float *)(intValue5 + 4);
    }
    Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_28), (float)(localVar_68));
    floatValue3 = *(float *)(intValue5 + 0x8c);
    floatValue2 = *(float *)(intValue5 + 0x88);
    floatValue6 = *(float *)(intValue5 + 0x84);
    floatValue7 = *(float *)(intValue5 + 0x8c);
    floatValue8 = *(float *)(intValue5 + 0x88);
    floatValue4 = *(float *)(intValue5 + 0x84);
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x7a0)) =
         localVar_4c * *(float *)(intValue5 + 0x88) +
         localVar_48 * *(float *)(intValue5 + 0x8c) + localVar_50 * *(float *)(intValue5 + 0x84);
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x7a4)) = localVar_44 * floatValue6 + localVar_40 * floatValue2 + localVar_3c * floatValue3;
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x7a8)) = localVar_38 * floatValue4 + localVar_34 * floatValue8 + localVar_30 * floatValue7;
    localVar_68 = localVar_24 * *(float *)(intValue5 + 0xa4) +
               localVar_20 * *(float *)(intValue5 + 0xa8) + localVar_28 * *(float *)(intValue5 + 0xa0);
    localVar_64 = localVar_18 * *(float *)(intValue5 + 0xa4) +
               localVar_14 * *(float *)(intValue5 + 0xa8) + localVar_1c * *(float *)(intValue5 + 0xa0);
    floatValue3 = *(float *)(intValue5 + 0xa0);
    floatValue2 = *(float *)(intValue5 + 0xa8);
    floatValue6 = *(float *)(intValue5 + 0xa4);
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x7bc)) = localVar_68;
    localVar_60 = localVar_c * floatValue6 + localVar_8 * floatValue2 + localVar_10 * floatValue3;
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x7c0)) = localVar_64;
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x7c4)) = localVar_60;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)param + 0x744)) == '\0') {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x764)) = *(uint32_t *)(intValue5 + 0x48);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x79c)) = *(uint32_t *)(intValue5 + 0x80);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x7b8)) = *(uint32_t *)(intValue5 + 0x9c);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x780)) = *(uint32_t *)(intValue5 + 100);
  }
  else {
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x764)) = *(float *)(intValue5 + 0x48) * 3.0;
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x79c)) = *(float *)(intValue5 + 100) * 0.375;
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x7b8)) = *(float *)(intValue5 + 100) * 0.375;
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x780)) = *(float *)(intValue5 + 100) * 0.75;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)param + 0x82e)) != '\0') {
    localVar_4c = *(float *)(resting + 8) * 6489.429;
    localVar_44 = 0.0;
    localVar_40 = 0.0;
    localVar_3c = 0.0;
    localVar_50 = 0.0;
    localVar_48 = 0.0;
    Body_AddForce((Body *)(uintptr_t)(intValue1), (BodyForce *)(uintptr_t)(&localVar_50));
  }
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x720)) != 0.0) {
    localVar_50 = 0.0;
    localVar_4c = *(float *)(resting + 8) * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x720)) * 44.600887;
    localVar_48 = 0.0;
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x1b8)) == 0) {
      Matrix_SetRotZ((Matrix *)(uintptr_t)(&localVar_28), (float)(*(float *)(intValue5 + 0x14) * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x72c)) * 0.008726646));
      localVar_68 = localVar_28 * localVar_50 + localVar_24 * localVar_4c + localVar_20 * localVar_48;
      localVar_64 = localVar_1c * localVar_50 + localVar_18 * localVar_4c + localVar_14 * localVar_48;
      localVar_60 = localVar_10 * localVar_50 + localVar_c * localVar_4c + localVar_8 * localVar_48;
      localVar_50 = localVar_68;
      localVar_4c = localVar_64;
      localVar_48 = localVar_60;
    }
    localVar_44 = 0.0;
    localVar_40 = 40960.0;
    localVar_3c = 0.0;
    Body_AddForce((Body *)(uintptr_t)(intValue1), (BodyForce *)(uintptr_t)(&localVar_50));
  }
  Plane_CheckWheels((Plane *)(uintptr_t)(param));
  resting = PhysicsObj_IsResting((PhysObj *)(uintptr_t)(param));
  if (resting == 0) {
    localVar_64 = param;
    if ((*(int32_t *)(intValue5 + 0x28) != 0) &&
       ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x1b8)) == 0 || (1137.7778 < *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0xf8)))))) {
      localVar_5c = -*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x108));
      localVar_58 = -*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x10c));
      localVar_54 = -*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x110));
      Body_AddAeroForces((AeroPart *)(uintptr_t)((int32_t)param + 0x748), (int)(*(uint32_t *)(intValue5 + 0x28)), (float)(0x39ab7132), (Body *)(uintptr_t)(intValue1), (const float *)(uintptr_t)((int32_t)param + 0x70), (const float *)(uintptr_t)(&localVar_5c));
    }
    world = Game_GetWorld(0xc,&localVar_68);
    PhysicsObj_Collide((PhysObj *)(uintptr_t)((PhysObj *)(uintptr_t)(intptr_t)(param)), (float)((float)(0x4232674f)), (float)((float)(0x3f800000)), (float)((float)(0x3f6b851f)), (void *)(uintptr_t)((void *)(world)), (int)((int)0), (void *)(uintptr_t)((void *)0));
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0xe8)) != 0) {
    localVar_68 = (float)((int32_t)param + 0x20);
    localVar_64 = (float)((int32_t)param + 0x70);
    localVar_60 = param;
    uintPtr15 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)param + 0xe8)) + 8));
    if (*uintPtr15 != 0) {
      while (uintPtr15 != (uint32_t *)0x0) {
        ptrVal9 = (int32_t *)*uintPtr15;
        if (ptrVal9 == (int32_t *)0x0) {
          moveEvent = 0;
        }
        else {
          moveEvent = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        moveEvent = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr15[7]] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr15[7]])
                    (uintPtr15,&localVar_68);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr15 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      }
    }
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x828)) != 0) {
    *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)param + 0x828)) + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x720));
    localVar_68 = (float)(uint32_t)(0.01 < *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x720)));
    *(float *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)param + 0x828)) + 8)) = (float)(int32_t)localVar_68;
  }
  localVar_68 = (float)((int32_t)param + 0x20);
  localVar_64 = (float)((int32_t)param + 0x70);
  uintPtr15 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)param + 8));
  if ((*uintPtr15 != 0) && (uintPtr15 != (uint32_t *)0x0)) {
    do {
      ptrVal9 = (int32_t *)*uintPtr15;
      if (ptrVal9 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      moveEvent = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr15[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr15[7]])
                  (uintPtr15,&localVar_68);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr15 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr15 != (uint32_t *)0x0);
  }
  return;

}

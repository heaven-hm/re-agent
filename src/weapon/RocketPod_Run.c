/*
 * Project I.G.I. (2000) - decompiled function 00427A70
 *
 * Name      : RocketPod_Run
 * Module    : weapon
 * Signature : void RocketPod_Run(VehiclePart * vehiclePart)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void RocketPod_Run(VehiclePart * vehiclePart)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(vehiclePart));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  uint32_t * uintPtr7;
  char charValue8;
  double * position;
  int32_t position2;
  uint32_t world;
  uint32_t * uintPtr12;
  uint32_t * uintPtr13;
  int32_t * ptrVal14;
  long double floatValue15;
  int32_t position3;
  float event0;
  uint32_t * stackUintPtr_b0;
  uint32_t stackUint_ac;
  char * random;
  uint8_t * stackUintPtr_a4;
  double localVar_64;
  double localVar_5c;
  double localVar_54;
  double localVar_4c;
  double localVar_44;
  double localVar_3c;
  uint32_t localVar_34;
  int32_t localVar_30;
  int32_t localVar_2c;
  uint32_t localVar_28;
  uint8_t localVar_24 [4];
  uint32_t localVar_20 [7];

  intValue3 = *(int32_t *)(param + 0x130);
  if (*(int32_t *)(param + 0x13c) < 0) {
    uintPtr13 = *(uint32_t **)(intValue3 + 0x8d8);
    for (uintPtr7 = (uint32_t *)*uintPtr13; uintPtr7 != (uint32_t *)0x0;
        uintPtr7 = (uint32_t *)*uintPtr7) {
      if ((*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr13 + 0x29)) != '\0') &&
         (stackUintPtr_a4 = *(uint8_t **)uintPtr13[2], stackUintPtr_a4 != (uint8_t *)0x0)) {
        random = (char *)0x427ad6;
        position = (double *)DynCubeObj_GetPosition();
        doubleValue4 = *position - *(double *)(param + 0x20);
        random = *(char **)uintPtr13[2];
        stackUint_ac = 0x427aea;
        position2 = DynCubeObj_GetPosition();
        doubleValue5 = *(double *)(position2 + 8) - *(double *)(param + 0x28);
        stackUint_ac = *(uint32_t *)uintPtr13[2];
        stackUintPtr_b0 = (uint32_t *)0x427aff;
        position2 = DynCubeObj_GetPosition();
        doubleValue6 = *(double *)(position2 + 0x10) - *(double *)(param + 0x30);
        localVar_4c = (double)*(float *)(param + 0x70) * doubleValue4 +
                   (double)*(float *)(param + 0x88) * doubleValue6 +
                   (double)*(float *)(param + 0x7c) * doubleValue5;
        localVar_44 = (double)*(float *)(param + 0x74) * doubleValue4 +
                   (double)*(float *)(param + 0x8c) * doubleValue6 +
                   (double)*(float *)(param + 0x80) * doubleValue5;
        localVar_3c = (double)*(float *)(param + 0x78) * doubleValue4 +
                   (double)*(float *)(param + 0x90) * doubleValue6 +
                   (double)*(float *)(param + 0x84) * doubleValue5;
        if (0.0 <= localVar_44) {
          position = &localVar_4c;
          ptrVal14 = &position3;
          for (position2 = 6; position2 != 0; position2 = position2 + -1) {
            *ptrVal14 = *(uint32_t *)position;
            position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
            ptrVal14 = ptrVal14 + 1;
          }
          floatValue15 = (long double)Vec3d_YawAngle();
          if ((long double)0.0 <= floatValue15) {
            position = &localVar_4c;
            ptrVal14 = &position3;
            for (position2 = 6; position2 != 0; position2 = position2 + -1) {
              *ptrVal14 = *(uint32_t *)position;
              position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
              ptrVal14 = ptrVal14 + 1;
            }
            floatValue15 = (long double)Vec3d_YawAngle();
          }
          else {
            position = &localVar_4c;
            ptrVal14 = &position3;
            for (position2 = 6; position2 != 0; position2 = position2 + -1) {
              *ptrVal14 = *(uint32_t *)position;
              position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
              ptrVal14 = ptrVal14 + 1;
            }
            floatValue15 = (long double)Vec3d_YawAngle();
            floatValue15 = -floatValue15;
          }
          if (floatValue15 < (long double)1.3) {
            stackUintPtr_a4 = localVar_24;
            localVar_30 = param;
            localVar_2c = param;
            random = (char *)0xffffffff;
            stackUint_ac = 0xffffffff;
            localVar_28 = *(uint32_t *)uintPtr13[2];
            stackUintPtr_b0 = &localVar_34;
            event0 = 6.105654e-39;
            event0 = (float)AIDetection_GetEvent0();
            position3 = *(int32_t *)uintPtr13[2];
            position3 = DynCubeObj_GetPosition();
            world = Game_GetWorld((uint32_t *)(param + 0x20));
            charValue8 = Coll_LineOfSight(world);
            if (charValue8 != '\0') {
              floatValue1 = *(float *)(param + 0x74);
              floatValue2 = *(float *)(param + 0x80);
              uintPtr12 = (uint32_t *)(param + 0x20);
              position = &localVar_64;
              for (position2 = 6; position2 != 0; position2 = position2 + -1) {
                *(uint32_t *)position = *uintPtr12;
                uintPtr12 = uintPtr12 + 1;
                position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
              }
              localVar_64 = (double)(floatValue1 * 2048.0 + (float)localVar_64);
              stackUintPtr_a4 = (uint8_t *)0x0;
              random = string_700_10_1_0053bb60;
              stackUint_ac = 0;
              localVar_5c = (double)(floatValue2 * 2048.0 + (float)localVar_5c);
              localVar_54 = (double)(*(float *)(param + 0x8c) * 2048.0 + (float)localVar_54);
              position3 = param + 0x70;
              floatValue1 = *(float *)(intValue3 + 0xf8);
              uintPtr13 = (uint32_t *)(*(int32_t *)uintPtr13[2] + 0x20);
              uintPtr12 = localVar_20;
              for (position2 = 6; position2 != 0; position2 = position2 + -1) {
                *uintPtr12 = *uintPtr13;
                uintPtr13 = uintPtr13 + 1;
                uintPtr12 = uintPtr12 + 1;
              }
              event0 = floatValue1 * 0.0073242188 + 5.0;
              stackUintPtr_b0 = localVar_20;
              world = Level_GetDynamic(param,param,&localVar_64);
              Missile_New(world);
              stackUintPtr_a4 = (uint8_t *)**(uint32_t **)(param + 0x138);
              random = (char *)0x427cfe;
              random = (char *)Game_GetRandom();
              stackUint_ac = 0x427d04;
              position2 = Random_Int();
              *(int32_t *)(param + 0x13c) = position2 + **(int32_t **)(param + 0x138);
            }
          }
        }
      }
      uintPtr13 = uintPtr7;
    }
  }
  *(int32_t *)(param + 0x13c) = *(int32_t *)(param + 0x13c) + -1;
  return;

}

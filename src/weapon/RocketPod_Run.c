/*
 * Project I.G.I. (2000) - decompiled function 00427A70
 *
 * Name      : RocketPod_Run
 * Module    : weapon
 * Signature : uint32_t RocketPod_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t RocketPod_Run(int32_t arg1)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  double dVal4;
  double dVal5;
  double dVal6;
  uint32_t * uPtr7;
  char cVal8;
  double * dPtr9;
  int32_t iVal10;
  uint32_t uVal11;
  uint32_t * uPtr12;
  uint32_t * uPtr13;
  int32_t * ptrVal14;
  long double fVal15;
  int32_t stackI_b8;
  float local_b4;
  uint32_t * stackUPtr_b0;
  uint32_t stackU_ac;
  char * stackCPtr_a8;
  uint8_t * stackUPtr_a4;
  double local_64;
  double local_5c;
  double local_54;
  double local_4c;
  double local_44;
  double local_3c;
  uint32_t local_34;
  int32_t local_30;
  int32_t local_2c;
  uint32_t local_28;
  uint8_t local_24 [4];
  uint32_t local_20 [7];

  iVal3 = *(int32_t *)(arg1 + 0x130);
  if (*(int32_t *)(arg1 + 0x13c) < 0) {
    uPtr13 = *(uint32_t **)(iVal3 + 0x8d8);
    for (uPtr7 = (uint32_t *)*uPtr13; uPtr7 != (uint32_t *)0x0;
        uPtr7 = (uint32_t *)*uPtr7) {
      if ((*(char *)((int32_t)uPtr13 + 0x29) != '\0') &&
         (stackUPtr_a4 = *(uint8_t **)uPtr13[2], stackUPtr_a4 != (uint8_t *)0x0)) {
        stackCPtr_a8 = (char *)0x427ad6;
        dPtr9 = (double *)DynCubeObj_GetPosition();
        dVal4 = *dPtr9 - *(double *)(arg1 + 0x20);
        stackCPtr_a8 = *(char **)uPtr13[2];
        stackU_ac = 0x427aea;
        iVal10 = DynCubeObj_GetPosition();
        dVal5 = *(double *)(iVal10 + 8) - *(double *)(arg1 + 0x28);
        stackU_ac = *(uint32_t *)uPtr13[2];
        stackUPtr_b0 = (uint32_t *)0x427aff;
        iVal10 = DynCubeObj_GetPosition();
        dVal6 = *(double *)(iVal10 + 0x10) - *(double *)(arg1 + 0x30);
        local_4c = (double)*(float *)(arg1 + 0x70) * dVal4 +
                   (double)*(float *)(arg1 + 0x88) * dVal6 +
                   (double)*(float *)(arg1 + 0x7c) * dVal5;
        local_44 = (double)*(float *)(arg1 + 0x74) * dVal4 +
                   (double)*(float *)(arg1 + 0x8c) * dVal6 +
                   (double)*(float *)(arg1 + 0x80) * dVal5;
        local_3c = (double)*(float *)(arg1 + 0x78) * dVal4 +
                   (double)*(float *)(arg1 + 0x90) * dVal6 +
                   (double)*(float *)(arg1 + 0x84) * dVal5;
        if (0.0 <= local_44) {
          dPtr9 = &local_4c;
          ptrVal14 = &stackI_b8;
          for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
            *ptrVal14 = *(uint32_t *)dPtr9;
            dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
            ptrVal14 = ptrVal14 + 1;
          }
          fVal15 = (long double)Vec3d_YawAngle();
          if ((long double)0.0 <= fVal15) {
            dPtr9 = &local_4c;
            ptrVal14 = &stackI_b8;
            for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
              *ptrVal14 = *(uint32_t *)dPtr9;
              dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
              ptrVal14 = ptrVal14 + 1;
            }
            fVal15 = (long double)Vec3d_YawAngle();
          }
          else {
            dPtr9 = &local_4c;
            ptrVal14 = &stackI_b8;
            for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
              *ptrVal14 = *(uint32_t *)dPtr9;
              dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
              ptrVal14 = ptrVal14 + 1;
            }
            fVal15 = (long double)Vec3d_YawAngle();
            fVal15 = -fVal15;
          }
          if (fVal15 < (long double)1.3) {
            stackUPtr_a4 = local_24;
            local_30 = arg1;
            local_2c = arg1;
            stackCPtr_a8 = (char *)0xffffffff;
            stackU_ac = 0xffffffff;
            local_28 = *(uint32_t *)uPtr13[2];
            stackUPtr_b0 = &local_34;
            local_b4 = 6.105654e-39;
            local_b4 = (float)AIDetection_GetEvent0();
            stackI_b8 = *(int32_t *)uPtr13[2];
            stackI_b8 = DynCubeObj_GetPosition();
            uVal11 = Game_GetWorld((uint32_t *)(arg1 + 0x20));
            cVal8 = Coll_LineOfSight(uVal11);
            if (cVal8 != '\0') {
              fVal1 = *(float *)(arg1 + 0x74);
              fVal2 = *(float *)(arg1 + 0x80);
              uPtr12 = (uint32_t *)(arg1 + 0x20);
              dPtr9 = &local_64;
              for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
                *(uint32_t *)dPtr9 = *uPtr12;
                uPtr12 = uPtr12 + 1;
                dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
              }
              local_64 = (double)(fVal1 * 2048.0 + (float)local_64);
              stackUPtr_a4 = (uint8_t *)0x0;
              stackCPtr_a8 = string_700_10_1_0053bb60;
              stackU_ac = 0;
              local_5c = (double)(fVal2 * 2048.0 + (float)local_5c);
              local_54 = (double)(*(float *)(arg1 + 0x8c) * 2048.0 + (float)local_54);
              stackI_b8 = arg1 + 0x70;
              fVal1 = *(float *)(iVal3 + 0xf8);
              uPtr13 = (uint32_t *)(*(int32_t *)uPtr13[2] + 0x20);
              uPtr12 = local_20;
              for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
                *uPtr12 = *uPtr13;
                uPtr13 = uPtr13 + 1;
                uPtr12 = uPtr12 + 1;
              }
              local_b4 = fVal1 * 0.0073242188 + 5.0;
              stackUPtr_b0 = local_20;
              uVal11 = Level_GetDynamic(arg1,arg1,&local_64);
              Missile_New(uVal11);
              stackUPtr_a4 = (uint8_t *)**(uint32_t **)(arg1 + 0x138);
              stackCPtr_a8 = (char *)0x427cfe;
              stackCPtr_a8 = (char *)Game_GetRandom();
              stackU_ac = 0x427d04;
              iVal10 = Random_Int();
              *(int32_t *)(arg1 + 0x13c) = iVal10 + **(int32_t **)(arg1 + 0x138);
            }
          }
        }
      }
      uPtr13 = uPtr7;
    }
  }
  *(int32_t *)(arg1 + 0x13c) = *(int32_t *)(arg1 + 0x13c) + -1;
  return;
}

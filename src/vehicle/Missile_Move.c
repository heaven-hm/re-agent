/*
 * Project I.G.I. (2000) - decompiled function 00428D00
 *
 * Name      : Missile_Move
 * Module    : vehicle
 * Signature : uint32_t Missile_Move(int32_t arg1)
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

uint32_t Missile_Move(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  int32_t * ptrVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t iVal9;
  float * fPtr10;
  uint32_t * uPtr11;
  float * fPtr12;
  float * fPtr13;
  long double fVal14;
  long double fVal15;
  long double fVal16;
  float local_68;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int32_t local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  iVal2 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  if (0.7 <= *(float *)(arg1 + 0x720)) {
    local_68 = *(float *)(iVal2 + 0x20);
  }
  else {
    local_68 = *(float *)(iVal2 + 0x24);
  }
  fVal3 = *(float *)(arg1 + 0x730);
  fVal1 = *(float *)(arg1 + 0x720);
  if (fVal3 <= fVal1) {
    if ((fVal1 <= fVal3) || (fVal1 = fVal1 - local_68, fVal3 <= fVal1)) goto label_00428d8a;
  }
  else {
    fVal1 = fVal1 + local_68;
    if (fVal1 <= fVal3) goto label_00428d8a;
  }
  fVal1 = fVal3;
label_00428d8a:
  if (fVal1 < 0.001) {
    fVal1 = 0.0;
  }
  fVal3 = *(float *)(iVal2 + 8);
  fVal4 = *(float *)(iVal2 + 0x10);
  fVal5 = *(float *)(iVal2 + 0x18);
  *(float *)(arg1 + 0x720) = fVal1;
  fVal1 = fVal3 * *(float *)(arg1 + 0x724) + (1.0 - fVal3) * *(float *)(arg1 + 0x734);
  *(float *)(arg1 + 0x724) = fVal1;
  fVal3 = fVal4 * *(float *)(arg1 + 0x728) + (1.0 - fVal4) * *(float *)(arg1 + 0x738);
  *(float *)(arg1 + 0x728) = fVal3;
  fVal4 = fVal5 * *(float *)(arg1 + 0x72c) + (1.0 - fVal5) * *(float *)(arg1 + 0x73c);
  *(float *)(arg1 + 0x72c) = fVal4;
  if (((fVal1 != 0.0) || (fVal3 != 0.0)) || (fVal4 != 0.0)) {
    fVal3 = *(float *)(iVal2 + 0x14);
    Matrix_SetRotX(&local_50,fVal1 * *(float *)(iVal2 + 4) * 0.017453292);
    fPtr13 = (float *)(arg1 + 0x70);
    local_28[0] = local_44 * *(float *)(arg1 + 0x74) +
                  local_50 * *(float *)(arg1 + 0x70) + local_38 * *(float *)(arg1 + 0x78);
    local_28[1] = local_40 * *(float *)(arg1 + 0x74) +
                  local_4c * *fPtr13 + local_34 * *(float *)(arg1 + 0x78);
    local_28[2] = local_3c * *(float *)(arg1 + 0x74) +
                  local_48 * *fPtr13 + local_30 * *(float *)(arg1 + 0x78);
    local_28[3] = local_50 * *(float *)(arg1 + 0x7c) +
                  local_38 * *(float *)(arg1 + 0x84) + local_44 * *(float *)(arg1 + 0x80);
    local_18 = local_4c * *(float *)(arg1 + 0x7c) +
               local_34 * *(float *)(arg1 + 0x84) + local_40 * *(float *)(arg1 + 0x80);
    local_14 = local_48 * *(float *)(arg1 + 0x7c) +
               local_30 * *(float *)(arg1 + 0x84) + local_3c * *(float *)(arg1 + 0x80);
    local_10 = local_44 * *(float *)(arg1 + 0x8c) +
               local_50 * *(float *)(arg1 + 0x88) + local_38 * *(float *)(arg1 + 0x90);
    local_4 = local_2c + 1 + *(int32_t *)(arg1 + 0x94);
    local_c = local_40 * *(float *)(arg1 + 0x8c) +
              local_4c * *(float *)(arg1 + 0x88) + local_34 * *(float *)(arg1 + 0x90);
    local_8 = local_3c * *(float *)(arg1 + 0x8c) +
              local_48 * *(float *)(arg1 + 0x88) + local_30 * *(float *)(arg1 + 0x90);
    fPtr10 = local_28;
    fPtr12 = fPtr13;
    for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
      *fPtr12 = *fPtr10;
      fPtr10 = fPtr10 + 1;
      fPtr12 = fPtr12 + 1;
    }
    Matrix_SetRotZ(&local_50,fVal4 * fVal3 * 0.017453292);
    local_28[0] = local_44 * *(float *)(arg1 + 0x74) +
                  local_50 * *fPtr13 + local_38 * *(float *)(arg1 + 0x78);
    local_28[1] = local_40 * *(float *)(arg1 + 0x74) +
                  local_4c * *fPtr13 + local_34 * *(float *)(arg1 + 0x78);
    local_28[2] = local_3c * *(float *)(arg1 + 0x74) +
                  local_48 * *fPtr13 + local_30 * *(float *)(arg1 + 0x78);
    local_28[3] = local_50 * *(float *)(arg1 + 0x7c) +
                  local_38 * *(float *)(arg1 + 0x84) + local_44 * *(float *)(arg1 + 0x80);
    local_4 = local_2c + 1 + *(int32_t *)(arg1 + 0x94);
    local_18 = local_4c * *(float *)(arg1 + 0x7c) +
               local_34 * *(float *)(arg1 + 0x84) + local_40 * *(float *)(arg1 + 0x80);
    local_14 = local_48 * *(float *)(arg1 + 0x7c) +
               local_30 * *(float *)(arg1 + 0x84) + local_3c * *(float *)(arg1 + 0x80);
    local_10 = local_44 * *(float *)(arg1 + 0x8c) +
               local_50 * *(float *)(arg1 + 0x88) + local_38 * *(float *)(arg1 + 0x90);
    local_c = local_40 * *(float *)(arg1 + 0x8c) +
              local_4c * *(float *)(arg1 + 0x88) + local_34 * *(float *)(arg1 + 0x90);
    local_8 = local_3c * *(float *)(arg1 + 0x8c) +
              local_48 * *(float *)(arg1 + 0x88) + local_30 * *(float *)(arg1 + 0x90);
    fPtr10 = local_28;
    for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
      *fPtr13 = *fPtr10;
      fPtr10 = fPtr10 + 1;
      fPtr13 = fPtr13 + 1;
    }
  }
  if (*(float *)(arg1 + 0x864) == 0.0) {
    fVal14 = (long double)Random_Float(&globalData_0057bc88);
    fVal15 = (long double)Random_Float(&globalData_0057bc88);
    fVal16 = (long double)Random_Float(&globalData_0057bc88);
    Matrix_SetEuler
              (&local_50,(float)(((long double)0.5 - fVal14) * (long double)0.1),
               (float)(((long double)0.7 - fVal15) * (long double)0.1),
               (float)(((long double)0.3 - fVal16) * (long double)0.1));
    fPtr13 = (float *)(arg1 + 0x70);
    local_28[0] = local_50 * *fPtr13 +
                  local_38 * *(float *)(arg1 + 0x78) + local_44 * *(float *)(arg1 + 0x74);
    local_28[1] = local_4c * *fPtr13 +
                  local_34 * *(float *)(arg1 + 0x78) + local_40 * *(float *)(arg1 + 0x74);
    local_28[2] = local_48 * *fPtr13 +
                  local_30 * *(float *)(arg1 + 0x78) + local_3c * *(float *)(arg1 + 0x74);
    local_28[3] = local_50 * *(float *)(arg1 + 0x7c) +
                  local_38 * *(float *)(arg1 + 0x84) + local_44 * *(float *)(arg1 + 0x80);
    local_18 = local_4c * *(float *)(arg1 + 0x7c) +
               local_34 * *(float *)(arg1 + 0x84) + local_40 * *(float *)(arg1 + 0x80);
    local_4 = *(int32_t *)(arg1 + 0x94) + 1 + local_2c;
    local_14 = local_48 * *(float *)(arg1 + 0x7c) +
               local_30 * *(float *)(arg1 + 0x84) + local_3c * *(float *)(arg1 + 0x80);
    local_10 = local_50 * *(float *)(arg1 + 0x88) +
               local_38 * *(float *)(arg1 + 0x90) + local_44 * *(float *)(arg1 + 0x8c);
    local_c = local_4c * *(float *)(arg1 + 0x88) +
              local_34 * *(float *)(arg1 + 0x90) + local_40 * *(float *)(arg1 + 0x8c);
    local_8 = local_48 * *(float *)(arg1 + 0x88) +
              local_30 * *(float *)(arg1 + 0x90) + local_3c * *(float *)(arg1 + 0x8c);
    fPtr10 = local_28;
    for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
      *fPtr13 = *fPtr10;
      fPtr10 = fPtr10 + 1;
      fPtr13 = fPtr13 + 1;
    }
  }
  if ((*(float *)(arg1 + 0x720) != 0.0) && (*(float *)(arg1 + 0x864) != 0.0)) {
    local_4c = *(float *)(iVal2 + 0x1c) * *(float *)(arg1 + 0x720) * 44.600887;
    local_50 = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    local_3c = 0.0;
    Body_AddForce(arg1 + 0xf0,&local_50);
  }
  fVal1 = *(float *)(arg1 + 0x864) - *(float *)(iVal2 + 0x124);
  *(float *)(arg1 + 0x864) = fVal1;
  if (fVal1 < 0.0) {
    fVal1 = 0.0;
  }
  *(float *)(arg1 + 0x864) = fVal1;
  iVal9 = PhysicsObj_IsResting(arg1);
  if (iVal9 == 0) {
    local_4c = (float)arg1;
    if (*(uint32_t **)(arg1 + 0x858) == (uint32_t *)0x0) {
      local_48 = 0.0;
    }
    else {
      local_48 = (float)**(uint32_t **)(arg1 + 0x858);
    }
    if (*(float **)(arg1 + 0x85c) == (float *)0x0) {
      local_44 = 0.0;
    }
    else {
      local_44 = **(float **)(arg1 + 0x85c);
    }
    local_40 = 1.0;
    if (*(int32_t *)(iVal2 + 0x28) != 0) {
      local_5c = -*(float *)(arg1 + 0x108);
      local_58 = -*(float *)(arg1 + 0x10c);
      local_54 = -*(float *)(arg1 + 0x110);
      Body_AddAeroForces(arg1 + 0x748,*(uint32_t *)(iVal2 + 0x28),0x39ab7132,arg1 + 0xf0,
                         arg1 + 0x70,&local_5c);
    }
    uVal7 = Game_GetEvent7(&local_50);
    uVal7 = Game_GetWorld(uVal7);
    PhysicsObj_Collide(arg1,0x4232674f,0x3f733333,0x3f6b851f,uVal7);
  }
  if (*(int32_t *)(arg1 + 0xe8) != 0) {
    local_50 = (float)(arg1 + 0x20);
    local_4c = (float)(arg1 + 0x70);
    local_48 = (float)arg1;
    uPtr11 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
    if ((*uPtr11 != 0) && (uPtr11 != (uint32_t *)0x0)) {
      do {
        ptrVal6 = (int32_t *)*uPtr11;
        if (ptrVal6 == (int32_t *)0x0) {
          uVal8 = 0;
        }
        else {
          uVal8 = -(uint32_t)(*ptrVal6 != 0) & (uint32_t)ptrVal6;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal8;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal8 = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]])
                    (uPtr11,&local_50);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr11 != (uint32_t *)0x0);
    }
  }
  return;
}

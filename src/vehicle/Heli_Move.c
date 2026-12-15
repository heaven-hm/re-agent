/*
 * Project I.G.I. (2000) - decompiled function 00431E30
 *
 * Name      : Heli_Move
 * Module    : vehicle
 * Signature : uint32_t Heli_Move(int32_t arg1)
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

uint32_t Heli_Move(int32_t arg1)
{
  int32_t iVal1;
  float fVal2;
  int32_t iVal3;
  float fVal4;
  int32_t * ptrVal5;
  float fVal6;
  float fVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  int32_t iVal10;
  float * fPtr11;
  uint32_t * uPtr12;
  float * fPtr13;
  float local_74;
  float local_70;
  int32_t local_6c;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [7];
  float local_34;
  float local_30;
  int32_t local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  iVal10 = *(int32_t *)(arg1 + 0x1b4);
  iVal1 = arg1 + 0xf0;
  iVal3 = *(int32_t *)(iVal10 + 0x2d4);
  if (0.8 <= *(float *)(arg1 + 0x720)) {
    fVal7 = *(float *)(iVal3 + 0x20);
  }
  else {
    fVal7 = *(float *)(iVal3 + 0x24);
  }
  fVal2 = *(float *)(arg1 + 0x720);
  if (*(float *)(arg1 + 0x730) <= fVal2) {
    if ((fVal2 <= *(float *)(arg1 + 0x730)) ||
       (fVal2 = fVal2 - fVal7, *(float *)(arg1 + 0x730) <= fVal2)) goto label_00431ebd;
  }
  else {
    fVal2 = fVal2 + fVal7;
    if (fVal2 <= *(float *)(arg1 + 0x730)) goto label_00431ebd;
  }
  fVal2 = *(float *)(arg1 + 0x730);
label_00431ebd:
  if ((fVal2 < 0.001) && (*(float *)(arg1 + 0x730) == 0.0)) {
    fVal2 = 0.0;
  }
  fVal7 = *(float *)(iVal3 + 8);
  fVal4 = *(float *)(iVal3 + 0x10);
  local_74 = *(float *)(iVal3 + 0x18);
  *(float *)(arg1 + 0x720) = fVal2;
  fVal7 = fVal7 * *(float *)(arg1 + 0x724) + (1.0 - fVal7) * *(float *)(arg1 + 0x734);
  *(float *)(arg1 + 0x724) = fVal7;
  fVal4 = fVal4 * *(float *)(arg1 + 0x728) + (1.0 - fVal4) * *(float *)(arg1 + 0x738);
  *(float *)(arg1 + 0x728) = fVal4;
  fVal6 = local_74 * *(float *)(arg1 + 0x72c) + (1.0 - local_74) * *(float *)(arg1 + 0x73c);
  *(float *)(arg1 + 0x72c) = fVal6;
  if ((((fVal7 != 0.0) || (fVal4 != 0.0)) || (fVal6 != 0.0)) &&
     ((*(int32_t *)(arg1 + 0x1b8) == 0 || (2.0 < *(float *)(arg1 + 0xf8))))) {
    iVal3 = *(int32_t *)(iVal10 + 0x2d4);
    local_50[3] = 0.0;
    local_50[4] = 0.0;
    local_50[5] = 819.2;
    local_50[0] = 0.0;
    local_50[2] = 0.0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0x43cccccd;
    local_50[1] = fVal7 * *(float *)(iVal3 + 4) * *(float *)(iVal10 + 8) * -0.8;
    local_70 = 0.0;
    local_6c = 0;
    local_1c = 0.0;
    local_18 = 12288.0;
    local_14 = 0.0;
    local_24 = 0.0;
    local_74 = fVal4 * *(float *)(iVal3 + 0xc) * *(float *)(iVal10 + 8);
    local_20 = 0.0;
    local_28 = fVal6 * *(float *)(iVal3 + 0x14) * fVal2 * *(float *)(iVal10 + 8) * 0.08;
    Body_AddForce(iVal1,local_50);
    Body_AddForce(iVal1,&local_74);
    Body_AddForce(iVal1,&local_28);
  }
  if ((*(int32_t *)(arg1 + 0x1b8) == 0) && (2.0 < *(float *)(arg1 + 0xf8))) {
    fVal7 = *(float *)(arg1 + 0x70);
    fPtr13 = (float *)(arg1 + 0x70);
    local_70 = *(float *)(arg1 + 0x7c);
    if ((fVal7 == 0.0) && (local_70 == 0.0)) {
      fVal7 = local_74;
    }
    else {
      fVal2 = 1.0 / SQRT(local_70 * local_70 + fVal7 * fVal7);
      local_74 = fVal7 * fVal2;
      fVal7 = local_74 * *(float *)(arg1 + 0x78) +
              local_70 * fVal2 * *(float *)(arg1 + 0x84) + *(float *)(arg1 + 0x90) * 0.0;
      if (*(float *)(arg1 + 0x90) <= 0.0) {
        fVal7 = fVal7 * 0.7;
      }
      else {
        fVal7 = fVal7 * -0.7;
      }
    }
    Matrix_SetRotX(&local_28,
                  fVal7 * *(float *)(*(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4) + 0x14) *
                  0.00029088822);
    local_50[0] = local_1c * *(float *)(arg1 + 0x74) +
                  local_10 * *(float *)(arg1 + 0x78) + local_28 * *fPtr13;
    local_50[1] = local_18 * *(float *)(arg1 + 0x74) +
                  local_c * *(float *)(arg1 + 0x78) + local_24 * *fPtr13;
    local_50[2] = local_14 * *(float *)(arg1 + 0x74) +
                  local_8 * *(float *)(arg1 + 0x78) + local_20 * *fPtr13;
    local_50[3] = local_1c * *(float *)(arg1 + 0x80) +
                  local_10 * *(float *)(arg1 + 0x84) + local_28 * *(float *)(arg1 + 0x7c);
    local_50[4] = local_18 * *(float *)(arg1 + 0x80) +
                  local_c * *(float *)(arg1 + 0x84) + local_24 * *(float *)(arg1 + 0x7c);
    local_50[5] = local_14 * *(float *)(arg1 + 0x80) +
                  local_8 * *(float *)(arg1 + 0x84) + local_20 * *(float *)(arg1 + 0x7c);
    local_50[6] = local_1c * *(float *)(arg1 + 0x8c) +
                  local_28 * *(float *)(arg1 + 0x88) + local_10 * *(float *)(arg1 + 0x90);
    local_2c = *(int32_t *)(arg1 + 0x94) + 1 + local_4;
    local_34 = local_18 * *(float *)(arg1 + 0x8c) +
               local_24 * *(float *)(arg1 + 0x88) + local_c * *(float *)(arg1 + 0x90);
    local_30 = local_14 * *(float *)(arg1 + 0x8c) +
               local_20 * *(float *)(arg1 + 0x88) + local_8 * *(float *)(arg1 + 0x90);
    fPtr11 = local_50;
    for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
      *fPtr13 = *fPtr11;
      fPtr11 = fPtr11 + 1;
      fPtr13 = fPtr13 + 1;
    }
  }
  iVal10 = PhysicsObj_IsResting(arg1);
  if (iVal10 == 0) {
    local_70 = (float)arg1;
    Heli_UpdateWheels(arg1);
    if (*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4) + 0x28) != 0) {
      local_5c = -*(float *)(arg1 + 0x108);
      local_58 = -*(float *)(arg1 + 0x10c);
      local_54 = -*(float *)(arg1 + 0x110);
      iVal10 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
      Body_AddAeroForces(iVal10 + 0x2c,*(uint32_t *)(iVal10 + 0x28),0x39ab7132,iVal1,
                         arg1 + 0x70,&local_5c);
    }
    uVal8 = Game_GetWorld(0xc,&local_74);
    PhysicsObj_Collide(arg1,0x4232674f,0x3f800000,0x3f6b851f,uVal8);
  }
  if (*(int32_t *)(arg1 + 0xe8) != 0) {
    local_74 = (float)(arg1 + 0x20);
    local_70 = (float)(arg1 + 0x70);
    local_6c = arg1;
    uPtr12 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
    if (*uPtr12 != 0) {
      while (uPtr12 != (uint32_t *)0x0) {
        ptrVal5 = (int32_t *)*uPtr12;
        if (ptrVal5 == (int32_t *)0x0) {
          uVal9 = 0;
        }
        else {
          uVal9 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal9;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal9 = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr12[7]] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr12[7]])
                    (uPtr12,&local_74);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr12 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      }
    }
  }
  if (*(int32_t *)(arg1 + 0x748) != 0) {
    *(uint32_t *)(*(int32_t *)(arg1 + 0x748) + 4) = *(uint32_t *)(arg1 + 0x720);
    local_74 = (float)(uint32_t)(0.01 < *(float *)(arg1 + 0x720));
    *(float *)(*(int32_t *)(arg1 + 0x748) + 8) = (float)(int32_t)local_74;
  }
  uPtr12 = *(uint32_t **)(arg1 + 8);
  local_74 = (float)(arg1 + 0x20);
  local_70 = (float)(arg1 + 0x70);
  if ((*uPtr12 != 0) && (uPtr12 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uPtr12;
      if (ptrVal5 == (int32_t *)0x0) {
        uVal9 = 0;
      }
      else {
        uVal9 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal9;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal9 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr12[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr12[7]])
                  (uPtr12,&local_74);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr12 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr12 != (uint32_t *)0x0);
  }
  return;
}

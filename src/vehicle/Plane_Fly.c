/*
 * Project I.G.I. (2000) - decompiled function 00433B50
 *
 * Name      : Plane_Fly
 * Module    : vehicle
 * Signature : uint32_t Plane_Fly(double arg1)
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

uint32_t Plane_Fly(double arg1)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  int32_t * ptrVal9;
  int32_t iVal10;
  int32_t iVal11;
  uint32_t uVal12;
  uint32_t uVal13;
  int32_t iVal14;
  uint32_t * uPtr15;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  iVal11 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1b4));
  iVal1 = (int32_t)arg1 + 0xf0;
  iVal5 = *(int32_t *)(iVal11 + 0x2d4);
  fVal3 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xf8)) / (*(float *)(iVal5 + 0x1c) * 37.925926);
  if (0.0 <= fVal3) {
    if (1.0 < fVal3) {
      fVal3 = 1.0;
    }
  }
  else {
    fVal3 = 0.0;
  }
  iVal10 = 0;
  if (0 < *(int32_t *)(iVal11 + 0x148)) {
    iVal14 = (int32_t)arg1 + 0x1d4;
    do {
      *(bool *)iVal14 = *(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x82d)) == '\0';
      iVal10 = iVal10 + 1;
      iVal14 = iVal14 + 0x38;
    } while (iVal10 < *(int32_t *)(iVal11 + 0x148));
  }
  if (0.8 <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720))) {
    local_70 = *(float *)(iVal5 + 0x20);
  }
  else {
    local_70 = *(float *)(iVal5 + 0x24);
  }
  fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720));
  if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1b8)) == 0) || (1.0 <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x730)))) {
    local_74 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x730));
  }
  else {
    local_74 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x730)) - 0.6;
  }
  if (local_74 <= fVal2) {
    if ((fVal2 <= local_74) || (fVal2 = fVal2 - local_70, local_74 <= fVal2)) goto label_00433c73;
  }
  else {
    fVal2 = fVal2 + local_70;
    if (fVal2 <= local_74) goto label_00433c73;
  }
  fVal2 = local_74;
label_00433c73:
  if (fVal2 < 0.001) {
    fVal2 = 0.0;
  }
  fVal6 = *(float *)(iVal5 + 8);
  fVal7 = *(float *)(iVal5 + 0x10);
  fVal8 = *(float *)(iVal5 + 0x18);
  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720)) = fVal2;
  fVal3 = 0.995 - fVal3 * 0.00083;
  fVal2 = (fVal6 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x724)) +
          (1.0 - fVal6) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x734))) * fVal3;
  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x724)) = fVal2;
  fVal6 = (fVal7 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x728)) +
          (1.0 - fVal7) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x738))) * fVal3;
  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x728)) = fVal6;
  fVal3 = (fVal8 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x72c)) +
          (1.0 - fVal8) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x73c))) * fVal3;
  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x72c)) = fVal3;
  if ((((fVal2 != 0.0) || (fVal6 != 0.0)) || (fVal3 != 0.0)) &&
     ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1b8)) == 0 || (10.0 <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xf8)))))) {
    local_68 = fVal2 * *(float *)(iVal5 + 4) * 0.008726646;
    fVal2 = fVal6 * *(float *)(iVal5 + 0xc) * 0.008726646;
    fVal3 = -(fVal2 + local_68);
    if (*(float *)(iVal5 + 4) <= fVal3) {
      fVal3 = *(float *)(iVal5 + 4);
    }
    Matrix_SetRotX(&local_50,fVal3);
    local_68 = fVal2 - local_68;
    if (*(float *)(iVal5 + 4) <= local_68) {
      local_68 = *(float *)(iVal5 + 4);
    }
    Matrix_SetRotX(&local_28,local_68);
    fVal3 = *(float *)(iVal5 + 0x8c);
    fVal2 = *(float *)(iVal5 + 0x88);
    fVal6 = *(float *)(iVal5 + 0x84);
    fVal7 = *(float *)(iVal5 + 0x8c);
    fVal8 = *(float *)(iVal5 + 0x88);
    fVal4 = *(float *)(iVal5 + 0x84);
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a0)) =
         local_4c * *(float *)(iVal5 + 0x88) +
         local_48 * *(float *)(iVal5 + 0x8c) + local_50 * *(float *)(iVal5 + 0x84);
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a4)) = local_44 * fVal6 + local_40 * fVal2 + local_3c * fVal3;
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a8)) = local_38 * fVal4 + local_34 * fVal8 + local_30 * fVal7;
    local_68 = local_24 * *(float *)(iVal5 + 0xa4) +
               local_20 * *(float *)(iVal5 + 0xa8) + local_28 * *(float *)(iVal5 + 0xa0);
    local_64 = local_18 * *(float *)(iVal5 + 0xa4) +
               local_14 * *(float *)(iVal5 + 0xa8) + local_1c * *(float *)(iVal5 + 0xa0);
    fVal3 = *(float *)(iVal5 + 0xa0);
    fVal2 = *(float *)(iVal5 + 0xa8);
    fVal6 = *(float *)(iVal5 + 0xa4);
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7bc)) = local_68;
    local_60 = local_c * fVal6 + local_8 * fVal2 + local_10 * fVal3;
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c0)) = local_64;
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c4)) = local_60;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x744)) == '\0') {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x764)) = *(uint32_t *)(iVal5 + 0x48);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x79c)) = *(uint32_t *)(iVal5 + 0x80);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7b8)) = *(uint32_t *)(iVal5 + 0x9c);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x780)) = *(uint32_t *)(iVal5 + 100);
  }
  else {
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x764)) = *(float *)(iVal5 + 0x48) * 3.0;
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x79c)) = *(float *)(iVal5 + 100) * 0.375;
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7b8)) = *(float *)(iVal5 + 100) * 0.375;
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x780)) = *(float *)(iVal5 + 100) * 0.75;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x82e)) != '\0') {
    local_4c = *(float *)(iVal11 + 8) * 6489.429;
    local_44 = 0.0;
    local_40 = 0.0;
    local_3c = 0.0;
    local_50 = 0.0;
    local_48 = 0.0;
    Body_AddForce(iVal1,&local_50);
  }
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720)) != 0.0) {
    local_50 = 0.0;
    local_4c = *(float *)(iVal11 + 8) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720)) * 44.600887;
    local_48 = 0.0;
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1b8)) == 0) {
      Matrix_SetRotZ(&local_28,
                    *(float *)(iVal5 + 0x14) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x72c)) * 0.008726646);
      local_68 = local_28 * local_50 + local_24 * local_4c + local_20 * local_48;
      local_64 = local_1c * local_50 + local_18 * local_4c + local_14 * local_48;
      local_60 = local_10 * local_50 + local_c * local_4c + local_8 * local_48;
      local_50 = local_68;
      local_4c = local_64;
      local_48 = local_60;
    }
    local_44 = 0.0;
    local_40 = 40960.0;
    local_3c = 0.0;
    Body_AddForce(iVal1,&local_50);
  }
  Plane_CheckWheels(arg1);
  iVal11 = PhysicsObj_IsResting(arg1);
  if (iVal11 == 0) {
    local_64 = arg1;
    if ((*(int32_t *)(iVal5 + 0x28) != 0) &&
       ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1b8)) == 0 || (1137.7778 < *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xf8)))))) {
      local_5c = -*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x108));
      local_58 = -*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x10c));
      local_54 = -*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x110));
      Body_AddAeroForces((int32_t)arg1 + 0x748,*(uint32_t *)(iVal5 + 0x28),0x39ab7132,iVal1,
                         (int32_t)arg1 + 0x70,&local_5c);
    }
    uVal12 = Game_GetWorld(0xc,&local_68);
    PhysicsObj_Collide(arg1,0x4232674f,0x3f800000,0x3f6b851f,uVal12);
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xe8)) != 0) {
    local_68 = (float)((int32_t)arg1 + 0x20);
    local_64 = (float)((int32_t)arg1 + 0x70);
    local_60 = arg1;
    uPtr15 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0xe8) + 8));
    if (*uPtr15 != 0) {
      while (uPtr15 != (uint32_t *)0x0) {
        ptrVal9 = (int32_t *)*uPtr15;
        if (ptrVal9 == (int32_t *)0x0) {
          uVal13 = 0;
        }
        else {
          uVal13 = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal13;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal13 = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal13 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr15[7]] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal13 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr15[7]])
                    (uPtr15,&local_68);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr15 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      }
    }
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x828)) != 0) {
    *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x828) + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720));
    local_68 = (float)(uint32_t)(0.01 < *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720)));
    *(float *)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x828) + 8)) = (float)(int32_t)local_68;
  }
  local_68 = (float)((int32_t)arg1 + 0x20);
  local_64 = (float)((int32_t)arg1 + 0x70);
  uPtr15 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 8));
  if ((*uPtr15 != 0) && (uPtr15 != (uint32_t *)0x0)) {
    do {
      ptrVal9 = (int32_t *)*uPtr15;
      if (ptrVal9 == (int32_t *)0x0) {
        uVal13 = 0;
      }
      else {
        uVal13 = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal13;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal13 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal13 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr15[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal13 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr15[7]])
                  (uPtr15,&local_68);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr15 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr15 != (uint32_t *)0x0);
  }
  return;
}

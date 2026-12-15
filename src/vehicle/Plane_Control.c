/*
 * Project I.G.I. (2000) - decompiled function 004337E0
 *
 * Name      : Plane_Control
 * Module    : vehicle
 * Signature : uint32_t Plane_Control(double arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Plane_Control(double arg1, int32_t *arg2)
{
  int32_t * ptrVal1;
  float fVal2;
  float fVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  float fVal7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  uint32_t * uPtr10;
  long double fVal11;
  uint64_t stackU_c;
  float stackF_4;

  if (*(int32_t *)(arg2[1] + 0xc) != -0x40800000) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x730)) = *(uint32_t *)(arg2[1] + 0xc);
  }
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x734)) = *(uint32_t *)arg2[1];
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x738)) = *(uint32_t *)(arg2[1] + 4);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x73c)) = *(uint32_t *)(arg2[1] + 8);
  if (*(int32_t *)(arg2[1] + 0x14) != -0x40800000) {
    stackU_c = (int64_t)ROUND(*(float *)(arg2[1] + 0x14));
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x82c)) = *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x82c)) ^ (uint8_t)stackU_c;
  }
  if (*(int32_t *)(arg2[1] + 0x18) != -0x40800000) {
    stackU_c = (int64_t)ROUND(*(float *)(arg2[1] + 0x18));
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x82d)) = *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x82d)) ^ (uint8_t)stackU_c;
  }
  *(bool *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x744)) = *(float *)(arg2[1] + 0x1c) != -1.0;
  *(bool *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x82e)) = *(float *)(arg2[1] + 0x20) != -1.0;
  if (*(int32_t *)(arg2[1] + 0x24) != -0x40800000) {
    stackU_c = (int64_t)ROUND(*(float *)(arg2[1] + 0x24));
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x82f)) = *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x82f)) ^ (uint8_t)stackU_c;
  }
  if (*arg2 == 0) {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0))) {
      fVal7 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0));
    }
    else {
      fVal7 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c));
    }
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x98)) <= fVal7) {
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0))) {
        fVal7 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0));
      }
      else {
        fVal7 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c));
      }
    }
    else {
      fVal7 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x98));
    }
    fVal11 = (long double)VirModel_GetRadius(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c)));
    uVal4 = Game_GetWorld(arg1,(int32_t)arg1 + 0x168,(float)(fVal11 * (long double)fVal7));
    DynCube_Move(uVal4);
    uVal4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1b4));
    uPtr8 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c));
    uPtr10 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70));
    for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr10 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr10 = uPtr10 + 1;
    }
    PhysicsObj_SetPhysType(arg1,uVal4);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x740));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x734)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x738)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x730)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x740));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x724)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x728)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x72c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x73c)) = 0;
    Vehicle_DeleteParts(arg1);
    Vehicle_NewParts(arg1);
    Plane_ResetControls(arg1);
    if (((*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x180)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x184)) == 0.0)) &&
       (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) == 0.0)) {
      fVal7 = **(float **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x1b4) + 0x2d4)) *
              *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720)) * 30.34074;
      fVal3 = fVal7 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
      fVal2 = fVal7 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80));
      stackU_c = ((uint64_t)(((uint64_t)(fVal2) << 32) | ((uint64_t)(fVal3) & 0xFFFFFFFFULL)));
      fVal7 = fVal7 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c));
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x108)) = fVal3;
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x10c)) = fVal2;
      stackF_4 = fVal7;
    }
    else {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x108)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x180));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x10c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x184));
      fVal7 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188));
    }
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x110)) = fVal7;
    Body_Update((int32_t)arg1 + 0xf0);
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xe8)) != 0) {
      stackU_c = ((uint64_t)(((uint64_t)((uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70))) << 32) | ((uint64_t)((int32_t)arg1 + 0x20) & 0xFFFFFFFFULL)));
      stackF_4 = arg1;
      uPtr9 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0xe8) + 8));
      if ((*uPtr9 != 0) && (uPtr9 != (uint32_t *)0x0)) {
        do {
          ptrVal1 = (int32_t *)*uPtr9;
          if (ptrVal1 == (int32_t *)0x0) {
            uVal5 = 0;
          }
          else {
            uVal5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal5 = MagicObj_GetMoveEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]])
                      (uPtr9,&stackU_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr9 != (uint32_t *)0x0);
      }
    }
  }
  if (0 < *arg2) {
    Plane_Fly(arg1);
    Vehicle_RunParts(arg1);
  }
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 00431B70
 *
 * Name      : Heli_Control
 * Module    : vehicle
 * Signature : uint32_t Heli_Control(double arg1, int32_t *arg2)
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

uint32_t Heli_Control(double arg1, int32_t *arg2)
{
  float * fPtr1;
  float fVal2;
  int32_t * ptrVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  float * fPtr7;
  uint32_t * uPtr8;
  float * fPtr9;
  long double fVal10;
  float stackF_c;
  float * stackFPtr_8;
  float stackF_4;

  if (*(int32_t *)(arg2[1] + 0xc) != -0x40800000) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x730)) = *(uint32_t *)(arg2[1] + 0xc);
  }
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x734)) = *(uint32_t *)arg2[1];
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x738)) = *(uint32_t *)(arg2[1] + 4);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x73c)) = *(uint32_t *)(arg2[1] + 8);
  if (*arg2 == 0) {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0))) {
      fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0));
    }
    else {
      fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c));
    }
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x98)) <= fVal2) {
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0))) {
        fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0));
      }
      else {
        fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c));
      }
    }
    else {
      fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x98));
    }
    fVal10 = (long double)VirModel_GetRadius(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c)));
    uVal4 = Game_GetWorld(arg1,(int32_t)arg1 + 0x168,(float)(fVal10 * (long double)fVal2));
    DynCube_Move(uVal4);
    *(uint32_t *)(arg2[1] + 0xc) = 0xbf800000;
    *(uint32_t *)(arg2[1] + 0x10) = 0xc0000000;
    *(uint32_t *)arg2[1] = 0;
    *(uint32_t *)(arg2[1] + 4) = 0;
    *(uint32_t *)(arg2[1] + 8) = 0;
    fPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70));
    fPtr7 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c));
    fPtr9 = fPtr1;
    for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
      *fPtr9 = *fPtr7;
      fPtr7 = fPtr7 + 1;
      fPtr9 = fPtr9 + 1;
    }
    PhysicsObj_SetPhysType(arg1,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1b4)));
    Vehicle_ResetControls(arg1);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x740));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x730)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x740));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x724)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x728)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x72c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x734)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x738)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x73c)) = 0;
    Vehicle_DeleteParts(arg1);
    Vehicle_NewParts(arg1);
    stackF_c = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x180)) * *fPtr1 +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x184)) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188));
    stackFPtr_8 = (float *)(uintptr_t)(int64_t)((*(float *)((int32_t)arg1 + 0x7c) * *(float *)((int32_t)arg1 + 0x180) +
                         *(float *)((int32_t)arg1 + 0x80) * *(float *)((int32_t)arg1 + 0x184) +
                         *(float *)((int32_t)arg1 + 0x84) * *(float *)((int32_t)arg1 + 0x188)));
    stackF_4 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x180)) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x184)) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188));
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x108)) = stackF_c;
    *(float **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x10c)) = stackFPtr_8;
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x110)) = stackF_4;
    Body_Update((int32_t)arg1 + 0xf0);
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xe8)) != 0) {
      stackF_c = (float)((int32_t)arg1 + 0x20);
      stackF_4 = arg1;
      uPtr8 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0xe8) + 8));
      stackFPtr_8 = fPtr1;
      if ((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) {
        do {
          ptrVal3 = (int32_t *)*uPtr8;
          if (ptrVal3 == (int32_t *)0x0) {
            uVal5 = 0;
          }
          else {
            uVal5 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal5 = MagicObj_GetMoveEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]])
                      (uPtr8,&stackF_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr8 != (uint32_t *)0x0);
      }
    }
  }
  if (0 < *arg2) {
    Vehicle_RunParts(arg1);
    Heli_Move(arg1);
  }
  return;
}

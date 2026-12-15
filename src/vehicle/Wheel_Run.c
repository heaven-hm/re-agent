/*
 * Project I.G.I. (2000) - decompiled function 004301C0
 *
 * Name      : Wheel_Run
 * Module    : vehicle
 * Signature : uint32_t Wheel_Run(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Wheel_Run(double arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  char cVal7;
  int16_t sVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  uint16_t extraOutVar;
  int32_t iVal11;
  uint32_t * uPtr12;
  long double fVal13;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  iVal6 = (int32_t)arg1;
  iVal2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x130));
  uVal9 = Vehicle_GetType();
  cVal7 = TaskType_IsA
                    (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x130) + 0x1c))) & 0xFFFFULL))),
                     uVal9);
  if (cVal7 != '\0') {
    if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x150)) != '\0') {
      QTask_FindType(arg1);
      return;
    }
    iVal3 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x130));
    sVal8 = Car_GetType();
    if (*(int16_t *)(iVal3 + 0x1c) == sVal8) {
      ptrVal1 = (int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x14c));
      arg1 = 0.0;
      iVal4 = *(int32_t *)(*ptrVal1 + 0x2d4);
      iVal5 = *(int32_t *)(*(int32_t *)(iVal3 + 0x1b4) + 0x2d4);
      iVal11 = *(int32_t *)(iVal5 + 0x124 + *(int32_t *)(iVal6 + 0x148) * 0x14);
      if (iVal11 < 0) {
        iVal11 = -10 - iVal11;
      }
      if (*(char *)(iVal3 + 0x1d6 + iVal11 * 0x38) == '\0') {
        if (*(char *)(iVal5 + *(int32_t *)(iVal6 + 0x148) * 0x14 + 0x11d) != '\0') {
          arg1 = ((*(float *)(iVal2 + 0x720) * 44.600887 *
                     *(float *)(*(int32_t *)(*(int32_t *)(iVal2 + 0x1b4) + 0x2d4) + 0x1c)) /
                    (float)*(int32_t *)(iVal3 + 0x758)) * 0.6;
        }
      }
      else {
        Body_GetPointVelocity(&stackF_c,iVal3 + 0xf0,iVal3 + iVal11 * 0x38 + 0x1c8);
        arg1 = SQRT(stackF_4 * stackF_4 + stackF_8 * stackF_8 + stackF_c * stackF_c);
        if (arg1 < 40.96) {
          arg1 = 0.0;
        }
      }
      if (*(char *)(iVal5 + 0x261) != '\0') {
        fVal13 = (long double)Car_GetTrackFactor(iVal3,iVal11);
        arg1 = (float)(fVal13 * (long double)arg1);
      }
      iVal5 = iVal5 + *(int32_t *)(iVal6 + 0x148) * 0x14;
      *(float *)(iVal6 + 0x138) =
           *(float *)(iVal6 + 0x138) * 0.7 +
           (arg1 / (*(float *)(uintptr_t)(int64_t)((iVal4 + 0x2e8)) * 6.2831855)) * 6.2831855 * 0.3;
      if (*(char *)(iVal5 + 0x11c) != '\0') {
        *(float *)(iVal6 + 0x144) =
             -(*(float *)(iVal5 + 0x120) * *(float *)(iVal2 + 0x72c) * 0.017453292);
      }
      if ((*(float *)(iVal6 + 0x13c) != 0.0) && (-1 < *(int32_t *)(iVal5 + 0x124))) {
        iVal4 = *(int32_t *)(*(int32_t *)(iVal6 + 0x14c) + 0x2d4);
        Car_LiftJoint
                  (iVal3,*(int32_t *)(iVal5 + 0x124),
                   *(float *)(iVal6 + 0x13c) * *(float *)(iVal4 + 0x2ec),
                   *(uint32_t *)(iVal4 + 0x2ec));
      }
    }
    else {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) = *(uint32_t *)(iVal2 + 0x720);
    }
    if (*(char *)(iVal2 + 0x744) != '\0') {
      *(uint32_t *)(iVal6 + 0x138) = 0;
    }
    if (*(float *)(iVal6 + 0x13c) != 0.0) {
      *(uint32_t *)(iVal6 + 0x138) = 0;
      *(uint32_t *)(iVal6 + 0x140) = 0;
    }
    *(float *)(iVal6 + 0x140) = *(float *)(iVal6 + 0x140) - *(float *)(iVal6 + 0x138);
    uPtr12 = *(uint32_t **)(iVal6 + 8);
    if ((*uPtr12 != 0) && (uPtr12 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uPtr12;
        if (ptrVal1 == (int32_t *)0x0) {
          uVal10 = 0;
        }
        else {
          uVal10 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal10;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr12[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr12[7] * 4))(uPtr12);
        }
        uPtr12 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uPtr12 != (uint32_t *)0x0);
    }
  }
  return;
}

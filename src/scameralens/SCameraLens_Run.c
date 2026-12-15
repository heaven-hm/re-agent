/*
 * Project I.G.I. (2000) - decompiled function 00441770
 *
 * Name      : SCameraLens_Run
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_Run(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  float fVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  double * dPtr9;
  uint32_t * uPtr10;
  uint32_t * uPtr11;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  iVal1 = *(int32_t *)(arg1 + 0x25d0);
  if (*(int32_t *)(arg1 + 0x25d4) == 0) {
    *(uint32_t *)(arg1 + 0x25d4) = 7;
    *(uint32_t *)(arg1 + 0x25d8) = *(uint32_t *)(arg1 + 0x25d8) ^ 1;
  }
  else {
    *(int32_t *)(arg1 + 0x25d4) = *(int32_t *)(arg1 + 0x25d4) + -1;
  }
  if (*(int32_t *)(arg1 + 0x25dc) == 0) {
    iVal7 = ComputerRes_Get();
    iVal6 = *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x25e0)) + 1;
    *(uint32_t *)(arg1 + 0x25dc) = 7;
    *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x25e0)) = iVal6;
    if ((int32_t)(*(uint16_t *)(iVal7 + 0x4ac) - 1) < iVal6) {
      *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x25e0)) = 0;
    }
  }
  else {
    *(int32_t *)(arg1 + 0x25dc) = *(int32_t *)(arg1 + 0x25dc) + -1;
  }
  *(uint8_t *)(iVal1 + 0x16a) = *(uint8_t *)(iVal1 + 0x169);
  if (*(char *)(iVal1 + 0x168) != '\0') {
    if (*(float *)(iVal1 + 0x120) <= *(float *)(arg1 + 0xf0)) {
      if ((*(float *)(iVal1 + 0x120) < *(float *)(arg1 + 0xf0)) &&
         (fVal3 = *(float *)(arg1 + 0xf0) - 0.043633234, *(float *)(arg1 + 0xf0) = fVal3,
         fVal3 < *(float *)(iVal1 + 0x120))) {
        *(uint32_t *)(arg1 + 0xf0) = *(uint32_t *)(iVal1 + 0x120);
      }
    }
    else {
      fVal3 = *(float *)(arg1 + 0xf0) + 0.043633234;
      *(float *)(arg1 + 0xf0) = fVal3;
      if (*(float *)(iVal1 + 0x120) < fVal3) {
        *(uint32_t *)(arg1 + 0xf0) = *(uint32_t *)(iVal1 + 0x120);
      }
    }
    Model_GetPoint(&stackD_18,arg1,1);
    stackD_18 = stackD_18 + *(double *)(arg1 + 0x20);
    stackD_10 = stackD_10 + *(double *)(arg1 + 0x28);
    stackD_8 = stackD_8 + *(double *)(arg1 + 0x30);
    dPtr9 = &stackD_18;
    uPtr10 = (uint32_t *)(arg1 + 0x110);
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr10 = *(uint32_t *)dPtr9;
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
      uPtr10 = uPtr10 + 1;
    }
    uPtr10 = (uint32_t *)(arg1 + 0x70);
    uPtr11 = (uint32_t *)(arg1 + 0x128);
    for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr11 = *uPtr10;
      uPtr10 = uPtr10 + 1;
      uPtr11 = uPtr11 + 1;
    }
    *(uint8_t *)(arg1 + 0x180) = 0;
    AIDetector_Update(arg1 + 0x188,arg1 + 0x110,*(uint32_t *)(arg1 + 0x25d0),1);
    SCameraLens_Track(arg1);
    SCameraLens_UpdateSounds(arg1);
    goto label_004419dd;
  }
  if (-1.3089969 <= *(float *)(arg1 + 0xf0)) {
    if ((-1.3089969 < *(float *)(arg1 + 0xf0)) &&
       (fVal3 = *(float *)(arg1 + 0xf0) - 0.043633234, *(float *)(arg1 + 0xf0) = fVal3,
       fVal3 < -1.3089969)) goto label_0044186e;
  }
  else {
    fVal3 = *(float *)(arg1 + 0xf0) + 0.043633234;
    *(float *)(arg1 + 0xf0) = fVal3;
    if (-1.3089969 < fVal3) {
label_0044186e:
      *(uint32_t *)(arg1 + 0xf0) = 0xbfa78d36;
    }
  }
  *(uint8_t *)(iVal1 + 0x169) = 0;
  if (*(int32_t *)(arg1 + 0x25c0) != 0) {
    Sound_Stop(*(int32_t *)(arg1 + 0x25c0));
    *(uint32_t *)(arg1 + 0x25c0) = 0;
  }
  if (*(int32_t **)(arg1 + 0x25c4) != (int32_t *)0x0) {
    iVal7 = **(int32_t **)(arg1 + 0x25c4);
    if (iVal7 != 0) {
      Sound_Stop(iVal7);
    }
    TaskRef_Remove(*(uint32_t *)(arg1 + 0x25c4));
    *(uint32_t *)(arg1 + 0x25c4) = 0;
  }
  if (*(int32_t *)(arg1 + 0x25c8) != 0) {
    Sound_Stop(*(int32_t *)(arg1 + 0x25c8));
    *(uint32_t *)(arg1 + 0x25c8) = 0;
  }
label_004419dd:
  if (*(char *)(arg1 + 0x25cc) != '\0') {
    *(uint8_t *)(arg1 + 0x25cc) = 0;
    *(uint8_t *)(iVal1 + 0x170) = 1;
    uVal4 = VirModel_Find(iVal1 + 0x138);
    RigidDynCubeObj_SetModel(arg1,uVal4);
    *(uint32_t *)(arg1 + 0xdc) = 0;
    Explosion_Spawn(arg1 + 0x20,1,0,0x3e800000,0x45000000,0,0,7,3,0,string_1009_01_1_0053bc88,
                 string_explo_camera_0053c5e8,0x15,2,0x47c80000,0);
  }
  Matrix_SetEuler
            (arg1 + 0x70,*(uint32_t *)(arg1 + 0xf0),0,
             *(float *)(arg1 + 0xf4) + *(float *)(iVal1 + 0x108) + *(float *)(iVal1 + 0x124));
  uPtr8 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr8;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr8[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr8[7] * 4))(uPtr8);
      }
      uPtr8 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr8 != (uint32_t *)0x0);
  }
  return;
}

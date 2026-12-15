/*
 * Project I.G.I. (2000) - decompiled function 00446D10
 *
 * Name      : Door_LoadParameters
 * Module    : world
 * Signature : uint32_t Door_LoadParameters(double arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_LoadParameters(double arg1)
{
  double * dPtr1;
  float fVal2;
  int16_t sVal3;
  int32_t * ptrVal4;
  bool bVal5;
  char cVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  int32_t iVal10;
  uint32_t * uPtr11;
  double * dPtr12;
  uint32_t * uPtr13;
  long double fVal14;
  float stackF_c4;
  float stackF_c0;
  float stackF_bc;
  float stackF_b8;
  float stackF_b4;
  float stackF_b0;
  int32_t stackI_ac;
  uint64_t stackU_a8;
  double stackD_a0;
  double stackD_98;
  double stackD_90;
  double stackD_88;
  double stackD_80;
  double stackD_78;
  int32_t aiStack_70 [22];
  int32_t stackI_18;

  stackI_ac = 0;
  uPtr9 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 8));
  if ((*uPtr9 != 0) && (uPtr9 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uPtr9;
      if (ptrVal4 == (int32_t *)0x0) {
        uVal7 = 0;
      }
      else {
        uVal7 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr9[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr9[7] * 4))(uPtr9);
      }
      uPtr9 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr9 != (uint32_t *)0x0);
  }
  cVal6 = *(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19a));
  dPtr1 = (double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c8));
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19b)) = *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x199));
  *(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19c)) = cVal6;
  uPtr11 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20));
  dPtr12 = dPtr1;
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *(uint32_t *)dPtr12 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
  }
  uPtr11 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70));
  uPtr13 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x29c));
  for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
    *uPtr13 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    uPtr13 = uPtr13 + 1;
  }
  if (cVal6 != '\0') {
    cVal6 = VarString_HasExpr((int32_t)arg1 + 0x1a0);
    if ((cVal6 != '\0') &&
       (fVal14 = (long double)VarString_EvalReal((int32_t)arg1 + 0x1a0,arg1), fVal14 != (long double)0.0))
    {
      *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x290)) = 1;
    }
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x199)) == '\0') {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x298)) = 0;
  }
  else {
    *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x298)) = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x298)) + 1;
    cVal6 = VarString_HasExpr((int32_t)arg1 + 0x1f0);
    if ((cVal6 != '\0') &&
       (fVal14 = (long double)VarString_EvalReal((int32_t)arg1 + 0x1f0,arg1), fVal14 != (long double)0.0))
    {
      *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x290)) = 0;
    }
  }
  cVal6 = VarString_HasExpr((int32_t)arg1 + 0x240);
  if (cVal6 != '\0') {
    fVal14 = (long double)VarString_EvalReal((int32_t)arg1 + 0x240,arg1);
    stackU_a8 = (int64_t)ROUND(fVal14);
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x198)) = (uint8_t)stackU_a8;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19d)) != '\0') {
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x198)) = 0;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x290)) == '\0') {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)) = 0;
  }
  else {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)) = 0x3f800000;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x140));
  }
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) != *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c))) {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c))) {
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) < *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c))) {
        fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x140));
        if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x140)) < 0.0) {
          fVal2 = -fVal2;
        }
        fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c)) - fVal2 / (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x144)) * 30.0)
        ;
        *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c)) = fVal2;
        if (fVal2 < *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188))) {
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188));
        }
      }
    }
    else {
      fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x140));
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x140)) < 0.0) {
        fVal2 = -fVal2;
      }
      fVal2 = fVal2 / (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x144)) * 30.0) + *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c));
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c)) = fVal2;
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) < fVal2) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188));
      }
    }
    Matrix_RotateZ((int32_t)arg1 + 0x70,(int32_t)arg1 + 0x110,
                      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c)) * 0.017453292);
    stackI_ac = 1;
  }
  if (((*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x108)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x10c)) == 0.0)) ||
     (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) == *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)))) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400));
  }
  else {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138))) {
      if ((*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)) < *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138))) &&
         (fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) -
                  (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x194)) / (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x144)) * 30.0)) /
                  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x194)), *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) = fVal2,
         fVal2 < *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)))) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400));
      }
    }
    else {
      fVal2 = (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x194)) / (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x144)) * 30.0)) /
              *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x194)) + *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138));
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) = fVal2;
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)) < fVal2) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400));
      }
    }
    Door_Place(arg1);
    stackI_ac = 1;
  }
  if ((*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) == *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x18c))) &&
     (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)) == *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)))) {
    if ((*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)) == 0.0)) {
      bVal5 = true;
    }
    else {
      bVal5 = false;
    }
    *(bool *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19a)) = bVal5;
    *(bool *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x199)) = !bVal5;
  }
  else {
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19a)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x199)) = 0;
  }
  if (stackI_ac != 0) {
    sVal3 = *(int16_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(**(int32_t **)((int32_t)arg1 + 0x6c) + 0xc) + 0xc) + 0x7c));
    Door_UpdateLocal(arg1);
    if (sVal3 != 0) {
      Model_GetLocalPoint(&stackF_c4,arg1,1);
      stackF_b8 = stackF_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2a0)) +
                  stackF_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x29c)) +
                  stackF_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2a4));
      stackF_b4 = stackF_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2ac)) +
                  stackF_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2a8)) +
                  stackF_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2b0));
      stackF_bc = stackF_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2b8)) +
                  stackF_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2b4)) +
                  stackF_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 700));
      stackD_88 = (double)(stackF_b8 + (float)*dPtr1);
      stackD_80 = (double)(stackF_b4 + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2d0)));
      stackD_78 = (double)(stackF_bc + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2d8)));
      stackF_c4 = stackF_b8;
      stackF_c0 = stackF_b4;
      stackF_b0 = stackF_bc;
      Model_GetLocalPoint(&stackF_c4,arg1,2);
      stackF_b8 = stackF_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2a0)) +
                  stackF_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x29c)) +
                  stackF_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2a4));
      stackF_b4 = stackF_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2ac)) +
                  stackF_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2a8)) +
                  stackF_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2b0));
      stackF_bc = stackF_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2b8)) +
                  stackF_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2b4)) +
                  stackF_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 700));
      stackD_a0 = (double)(stackF_b8 + (float)*dPtr1);
      stackD_98 = (double)(stackF_b4 + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2d0)));
      stackU_a8 = ((uint64_t)(((uint64_t)(arg1) << 32) | ((uint64_t)((uint32_t)stackU_a8) & 0xFFFFFFFFULL)));
      stackD_90 = (double)(stackF_bc + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2d8)));
      stackF_c4 = stackF_b8;
      stackF_c0 = stackF_b4;
      stackF_b0 = stackF_bc;
      uVal8 = Game_GetWorld(aiStack_70,&stackD_88,&stackD_a0,1,0xff,&stackU_a8,1);
      Coll_Lines(uVal8);
      if ((stackI_18 != 0) && (aiStack_70[0] != 0)) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 400)) = 0x3f800000;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x188)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x140));
        *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19a)) = 0;
        *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x199)) = 0;
        *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x290)) = 1;
      }
    }
    Door_MoveChildren(arg1);
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xe8)) != 0) {
      stackF_b8 = (float)((int32_t)arg1 + 0x20);
      stackF_b0 = arg1;
      stackF_b4 = (float)((int32_t)arg1 + 0x70);
      uPtr9 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0xe8) + 8));
      if ((*uPtr9 != 0) && (uPtr9 != (uint32_t *)0x0)) {
        do {
          ptrVal4 = (int32_t *)*uPtr9;
          if (ptrVal4 == (int32_t *)0x0) {
            uVal7 = 0;
          }
          else {
            uVal7 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal7;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal7 = MagicObj_GetMoveEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]])
                      (uPtr9,&stackF_b8);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr9 != (uint32_t *)0x0);
      }
    }
  }
  if (((*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19a)) != '\0') && (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19c)) == '\0')) &&
     (iVal10 = Sound_Play(arg1,(int32_t)arg1 + 0x168), iVal10 != 0)) {
    Sound_SetPos(iVal10,(int32_t)arg1 + 0x20);
  }
  if (((*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x199)) != '\0') && (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19b)) == '\0')) &&
     (iVal10 = Sound_Play(arg1,(int32_t)arg1 + 0x158), iVal10 != 0)) {
    Sound_SetPos(iVal10,(int32_t)arg1 + 0x20);
  }
  if ((*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x19a)) == '\0') && (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x199)) == '\0')) {
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2e0)) == 0) {
      iVal10 = Sound_Play(arg1,(int32_t)arg1 + 0x178);
      *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2e0)) = iVal10;
      if (iVal10 != 0) {
        Sound_SetPos(iVal10,(int32_t)arg1 + 0x20);
      }
    }
  }
  else if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2e0)) != 0) {
    Sound_Stop(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2e0)));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2e0)) = 0;
  }
  iVal10 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xe8));
  if (iVal10 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c) * 4))(iVal10);
  }
  return;
}

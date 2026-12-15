/*
 * Project I.G.I. (2000) - decompiled function 004316D0
 *
 * Name      : Heli_Run
 * Module    : vehicle
 * Signature : uint32_t Heli_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.947, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Heli_Run(int32_t arg1)
{
  float fVal1;
  int32_t * ptrVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  int32_t iVal8;
  uint32_t * uPtr9;
  double * dPtr10;
  uint32_t * uPtr11;
  long double fVal12;
  int32_t stackI_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;

  cVal3 = VarString_HasExpr(arg1 + 0x7f8);
  if (cVal3 != '\0') {
    fVal12 = (long double)VarString_EvalReal(arg1 + 0x7f8,arg1);
    stackI_30 = (int32_t)(int64_t)ROUND(fVal12);
    if (stackI_30 == 0) {
      Heli_StopSound(arg1);
      goto label_0043173a;
    }
  }
  if ((*(int32_t *)(arg1 + 0x74c) == 0) &&
     (iVal4 = Sound_Play(arg1,string_helicopter_1_0053bed8), iVal4 != 0)) {
    uVal5 = TaskRef_Add(iVal4);
    *(uint32_t *)(arg1 + 0x74c) = uVal5;
  }
label_0043173a:
  if (*(char *)(arg1 + 0x750) != '\0') {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    if (*(float *)(arg1 + 0x98) <= fVal1) {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal1 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal1 = *(float *)(arg1 + 0x9c);
      }
    }
    else {
      fVal1 = *(float *)(arg1 + 0x98);
    }
    fVal12 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    iVal4 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
    iVal8 = *(int32_t *)(iVal4 + 0x150);
    fVal1 = (float)(fVal12 * (long double)fVal1);
    if (*(int32_t *)(arg1 + 0x754) == -1) {
      if (iVal8 == 0) {
        Explosion_Spawn(arg1 + 0x20,1,0,0x3f800000,fVal1 * 0.25,fVal1 * 0.05,fVal1 * 0.005,3,1,0,
                     string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0xffffffff,0,0x47c80000,0);
      }
      else {
        Task_GetCount();
        if (0 < iVal8) {
          uPtr9 = (uint32_t *)(iVal4 + 0x128);
          do {
            uVal5 = Game_GetRandom(0x1e);
            uVal5 = Random_Int(uVal5);
            Model_GetPoint(&stackD_28,arg1,*uPtr9);
            stackD_28 = stackD_28 + *(double *)(arg1 + 0x20);
            stackD_20 = stackD_20 + *(double *)(arg1 + 0x28);
            stackD_18 = stackD_18 + *(double *)(arg1 + 0x30);
            Explosion_Spawn(&stackD_28,1,uVal5,0x3f800000,0x46400000,0x45400000,0x45400000,3,2,0,
                         string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0xffffffff,0,0x47c80000,0);
            uPtr9 = uPtr9 + 1;
            iVal8 = iVal8 + -1;
          } while (iVal8 != 0);
        }
      }
      *(uint32_t *)(arg1 + 0x754) = 0x1e;
    }
    else {
      iVal4 = *(int32_t *)(arg1 + 0x754) + -1;
      *(int32_t *)(arg1 + 0x754) = iVal4;
      if (iVal4 == 0) {
        QTask_FindType(arg1);
        return;
      }
    }
  }
  cVal3 = VarString_HasExpr(arg1 + 0x758);
  if (cVal3 != '\0') {
    fVal12 = (long double)VarString_EvalReal(arg1 + 0x758,arg1);
    stackI_30 = (int32_t)(int64_t)ROUND(fVal12);
    iVal4 = Heli_FindDoor(arg1);
    if (iVal4 != 0) {
      CarDoor_SetOpen(iVal4,stackI_30);
    }
  }
  cVal3 = VarString_HasExpr(arg1 + 0x7a8);
  if (cVal3 != '\0') {
    cVal3 = *(char *)(arg1 + 0x751);
    fVal12 = (long double)VarString_EvalReal(arg1 + 0x7a8,arg1);
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackI_30))){(const void *)&(stackI_30)}), 0, (char)(int64_t)ROUND(fVal12));
    *(char *)(arg1 + 0x751) = (char)stackI_30;
    if ((char)stackI_30 != '\0') {
      uPtr9 = (uint32_t *)(arg1 + 0x70);
      dPtr10 = &stackD_28;
      for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
        *(uint32_t *)dPtr10 = *uPtr9;
        uPtr9 = uPtr9 + 1;
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
      }
      Matrix_RotateX(&stackD_28,&stackD_28,0xbfc90fdb);
      uPtr9 = (uint32_t *)(arg1 + 0x20);
      uPtr11 = (uint32_t *)(arg1 + 0x848);
      for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
        *uPtr11 = *uPtr9;
        uPtr9 = uPtr9 + 1;
        uPtr11 = uPtr11 + 1;
      }
      dPtr10 = &stackD_28;
      uPtr9 = (uint32_t *)(arg1 + 0x860);
      for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
        *uPtr9 = *(uint32_t *)dPtr10;
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
        uPtr9 = uPtr9 + 1;
      }
      *(uint8_t *)(arg1 + 0x8b8) = 0;
      AIDetector_Update(arg1 + 0x8c0,(uint32_t *)(arg1 + 0x848),arg1,1);
    }
    if ((*(char *)(arg1 + 0x751) == '\0') && (cVal3 != '\0')) {
      AIDetection_RemoveRefs(arg1 + 0x8c0);
      uVal5 = Human_GetMaskType(4,8);
      AIDetector_Init(arg1 + 0x8c0,1,4,uVal5);
    }
  }
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal6 = 0;
      }
      else {
        uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
      }
      uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return;
}

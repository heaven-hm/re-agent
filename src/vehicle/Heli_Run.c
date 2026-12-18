/*
 * Project I.G.I. (2000) - decompiled function 004316D0
 *
 * Name      : Heli_Run
 * Module    : vehicle
 * Signature : void Heli_Run(Heli * heli)
 * Evidence  : CFG gate PASS, structural score 0.947, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_Run(Heli * heli)
{
  int32_t handle = (int32_t)igi_guest_addr((const void *)(heli));
  float floatValue1;
  int32_t * ptrVal2;
  char expr;
  int32_t door;
  uint32_t random;
  uint32_t uintValue6;
  uint32_t * uintPtr7;
  int32_t intValue8;
  uint32_t * uintPtr9;
  double * doublePtr10;
  uint32_t * uintPtr11;
  long double radius;
  int32_t stackInt_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(handle + 0x7f8));
  if (expr != '\0') {
    radius = (long double)VarString_EvalReal((VarString *)(uintptr_t)(handle + 0x7f8), (Task *)(uintptr_t)(handle));
    stackInt_30 = (int32_t)(int64_t)ROUND(radius);
    if (stackInt_30 == 0) {
      Heli_StopSound((Heli *)(uintptr_t)(handle));
      goto label_0043173a;
    }
  }
  if ((*(int32_t *)(handle + 0x74c) == 0) &&
     (door = Sound_Play(handle,string_helicopter_1_0053bed8), door != 0)) {
    random = TaskRef_Add((Task *)(uintptr_t)(door));
    *(uint32_t *)(handle + 0x74c) = random;
  }
label_0043173a:
  if (*(char *)(handle + 0x750) != '\0') {
    if (*(float *)(handle + 0x9c) <= *(float *)(handle + 0xa0)) {
      floatValue1 = *(float *)(handle + 0xa0);
    }
    else {
      floatValue1 = *(float *)(handle + 0x9c);
    }
    if (*(float *)(handle + 0x98) <= floatValue1) {
      if (*(float *)(handle + 0x9c) <= *(float *)(handle + 0xa0)) {
        floatValue1 = *(float *)(handle + 0xa0);
      }
      else {
        floatValue1 = *(float *)(handle + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(handle + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(handle + 0x6c));
    door = *(int32_t *)(*(int32_t *)(handle + 0x1b4) + 0x2d4);
    intValue8 = *(int32_t *)(door + 0x150);
    floatValue1 = (float)(radius * (long double)floatValue1);
    if (*(int32_t *)(handle + 0x754) == -1) {
      if (intValue8 == 0) {
        Explosion_Spawn(handle + 0x20,1,0,0x3f800000,floatValue1 * 0.25,floatValue1 * 0.05,floatValue1 * 0.005,3,1,0,
                     string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0xffffffff,0,0x47c80000,0);
      }
      else {
        Task_GetCount();
        if (0 < intValue8) {
          uintPtr9 = (uint32_t *)(door + 0x128);
          do {
            random = Game_GetRandom();
            random = Random_Int(random);
            Model_GetPoint((int *)(uintptr_t)(&stackDouble_28), (ModelTask *)(uintptr_t)(handle), (int)(*uintPtr9));
            stackDouble_28 = stackDouble_28 + *(double *)(handle + 0x20);
            stackDouble_20 = stackDouble_20 + *(double *)(handle + 0x28);
            stackDouble_18 = stackDouble_18 + *(double *)(handle + 0x30);
            Explosion_Spawn(&stackDouble_28,1,random,0x3f800000,0x46400000,0x45400000,0x45400000,3,2,0,
                         string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0xffffffff,0,0x47c80000,0);
            uintPtr9 = uintPtr9 + 1;
            intValue8 = intValue8 + -1;
          } while (intValue8 != 0);
        }
      }
      *(uint32_t *)(handle + 0x754) = 0x1e;
    }
    else {
      door = *(int32_t *)(handle + 0x754) + -1;
      *(int32_t *)(handle + 0x754) = door;
      if (door == 0) {
        Task_Delete((Task *)(uintptr_t)(handle));
        return;
      }
    }
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(handle + 0x758));
  if (expr != '\0') {
    radius = (long double)VarString_EvalReal((VarString *)(uintptr_t)(handle + 0x758), (Task *)(uintptr_t)(handle));
    stackInt_30 = (int32_t)(int64_t)ROUND(radius);
    door = Heli_FindDoor((Heli *)(uintptr_t)(handle));
    if (door != 0) {
      CarDoor_SetOpen(door,stackInt_30);
    }
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(handle + 0x7a8));
  if (expr != '\0') {
    expr = *(char *)(handle + 0x751);
    radius = (long double)VarString_EvalReal((VarString *)(uintptr_t)(handle + 0x7a8), (Task *)(uintptr_t)(handle));
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackInt_30))){(const void *)&(stackInt_30)}), 0, (char)(int64_t)ROUND(radius));
    *(char *)(handle + 0x751) = (char)stackInt_30;
    if ((char)stackInt_30 != '\0') {
      uintPtr9 = (uint32_t *)(handle + 0x70);
      doublePtr10 = &stackDouble_28;
      for (door = 10; door != 0; door = door + -1) {
        *(uint32_t *)doublePtr10 = *uintPtr9;
        uintPtr9 = uintPtr9 + 1;
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
      }
      Matrix_RotateX((Matrix *)(uintptr_t)(&stackDouble_28), (const Matrix *)(uintptr_t)(&stackDouble_28), (float)(0xbfc90fdb));
      uintPtr9 = (uint32_t *)(handle + 0x20);
      uintPtr11 = (uint32_t *)(handle + 0x848);
      for (door = 6; door != 0; door = door + -1) {
        *uintPtr11 = *uintPtr9;
        uintPtr9 = uintPtr9 + 1;
        uintPtr11 = uintPtr11 + 1;
      }
      doublePtr10 = &stackDouble_28;
      uintPtr9 = (uint32_t *)(handle + 0x860);
      for (door = 10; door != 0; door = door + -1) {
        *uintPtr9 = *(uint32_t *)doublePtr10;
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
        uintPtr9 = uintPtr9 + 1;
      }
      *(uint8_t *)(handle + 0x8b8) = 0;
      AIDetector_Update((AIDetector *)(uintptr_t)(handle + 0x8c0), (DetectView *)(uintptr_t)((uint32_t *)(handle + 0x848)), (Task *)(uintptr_t)(handle), (int)(1));
    }
    if ((*(char *)(handle + 0x751) == '\0') && (expr != '\0')) {
      AIDetection_RemoveRefs((AIDetection *)(uintptr_t)(handle + 0x8c0));
      random = Human_GetMaskType(4,8);
      AIDetector_Init(handle + 0x8c0,1,4,random);
    }
  }
  uintPtr7 = *(uint32_t **)(handle + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue6 = 0;
      }
      else {
        uintValue6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
      }
      uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  return;

}

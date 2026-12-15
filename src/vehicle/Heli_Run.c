/*
 * Project I.G.I. (2000) - decompiled function 004316D0
 *
 * Name      : Heli_Run
 * Module    : vehicle
 * Signature : void Heli_Run(int32_t parameter1)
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

void Heli_Run(int32_t parameter1)
{
  float floatValue1;
  int32_t *pointerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  double *doublePointer10;
  uint32_t *unsignedPointer11;
  long double floatValue12;
  int32_t stackIntegerValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;

  characterValue3 = VarString_HasExpr(parameter1 + 0x7f8);
  if (characterValue3 != '\0') {
    floatValue12 = (long double)VarString_EvalReal(parameter1 + 0x7f8,parameter1);
    stackIntegerValue_30 = (int32_t)(int64_t)ROUND(floatValue12);
    if (stackIntegerValue_30 == 0) {
      Heli_StopSound(parameter1);
      goto label_0043173a;
    }
  }
  if ((*(int32_t *)(parameter1 + 0x74c) == 0) &&
     (integerValue4 = Sound_Play(parameter1,string_helicopter_1_0053bed8), integerValue4 != 0)) {
    unsignedValue5 = TaskRef_Add(integerValue4);
    *(uint32_t *)(parameter1 + 0x74c) = unsignedValue5;
  }
label_0043173a:
  if (*(char *)(parameter1 + 0x750) != '\0') {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    if (*(float *)(parameter1 + 0x98) <= floatValue1) {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue1 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x98);
    }
    floatValue12 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
    integerValue4 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
    integerValue8 = *(int32_t *)(integerValue4 + 0x150);
    floatValue1 = (float)(floatValue12 * (long double)floatValue1);
    if (*(int32_t *)(parameter1 + 0x754) == -1) {
      if (integerValue8 == 0) {
        FX_SmokeEmit(parameter1 + 0x20,1,0,0x3f800000,floatValue1 * 0.25,floatValue1 * 0.05,floatValue1 * 0.005,3,1,0,
                     string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0xffffffff,0,0x47c80000,0);
      }
      else {
        Task_GetCount();
        if (0 < integerValue8) {
          unsignedPointer9 = (uint32_t *)(integerValue4 + 0x128);
          do {
            unsignedValue5 = Game_GetRandom(0x1e);
            unsignedValue5 = Random_Int(unsignedValue5);
            WeaponType_UpdateAnim(&stackDoubleValue_28,parameter1,*unsignedPointer9);
            stackDoubleValue_28 = stackDoubleValue_28 + *(double *)(parameter1 + 0x20);
            stackDoubleValue_20 = stackDoubleValue_20 + *(double *)(parameter1 + 0x28);
            stackDoubleValue_18 = stackDoubleValue_18 + *(double *)(parameter1 + 0x30);
            FX_SmokeEmit(&stackDoubleValue_28,1,unsignedValue5,0x3f800000,0x46400000,0x45400000,0x45400000,3,2,0,
                         string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0xffffffff,0,0x47c80000,0);
            unsignedPointer9 = unsignedPointer9 + 1;
            integerValue8 = integerValue8 + -1;
          } while (integerValue8 != 0);
        }
      }
      *(uint32_t *)(parameter1 + 0x754) = 0x1e;
    }
    else {
      integerValue4 = *(int32_t *)(parameter1 + 0x754) + -1;
      *(int32_t *)(parameter1 + 0x754) = integerValue4;
      if (integerValue4 == 0) {
        QTask_FindType(parameter1);
        return;
      }
    }
  }
  characterValue3 = VarString_HasExpr(parameter1 + 0x758);
  if (characterValue3 != '\0') {
    floatValue12 = (long double)VarString_EvalReal(parameter1 + 0x758,parameter1);
    stackIntegerValue_30 = (int32_t)(int64_t)ROUND(floatValue12);
    integerValue4 = Heli_FindDoor(parameter1);
    if (integerValue4 != 0) {
      CarDoor_SetOpen(integerValue4,stackIntegerValue_30);
    }
  }
  characterValue3 = VarString_HasExpr(parameter1 + 0x7a8);
  if (characterValue3 != '\0') {
    characterValue3 = *(char *)(parameter1 + 0x751);
    floatValue12 = (long double)VarString_EvalReal(parameter1 + 0x7a8,parameter1);
    igi_subpiece8((const void *)&(stackIntegerValue_30), 0) = (char)(int64_t)ROUND(floatValue12);
    *(char *)(parameter1 + 0x751) = (char)stackIntegerValue_30;
    if ((char)stackIntegerValue_30 != '\0') {
      unsignedPointer9 = (uint32_t *)(parameter1 + 0x70);
      doublePointer10 = &stackDoubleValue_28;
      for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *(uint32_t *)doublePointer10 = *unsignedPointer9;
        unsignedPointer9 = unsignedPointer9 + 1;
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
      }
      Mat33_PostRotateX(&stackDoubleValue_28,&stackDoubleValue_28,0xbfc90fdb);
      unsignedPointer9 = (uint32_t *)(parameter1 + 0x20);
      unsignedPointer11 = (uint32_t *)(parameter1 + 0x848);
      for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *unsignedPointer11 = *unsignedPointer9;
        unsignedPointer9 = unsignedPointer9 + 1;
        unsignedPointer11 = unsignedPointer11 + 1;
      }
      doublePointer10 = &stackDoubleValue_28;
      unsignedPointer9 = (uint32_t *)(parameter1 + 0x860);
      for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *unsignedPointer9 = *(uint32_t *)doublePointer10;
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      *(uint8_t *)(parameter1 + 0x8b8) = 0;
      Car_DetectionSweep(parameter1 + 0x8c0,(uint32_t *)(parameter1 + 0x848),parameter1,1);
    }
    if ((*(char *)(parameter1 + 0x751) == '\0') && (characterValue3 != '\0')) {
      AIDetection_RemoveRefs(parameter1 + 0x8c0);
      unsignedValue5 = Human_GetMaskType(4,8);
      AIDetector_Init(parameter1 + 0x8c0,1,4,unsignedValue5);
    }
  }
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer7;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue6 = 0;
      }
      else {
        unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
      }
      unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return;
}

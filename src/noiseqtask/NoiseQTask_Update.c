/*
 * Project I.G.I. (2000) - decompiled function 00520400
 *
 * Name      : NoiseQTask_Update
 * Module    : noiseqtask
 * Signature : void NoiseQTask_Update(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "noiseqtask.h"

void NoiseQTask_Update(int32_t parameter1)
{
  int32_t *pointerValue1;
  double doubleValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer6;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
      }
      unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  characterValue3 = VarString_HasExpr(parameter1 + 0xd8);
  if (characterValue3 == '\0') {
    *(uint32_t *)(parameter1 + 0x60) = *(uint32_t *)(parameter1 + 0x88);
    *(uint32_t *)(parameter1 + 100) = *(uint32_t *)(parameter1 + 0x8c);
  }
  else {
    floatValue7 = (long double)VarString_EvalReal(parameter1 + 0xd8,parameter1);
    *(double *)(parameter1 + 0x60) = (double)floatValue7;
  }
  if (*(double *)(parameter1 + 0x60) <= *(double *)(parameter1 + 0x70)) {
    if ((*(double *)(parameter1 + 0x60) < *(double *)(parameter1 + 0x70)) &&
       (doubleValue2 = *(double *)(parameter1 + 0x70) - *(double *)(parameter1 + 0xa0),
       *(double *)(parameter1 + 0x70) = doubleValue2, doubleValue2 < *(double *)(parameter1 + 0x60))) {
      *(uint32_t *)(parameter1 + 0x70) = *(uint32_t *)(parameter1 + 0x60);
      *(uint32_t *)(parameter1 + 0x74) = *(uint32_t *)(parameter1 + 100);
    }
  }
  else {
    doubleValue2 = *(double *)(parameter1 + 0x98) + *(double *)(parameter1 + 0x70);
    *(double *)(parameter1 + 0x70) = doubleValue2;
    if (*(double *)(parameter1 + 0x60) < doubleValue2) {
      *(uint32_t *)(parameter1 + 0x70) = *(uint32_t *)(parameter1 + 0x60);
      *(uint32_t *)(parameter1 + 0x74) = *(uint32_t *)(parameter1 + 100);
    }
  }
  if (*(int32_t *)(parameter1 + 0x80) < 1) {
    doubleValue2 = *(double *)(parameter1 + 0xb0) - *(double *)(parameter1 + 0xa8);
    integerValue5 = *(int32_t *)(parameter1 + 0xbc) - *(int32_t *)(parameter1 + 0xb8);
    *(int32_t *)(parameter1 + 0x80) = *(int32_t *)(parameter1 + 0xb8);
    if (integerValue5 != 0) {
      integerValue5 = Random_Int(&globalData_00a83840,integerValue5 + 1);
      *(int32_t *)(parameter1 + 0x80) = *(int32_t *)(parameter1 + 0x80) + integerValue5;
    }
    *(uint32_t *)(parameter1 + 0x78) = *(uint32_t *)(parameter1 + 0xa8);
    *(uint32_t *)(parameter1 + 0x7c) = *(uint32_t *)(parameter1 + 0xac);
    if (0.0 < doubleValue2) {
      floatValue7 = (long double)Random_Float(&globalData_00a83840);
      *(double *)(parameter1 + 0x78) =
           (double)(floatValue7 * (long double)doubleValue2 + (long double)*(double *)(parameter1 + 0x78));
    }
  }
  else {
    *(int32_t *)(parameter1 + 0x80) = *(int32_t *)(parameter1 + 0x80) + -1;
  }
  *(uint32_t *)(parameter1 + 0x68) = *(uint32_t *)(parameter1 + 0x70);
  *(uint32_t *)(parameter1 + 0x6c) = *(uint32_t *)(parameter1 + 0x74);
  characterValue3 = ScreenGrab_IsActive();
  if (characterValue3 != '\0') {
    *(double *)(parameter1 + 0x68) = *(double *)(parameter1 + 0x78) + *(double *)(parameter1 + 0x68);
  }
  if (*(double *)(parameter1 + 0xd0) != 0.0) {
    *(double *)(parameter1 + 0x68) =
         (double)(int32_t)(int64_t)ROUND(*(double *)(parameter1 + 0x68) / *(double *)(parameter1 + 0xd0)) *
         *(double *)(parameter1 + 0xd0);
  }
  if (*(double *)(parameter1 + 0xc0) <= *(double *)(parameter1 + 0x68)) {
    if (*(double *)(parameter1 + 200) < *(double *)(parameter1 + 0x68)) {
      *(uint64_t *)(parameter1 + 0x68) = *(uint64_t *)(parameter1 + 200);
    }
    return;
  }
  *(uint64_t *)(parameter1 + 0x68) = *(uint64_t *)(parameter1 + 0xc0);
  return;
}

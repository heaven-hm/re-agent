/*
 * Project I.G.I. (2000) - decompiled function 00520400
 *
 * Name      : NoiseQTask_Update
 * Module    : noiseqtask
 * Signature : void NoiseQTask_Update(NoiseQTask * noiseQTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "noiseqtask.h"

void NoiseQTask_Update(NoiseQTask * noiseQTask)
{
  int32_t num = (int32_t)igi_guest_addr((const void *)(noiseQTask));
  int32_t * ptrVal1;
  double doubleValue2;
  char expr;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  long double floatValue7;

  uintPtr6 = *(uint32_t **)(num + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
      }
      uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(num + 0xd8));
  if (expr == '\0') {
    *(uint32_t *)(num + 0x60) = *(uint32_t *)(num + 0x88);
    *(uint32_t *)(num + 100) = *(uint32_t *)(num + 0x8c);
  }
  else {
    floatValue7 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(num + 0xd8), (Task *)(uintptr_t)(num));
    *(double *)(num + 0x60) = (double)floatValue7;
  }
  if (*(double *)(num + 0x60) <= *(double *)(num + 0x70)) {
    if ((*(double *)(num + 0x60) < *(double *)(num + 0x70)) &&
       (doubleValue2 = *(double *)(num + 0x70) - *(double *)(num + 0xa0),
       *(double *)(num + 0x70) = doubleValue2, doubleValue2 < *(double *)(num + 0x60))) {
      *(uint32_t *)(num + 0x70) = *(uint32_t *)(num + 0x60);
      *(uint32_t *)(num + 0x74) = *(uint32_t *)(num + 100);
    }
  }
  else {
    doubleValue2 = *(double *)(num + 0x98) + *(double *)(num + 0x70);
    *(double *)(num + 0x70) = doubleValue2;
    if (*(double *)(num + 0x60) < doubleValue2) {
      *(uint32_t *)(num + 0x70) = *(uint32_t *)(num + 0x60);
      *(uint32_t *)(num + 0x74) = *(uint32_t *)(num + 100);
    }
  }
  if (*(int32_t *)(num + 0x80) < 1) {
    doubleValue2 = *(double *)(num + 0xb0) - *(double *)(num + 0xa8);
    intValue5 = *(int32_t *)(num + 0xbc) - *(int32_t *)(num + 0xb8);
    *(int32_t *)(num + 0x80) = *(int32_t *)(num + 0xb8);
    if (intValue5 != 0) {
      intValue5 = Random_Int(&globalData_00a83840,intValue5 + 1);
      *(int32_t *)(num + 0x80) = *(int32_t *)(num + 0x80) + intValue5;
    }
    *(uint32_t *)(num + 0x78) = *(uint32_t *)(num + 0xa8);
    *(uint32_t *)(num + 0x7c) = *(uint32_t *)(num + 0xac);
    if (0.0 < doubleValue2) {
      floatValue7 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a83840));
      *(double *)(num + 0x78) =
           (double)(floatValue7 * (long double)doubleValue2 + (long double)*(double *)(num + 0x78));
    }
  }
  else {
    *(int32_t *)(num + 0x80) = *(int32_t *)(num + 0x80) + -1;
  }
  *(uint32_t *)(num + 0x68) = *(uint32_t *)(num + 0x70);
  *(uint32_t *)(num + 0x6c) = *(uint32_t *)(num + 0x74);
  expr = ScreenGrab_IsActive();
  if (expr != '\0') {
    *(double *)(num + 0x68) = *(double *)(num + 0x78) + *(double *)(num + 0x68);
  }
  if (*(double *)(num + 0xd0) != 0.0) {
    *(double *)(num + 0x68) =
         (double)(int32_t)(int64_t)ROUND(*(double *)(num + 0x68) / *(double *)(num + 0xd0)) *
         *(double *)(num + 0xd0);
  }
  if (*(double *)(num + 0xc0) <= *(double *)(num + 0x68)) {
    if (*(double *)(num + 200) < *(double *)(num + 0x68)) {
      *(uint64_t *)(num + 0x68) = *(uint64_t *)(num + 200);
    }
    return;
  }
  *(uint64_t *)(num + 0x68) = *(uint64_t *)(num + 0xc0);
  return;

}

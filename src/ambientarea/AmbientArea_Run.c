/*
 * Project I.G.I. (2000) - decompiled function 0044C370
 *
 * Name      : AmbientArea_Run
 * Module    : ambientarea
 * Signature : void AmbientArea_Run(AmbientArea * ambientArea)
 * Evidence  : CFG gate PASS, structural score 0.818, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

void AmbientArea_Run(AmbientArea * ambientArea)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(ambientArea));
  int32_t * ptrVal1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  bool byteValue7;
  char expr;
  int32_t get;
  int32_t intValue10;
  uint32_t * uintPtr11;
  uint32_t random;
  uint32_t uintValue13;
  uint32_t * uintPtr14;
  long double floatValue15;
  int32_t localVar_28;

  get = Game_Get();
  byteValue7 = false;
  expr = VarString_HasExpr((VarString *)(uintptr_t)(valueA + 0x1bc));
  if (expr == '\0') {
label_0044c3bb:
    doubleValue2 = *(double *)(get + 0x88) - *(double *)(valueA + 0x20);
    doubleValue6 = *(double *)(get + 0x90) - *(double *)(valueA + 0x28);
    doubleValue5 = *(double *)(get + 0x98) - *(double *)(valueA + 0x30);
    doubleValue4 = (double)*(float *)(valueA + 0x50) * doubleValue2 +
            (double)*(float *)(valueA + 0x5c) * doubleValue6 + (double)*(float *)(valueA + 0x68) * doubleValue5;
    doubleValue3 = (double)*(float *)(valueA + 0x54) * doubleValue2 +
            (double)*(float *)(valueA + 0x60) * doubleValue6 + (double)*(float *)(valueA + 0x6c) * doubleValue5;
    doubleValue2 = (double)*(float *)(valueA + 0x58) * doubleValue2 +
            (double)*(float *)(valueA + 100) * doubleValue6 + (double)*(float *)(valueA + 0x70) * doubleValue5;
    if (((((doubleValue4 <= *(double *)(valueA + 0x38) * -4096.0) ||
          (*(double *)(valueA + 0x38) * 4096.0 <= doubleValue4)) ||
         (doubleValue3 <= *(double *)(valueA + 0x40) * -4096.0)) ||
        ((*(double *)(valueA + 0x40) * 4096.0 <= doubleValue3 ||
         (doubleValue2 <= *(double *)(valueA + 0x48) * -4096.0)))) ||
       (*(double *)(valueA + 0x48) * 4096.0 <= doubleValue2)) goto label_0044c4cf;
    doubleValue2 = *(double *)(valueA + 0x78) + 0.05;
    byteValue7 = true;
    *(double *)(valueA + 0x78) = doubleValue2;
    if (0.0 <= doubleValue2) {
      if (doubleValue2 <= 1.0) goto label_0044c50f;
      goto label_0044c501;
    }
    *(uint32_t *)(valueA + 0x78) = 0;
    *(uint32_t *)(valueA + 0x7c) = 0;
  }
  else {
    floatValue15 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(valueA + 0x1bc), (Task *)(uintptr_t)(valueA));
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_28))){(const void *)&(localVar_28)}), 0, (char)(int64_t)ROUND(floatValue15));
    if ((char)localVar_28 != '\0') goto label_0044c3bb;
label_0044c4cf:
    doubleValue2 = *(double *)(valueA + 0x78) - 0.05;
    *(double *)(valueA + 0x78) = doubleValue2;
    if (0.0 <= doubleValue2) {
      if (1.0 < doubleValue2) {
label_0044c501:
        *(uint32_t *)(valueA + 0x78) = 0;
        *(uint32_t *)(valueA + 0x7c) = 0x3ff00000;
      }
    }
    else {
      *(uint32_t *)(valueA + 0x78) = 0;
      *(uint32_t *)(valueA + 0x7c) = 0;
    }
  }
label_0044c50f:
  if (*(double *)(valueA + 0x78) != 0.0) {
    if (*(int32_t **)(valueA + 0x1b8) == (int32_t *)0x0) {
      if (byteValue7) {
        random = Game_GetRandom();
        floatValue15 = (long double)Random_Float((Random *)(uintptr_t)(random));
        localVar_28 = (int32_t)(int64_t)ROUND(floatValue15 * (long double)*(int32_t *)(valueA + 0x1b4));
        if (*(int32_t **)(valueA + 0x1b8) != (int32_t *)0x0) {
          intValue10 = **(int32_t **)(valueA + 0x1b8);
          if (intValue10 != 0) {
            Sound_Stop(intValue10);
          }
          TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(valueA + 0x1b8)));
          *(uint32_t *)(valueA + 0x1b8) = 0;
        }
        if ((*(int32_t *)(valueA + 0x90) == 0) &&
           (intValue10 = Sound_Play(valueA,localVar_28 * 0x20 + 0xb4 + valueA), intValue10 != 0)) {
          Sound_SetPos((Task *)(uintptr_t)(intValue10), (Vec3d *)(uintptr_t)(get + 0x88));
          uintPtr11 = (uint32_t *)TaskRef_Add((Task *)(uintptr_t)(intValue10));
          *(uint32_t **)(valueA + 0x1b8) = uintPtr11;
          Sound_SetVolume(*uintPtr11,0xbf800000,(float)*(double *)(valueA + 0x78));
        }
      }
      goto label_0044c685;
    }
    intValue10 = **(int32_t **)(valueA + 0x1b8);
    if (intValue10 != 0) {
      if (byteValue7) {
        Sound_SetPos((Task *)(uintptr_t)(intValue10), (Vec3d *)(uintptr_t)(get + 0x88));
      }
      Sound_SetVolume(**(uint32_t **)(valueA + 0x1b8),0xbf800000,
                      (float)*(double *)(valueA + 0x78));
      goto label_0044c685;
    }
  }
  random = Game_GetRandom();
  floatValue15 = (long double)Random_Float((Random *)(uintptr_t)(random));
  localVar_28 = (int32_t)(int64_t)
                  ROUND((floatValue15 * (long double)*(double *)(valueA + 0x88) +
                        (long double)*(double *)(valueA + 0x80)) * (long double)30.0);
  *(int32_t *)(valueA + 0x90) = localVar_28;
  if (*(int32_t **)(valueA + 0x1b8) != (int32_t *)0x0) {
    get = **(int32_t **)(valueA + 0x1b8);
    if (get != 0) {
      Sound_Stop(get);
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(valueA + 0x1b8)));
    *(uint32_t *)(valueA + 0x1b8) = 0;
  }
label_0044c685:
  if (*(int32_t *)(valueA + 0x90) != 0) {
    *(int32_t *)(valueA + 0x90) = *(int32_t *)(valueA + 0x90) + -1;
  }
  uintPtr14 = *(uint32_t **)(valueA + 8);
  if ((*uintPtr14 != 0) && (uintPtr14 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr14;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue13 = 0;
      }
      else {
        uintValue13 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue13;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr14[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr14[7] * 4))(uintPtr14);
      }
      uintPtr14 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr14 != (uint32_t *)0x0);
  }
  return;

}

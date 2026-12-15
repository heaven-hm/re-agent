/*
 * Project I.G.I. (2000) - decompiled function 0044C370
 *
 * Name      : AmbientArea_Run
 * Module    : ambientarea
 * Signature : void AmbientArea_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.818, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

void AmbientArea_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  bool byteValue7;
  char characterValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  uint32_t *unsignedPointer11;
  uint32_t unsignedValue12;
  uint32_t unsignedValue13;
  uint32_t *unsignedPointer14;
  long double floatValue15;
  int32_t localValue_28;

  integerValue9 = Game_Get();
  byteValue7 = false;
  characterValue8 = VarString_HasExpr(parameter1 + 0x1bc);
  if (characterValue8 == '\0') {
label_0044c3bb:
    doubleValue2 = *(double *)(integerValue9 + 0x88) - *(double *)(parameter1 + 0x20);
    doubleValue6 = *(double *)(integerValue9 + 0x90) - *(double *)(parameter1 + 0x28);
    doubleValue5 = *(double *)(integerValue9 + 0x98) - *(double *)(parameter1 + 0x30);
    doubleValue4 = (double)*(float *)(parameter1 + 0x50) * doubleValue2 +
            (double)*(float *)(parameter1 + 0x5c) * doubleValue6 + (double)*(float *)(parameter1 + 0x68) * doubleValue5;
    doubleValue3 = (double)*(float *)(parameter1 + 0x54) * doubleValue2 +
            (double)*(float *)(parameter1 + 0x60) * doubleValue6 + (double)*(float *)(parameter1 + 0x6c) * doubleValue5;
    doubleValue2 = (double)*(float *)(parameter1 + 0x58) * doubleValue2 +
            (double)*(float *)(parameter1 + 100) * doubleValue6 + (double)*(float *)(parameter1 + 0x70) * doubleValue5;
    if (((((doubleValue4 <= *(double *)(parameter1 + 0x38) * -4096.0) ||
          (*(double *)(parameter1 + 0x38) * 4096.0 <= doubleValue4)) ||
         (doubleValue3 <= *(double *)(parameter1 + 0x40) * -4096.0)) ||
        ((*(double *)(parameter1 + 0x40) * 4096.0 <= doubleValue3 ||
         (doubleValue2 <= *(double *)(parameter1 + 0x48) * -4096.0)))) ||
       (*(double *)(parameter1 + 0x48) * 4096.0 <= doubleValue2)) goto label_0044c4cf;
    doubleValue2 = *(double *)(parameter1 + 0x78) + 0.05;
    byteValue7 = true;
    *(double *)(parameter1 + 0x78) = doubleValue2;
    if (0.0 <= doubleValue2) {
      if (doubleValue2 <= 1.0) goto label_0044c50f;
      goto label_0044c501;
    }
    *(uint32_t *)(parameter1 + 0x78) = 0;
    *(uint32_t *)(parameter1 + 0x7c) = 0;
  }
  else {
    floatValue15 = (long double)VarString_EvalReal(parameter1 + 0x1bc,parameter1);
    igi_subpiece8((const void *)&(localValue_28), 0) = (char)(int64_t)ROUND(floatValue15);
    if ((char)localValue_28 != '\0') goto label_0044c3bb;
label_0044c4cf:
    doubleValue2 = *(double *)(parameter1 + 0x78) - 0.05;
    *(double *)(parameter1 + 0x78) = doubleValue2;
    if (0.0 <= doubleValue2) {
      if (1.0 < doubleValue2) {
label_0044c501:
        *(uint32_t *)(parameter1 + 0x78) = 0;
        *(uint32_t *)(parameter1 + 0x7c) = 0x3ff00000;
      }
    }
    else {
      *(uint32_t *)(parameter1 + 0x78) = 0;
      *(uint32_t *)(parameter1 + 0x7c) = 0;
    }
  }
label_0044c50f:
  if (*(double *)(parameter1 + 0x78) != 0.0) {
    if (*(int32_t **)(parameter1 + 0x1b8) == (int32_t *)0x0) {
      if (byteValue7) {
        unsignedValue12 = Game_GetRandom();
        floatValue15 = (long double)Random_Float(unsignedValue12);
        localValue_28 = (int32_t)(int64_t)ROUND(floatValue15 * (long double)*(int32_t *)(parameter1 + 0x1b4));
        if (*(int32_t **)(parameter1 + 0x1b8) != (int32_t *)0x0) {
          integerValue10 = **(int32_t **)(parameter1 + 0x1b8);
          if (integerValue10 != 0) {
            Sound_Stop(integerValue10);
          }
          Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x1b8));
          *(uint32_t *)(parameter1 + 0x1b8) = 0;
        }
        if ((*(int32_t *)(parameter1 + 0x90) == 0) &&
           (integerValue10 = Sound_Play(parameter1,localValue_28 * 0x20 + 0xb4 + parameter1), integerValue10 != 0)) {
          Sound_SetPos(integerValue10,integerValue9 + 0x88);
          unsignedPointer11 = (uint32_t *)TaskRef_Add(integerValue10);
          *(uint32_t **)(parameter1 + 0x1b8) = unsignedPointer11;
          Sound_SetVolume(*unsignedPointer11,0xbf800000,(float)*(double *)(parameter1 + 0x78));
        }
      }
      goto label_0044c685;
    }
    integerValue10 = **(int32_t **)(parameter1 + 0x1b8);
    if (integerValue10 != 0) {
      if (byteValue7) {
        Sound_SetPos(integerValue10,integerValue9 + 0x88);
      }
      Sound_SetVolume(**(uint32_t **)(parameter1 + 0x1b8),0xbf800000,
                      (float)*(double *)(parameter1 + 0x78));
      goto label_0044c685;
    }
  }
  unsignedValue12 = Game_GetRandom();
  floatValue15 = (long double)Random_Float(unsignedValue12);
  localValue_28 = (int32_t)(int64_t)
                  ROUND((floatValue15 * (long double)*(double *)(parameter1 + 0x88) +
                        (long double)*(double *)(parameter1 + 0x80)) * (long double)30.0);
  *(int32_t *)(parameter1 + 0x90) = localValue_28;
  if (*(int32_t **)(parameter1 + 0x1b8) != (int32_t *)0x0) {
    integerValue9 = **(int32_t **)(parameter1 + 0x1b8);
    if (integerValue9 != 0) {
      Sound_Stop(integerValue9);
    }
    Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x1b8));
    *(uint32_t *)(parameter1 + 0x1b8) = 0;
  }
label_0044c685:
  if (*(int32_t *)(parameter1 + 0x90) != 0) {
    *(int32_t *)(parameter1 + 0x90) = *(int32_t *)(parameter1 + 0x90) + -1;
  }
  unsignedPointer14 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer14 != 0) && (unsignedPointer14 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer14;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue13 = 0;
      }
      else {
        unsignedValue13 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue13;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer14[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer14[7] * 4))(unsignedPointer14);
      }
      unsignedPointer14 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer14 != (uint32_t *)0x0);
  }
  return;
}

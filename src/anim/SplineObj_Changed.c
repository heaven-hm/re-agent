/*
 * Project I.G.I. (2000) - decompiled function 00502740
 *
 * Name      : SplineObj_Changed
 * Module    : anim
 * Signature : void SplineObj_Changed(SplineObj * splineObj, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_Changed(SplineObj * splineObj, char * text)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(splineObj));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  int32_t * ptrVal1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  int32_t child;
  uint16_t uintValue15;
  int32_t intValue12;
  int32_t next;
  uint16_t extraOutVar;
  uint32_t changedEvent;
  int32_t intValue16;
  float * floatPtr17;
  float * floatPtr18;
  uint32_t * uintPtr19;
  long double floatValue20;
  long double floatValue21;
  long double floatValue22;
  float localVar_90;
  float localVar_8c [4];
  float localVar_7c;
  float localVar_78;
  float localVar_74;
  float localVar_70;
  float localVar_6c;
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  float localVar_48;
  float localVar_44;
  int32_t localVar_40;
  float localVar_3c [4];
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  int32_t localVar_18;
  float localVar_14;
  float localVar_10;

  if ((arg != (char *)0x0) && (*arg != '\0')) {
    *(uint32_t *)(object + 0x38) = *(uint32_t *)(object + 0x2c);
    *(uint32_t *)(object + 0x3c) = *(uint32_t *)(object + 0x30);
    *(uint32_t *)(object + 0x40) = *(uint32_t *)(object + 0x34);
    *(uint32_t *)(object + 0x48) = *(uint32_t *)(object + 0x44);
  }
  localVar_90 = *(float *)(object + 0x44);
  if (localVar_90 != *(float *)(object + 0x48)) {
    child = Task_FindChild((Task *)(uintptr_t)(object), (uint16_t)(globalData_00a7a620));
    if (child != 0) {
      Matrix_SetRotZ((Matrix *)(uintptr_t)(&localVar_64), (float)(*(float *)(object + 0x44) - *(float *)(object + 0x48)));
      next = child;
      do {
        floatValue20 = (long double)*(double *)(next + 0xf8) - (long double)*(double *)(child + 0xf8);
        floatValue21 = (long double)*(double *)(next + 0x100) - (long double)*(double *)(child + 0x100);
        floatValue22 = (long double)*(double *)(next + 0x108) - (long double)*(double *)(child + 0x108);
        floatPtr18 = (float *)(next + 0x110);
        localVar_14 = (float)((long double)localVar_64 * floatValue20 +
                          (long double)localVar_60 * floatValue21 + (long double)localVar_5c * floatValue22);
        localVar_10 = (float)((long double)localVar_58 * floatValue20 +
                          (long double)localVar_54 * floatValue21 + (long double)localVar_50 * floatValue22);
        *(double *)(next + 0xf8) = (double)(localVar_14 + (float)*(double *)(child + 0xf8));
        *(double *)(next + 0x100) = (double)(localVar_10 + (float)*(double *)(child + 0x100));
        *(double *)(next + 0x108) =
             (double)((long double)localVar_4c * floatValue20 +
                      (long double)localVar_48 * floatValue21 + (long double)localVar_44 * floatValue22 +
                     (long double)*(double *)(child + 0x108));
        localVar_3c[0] = localVar_58 * *(float *)(next + 0x114) +
                      localVar_4c * *(float *)(next + 0x118) + localVar_64 * *floatPtr18;
        localVar_3c[1] = localVar_54 * *(float *)(next + 0x114) +
                      localVar_48 * *(float *)(next + 0x118) + localVar_60 * *floatPtr18;
        localVar_3c[2] = localVar_50 * *(float *)(next + 0x114) +
                      localVar_44 * *(float *)(next + 0x118) + localVar_5c * *floatPtr18;
        intValue12 = *(int32_t *)(next + 0x134) + 1 + localVar_40;
        localVar_18 = intValue12;
        localVar_3c[3] = localVar_58 * *(float *)(next + 0x120) +
                      localVar_4c * *(float *)(next + 0x124) + localVar_64 * *(float *)(next + 0x11c);
        localVar_2c = localVar_54 * *(float *)(next + 0x120) +
                   localVar_48 * *(float *)(next + 0x124) + localVar_60 * *(float *)(next + 0x11c);
        localVar_28 = localVar_50 * *(float *)(next + 0x120) +
                   localVar_44 * *(float *)(next + 0x124) + localVar_5c * *(float *)(next + 0x11c);
        localVar_24 = localVar_64 * *(float *)(next + 0x128) +
                   localVar_58 * *(float *)(next + 300) + localVar_4c * *(float *)(next + 0x130);
        localVar_20 = localVar_60 * *(float *)(next + 0x128) +
                   localVar_54 * *(float *)(next + 300) + localVar_48 * *(float *)(next + 0x130);
        localVar_1c = localVar_5c * *(float *)(next + 0x128) +
                   localVar_50 * *(float *)(next + 300) + localVar_44 * *(float *)(next + 0x130);
        floatPtr17 = localVar_3c;
        for (intValue16 = 10; intValue16 != 0; intValue16 = intValue16 + -1) {
          *floatPtr18 = *floatPtr17;
          floatPtr17 = floatPtr17 + 1;
          floatPtr18 = floatPtr18 + 1;
        }
        if (1000 < intValue12) {
          localVar_8c[0] = localVar_3c[0];
          localVar_8c[1] = localVar_3c[1];
          localVar_8c[2] = localVar_3c[2];
          if (((localVar_3c[0] != 0.0) || (localVar_3c[1] != 0.0)) || (localVar_3c[2] != 0.0)) {
            floatValue2 = 1.0 / SQRT(localVar_3c[2] * localVar_3c[2] +
                               localVar_3c[1] * localVar_3c[1] + localVar_3c[0] * localVar_3c[0]);
            localVar_8c[0] = localVar_3c[0] * floatValue2;
            localVar_8c[1] = localVar_3c[1] * floatValue2;
            localVar_8c[2] = localVar_3c[2] * floatValue2;
          }
          localVar_8c[3] = localVar_20 * localVar_3c[2] - localVar_1c * localVar_3c[1];
          localVar_7c = -(localVar_24 * localVar_3c[2] - localVar_1c * localVar_3c[0]);
          localVar_78 = localVar_24 * localVar_3c[1] - localVar_20 * localVar_3c[0];
          localVar_74 = localVar_78 * localVar_8c[1] - localVar_7c * localVar_8c[2];
          localVar_70 = -(localVar_78 * localVar_8c[0] - localVar_8c[3] * localVar_8c[2]);
          localVar_6c = localVar_7c * localVar_8c[0] - localVar_8c[3] * localVar_8c[1];
          uintValue15 = (uint16_t)((uint32_t)localVar_74 >> 0x10);
          if (((localVar_8c[3] != 0.0) || (localVar_7c != 0.0)) || (localVar_78 != 0.0)) {
            floatValue2 = 1.0 / SQRT(localVar_8c[3] * localVar_8c[3] + localVar_7c * localVar_7c + localVar_78 * localVar_78
                              );
            localVar_8c[3] = localVar_8c[3] * floatValue2;
            localVar_7c = localVar_7c * floatValue2;
            localVar_78 = localVar_78 * floatValue2;
          }
          intValue12 = (uint32_t)uintValue15 << 0x10;
          if (((localVar_74 != 0.0) || (intValue12 = (uint32_t)uintValue15 << 0x10, localVar_70 != 0.0)) ||
             (intValue12 = (uint32_t)uintValue15 << 0x10, localVar_6c != 0.0)) {
            floatValue2 = 1.0 / SQRT(localVar_70 * localVar_70 + localVar_74 * localVar_74 + localVar_6c * localVar_6c);
            localVar_74 = localVar_74 * floatValue2;
            localVar_70 = localVar_70 * floatValue2;
            localVar_6c = localVar_6c * floatValue2;
          }
          floatPtr18 = localVar_8c;
          floatPtr17 = localVar_3c;
          for (intValue16 = 10; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr17 = *floatPtr18;
            floatPtr18 = floatPtr18 + 1;
            floatPtr17 = floatPtr17 + 1;
          }
          localVar_18 = 0;
        }
        next = Task_FindNext((Task *)(uintptr_t)(next), (uint16_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)intValue12 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
      } while (next != 0);
    }
    localVar_90 = *(float *)(object + 0x44);
    *(float *)(object + 0x48) = localVar_90;
  }
  if (((*(float *)(object + 0x2c) != *(float *)(object + 0x38)) ||
      (*(float *)(object + 0x30) != *(float *)(object + 0x3c))) ||
     (*(float *)(object + 0x34) != *(float *)(object + 0x40))) {
    floatValue2 = *(float *)(object + 0x2c) - *(float *)(object + 0x38);
    floatValue3 = *(float *)(object + 0x30) - *(float *)(object + 0x3c);
    floatValue4 = *(float *)(object + 0x34) - *(float *)(object + 0x40);
    Matrix_SetRotZ((Matrix *)(uintptr_t)(localVar_8c), (float)(localVar_90));
    floatValue5 = localVar_8c[2] * floatValue4;
    floatValue7 = localVar_8c[1] * floatValue3;
    floatValue6 = localVar_8c[0] * floatValue2;
    floatValue8 = localVar_78 * floatValue4;
    floatValue10 = localVar_7c * floatValue3;
    floatValue9 = localVar_8c[3] * floatValue2;
    floatValue4 = localVar_6c * floatValue4;
    floatValue3 = localVar_70 * floatValue3;
    floatValue2 = localVar_74 * floatValue2;
    for (child = Task_FindChild((Task *)(uintptr_t)(object), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))))); child != 0;
        child = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(globalData_00a7a620))) {
      *(double *)(child + 0xf8) =
           (double)(floatValue6 + floatValue7 + floatValue5 + (float)*(double *)(child + 0xf8));
      *(double *)(child + 0x100) =
           (double)(floatValue9 + floatValue10 + floatValue8 + (float)*(double *)(child + 0x100));
      *(double *)(child + 0x108) =
           (double)(floatValue2 + floatValue3 + floatValue4 + (float)*(double *)(child + 0x108));
    }
    *(uint32_t *)(object + 0x38) = *(uint32_t *)(object + 0x2c);
    *(uint32_t *)(object + 0x3c) = *(uint32_t *)(object + 0x30);
    *(uint32_t *)(object + 0x40) = *(uint32_t *)(object + 0x34);
  }
  if (*(int32_t *)(object + 0x20) < 0) {
    *(uint32_t *)(object + 0x20) = 0;
  }
  if (((arg == (char *)0x0) || (*arg == '\0')) &&
     ((uintPtr19 = *(uint32_t **)(object + 8), *uintPtr19 != 0 && (uintPtr19 != (uint32_t *)0x0)))) {
    do {
      ptrVal1 = (int32_t *)*uintPtr19;
      if (ptrVal1 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr19[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr19[7]])
                  (uintPtr19,arg);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr19 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr19 != (uint32_t *)0x0);
  }
  return;

}

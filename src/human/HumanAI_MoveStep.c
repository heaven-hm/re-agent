/*
 * Project I.G.I. (2000) - decompiled function 00451540
 *
 * Name      : HumanAI_MoveStep
 * Module    : human
 * Signature : uint32_t HumanAI_MoveStep(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_MoveStep(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  uint16_t unsignedValue3;
  int32_t *pointerValue4;
  CodePointer *codePointer5;
  double doubleValue6;
  double doubleValue7;
  double doubleValue8;
  uint32_t unsignedValue9;
  int32_t *pointerValue10;
  int32_t integerValue11;
  uint32_t unsignedValue12;
  double *doublePointer13;
  int32_t integerValue14;
  int32_t **pointerpointerValue15;
  long double floatValue16;
  int32_t *piStack_60;
  char *stackCodePointer_5c;
  uint64_t stackUnsignedValue_58;
  uint64_t stackUnsignedValue_50;
  float stackFloatValue_3c;
  float localValue_38;
  double localValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  uint32_t localValue_18;
  uint32_t localValue_14;
  int32_t localValue_10;

  pointerValue4 = *(int32_t **)(parameter1 + 0xe0);
  if ((*pointerValue4 == 0) || (pointerValue4 == (int32_t *)0x0)) {
    return 2;
  }
  if (pointerValue4[8] == 1) {
    if (*(char *)(parameter1 + 0x3e4a) == '\0') {
      stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x3e2c)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x3b6c)) & 0xFFFFFFFFULL)));
      stackUnsignedValue_58 = (double)((uint64_t)(((uint64_t)(0x45159a) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_58) & 0xFFFFFFFFULL)));
      unsignedValue9 = Graph_GetNode();
      stackUnsignedValue_58 = (double)((uint64_t)(((uint64_t)(unsignedValue9) << 32) | ((uint64_t)(&localValue_30) & 0xFFFFFFFFULL)));
      stackCodePointer_5c = (char *)0x4515a5;
      Graph_GetNodePos();
      localValue_18 = 0;
      localValue_14 = 0xbff00000;
      localValue_10 = 0;
      localValue_38 = 0.0;
      stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(0x4515c5) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_50) & 0xFFFFFFFFULL)));
      pointerValue10 = (int32_t *)Game_GetTaskList0();
      if (0 < *pointerValue10) {
        integerValue14 = 8;
        do {
          stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(0x4515d3) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_50) & 0xFFFFFFFFULL)));
          integerValue11 = Game_GetTaskList0();
          unsignedValue3 = *(uint16_t *)(*(int32_t *)(integerValue11 + integerValue14) + 0x1c);
          stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(0x4515e3) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_50) & 0xFFFFFFFFULL)));
          unsignedValue12 = AI_FireWeapon();
          codePointer5 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue3 + (unsignedValue12 & 0xff) * 0x180];
          if (codePointer5 != (CodePointer *)0x0) {
            igi_subpiece32((const void *)&(stackUnsignedValue_50), 4) = &localValue_30;
            igi_subpiece32((const void *)&(stackUnsignedValue_50), 0) = 0x451605;
            integerValue11 = Game_GetTaskList0();
            stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_50), 4)) << 32) | ((uint64_t)(*(uint32_t *)(integerValue11 + integerValue14)) & 0xFFFFFFFFULL)));
            stackUnsignedValue_58 = (double)((uint64_t)(((uint64_t)(0x45160b) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_58) & 0xFFFFFFFFULL)));
            (*codePointer5)();
          }
          integerValue14 = integerValue14 + 4;
          localValue_38 = (float)((int32_t)localValue_38 + 1);
          stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(0x45161f) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_50) & 0xFFFFFFFFULL)));
          pointerValue10 = (int32_t *)Game_GetTaskList0();
        } while ((int32_t)localValue_38 < *pointerValue10);
      }
      if (*(int32_t *)(parameter1 + 0x3e4c) != 0) {
        stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(parameter1 + 0x3e4c)) << 32) | ((uint64_t)(0x451639) & 0xFFFFFFFFULL)));
        Qtask_UpdateList();
        *(uint32_t *)(parameter1 + 0x3e4c) = 0;
      }
      if (localValue_10 != 0) {
        stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(localValue_10) << 32) | ((uint64_t)(0x451650) & 0xFFFFFFFFULL)));
        unsignedValue9 = TaskRef_Add();
        *(uint32_t *)(parameter1 + 0x3e4c) = unsignedValue9;
      }
      *(uint8_t *)(parameter1 + 0x3e4a) = 1;
    }
    if ((*(int32_t **)(parameter1 + 0x3e4c) != (int32_t *)0x0) &&
       (integerValue14 = **(int32_t **)(parameter1 + 0x3e4c), integerValue14 != 0)) {
      stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(integerValue14) << 32) | ((uint64_t)(0x451676) & 0xFFFFFFFFULL)));
      integerValue11 = Door_GetState();
      if (integerValue11 != 1) {
        if (integerValue11 == 2) {
          stackUnsignedValue_50 = 4.4213462925427885e-307;
          igi_subpiece32((const void *)&(stackUnsignedValue_58), 0) = 0x4516b5;
          igi_subpiece32((const void *)&(stackUnsignedValue_58), 4) = parameter1;
          AnimSound_LoadParameters();
          stackUnsignedValue_58 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_58), 4)) << 32) | ((uint64_t)(1) & 0xFFFFFFFFULL)));
          piStack_60 = pointerValue4 + 2;
          stackCodePointer_5c = (char *)0x3d0efa35;
          HumanAI_FaceTo(parameter1);
          return 1;
        }
        if (integerValue11 != 3) goto label_004516d5;
      }
      igi_subpiece32((const void *)&(stackUnsignedValue_50), 0) = 0x451688;
      igi_subpiece32((const void *)&(stackUnsignedValue_50), 4) = (double *)integerValue14;
      Door_Toggle();
      stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_50), 4)) << 32) | ((uint64_t)(1) & 0xFFFFFFFFULL)));
      stackUnsignedValue_58 = (double)((uint64_t)(((uint64_t)(0x3d0efa35) << 32) | ((uint64_t)(pointerValue4 + 2) & 0xFFFFFFFFULL)));
      stackCodePointer_5c = (char *)parameter1;
      piStack_60 = (int32_t *)0x451699;
      HumanAI_FaceTo();
      return 1;
    }
  }
label_004516d5:
  doubleValue6 = *(double *)(pointerValue4 + 2) - *(double *)(parameter1 + 0x20);
  doubleValue8 = *(double *)(pointerValue4 + 4) - *(double *)(parameter1 + 0x28);
  doubleValue7 = *(double *)(pointerValue4 + 6) - *(double *)(parameter1 + 0x30);
  localValue_30 = (double)*(float *)(parameter1 + 0x50) * doubleValue6 +
             (double)*(float *)(parameter1 + 0x5c) * doubleValue8 + (double)*(float *)(parameter1 + 0x68) * doubleValue7
  ;
  stackDoubleValue_28 = (double)*(float *)(parameter1 + 0x54) * doubleValue6 +
              (double)*(float *)(parameter1 + 0x60) * doubleValue8 +
              (double)*(float *)(parameter1 + 0x6c) * doubleValue7;
  stackDoubleValue_20 = (double)*(float *)(parameter1 + 0x58) * doubleValue6 +
              (double)*(float *)(parameter1 + 100) * doubleValue8 + (double)*(float *)(parameter1 + 0x70) * doubleValue7
  ;
  doublePointer13 = &localValue_30;
  pointerpointerValue15 = &piStack_60;
  for (integerValue14 = 6; integerValue14 != 0; integerValue14 = integerValue14 + -1) {
    *pointerpointerValue15 = (int32_t *)*(uint32_t *)doublePointer13;
    doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
    pointerpointerValue15 = pointerpointerValue15 + 1;
  }
  floatValue16 = (long double)WeaponType_GetConfig();
  floatValue1 = (float)-floatValue16;
  floatValue16 = (long double)AIView_GetPitch(parameter1 + 0x20);
  floatValue2 = (float)floatValue16;
  stackUnsignedValue_50 = (double)floatValue1;
  stackUnsignedValue_58 = (double)floatValue2;
  stackCodePointer_5c = string_A_f_G_f_0053decc;
  piStack_60 = (int32_t *)0xffffffff;
  AnimSound_LoadParameters(parameter1);
  localValue_38 = -*(float *)(parameter1 + 0x3ec8);
  if ((localValue_38 <= floatValue2) && (localValue_38 = floatValue2, *(float *)(parameter1 + 0x3ec8) < floatValue2)) {
    localValue_38 = *(float *)(parameter1 + 0x3ec8);
  }
  stackFloatValue_3c = -*(float *)(parameter1 + 0x3ecc);
  if ((stackFloatValue_3c <= floatValue1) && (stackFloatValue_3c = floatValue1, *(float *)(parameter1 + 0x3ecc) < floatValue1)) {
    stackFloatValue_3c = *(float *)(parameter1 + 0x3ecc);
  }
  stackUnsignedValue_50 = (double)stackFloatValue_3c;
  stackUnsignedValue_58 = (double)localValue_38;
  stackCodePointer_5c = string_CA_f_CG_f_0053debc;
  piStack_60 = (int32_t *)0xffffffff;
  AnimSound_LoadParameters(parameter1);
  doubleValue6 = localValue_30;
  if (localValue_30 < 0.0) {
    doubleValue6 = -localValue_30;
  }
  if (doubleValue6 <= 1228.8) {
    doubleValue6 = stackDoubleValue_28;
    if (stackDoubleValue_28 < 0.0) {
      doubleValue6 = -stackDoubleValue_28;
    }
    if (doubleValue6 <= 1228.8) {
      *(int32_t *)(parameter1 + 0x3e2c) = pointerValue4[9];
      igi_subpiece32((const void *)&(stackUnsignedValue_50), 0) = 0x451859;
      igi_subpiece32((const void *)&(stackUnsignedValue_50), 4) = (double *)pointerValue4;
      List_Remove();
      stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_50), 4)) << 32) | ((uint64_t)(pointerValue4) & 0xFFFFFFFFULL)));
      pointerValue4[1] = 0;
      *pointerValue4 = 0;
      stackUnsignedValue_58 = 5.487745944090499e-307;
      List_AddTail();
      if (*(char *)(parameter1 + 0x3e4a) != '\0') {
        if (*(int32_t *)(parameter1 + 0x3e4c) != 0) {
          stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(parameter1 + 0x3e4c)) << 32) | ((uint64_t)(0x451888) & 0xFFFFFFFFULL)));
          Qtask_UpdateList();
          *(uint32_t *)(parameter1 + 0x3e4c) = 0;
        }
        *(uint8_t *)(parameter1 + 0x3e4a) = 0;
      }
      return 0;
    }
  }
  *(uint32_t *)(parameter1 + 0x3c84) = 0x3f800000;
  *(float *)(parameter1 + 0x3c74) = stackFloatValue_3c * 0.31830987;
  *(float *)(parameter1 + 0x3c78) = localValue_38 * 0.31830987;
  return 1;
}

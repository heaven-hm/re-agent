/*
 * Project I.G.I. (2000) - decompiled function 00451540
 *
 * Name      : HumanAI_MoveStep
 * Module    : human
 * Signature : uint32_t HumanAI_MoveStep(int32_t arg1)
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

uint32_t HumanAI_MoveStep(int32_t arg1)
{
  float fVal1;
  float fVal2;
  uint16_t uVal3;
  int32_t * ptrVal4;
  CodePointer * cPtr5;
  double dVal6;
  double dVal7;
  double dVal8;
  uint32_t uVal9;
  int32_t * ptrVal10;
  int32_t iVal11;
  uint32_t uVal12;
  double * dPtr13;
  int32_t iVal14;
  int32_t ** ptrptrVal15;
  long double fVal16;
  int32_t * piStack_60;
  char * stackCPtr_5c;
  uint64_t stackU_58;
  uint64_t stackU_50;
  float stackF_3c;
  float local_38;
  double local_30;
  double stackD_28;
  double stackD_20;
  uint32_t local_18;
  uint32_t local_14;
  int32_t local_10;

  ptrVal4 = *(int32_t **)(arg1 + 0xe0);
  if ((*ptrVal4 == 0) || (ptrVal4 == (int32_t *)0x0)) {
    return 2;
  }
  if (ptrVal4[8] == 1) {
    if (*(char *)(uintptr_t)(int64_t)((arg1 + 0x3e4a)) == '\0') {
      stackU_50 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c))) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x3b6c)) & 0xFFFFFFFFULL)));
      stackU_58 = (double)((uint64_t)(((uint64_t)(0x45159a) << 32) | ((uint64_t)((uint32_t)stackU_58) & 0xFFFFFFFFULL)));
      uVal9 = Graph_GetNode();
      stackU_58 = (double)((uint64_t)(((uint64_t)(uVal9) << 32) | ((uint64_t)(&local_30) & 0xFFFFFFFFULL)));
      stackCPtr_5c = (char *)0x4515a5;
      Graph_GetNodePos();
      local_18 = 0;
      local_14 = 0xbff00000;
      local_10 = 0;
      local_38 = 0.0;
      stackU_50 = (double)((uint64_t)(((uint64_t)(0x4515c5) << 32) | ((uint64_t)((uint32_t)stackU_50) & 0xFFFFFFFFULL)));
      ptrVal10 = (int32_t *)Game_GetTaskList0();
      if (0 < *ptrVal10) {
        iVal14 = 8;
        do {
          stackU_50 = (double)((uint64_t)(((uint64_t)(0x4515d3) << 32) | ((uint64_t)((uint32_t)stackU_50) & 0xFFFFFFFFULL)));
          iVal11 = Game_GetTaskList0();
          uVal3 = *(uint16_t *)(*(int32_t *)(iVal11 + iVal14) + 0x1c);
          stackU_50 = (double)((uint64_t)(((uint64_t)(0x4515e3) << 32) | ((uint64_t)((uint32_t)stackU_50) & 0xFFFFFFFFULL)));
          uVal12 = HumanAI_GetDoorSlot();
          cPtr5 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal3 + (uVal12 & 0xff) * 0x180];
          if (cPtr5 != (CodePointer *)0x0) {
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 4, &local_30);
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 0, 0x451605);
            iVal11 = Game_GetTaskList0();
            stackU_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_50), 4)) << 32) | ((uint64_t)(*(uint32_t *)(iVal11 + iVal14)) & 0xFFFFFFFFULL)));
            stackU_58 = (double)((uint64_t)(((uint64_t)(0x45160b) << 32) | ((uint64_t)((uint32_t)stackU_58) & 0xFFFFFFFFULL)));
            (*cPtr5)();
          }
          iVal14 = iVal14 + 4;
          local_38 = (float)((int32_t)local_38 + 1);
          stackU_50 = (double)((uint64_t)(((uint64_t)(0x45161f) << 32) | ((uint64_t)((uint32_t)stackU_50) & 0xFFFFFFFFULL)));
          ptrVal10 = (int32_t *)Game_GetTaskList0();
        } while ((int32_t)local_38 < *ptrVal10);
      }
      if (*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c)) != 0) {
        stackU_50 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c))) << 32) | ((uint64_t)(0x451639) & 0xFFFFFFFFULL)));
        TaskRef_Remove();
        *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c)) = 0;
      }
      if (local_10 != 0) {
        stackU_50 = (double)((uint64_t)(((uint64_t)(local_10) << 32) | ((uint64_t)(0x451650) & 0xFFFFFFFFULL)));
        uVal9 = TaskRef_Add();
        *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c)) = uVal9;
      }
      *(uint8_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4a)) = 1;
    }
    if ((*(int32_t **)(uintptr_t)(int64_t)((arg1 + 0x3e4c)) != (int32_t *)0x0) &&
       (iVal14 = **(int32_t **)(uintptr_t)(int64_t)((arg1 + 0x3e4c)), iVal14 != 0)) {
      stackU_50 = (double)((uint64_t)(((uint64_t)(iVal14) << 32) | ((uint64_t)(0x451676) & 0xFFFFFFFFULL)));
      iVal11 = Door_GetState();
      if (iVal11 != 1) {
        if (iVal11 == 2) {
          stackU_50 = 4.4213462925427885e-307;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_58))){(const void *)&(stackU_58)}), 0, 0x4516b5);
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_58))){(const void *)&(stackU_58)}), 4, arg1);
          Debug_Log();
          stackU_58 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_58), 4)) << 32) | ((uint64_t)(1) & 0xFFFFFFFFULL)));
          piStack_60 = ptrVal4 + 2;
          stackCPtr_5c = (char *)0x3d0efa35;
          HumanAI_FaceTo(arg1);
          return 1;
        }
        if (iVal11 != 3) goto label_004516d5;
      }
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 0, 0x451688);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 4, (double *)iVal14);
      Door_Toggle();
      stackU_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_50), 4)) << 32) | ((uint64_t)(1) & 0xFFFFFFFFULL)));
      stackU_58 = (double)((uint64_t)(((uint64_t)(0x3d0efa35) << 32) | ((uint64_t)(ptrVal4 + 2) & 0xFFFFFFFFULL)));
      stackCPtr_5c = (char *)arg1;
      piStack_60 = (int32_t *)0x451699;
      HumanAI_FaceTo();
      return 1;
    }
  }
label_004516d5:
  dVal6 = *(double *)(ptrVal4 + 2) - *(double *)(arg1 + 0x20);
  dVal8 = *(double *)(ptrVal4 + 4) - *(double *)(arg1 + 0x28);
  dVal7 = *(double *)(ptrVal4 + 6) - *(double *)(arg1 + 0x30);
  local_30 = (double)*(float *)(arg1 + 0x50) * dVal6 +
             (double)*(float *)(arg1 + 0x5c) * dVal8 + (double)*(float *)(arg1 + 0x68) * dVal7
  ;
  stackD_28 = (double)*(float *)(arg1 + 0x54) * dVal6 +
              (double)*(float *)(arg1 + 0x60) * dVal8 +
              (double)*(float *)(arg1 + 0x6c) * dVal7;
  stackD_20 = (double)*(float *)(arg1 + 0x58) * dVal6 +
              (double)*(float *)(arg1 + 100) * dVal8 + (double)*(float *)(arg1 + 0x70) * dVal7
  ;
  dPtr13 = &local_30;
  ptrptrVal15 = &piStack_60;
  for (iVal14 = 6; iVal14 != 0; iVal14 = iVal14 + -1) {
    *ptrptrVal15 = (int32_t *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr13);
    dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
    ptrptrVal15 = ptrptrVal15 + 1;
  }
  fVal16 = (long double)Vec3d_YawAngle();
  fVal1 = (float)-fVal16;
  fVal16 = (long double)AIView_GetPitch(arg1 + 0x20);
  fVal2 = (float)fVal16;
  stackU_50 = (double)fVal1;
  stackU_58 = (double)fVal2;
  stackCPtr_5c = string_A_f_G_f_0053decc;
  piStack_60 = (int32_t *)0xffffffff;
  Debug_Log(arg1);
  local_38 = -*(float *)(arg1 + 0x3ec8);
  if ((local_38 <= fVal2) && (local_38 = fVal2, *(float *)(arg1 + 0x3ec8) < fVal2)) {
    local_38 = *(float *)(arg1 + 0x3ec8);
  }
  stackF_3c = -*(float *)(arg1 + 0x3ecc);
  if ((stackF_3c <= fVal1) && (stackF_3c = fVal1, *(float *)(arg1 + 0x3ecc) < fVal1)) {
    stackF_3c = *(float *)(arg1 + 0x3ecc);
  }
  stackU_50 = (double)stackF_3c;
  stackU_58 = (double)local_38;
  stackCPtr_5c = string_CA_f_CG_f_0053debc;
  piStack_60 = (int32_t *)0xffffffff;
  Debug_Log(arg1);
  dVal6 = local_30;
  if (local_30 < 0.0) {
    dVal6 = -local_30;
  }
  if (dVal6 <= 1228.8) {
    dVal6 = stackD_28;
    if (stackD_28 < 0.0) {
      dVal6 = -stackD_28;
    }
    if (dVal6 <= 1228.8) {
      *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c)) = ptrVal4[9];
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 0, 0x451859);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 4, (double *)ptrVal4);
      List_Remove();
      stackU_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_50), 4)) << 32) | ((uint64_t)(ptrVal4) & 0xFFFFFFFFULL)));
      ptrVal4[1] = 0;
      *ptrVal4 = 0;
      stackU_58 = 5.487745944090499e-307;
      List_AddTail();
      if (*(char *)(uintptr_t)(int64_t)((arg1 + 0x3e4a)) != '\0') {
        if (*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c)) != 0) {
          stackU_50 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c))) << 32) | ((uint64_t)(0x451888) & 0xFFFFFFFFULL)));
          TaskRef_Remove();
          *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c)) = 0;
        }
        *(uint8_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4a)) = 0;
      }
      return 0;
    }
  }
  *(uint32_t *)(arg1 + 0x3c84) = 0x3f800000;
  *(float *)(arg1 + 0x3c74) = stackF_3c * 0.31830987;
  *(float *)(arg1 + 0x3c78) = local_38 * 0.31830987;
  return 1;
}

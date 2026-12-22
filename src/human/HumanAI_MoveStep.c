/*
 * Project I.G.I. (2000) - decompiled function 00451540
 *
 * Name      : HumanAI_MoveStep
 * Module    : human
 * Signature : int HumanAI_MoveStep(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

int HumanAI_MoveStep(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  float floatValue1;
  float floatValue2;
  uint16_t uintValue3;
  int32_t * ptrVal4;
  CodePointer * charPtr5;
  double doubleValue6;
  double doubleValue7;
  double doubleValue8;
  uint32_t node;
  int32_t * ptrVal10;
  int32_t taskList0;
  uint32_t doorSlot;
  double * doublePtr13;
  int32_t intValue14;
  int32_t ** ptrptrVal15;
  long double pitch;
  int32_t * piStack_60;
  char * stackCharPtr_5c;
  uint64_t stackUint_58;
  uint64_t stackUint_50;
  float stackFloat_3c;
  float localVar_38;
  double localVar_30;
  double stackDouble_28;
  double stackDouble_20;
  uint32_t localVar_18;
  uint32_t localVar_14;
  int32_t localVar_10;

  ptrVal4 = *(int32_t **)(aiState + 0xe0);
  if ((*ptrVal4 == 0) || (ptrVal4 == (int32_t *)0x0)) {
    return (int)(2);
  }
  if (ptrVal4[8] == 1) {
    if (*(char *)(uintptr_t)(int64_t)((aiState + 0x3e4a)) == '\0') {
      stackUint_50 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c))) << 32) | ((uint64_t)(*(uint32_t *)(aiState + 0x3b6c)) & 0xFFFFFFFFULL)));
      stackUint_58 = (double)((uint64_t)(((uint64_t)(0x45159a) << 32) | ((uint64_t)((uint32_t)stackUint_58) & 0xFFFFFFFFULL)));
      node = Graph_GetNode((Graph *)(uintptr_t)((Graph *)0), (int)((int)0));
      stackUint_58 = (double)((uint64_t)(((uint64_t)(node) << 32) | ((uint64_t)(&localVar_30) & 0xFFFFFFFFULL)));
      stackCharPtr_5c = (char *)0x4515a5;
      Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)0), (GraphNode *)(uintptr_t)((GraphNode *)0));
      localVar_18 = 0;
      localVar_14 = 0xbff00000;
      localVar_10 = 0;
      localVar_38 = 0.0;
      stackUint_50 = (double)((uint64_t)(((uint64_t)(0x4515c5) << 32) | ((uint64_t)((uint32_t)stackUint_50) & 0xFFFFFFFFULL)));
      ptrVal10 = (int32_t *)Game_GetTaskList0();
      if (0 < *ptrVal10) {
        intValue14 = 8;
        do {
          stackUint_50 = (double)((uint64_t)(((uint64_t)(0x4515d3) << 32) | ((uint64_t)((uint32_t)stackUint_50) & 0xFFFFFFFFULL)));
          taskList0 = Game_GetTaskList0();
          uintValue3 = *(uint16_t *)(*(int32_t *)(taskList0 + intValue14) + 0x1c);
          stackUint_50 = (double)((uint64_t)(((uint64_t)(0x4515e3) << 32) | ((uint64_t)((uint32_t)stackUint_50) & 0xFFFFFFFFULL)));
          doorSlot = HumanAI_GetDoorSlot();
          charPtr5 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue3 + (doorSlot & 0xff) * 0x180];
          if (charPtr5 != (CodePointer *)0x0) {
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 4, &localVar_30);
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 0, 0x451605);
            taskList0 = Game_GetTaskList0();
            stackUint_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_50), 4)) << 32) | ((uint64_t)(*(uint32_t *)(taskList0 + intValue14)) & 0xFFFFFFFFULL)));
            stackUint_58 = (double)((uint64_t)(((uint64_t)(0x45160b) << 32) | ((uint64_t)((uint32_t)stackUint_58) & 0xFFFFFFFFULL)));
            (*charPtr5)();
          }
          intValue14 = intValue14 + 4;
          localVar_38 = (float)((int32_t)localVar_38 + 1);
          stackUint_50 = (double)((uint64_t)(((uint64_t)(0x45161f) << 32) | ((uint64_t)((uint32_t)stackUint_50) & 0xFFFFFFFFULL)));
          ptrVal10 = (int32_t *)Game_GetTaskList0();
        } while ((int32_t)localVar_38 < *ptrVal10);
      }
      if (*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e4c)) != 0) {
        stackUint_50 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e4c))) << 32) | ((uint64_t)(0x451639) & 0xFFFFFFFFULL)));
        TaskRef_Remove((Task **)(uintptr_t)((Task **)0));
        *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e4c)) = 0;
      }
      if (localVar_10 != 0) {
        stackUint_50 = (double)((uint64_t)(((uint64_t)(localVar_10) << 32) | ((uint64_t)(0x451650) & 0xFFFFFFFFULL)));
        node = TaskRef_Add((Task *)(uintptr_t)((Task *)0));
        *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e4c)) = node;
      }
      *(uint8_t *)(uintptr_t)(int64_t)((aiState + 0x3e4a)) = 1;
    }
    if ((*(int32_t **)(uintptr_t)(int64_t)((aiState + 0x3e4c)) != (int32_t *)0x0) &&
       (intValue14 = **(int32_t **)(uintptr_t)(int64_t)((aiState + 0x3e4c)), intValue14 != 0)) {
      stackUint_50 = (double)((uint64_t)(((uint64_t)(intValue14) << 32) | ((uint64_t)(0x451676) & 0xFFFFFFFFULL)));
      taskList0 = Door_GetState((Door *)(uintptr_t)((Door *)0));
      if (taskList0 != 1) {
        if (taskList0 == 2) {
          stackUint_50 = 4.4213462925427885e-307;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_58))){(const void *)&(stackUint_58)}), 0, 0x4516b5);
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_58))){(const void *)&(stackUint_58)}), 4, aiState);
          Debug_Log();
          stackUint_58 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_58), 4)) << 32) | ((uint64_t)(1) & 0xFFFFFFFFULL)));
          piStack_60 = ptrVal4 + 2;
          stackCharPtr_5c = (char *)0x3d0efa35;
          HumanAI_FaceTo((HumanAI *)(uintptr_t)((HumanAI *)(aiState)), (const Vec3d *)(uintptr_t)((const Vec3d *)0), (float)((float)0), (char)((char)0));
          return (int)(1);
        }
        if (taskList0 != 3) goto label_004516d5;
      }
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 0, 0x451688);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 4, (double *)intValue14);
      Door_Toggle((char *)(uintptr_t)((char *)0));
      stackUint_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_50), 4)) << 32) | ((uint64_t)(1) & 0xFFFFFFFFULL)));
      stackUint_58 = (double)((uint64_t)(((uint64_t)(0x3d0efa35) << 32) | ((uint64_t)(ptrVal4 + 2) & 0xFFFFFFFFULL)));
      stackCharPtr_5c = (char *)aiState;
      piStack_60 = (int32_t *)0x451699;
      HumanAI_FaceTo((HumanAI *)(uintptr_t)((HumanAI *)0), (const Vec3d *)(uintptr_t)((const Vec3d *)0), (float)((float)0), (char)((char)0));
      return (int)(1);
    }
  }
label_004516d5:
  doubleValue6 = *(double *)(ptrVal4 + 2) - *(double *)(aiState + 0x20);
  doubleValue8 = *(double *)(ptrVal4 + 4) - *(double *)(aiState + 0x28);
  doubleValue7 = *(double *)(ptrVal4 + 6) - *(double *)(aiState + 0x30);
  localVar_30 = (double)*(float *)(aiState + 0x50) * doubleValue6 +
             (double)*(float *)(aiState + 0x5c) * doubleValue8 + (double)*(float *)(aiState + 0x68) * doubleValue7
  ;
  stackDouble_28 = (double)*(float *)(aiState + 0x54) * doubleValue6 +
              (double)*(float *)(aiState + 0x60) * doubleValue8 +
              (double)*(float *)(aiState + 0x6c) * doubleValue7;
  stackDouble_20 = (double)*(float *)(aiState + 0x58) * doubleValue6 +
              (double)*(float *)(aiState + 100) * doubleValue8 + (double)*(float *)(aiState + 0x70) * doubleValue7
  ;
  doublePtr13 = &localVar_30;
  ptrptrVal15 = &piStack_60;
  for (intValue14 = 6; intValue14 != 0; intValue14 = intValue14 + -1) {
    *ptrptrVal15 = (int32_t *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr13);
    doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
    ptrptrVal15 = ptrptrVal15 + 1;
  }
  pitch = (long double)Vec3d_YawAngle();
  floatValue1 = (float)-pitch;
  pitch = (long double)AIView_GetPitch((AIView *)(uintptr_t)(aiState + 0x20));
  floatValue2 = (float)pitch;
  stackUint_50 = (double)floatValue1;
  stackUint_58 = (double)floatValue2;
  stackCharPtr_5c = string_A_f_G_f_0053decc;
  piStack_60 = (int32_t *)0xffffffff;
  Debug_Log(aiState);
  localVar_38 = -*(float *)(aiState + 0x3ec8);
  if ((localVar_38 <= floatValue2) && (localVar_38 = floatValue2, *(float *)(aiState + 0x3ec8) < floatValue2)) {
    localVar_38 = *(float *)(aiState + 0x3ec8);
  }
  stackFloat_3c = -*(float *)(aiState + 0x3ecc);
  if ((stackFloat_3c <= floatValue1) && (stackFloat_3c = floatValue1, *(float *)(aiState + 0x3ecc) < floatValue1)) {
    stackFloat_3c = *(float *)(aiState + 0x3ecc);
  }
  stackUint_50 = (double)stackFloat_3c;
  stackUint_58 = (double)localVar_38;
  stackCharPtr_5c = string_CA_f_CG_f_0053debc;
  piStack_60 = (int32_t *)0xffffffff;
  Debug_Log(aiState);
  doubleValue6 = localVar_30;
  if (localVar_30 < 0.0) {
    doubleValue6 = -localVar_30;
  }
  if (doubleValue6 <= 1228.8) {
    doubleValue6 = stackDouble_28;
    if (stackDouble_28 < 0.0) {
      doubleValue6 = -stackDouble_28;
    }
    if (doubleValue6 <= 1228.8) {
      *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c)) = ptrVal4[9];
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 0, 0x451859);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 4, (double *)ptrVal4);
      List_Remove((Node *)(uintptr_t)((Node *)0));
      stackUint_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_50), 4)) << 32) | ((uint64_t)(ptrVal4) & 0xFFFFFFFFULL)));
      ptrVal4[1] = 0;
      *ptrVal4 = 0;
      stackUint_58 = 5.487745944090499e-307;
      List_AddTail((List *)(uintptr_t)((List *)0), (Node *)(uintptr_t)((Node *)0));
      if (*(char *)(uintptr_t)(int64_t)((aiState + 0x3e4a)) != '\0') {
        if (*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e4c)) != 0) {
          stackUint_50 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e4c))) << 32) | ((uint64_t)(0x451888) & 0xFFFFFFFFULL)));
          TaskRef_Remove((Task **)(uintptr_t)((Task **)0));
          *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e4c)) = 0;
        }
        *(uint8_t *)(uintptr_t)(int64_t)((aiState + 0x3e4a)) = 0;
      }
      return (int)(0);
    }
  }
  *(uint32_t *)(aiState + 0x3c84) = 0x3f800000;
  *(float *)(aiState + 0x3c74) = stackFloat_3c * 0.31830987;
  *(float *)(aiState + 0x3c78) = localVar_38 * 0.31830987;
  return (int)(1);

}

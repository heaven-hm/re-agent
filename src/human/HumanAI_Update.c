/*
 * Project I.G.I. (2000) - decompiled function 0044F410
 *
 * Name      : HumanAI_Update
 * Module    : human
 * Signature : uint32_t HumanAI_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.872, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_Update(int32_t arg1)
{
  uint32_t uVal1;
  uint8_t uVal2;
  char cVal3;
  int16_t sVal4;
  uint32_t * uPtr5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t * ptrVal11;
  uint32_t * uPtr12;
  uint8_t stackU_51;
  uint32_t stackU_50;
  int32_t stackI_4c;
  uint32_t stackU_48;
  uint32_t stackU_44;
  float stackF_40;
  uint8_t stackArr_3c [12];
  uint32_t stackU_30;
  uint32_t stackU_2c;
  uint32_t stackU_28;
  int32_t stackI_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;

  iVal8 = arg1;
  uPtr5 = (uint32_t *)(arg1 + 0x3c74);
  for (iVal9 = 0x28; iVal9 != 0; iVal9 = iVal9 + -1) {
    *uPtr5 = 0;
    uPtr5 = uPtr5 + 1;
  }
  stackU_51 = 0;
  arg1 = Game_CheatKeyPressed(0x37);
  *(float *)(iVal8 + 0x3cc0) = (float)arg1;
  iVal9 = *(int32_t *)(iVal8 + 0x14);
  uPtr5 = (uint32_t *)Human_GetBonePos(stackArr_3c,iVal9,0);
  stackU_48 = *uPtr5;
  stackU_44 = uPtr5[1];
  stackF_40 = (float)uPtr5[2];
  *(uint32_t *)(iVal8 + 0x20) = *(uint32_t *)(iVal9 + 0x20);
  *(uint32_t *)(iVal8 + 0x24) = *(uint32_t *)(iVal9 + 0x24);
  *(uint32_t *)(iVal8 + 0x28) = *(uint32_t *)(iVal9 + 0x28);
  *(uint32_t *)(iVal8 + 0x2c) = *(uint32_t *)(iVal9 + 0x2c);
  *(double *)(iVal8 + 0x30) = (double)((float)*(double *)(iVal9 + 0x30) - stackF_40);
  uPtr5 = (uint32_t *)(iVal9 + 0x78);
  uPtr12 = (uint32_t *)(iVal8 + 0x50);
  for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
    *uPtr12 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr12 = uPtr12 + 1;
  }
  HumanView_GetEye(iVal8 + 0x38,*(uint32_t *)(iVal9 + 0x4ec));
  HumanView_GetMatrix(iVal8 + 0x78,*(uint32_t *)(iVal9 + 0x4ec));
  HumanView_SetTarget(*(uint32_t *)(iVal9 + 0x4ec),0,0);
  if (*(int32_t *)(iVal8 + 0x3c70) == 0) {
    uVal6 = Task_GetId(iVal8);
    Warning_Show(string_No_AI_script_in_HumanAI_d_0053dd94,uVal6);
    return;
  }
  if (*(int32_t *)(iVal8 + 0x3b6c) == 0) {
    uVal6 = Task_GetId(iVal8);
    Warning_Show(string_No_AI_graph_in_HumanAI_d_0053dd78,uVal6);
    return;
  }
  if (*(char *)(iVal8 + 0x3d14) == '\0') {
    iVal10 = *(int32_t *)(iVal8 + 0x14);
    stackI_4c = iVal8 + 0x3c74;
    stackU_50 = 0xffffffff;
    uVal7 = Vehicle_GetControlEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)])
                (iVal10,&stackU_50);
    }
    HumanAI_FindWeapons(iVal8);
    *(uint8_t *)(iVal8 + 0x3d14) = 1;
    stackU_28 = 0;
    stackU_2c = 0;
    stackU_30 = 0;
    List_AddTail(iVal8 + 0x6f0,&stackU_30);
    HumanAI_RunScript(iVal8,0,0xffffffff);
    List_Remove(&stackU_30);
    goto label_0044fa32;
  }
  cVal3 = HumanAI_IsDead(iVal8);
  if ((cVal3 != '\0') && (*(char *)(iVal8 + 0x3aba) == '\0')) {
    arg1 = -1;
    uPtr5 = *(uint32_t **)(iVal8 + 0x8fc);
    for (uPtr12 = (uint32_t *)**(uint32_t **)(iVal8 + 0x8fc); uPtr12 != (uint32_t *)0x0;
        uPtr12 = (uint32_t *)*uPtr12) {
      HumanAI_EndAction(iVal8,uPtr5);
      uPtr5 = uPtr12;
    }
    iVal10 = 0;
    if (0 < *(int32_t *)(iVal8 + 0x8dc)) {
      ptrVal11 = (int32_t *)(iVal8 + 0x81c);
      do {
        if (*ptrVal11 == 2) {
          arg1 = iVal10;
        }
        iVal10 = iVal10 + 1;
        ptrVal11 = ptrVal11 + 1;
      } while (iVal10 < *(int32_t *)(iVal8 + 0x8dc));
    }
    stackU_28 = 2;
    stackU_2c = 0;
    stackU_30 = 0;
    List_AddTail(iVal8 + 0x708,&stackU_30);
    HumanAI_RunScript(iVal8,2,arg1);
    List_Remove(&stackU_30);
    uVal2 = HumanAI_IsDead(iVal8);
    *(uint8_t *)(iVal8 + 0x3aba) = uVal2;
  }
  cVal3 = HumanAI_IsDead(iVal8);
  if (cVal3 == '\0') {
    uVal6 = *(uint32_t *)(iVal8 + 0xa0);
    *(double *)(iVal8 + 0x3a30) =
         (double)(*(float *)(*(int32_t *)(iVal9 + 0x70) + 0x2ac) + (float)*(double *)(iVal9 + 0x20));
    *(double *)(iVal8 + 0x3a38) =
         (double)(*(float *)(*(int32_t *)(iVal9 + 0x70) + 0x2b0) + (float)*(double *)(iVal9 + 0x28));
    uVal1 = *(uint32_t *)(iVal8 + 0xa8);
    *(double *)(iVal8 + 0x3a40) =
         (double)(*(float *)(*(int32_t *)(iVal9 + 0x70) + 0x2b4) + (float)*(double *)(iVal9 + 0x30));
    uPtr5 = (uint32_t *)(*(int32_t *)(iVal9 + 0x70) + 0x2b8);
    uPtr12 = (uint32_t *)(iVal8 + 0x3a48);
    for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
      *uPtr12 = *uPtr5;
      uPtr5 = uPtr5 + 1;
      uPtr12 = uPtr12 + 1;
    }
    *(uint32_t *)(iVal8 + 0x3a70) = uVal6;
    *(uint32_t *)(iVal8 + 0x3a78) = uVal1;
    *(uint32_t *)(iVal8 + 0x3a7c) = *(uint32_t *)(iVal8 + 0xac);
    *(uint32_t *)(iVal8 + 0x3a74) = *(uint32_t *)(iVal8 + 0xa4);
    *(uint32_t *)(iVal8 + 0x3a90) = *(uint32_t *)(iVal8 + 200);
    *(uint32_t *)(iVal8 + 0x3a88) = *(uint32_t *)(iVal8 + 0xc0);
    *(uint32_t *)(iVal8 + 0x3a8c) = *(uint32_t *)(iVal8 + 0xc4);
    *(uint32_t *)(iVal8 + 0x3a94) = *(uint32_t *)(iVal8 + 0xcc);
    if (*(char *)(iVal8 + 0x3abb) == '\0') {
      *(uint32_t *)(iVal8 + 0x3a80) = *(uint32_t *)(iVal8 + 0xb0);
      *(uint32_t *)(iVal8 + 15000) = *(uint32_t *)(iVal8 + 0xd0);
      *(uint32_t *)(iVal8 + 0x3a84) = *(uint32_t *)(iVal8 + 0xb4);
      *(uint32_t *)(iVal8 + 0x3a9c) = *(uint32_t *)(iVal8 + 0xd4);
    }
    else {
      *(uint32_t *)(iVal8 + 0x3a80) = *(uint32_t *)(iVal8 + 0xb8);
      *(uint32_t *)(iVal8 + 15000) = *(uint32_t *)(iVal8 + 0xd8);
      *(uint32_t *)(iVal8 + 0x3a84) = *(uint32_t *)(iVal8 + 0xbc);
      *(uint32_t *)(iVal8 + 0x3a9c) = *(uint32_t *)(iVal8 + 0xdc);
    }
    *(uint8_t *)(iVal8 + 0x3aa0) = 1;
    uVal6 = Human_GetTeam(iVal9);
    AIDetector_Update(iVal8 + 0x15f8,iVal8 + 0x3a30,iVal9,uVal6);
    uPtr5 = *(uint32_t **)(iVal8 + 0x1610);
    for (uPtr12 = (uint32_t *)**(uint32_t **)(iVal8 + 0x1610); uPtr12 != (uint32_t *)0x0;
        uPtr12 = (uint32_t *)*uPtr12) {
      if (*(char *)((int32_t)uPtr5 + 0x29) != '\0') {
        if ((*(int32_t *)uPtr5[2] != 0) && (cVal3 = Human_IsDead(*(int32_t *)uPtr5[2]), cVal3 == '\0')) {
          stackU_30 = 0x16;
          stackU_28 = 0;
          stackU_2c = Human_GetTeam(*(uint32_t *)uPtr5[2]);
          stackU_18 = *(uint32_t *)uPtr5[2];
          stackU_1c = *(uint32_t *)uPtr5[2];
          stackU_20 = DynCubeObj_GetPosition(*(uint32_t *)uPtr5[2]);
          stackI_24 = 0;
          HumanAI_Send(iVal8,&stackU_30);
        }
      }
      uPtr5 = uPtr12;
    }
    uPtr5 = *(uint32_t **)(iVal8 + 0x161c);
    for (uPtr12 = (uint32_t *)**(uint32_t **)(iVal8 + 0x161c); uPtr12 != (uint32_t *)0x0;
        uPtr12 = (uint32_t *)*uPtr12) {
      if (((*(char *)((int32_t)uPtr5 + 0x29) != '\0') && (*(int32_t *)uPtr5[2] != 0)) &&
         (cVal3 = Human_IsDead(*(int32_t *)uPtr5[2]), cVal3 != '\0')) {
        stackU_30 = 0x17;
        stackU_28 = 0;
        stackU_2c = Human_GetTeam(*(uint32_t *)uPtr5[2]);
        stackU_18 = *(uint32_t *)uPtr5[2];
        stackU_1c = *(uint32_t *)uPtr5[2];
        stackU_20 = DynCubeObj_GetPosition(*(uint32_t *)uPtr5[2]);
        stackI_24 = 0;
        HumanAI_Send(iVal8,&stackU_30);
      }
      uPtr5 = uPtr12;
    }
    if (*(int32_t *)(iVal8 + 0x3ac4) != -1) {
      iVal10 = Task_FindById(*(int32_t *)(iVal8 + 0x3ac4));
      if (iVal10 == 0) {
        Warning_Show(string_AlarmControl_ID_d_not_defined_0053da00,*(uint32_t *)(iVal8 + 0x3ac4));
        *(uint32_t *)(iVal8 + 0x3ac4) = 0xffffffff;
      }
      else {
        cVal3 = AlarmControl_IsAlarm(iVal10);
        if (cVal3 == '\0') {
          cVal3 = AlarmControl_IsLastAlarm(iVal10);
          if (cVal3 != '\0') {
            HumanAI_SendSimple(iVal8,9,0);
          }
        }
        else {
          HumanAI_SendSimple(iVal8,8,0);
          stackU_51 = 1;
        }
      }
    }
    iVal10 = *(int32_t *)(iVal8 + 0x3b60);
    if ((-1 < iVal10) && (*(int32_t *)(iVal8 + 0x3b64) != 0)) {
      if (iVal10 == 0) {
        HumanAI_SendSimple(iVal8,3,0);
        uVal6 = Game_GetRandom(*(uint32_t *)(iVal8 + 0x3b5c));
        iVal10 = Random_Int(uVal6);
        iVal10 = iVal10 + *(int32_t *)(iVal8 + 0x3b58);
      }
      else {
        iVal10 = iVal10 + -1;
      }
      *(int32_t *)(iVal8 + 0x3b60) = iVal10;
    }
  }
  iVal10 = *(int32_t *)(iVal8 + 0x3aa8);
  if (iVal10 != 0) {
    if (**(int32_t **)(iVal10 + 0xc) == 0) {
      uVal2 = *(uint8_t *)(iVal8 + 0x3aba);
    }
    else {
      iVal10 = AIDetection_FindSeen(iVal8 + 0x15f8,**(int32_t **)(iVal10 + 0xc));
      *(int32_t *)(iVal8 + 0x3aac) = iVal10;
      if (iVal10 != 0) {
        stackU_51 = 1;
        goto label_0044f9d2;
      }
      uVal2 = *(uint8_t *)(iVal8 + 0x3aba);
      iVal10 = *(int32_t *)(iVal8 + 0x3aa8);
    }
    AITarget_Remove(iVal10,iVal8,uVal2);
    *(uint32_t *)(iVal8 + 0x3aa8) = 0;
  }
label_0044f9d2:
  *(uint8_t *)(iVal8 + 0x3abb) = stackU_51;
  iVal10 = HumanAI_GetTopAction(iVal8);
  if (iVal10 == 0) {
    stackU_30 = 4;
    stackU_28 = 0;
    stackU_2c = 0xffffffff;
    stackU_18 = 0;
    stackU_1c = 0;
    stackU_20 = 0;
    stackI_24 = iVal10;
    HumanAI_Send(iVal8,&stackU_30);
  }
  Debug_Log(iVal8,0xffffffff,string_Events_d_0053dd6c,*(uint32_t *)(uintptr_t)(int64_t)((iVal8 + 0x8e0)));
label_0044fa32:
  HumanAI_ProcessEvents(iVal8);
  HumanAI_RunAction(iVal8);
  cVal3 = Human_IsActive(iVal9);
  if (cVal3 != '\0') {
    iVal10 = *(int32_t *)(iVal8 + 0x14);
    stackI_4c = iVal8 + 0x3c74;
    stackU_50 = 0xffffffff;
    uVal7 = Vehicle_GetControlEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)])
                (iVal10,&stackU_50);
    }
  }
  cVal3 = HumanAI_IsDead(iVal8);
  if (((cVal3 != '\0') && (cVal3 = Human_IsActive(iVal9), cVal3 != '\0')) &&
     (*(char *)(iVal9 + 0x33c) != '\0')) {
    HumanAI_ClearMove(iVal8);
    if (*(int32_t *)(iVal8 + 0x3ab0) != 0) {
      AIClaim_Release(*(int32_t *)(iVal8 + 0x3ab0));
      *(uint32_t *)(iVal8 + 0x3ab0) = 0;
    }
    if (*(int32_t *)(iVal8 + 0x3ab4) != 0) {
      AIClaim_Release(*(int32_t *)(iVal8 + 0x3ab4));
      *(uint32_t *)(iVal8 + 0x3ab4) = 0;
    }
    if (*(int32_t *)(iVal8 + 0x3ea0) != 0) {
      NodeGrid_Release(*(int32_t *)(iVal8 + 0x3ea0),*(uint32_t *)(iVal8 + 0x3ea4),
                       *(uint32_t *)(iVal8 + 0x3ea4));
      *(uint32_t *)(iVal8 + 0x3ea0) = 0;
    }
    if (*(int32_t *)(uintptr_t)(int64_t)((iVal8 + 0x3e10)) < 0) {
      sVal4 = GuardGenerator_GetType();
      if (((*(int16_t *)(*(int32_t *)(iVal9 + 0x14) + 0x1c) == sVal4) || (*(int32_t *)(iVal9 + 0x7c4) == -1))
         || (iVal8 = Flow_GetRenders(), 1 < iVal8 - *(int32_t *)(iVal9 + 0x7c4))) {
        arg1 = Game_GetWorld();
        uVal7 = World_GetEvent1();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)])
                    (iVal9,&arg1);
          return;
        }
      }
    }
    else {
      *(int32_t *)(uintptr_t)(int64_t)((iVal8 + 0x3e10)) = *(int32_t *)(uintptr_t)(int64_t)((iVal8 + 0x3e10)) + -1;
    }
  }
  return;
}

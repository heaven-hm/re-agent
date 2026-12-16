/*
 * Project I.G.I. (2000) - decompiled function 0044F410
 *
 * Name      : HumanAI_Update
 * Module    : human
 * Signature : uint32_t HumanAI_Update(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.872, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_Update(int32_t param1)
{
  uint32_t uintValue1;
  uint8_t dead;
  char dead2;
  int16_t type;
  uint32_t * bonePos;
  uint32_t team;
  uint32_t controlEvent;
  int32_t intValue8;
  int32_t intValue9;
  int32_t byId;
  int32_t * ptrVal11;
  uint32_t * uintPtr12;
  uint8_t stackUint_51;
  uint32_t stackUint_50;
  int32_t stackInt_4c;
  uint32_t stackUint_48;
  uint32_t stackUint_44;
  float stackFloat_40;
  uint8_t stackBytes_3c [12];
  uint32_t stackUint_30;
  uint32_t team2;
  uint32_t stackUint_28;
  int32_t stackInt_24;
  uint32_t position;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;

  intValue8 = param1;
  bonePos = (uint32_t *)(param1 + 0x3c74);
  for (intValue9 = 0x28; intValue9 != 0; intValue9 = intValue9 + -1) {
    *bonePos = 0;
    bonePos = bonePos + 1;
  }
  stackUint_51 = 0;
  param1 = Game_CheatKeyPressed((int)(0x37));
  *(float *)(intValue8 + 0x3cc0) = (float)param1;
  intValue9 = *(int32_t *)(intValue8 + 0x14);
  bonePos = (uint32_t *)Human_GetBonePos((Vec3f *)(uintptr_t)(stackBytes_3c), (Human *)(uintptr_t)(intValue9), (int)(0));
  stackUint_48 = *bonePos;
  stackUint_44 = bonePos[1];
  stackFloat_40 = (float)bonePos[2];
  *(uint32_t *)(intValue8 + 0x20) = *(uint32_t *)(intValue9 + 0x20);
  *(uint32_t *)(intValue8 + 0x24) = *(uint32_t *)(intValue9 + 0x24);
  *(uint32_t *)(intValue8 + 0x28) = *(uint32_t *)(intValue9 + 0x28);
  *(uint32_t *)(intValue8 + 0x2c) = *(uint32_t *)(intValue9 + 0x2c);
  *(double *)(intValue8 + 0x30) = (double)((float)*(double *)(intValue9 + 0x30) - stackFloat_40);
  bonePos = (uint32_t *)(intValue9 + 0x78);
  uintPtr12 = (uint32_t *)(intValue8 + 0x50);
  for (byId = 10; byId != 0; byId = byId + -1) {
    *uintPtr12 = *bonePos;
    bonePos = bonePos + 1;
    uintPtr12 = uintPtr12 + 1;
  }
  HumanView_GetEye((double *)(uintptr_t)(intValue8 + 0x38), (HumanView *)(uintptr_t)(*(uint32_t *)(intValue9 + 0x4ec)));
  HumanView_GetMatrix((Matrix *)(uintptr_t)(intValue8 + 0x78), (HumanView *)(uintptr_t)(*(uint32_t *)(intValue9 + 0x4ec)));
  HumanView_SetTarget(*(uint32_t *)(intValue9 + 0x4ec),0,0);
  if (*(int32_t *)(intValue8 + 0x3c70) == 0) {
    team = Task_GetId((Task *)(uintptr_t)(intValue8));
    Warning_Show((const char *)(uintptr_t)(string_No_AI_script_in_HumanAI_d_0053dd94), team);
    return 0;
  }
  if (*(int32_t *)(intValue8 + 0x3b6c) == 0) {
    team = Task_GetId((Task *)(uintptr_t)(intValue8));
    Warning_Show((const char *)(uintptr_t)(string_No_AI_graph_in_HumanAI_d_0053dd78), team);
    return 0;
  }
  if (*(char *)(intValue8 + 0x3d14) == '\0') {
    byId = *(int32_t *)(intValue8 + 0x14);
    stackInt_4c = intValue8 + 0x3c74;
    stackUint_50 = 0xffffffff;
    controlEvent = Vehicle_GetControlEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
                (byId,&stackUint_50);
    }
    HumanAI_FindWeapons((HumanAI *)(uintptr_t)(intValue8));
    *(uint8_t *)(intValue8 + 0x3d14) = 1;
    stackUint_28 = 0;
    team2 = 0;
    stackUint_30 = 0;
    List_AddTail((List *)(uintptr_t)(intValue8 + 0x6f0), (Node *)(uintptr_t)(&stackUint_30));
    HumanAI_RunScript((HumanAI *)(uintptr_t)(intValue8), (int)(0), (int)(0xffffffff));
    List_Remove((Node *)(uintptr_t)(&stackUint_30));
    goto label_0044fa32;
  }
  dead2 = HumanAI_IsDead((HumanAI *)(uintptr_t)(intValue8));
  if ((dead2 != '\0') && (*(char *)(intValue8 + 0x3aba) == '\0')) {
    param1 = -1;
    bonePos = *(uint32_t **)(intValue8 + 0x8fc);
    for (uintPtr12 = (uint32_t *)**(uint32_t **)(intValue8 + 0x8fc); uintPtr12 != (uint32_t *)0x0;
        uintPtr12 = (uint32_t *)*uintPtr12) {
      HumanAI_EndAction((HumanAI *)(uintptr_t)(intValue8), (AIAction *)(uintptr_t)(bonePos));
      bonePos = uintPtr12;
    }
    byId = 0;
    if (0 < *(int32_t *)(intValue8 + 0x8dc)) {
      ptrVal11 = (int32_t *)(intValue8 + 0x81c);
      do {
        if (*ptrVal11 == 2) {
          param1 = byId;
        }
        byId = byId + 1;
        ptrVal11 = ptrVal11 + 1;
      } while (byId < *(int32_t *)(intValue8 + 0x8dc));
    }
    stackUint_28 = 2;
    team2 = 0;
    stackUint_30 = 0;
    List_AddTail((List *)(uintptr_t)(intValue8 + 0x708), (Node *)(uintptr_t)(&stackUint_30));
    HumanAI_RunScript((HumanAI *)(uintptr_t)(intValue8), (int)(2), (int)(param1));
    List_Remove((Node *)(uintptr_t)(&stackUint_30));
    dead = HumanAI_IsDead((HumanAI *)(uintptr_t)(intValue8));
    *(uint8_t *)(intValue8 + 0x3aba) = dead;
  }
  dead2 = HumanAI_IsDead((HumanAI *)(uintptr_t)(intValue8));
  if (dead2 == '\0') {
    team = *(uint32_t *)(intValue8 + 0xa0);
    *(double *)(intValue8 + 0x3a30) =
         (double)(*(float *)(*(int32_t *)(intValue9 + 0x70) + 0x2ac) + (float)*(double *)(intValue9 + 0x20));
    *(double *)(intValue8 + 0x3a38) =
         (double)(*(float *)(*(int32_t *)(intValue9 + 0x70) + 0x2b0) + (float)*(double *)(intValue9 + 0x28));
    uintValue1 = *(uint32_t *)(intValue8 + 0xa8);
    *(double *)(intValue8 + 0x3a40) =
         (double)(*(float *)(*(int32_t *)(intValue9 + 0x70) + 0x2b4) + (float)*(double *)(intValue9 + 0x30));
    bonePos = (uint32_t *)(*(int32_t *)(intValue9 + 0x70) + 0x2b8);
    uintPtr12 = (uint32_t *)(intValue8 + 0x3a48);
    for (byId = 10; byId != 0; byId = byId + -1) {
      *uintPtr12 = *bonePos;
      bonePos = bonePos + 1;
      uintPtr12 = uintPtr12 + 1;
    }
    *(uint32_t *)(intValue8 + 0x3a70) = team;
    *(uint32_t *)(intValue8 + 0x3a78) = uintValue1;
    *(uint32_t *)(intValue8 + 0x3a7c) = *(uint32_t *)(intValue8 + 0xac);
    *(uint32_t *)(intValue8 + 0x3a74) = *(uint32_t *)(intValue8 + 0xa4);
    *(uint32_t *)(intValue8 + 0x3a90) = *(uint32_t *)(intValue8 + 200);
    *(uint32_t *)(intValue8 + 0x3a88) = *(uint32_t *)(intValue8 + 0xc0);
    *(uint32_t *)(intValue8 + 0x3a8c) = *(uint32_t *)(intValue8 + 0xc4);
    *(uint32_t *)(intValue8 + 0x3a94) = *(uint32_t *)(intValue8 + 0xcc);
    if (*(char *)(intValue8 + 0x3abb) == '\0') {
      *(uint32_t *)(intValue8 + 0x3a80) = *(uint32_t *)(intValue8 + 0xb0);
      *(uint32_t *)(intValue8 + 15000) = *(uint32_t *)(intValue8 + 0xd0);
      *(uint32_t *)(intValue8 + 0x3a84) = *(uint32_t *)(intValue8 + 0xb4);
      *(uint32_t *)(intValue8 + 0x3a9c) = *(uint32_t *)(intValue8 + 0xd4);
    }
    else {
      *(uint32_t *)(intValue8 + 0x3a80) = *(uint32_t *)(intValue8 + 0xb8);
      *(uint32_t *)(intValue8 + 15000) = *(uint32_t *)(intValue8 + 0xd8);
      *(uint32_t *)(intValue8 + 0x3a84) = *(uint32_t *)(intValue8 + 0xbc);
      *(uint32_t *)(intValue8 + 0x3a9c) = *(uint32_t *)(intValue8 + 0xdc);
    }
    *(uint8_t *)(intValue8 + 0x3aa0) = 1;
    team = Human_GetTeam((Human *)(uintptr_t)(intValue9));
    AIDetector_Update((AIDetector *)(uintptr_t)(intValue8 + 0x15f8), (DetectView *)(uintptr_t)(intValue8 + 0x3a30), (Task *)(uintptr_t)(intValue9), (int)(team));
    bonePos = *(uint32_t **)(intValue8 + 0x1610);
    for (uintPtr12 = (uint32_t *)**(uint32_t **)(intValue8 + 0x1610); uintPtr12 != (uint32_t *)0x0;
        uintPtr12 = (uint32_t *)*uintPtr12) {
      if (*(char *)igi_ptr((uintptr_t)((intptr_t)bonePos + 0x29)) != '\0') {
        if ((*(int32_t *)bonePos[2] != 0) && (dead2 = Human_IsDead(*(int32_t *)bonePos[2]), dead2 == '\0')) {
          stackUint_30 = 0x16;
          stackUint_28 = 0;
          team2 = Human_GetTeam((Human *)(uintptr_t)(*(uint32_t *)bonePos[2]));
          stackUint_18 = *(uint32_t *)bonePos[2];
          stackUint_1c = *(uint32_t *)bonePos[2];
          position = DynCubeObj_GetPosition(*(uint32_t *)bonePos[2]);
          stackInt_24 = 0;
          HumanAI_Send((Task *)(uintptr_t)(intValue8), (AIMessage *)(uintptr_t)(&stackUint_30));
        }
      }
      bonePos = uintPtr12;
    }
    bonePos = *(uint32_t **)(intValue8 + 0x161c);
    for (uintPtr12 = (uint32_t *)**(uint32_t **)(intValue8 + 0x161c); uintPtr12 != (uint32_t *)0x0;
        uintPtr12 = (uint32_t *)*uintPtr12) {
      if (((*(char *)igi_ptr((uintptr_t)((intptr_t)bonePos + 0x29)) != '\0') && (*(int32_t *)bonePos[2] != 0)) &&
         (dead2 = Human_IsDead(*(int32_t *)bonePos[2]), dead2 != '\0')) {
        stackUint_30 = 0x17;
        stackUint_28 = 0;
        team2 = Human_GetTeam((Human *)(uintptr_t)(*(uint32_t *)bonePos[2]));
        stackUint_18 = *(uint32_t *)bonePos[2];
        stackUint_1c = *(uint32_t *)bonePos[2];
        position = DynCubeObj_GetPosition(*(uint32_t *)bonePos[2]);
        stackInt_24 = 0;
        HumanAI_Send((Task *)(uintptr_t)(intValue8), (AIMessage *)(uintptr_t)(&stackUint_30));
      }
      bonePos = uintPtr12;
    }
    if (*(int32_t *)(intValue8 + 0x3ac4) != -1) {
      byId = Task_FindById((int)(*(int32_t *)(intValue8 + 0x3ac4)));
      if (byId == 0) {
        Warning_Show((const char *)(uintptr_t)(string_AlarmControl_ID_d_not_defined_0053da00), *(uint32_t *)(intValue8 + 0x3ac4));
        *(uint32_t *)(intValue8 + 0x3ac4) = 0xffffffff;
      }
      else {
        dead2 = AlarmControl_IsAlarm((AlarmControl *)(uintptr_t)(byId));
        if (dead2 == '\0') {
          dead2 = AlarmControl_IsLastAlarm((char *)(uintptr_t)(byId));
          if (dead2 != '\0') {
            HumanAI_SendSimple(intValue8,9,0);
          }
        }
        else {
          HumanAI_SendSimple(intValue8,8,0);
          stackUint_51 = 1;
        }
      }
    }
    byId = *(int32_t *)(intValue8 + 0x3b60);
    if ((-1 < byId) && (*(int32_t *)(intValue8 + 0x3b64) != 0)) {
      if (byId == 0) {
        HumanAI_SendSimple(intValue8,3,0);
        team = Game_GetRandom();
        byId = Random_Int(team);
        byId = byId + *(int32_t *)(intValue8 + 0x3b58);
      }
      else {
        byId = byId + -1;
      }
      *(int32_t *)(intValue8 + 0x3b60) = byId;
    }
  }
  byId = *(int32_t *)(intValue8 + 0x3aa8);
  if (byId != 0) {
    if (**(int32_t **)(byId + 0xc) == 0) {
      dead = *(uint8_t *)(intValue8 + 0x3aba);
    }
    else {
      byId = AIDetection_FindSeen((AIDetection *)(uintptr_t)(intValue8 + 0x15f8), (Task *)(uintptr_t)(**(int32_t **)(byId + 0xc)));
      *(int32_t *)(intValue8 + 0x3aac) = byId;
      if (byId != 0) {
        stackUint_51 = 1;
        goto label_0044f9d2;
      }
      dead = *(uint8_t *)(intValue8 + 0x3aba);
      byId = *(int32_t *)(intValue8 + 0x3aa8);
    }
    AITarget_Remove((AITarget *)(uintptr_t)(byId), (HumanAI *)(uintptr_t)(intValue8), (char)(dead));
    *(uint32_t *)(intValue8 + 0x3aa8) = 0;
  }
label_0044f9d2:
  *(uint8_t *)(intValue8 + 0x3abb) = stackUint_51;
  byId = HumanAI_GetTopAction((HumanAI *)(uintptr_t)(intValue8));
  if (byId == 0) {
    stackUint_30 = 4;
    stackUint_28 = 0;
    team2 = 0xffffffff;
    stackUint_18 = 0;
    stackUint_1c = 0;
    position = 0;
    stackInt_24 = byId;
    HumanAI_Send((Task *)(uintptr_t)(intValue8), (AIMessage *)(uintptr_t)(&stackUint_30));
  }
  Debug_Log(intValue8,0xffffffff,string_Events_d_0053dd6c,*(uint32_t *)(uintptr_t)(int64_t)((intValue8 + 0x8e0)));
label_0044fa32:
  HumanAI_ProcessEvents((HumanAI *)(uintptr_t)(intValue8));
  HumanAI_RunAction((HumanAI *)(uintptr_t)(intValue8));
  dead2 = Human_IsActive((Human *)(uintptr_t)(intValue9));
  if (dead2 != '\0') {
    byId = *(int32_t *)(intValue8 + 0x14);
    stackInt_4c = intValue8 + 0x3c74;
    stackUint_50 = 0xffffffff;
    controlEvent = Vehicle_GetControlEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
                (byId,&stackUint_50);
    }
  }
  dead2 = HumanAI_IsDead((HumanAI *)(uintptr_t)(intValue8));
  if (((dead2 != '\0') && (dead2 = Human_IsActive((Human *)(uintptr_t)(intValue9)), dead2 != '\0')) &&
     (*(char *)(intValue9 + 0x33c) != '\0')) {
    HumanAI_ClearMove((HumanAI *)(uintptr_t)(intValue8));
    if (*(int32_t *)(intValue8 + 0x3ab0) != 0) {
      AIClaim_Release((Claim *)(uintptr_t)(*(int32_t *)(intValue8 + 0x3ab0)));
      *(uint32_t *)(intValue8 + 0x3ab0) = 0;
    }
    if (*(int32_t *)(intValue8 + 0x3ab4) != 0) {
      AIClaim_Release((Claim *)(uintptr_t)(*(int32_t *)(intValue8 + 0x3ab4)));
      *(uint32_t *)(intValue8 + 0x3ab4) = 0;
    }
    if (*(int32_t *)(intValue8 + 0x3ea0) != 0) {
      NodeGrid_Release((NodeGrid *)(uintptr_t)(*(int32_t *)(intValue8 + 0x3ea0)), (int)(*(uint32_t *)(intValue8 + 0x3ea4)), (int)(*(uint32_t *)(intValue8 + 0x3ea4)));
      *(uint32_t *)(intValue8 + 0x3ea0) = 0;
    }
    if (*(int32_t *)(uintptr_t)(int64_t)((intValue8 + 0x3e10)) < 0) {
      type = GuardGenerator_GetType();
      if (((*(int16_t *)(*(int32_t *)(intValue9 + 0x14) + 0x1c) == type) || (*(int32_t *)(intValue9 + 0x7c4) == -1))
         || (intValue8 = Flow_GetRenders(), 1 < intValue8 - *(int32_t *)(intValue9 + 0x7c4))) {
        param1 = Game_GetWorld();
        controlEvent = World_GetEvent1();
        if ((CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c)])
                    (intValue9,&param1);
          return 0;
        }
      }
    }
    else {
      *(int32_t *)(uintptr_t)(int64_t)((intValue8 + 0x3e10)) = *(int32_t *)(uintptr_t)(int64_t)((intValue8 + 0x3e10)) + -1;
    }
  }
  return 0;
}

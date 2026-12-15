/*
 * Project I.G.I. (2000) - decompiled function 0044F410
 *
 * Name      : HumanAI_Update
 * Module    : human
 * Signature : void HumanAI_Update(int32_t parameter1)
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

void HumanAI_Update(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint8_t unsignedValue2;
  char characterValue3;
  int16_t shortValue4;
  uint32_t *unsignedPointer5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t *pointerValue11;
  uint32_t *unsignedPointer12;
  uint8_t stackUnsignedValue_51;
  uint32_t stackUnsignedValue_50;
  int32_t stackIntegerValue_4c;
  uint32_t stackUnsignedValue_48;
  uint32_t stackUnsignedValue_44;
  float stackFloatValue_40;
  uint8_t stackArray_3c [12];
  uint32_t stackUnsignedValue_30;
  uint32_t stackUnsignedValue_2c;
  uint32_t stackUnsignedValue_28;
  int32_t stackIntegerValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;

  integerValue8 = parameter1;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x3c74);
  for (integerValue9 = 0x28; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *unsignedPointer5 = 0;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  stackUnsignedValue_51 = 0;
  parameter1 = DEBUG_KEYSENABLEINVALID(0x37);
  *(float *)(integerValue8 + 0x3cc0) = (float)parameter1;
  integerValue9 = *(int32_t *)(integerValue8 + 0x14);
  unsignedPointer5 = (uint32_t *)Human_TransformBoneToWorld(stackArray_3c,integerValue9,0);
  stackUnsignedValue_48 = *unsignedPointer5;
  stackUnsignedValue_44 = unsignedPointer5[1];
  stackFloatValue_40 = (float)unsignedPointer5[2];
  *(uint32_t *)(integerValue8 + 0x20) = *(uint32_t *)(integerValue9 + 0x20);
  *(uint32_t *)(integerValue8 + 0x24) = *(uint32_t *)(integerValue9 + 0x24);
  *(uint32_t *)(integerValue8 + 0x28) = *(uint32_t *)(integerValue9 + 0x28);
  *(uint32_t *)(integerValue8 + 0x2c) = *(uint32_t *)(integerValue9 + 0x2c);
  *(double *)(integerValue8 + 0x30) = (double)((float)*(double *)(integerValue9 + 0x30) - stackFloatValue_40);
  unsignedPointer5 = (uint32_t *)(integerValue9 + 0x78);
  unsignedPointer12 = (uint32_t *)(integerValue8 + 0x50);
  for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *unsignedPointer12 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  HumanView_GetEye(integerValue8 + 0x38,*(uint32_t *)(integerValue9 + 0x4ec));
  HumanView_GetMatrix(integerValue8 + 0x78,*(uint32_t *)(integerValue9 + 0x4ec));
  HumanView_SetTarget(*(uint32_t *)(integerValue9 + 0x4ec),0,0);
  if (*(int32_t *)(integerValue8 + 0x3c70) == 0) {
    unsignedValue6 = Task_GetId(integerValue8);
    Warning_Show(string_No_AI_script_in_HumanAI_d_0053dd94,unsignedValue6);
    return;
  }
  if (*(int32_t *)(integerValue8 + 0x3b6c) == 0) {
    unsignedValue6 = Task_GetId(integerValue8);
    Warning_Show(string_No_AI_graph_in_HumanAI_d_0053dd78,unsignedValue6);
    return;
  }
  if (*(char *)(integerValue8 + 0x3d14) == '\0') {
    integerValue10 = *(int32_t *)(integerValue8 + 0x14);
    stackIntegerValue_4c = integerValue8 + 0x3c74;
    stackUnsignedValue_50 = 0xffffffff;
    unsignedValue7 = Vehicle_GetControlEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)])
                (integerValue10,&stackUnsignedValue_50);
    }
    Env_WeaponNotInitialized(integerValue8);
    *(uint8_t *)(integerValue8 + 0x3d14) = 1;
    stackUnsignedValue_28 = 0;
    stackUnsignedValue_2c = 0;
    stackUnsignedValue_30 = 0;
    List_AddTail(integerValue8 + 0x6f0,&stackUnsignedValue_30);
    HumanAI_EventDispatch(integerValue8,0,0xffffffff);
    List_Remove(&stackUnsignedValue_30);
    goto label_0044fa32;
  }
  characterValue3 = HumanAI_IsDead(integerValue8);
  if ((characterValue3 != '\0') && (*(char *)(integerValue8 + 0x3aba) == '\0')) {
    parameter1 = -1;
    unsignedPointer5 = *(uint32_t **)(integerValue8 + 0x8fc);
    for (unsignedPointer12 = (uint32_t *)**(uint32_t **)(integerValue8 + 0x8fc); unsignedPointer12 != (uint32_t *)0x0;
        unsignedPointer12 = (uint32_t *)*unsignedPointer12) {
      HumanAI_EndAction(integerValue8,unsignedPointer5);
      unsignedPointer5 = unsignedPointer12;
    }
    integerValue10 = 0;
    if (0 < *(int32_t *)(integerValue8 + 0x8dc)) {
      pointerValue11 = (int32_t *)(integerValue8 + 0x81c);
      do {
        if (*pointerValue11 == 2) {
          parameter1 = integerValue10;
        }
        integerValue10 = integerValue10 + 1;
        pointerValue11 = pointerValue11 + 1;
      } while (integerValue10 < *(int32_t *)(integerValue8 + 0x8dc));
    }
    stackUnsignedValue_28 = 2;
    stackUnsignedValue_2c = 0;
    stackUnsignedValue_30 = 0;
    List_AddTail(integerValue8 + 0x708,&stackUnsignedValue_30);
    HumanAI_EventDispatch(integerValue8,2,parameter1);
    List_Remove(&stackUnsignedValue_30);
    unsignedValue2 = HumanAI_IsDead(integerValue8);
    *(uint8_t *)(integerValue8 + 0x3aba) = unsignedValue2;
  }
  characterValue3 = HumanAI_IsDead(integerValue8);
  if (characterValue3 == '\0') {
    unsignedValue6 = *(uint32_t *)(integerValue8 + 0xa0);
    *(double *)(integerValue8 + 0x3a30) =
         (double)(*(float *)(*(int32_t *)(integerValue9 + 0x70) + 0x2ac) + (float)*(double *)(integerValue9 + 0x20));
    *(double *)(integerValue8 + 0x3a38) =
         (double)(*(float *)(*(int32_t *)(integerValue9 + 0x70) + 0x2b0) + (float)*(double *)(integerValue9 + 0x28));
    unsignedValue1 = *(uint32_t *)(integerValue8 + 0xa8);
    *(double *)(integerValue8 + 0x3a40) =
         (double)(*(float *)(*(int32_t *)(integerValue9 + 0x70) + 0x2b4) + (float)*(double *)(integerValue9 + 0x30));
    unsignedPointer5 = (uint32_t *)(*(int32_t *)(integerValue9 + 0x70) + 0x2b8);
    unsignedPointer12 = (uint32_t *)(integerValue8 + 0x3a48);
    for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *unsignedPointer12 = *unsignedPointer5;
      unsignedPointer5 = unsignedPointer5 + 1;
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    *(uint32_t *)(integerValue8 + 0x3a70) = unsignedValue6;
    *(uint32_t *)(integerValue8 + 0x3a78) = unsignedValue1;
    *(uint32_t *)(integerValue8 + 0x3a7c) = *(uint32_t *)(integerValue8 + 0xac);
    *(uint32_t *)(integerValue8 + 0x3a74) = *(uint32_t *)(integerValue8 + 0xa4);
    *(uint32_t *)(integerValue8 + 0x3a90) = *(uint32_t *)(integerValue8 + 200);
    *(uint32_t *)(integerValue8 + 0x3a88) = *(uint32_t *)(integerValue8 + 0xc0);
    *(uint32_t *)(integerValue8 + 0x3a8c) = *(uint32_t *)(integerValue8 + 0xc4);
    *(uint32_t *)(integerValue8 + 0x3a94) = *(uint32_t *)(integerValue8 + 0xcc);
    if (*(char *)(integerValue8 + 0x3abb) == '\0') {
      *(uint32_t *)(integerValue8 + 0x3a80) = *(uint32_t *)(integerValue8 + 0xb0);
      *(uint32_t *)(integerValue8 + 15000) = *(uint32_t *)(integerValue8 + 0xd0);
      *(uint32_t *)(integerValue8 + 0x3a84) = *(uint32_t *)(integerValue8 + 0xb4);
      *(uint32_t *)(integerValue8 + 0x3a9c) = *(uint32_t *)(integerValue8 + 0xd4);
    }
    else {
      *(uint32_t *)(integerValue8 + 0x3a80) = *(uint32_t *)(integerValue8 + 0xb8);
      *(uint32_t *)(integerValue8 + 15000) = *(uint32_t *)(integerValue8 + 0xd8);
      *(uint32_t *)(integerValue8 + 0x3a84) = *(uint32_t *)(integerValue8 + 0xbc);
      *(uint32_t *)(integerValue8 + 0x3a9c) = *(uint32_t *)(integerValue8 + 0xdc);
    }
    *(uint8_t *)(integerValue8 + 0x3aa0) = 1;
    unsignedValue6 = Human_GetTeam(integerValue9);
    Car_DetectionSweep(integerValue8 + 0x15f8,integerValue8 + 0x3a30,integerValue9,unsignedValue6);
    unsignedPointer5 = *(uint32_t **)(integerValue8 + 0x1610);
    for (unsignedPointer12 = (uint32_t *)**(uint32_t **)(integerValue8 + 0x1610); unsignedPointer12 != (uint32_t *)0x0;
        unsignedPointer12 = (uint32_t *)*unsignedPointer12) {
      if (*(char *)((int32_t)unsignedPointer5 + 0x29) != '\0') {
        if ((*(int32_t *)unsignedPointer5[2] != 0) && (characterValue3 = Human_IsDead(*(int32_t *)unsignedPointer5[2]), characterValue3 == '\0')) {
          stackUnsignedValue_30 = 0x16;
          stackUnsignedValue_28 = 0;
          stackUnsignedValue_2c = Human_GetTeam(*(uint32_t *)unsignedPointer5[2]);
          stackUnsignedValue_18 = *(uint32_t *)unsignedPointer5[2];
          stackUnsignedValue_1c = *(uint32_t *)unsignedPointer5[2];
          stackUnsignedValue_20 = DynCubeObj_GetPosition(*(uint32_t *)unsignedPointer5[2]);
          stackIntegerValue_24 = 0;
          AI_TakeCover(integerValue8,&stackUnsignedValue_30);
        }
      }
      unsignedPointer5 = unsignedPointer12;
    }
    unsignedPointer5 = *(uint32_t **)(integerValue8 + 0x161c);
    for (unsignedPointer12 = (uint32_t *)**(uint32_t **)(integerValue8 + 0x161c); unsignedPointer12 != (uint32_t *)0x0;
        unsignedPointer12 = (uint32_t *)*unsignedPointer12) {
      if (((*(char *)((int32_t)unsignedPointer5 + 0x29) != '\0') && (*(int32_t *)unsignedPointer5[2] != 0)) &&
         (characterValue3 = Human_IsDead(*(int32_t *)unsignedPointer5[2]), characterValue3 != '\0')) {
        stackUnsignedValue_30 = 0x17;
        stackUnsignedValue_28 = 0;
        stackUnsignedValue_2c = Human_GetTeam(*(uint32_t *)unsignedPointer5[2]);
        stackUnsignedValue_18 = *(uint32_t *)unsignedPointer5[2];
        stackUnsignedValue_1c = *(uint32_t *)unsignedPointer5[2];
        stackUnsignedValue_20 = DynCubeObj_GetPosition(*(uint32_t *)unsignedPointer5[2]);
        stackIntegerValue_24 = 0;
        AI_TakeCover(integerValue8,&stackUnsignedValue_30);
      }
      unsignedPointer5 = unsignedPointer12;
    }
    if (*(int32_t *)(integerValue8 + 0x3ac4) != -1) {
      integerValue10 = Task_FindById(*(int32_t *)(integerValue8 + 0x3ac4));
      if (integerValue10 == 0) {
        Warning_Show(string_AlarmControl_ID_d_not_defined_0053da00,*(uint32_t *)(integerValue8 + 0x3ac4));
        *(uint32_t *)(integerValue8 + 0x3ac4) = 0xffffffff;
      }
      else {
        characterValue3 = Env_ActivateEntity(integerValue10);
        if (characterValue3 == '\0') {
          characterValue3 = AlarmControl_IsLastAlarm(integerValue10);
          if (characterValue3 != '\0') {
            AI_UpdateOrders(integerValue8,9,0);
          }
        }
        else {
          AI_UpdateOrders(integerValue8,8,0);
          stackUnsignedValue_51 = 1;
        }
      }
    }
    integerValue10 = *(int32_t *)(integerValue8 + 0x3b60);
    if ((-1 < integerValue10) && (*(int32_t *)(integerValue8 + 0x3b64) != 0)) {
      if (integerValue10 == 0) {
        AI_UpdateOrders(integerValue8,3,0);
        unsignedValue6 = Game_GetRandom(*(uint32_t *)(integerValue8 + 0x3b5c));
        integerValue10 = Random_Int(unsignedValue6);
        integerValue10 = integerValue10 + *(int32_t *)(integerValue8 + 0x3b58);
      }
      else {
        integerValue10 = integerValue10 + -1;
      }
      *(int32_t *)(integerValue8 + 0x3b60) = integerValue10;
    }
  }
  integerValue10 = *(int32_t *)(integerValue8 + 0x3aa8);
  if (integerValue10 != 0) {
    if (**(int32_t **)(integerValue10 + 0xc) == 0) {
      unsignedValue2 = *(uint8_t *)(integerValue8 + 0x3aba);
    }
    else {
      integerValue10 = AIDetection_FindSeen(integerValue8 + 0x15f8,**(int32_t **)(integerValue10 + 0xc));
      *(int32_t *)(integerValue8 + 0x3aac) = integerValue10;
      if (integerValue10 != 0) {
        stackUnsignedValue_51 = 1;
        goto label_0044f9d2;
      }
      unsignedValue2 = *(uint8_t *)(integerValue8 + 0x3aba);
      integerValue10 = *(int32_t *)(integerValue8 + 0x3aa8);
    }
    AITarget_Remove(integerValue10,integerValue8,unsignedValue2);
    *(uint32_t *)(integerValue8 + 0x3aa8) = 0;
  }
label_0044f9d2:
  *(uint8_t *)(integerValue8 + 0x3abb) = stackUnsignedValue_51;
  integerValue10 = AI_AlertAllies(integerValue8);
  if (integerValue10 == 0) {
    stackUnsignedValue_30 = 4;
    stackUnsignedValue_28 = 0;
    stackUnsignedValue_2c = 0xffffffff;
    stackUnsignedValue_18 = 0;
    stackUnsignedValue_1c = 0;
    stackUnsignedValue_20 = 0;
    stackIntegerValue_24 = integerValue10;
    AI_TakeCover(integerValue8,&stackUnsignedValue_30);
  }
  AnimSound_LoadParameters(integerValue8,0xffffffff,string_Events_d_0053dd6c,*(uint32_t *)(integerValue8 + 0x8e0));
label_0044fa32:
  HumanAI_ProcessEvents(integerValue8);
  HumanAI_RunActions(integerValue8);
  characterValue3 = Human_IsActive(integerValue9);
  if (characterValue3 != '\0') {
    integerValue10 = *(int32_t *)(integerValue8 + 0x14);
    stackIntegerValue_4c = integerValue8 + 0x3c74;
    stackUnsignedValue_50 = 0xffffffff;
    unsignedValue7 = Vehicle_GetControlEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)])
                (integerValue10,&stackUnsignedValue_50);
    }
  }
  characterValue3 = HumanAI_IsDead(integerValue8);
  if (((characterValue3 != '\0') && (characterValue3 = Human_IsActive(integerValue9), characterValue3 != '\0')) &&
     (*(char *)(integerValue9 + 0x33c) != '\0')) {
    HumanAI_ClearMove(integerValue8);
    if (*(int32_t *)(integerValue8 + 0x3ab0) != 0) {
      AIClaim_Release(*(int32_t *)(integerValue8 + 0x3ab0));
      *(uint32_t *)(integerValue8 + 0x3ab0) = 0;
    }
    if (*(int32_t *)(integerValue8 + 0x3ab4) != 0) {
      AIClaim_Release(*(int32_t *)(integerValue8 + 0x3ab4));
      *(uint32_t *)(integerValue8 + 0x3ab4) = 0;
    }
    if (*(int32_t *)(integerValue8 + 0x3ea0) != 0) {
      NodeGrid_Release(*(int32_t *)(integerValue8 + 0x3ea0),*(uint32_t *)(integerValue8 + 0x3ea4),
                       *(uint32_t *)(integerValue8 + 0x3ea4));
      *(uint32_t *)(integerValue8 + 0x3ea0) = 0;
    }
    if (*(int32_t *)(integerValue8 + 0x3e10) < 0) {
      shortValue4 = GuardGenerator_GetType();
      if (((*(int16_t *)(*(int32_t *)(integerValue9 + 0x14) + 0x1c) == shortValue4) || (*(int32_t *)(integerValue9 + 0x7c4) == -1))
         || (integerValue8 = Frames_GetTaskCounter(), 1 < integerValue8 - *(int32_t *)(integerValue9 + 0x7c4))) {
        parameter1 = Game_GetWorld();
        unsignedValue7 = World_GetEvent1();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)])
                    (integerValue9,&parameter1);
          return;
        }
      }
    }
    else {
      *(int32_t *)(integerValue8 + 0x3e10) = *(int32_t *)(integerValue8 + 0x3e10) + -1;
    }
  }
  return;
}

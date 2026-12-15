/*
 * Project I.G.I. (2000) - decompiled function 0048E920
 *
 * Name      : AIPatrol_Update
 * Module    : ai
 * Signature : void AIPatrol_Update(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIPatrol_Update(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  uint8_t stackArray_18 [24];

  integerValue1 = parameter1 + 0x14fc + *(int32_t *)(parameter1 + 0x1514) * 0x1c;
  integerValue3 = PatrolPath_Action(integerValue1);
  if (*(char *)(integerValue1 + 0x14) != '\0') {
    AI_WriteChannel(parameter1,1,0x3f800000);
  }
  if (*(char *)(integerValue1 + 0x15) == '\0') {
    HumanAI_SetRun(parameter1);
  }
  else {
    HumanAI_SetWalk();
  }
  if (integerValue3 == 0) {
    return;
  }
  integerValue4 = PatrolPathCommand_Process(integerValue3);
  integerValue3 = GameScreen_Process(integerValue3);
  switch(integerValue4) {
  case 0:
    AnimSound_LoadParameters(parameter1,0xffffffff,string_Patrolling_Standaction_d_00541c44,integerValue3);
    if (*(int32_t *)(integerValue1 + 0x18) == -1) {
      *(uint32_t *)(integerValue1 + 0x18) = 0;
      AI_WriteChannel(parameter1,3,(float)integerValue3);
      return;
    }
    characterValue2 = Locomotion_GetState(parameter1,*(char *)(integerValue1 + 0x14) != '\0');
    break;
  case 1:
    if (*(int32_t *)(integerValue1 + 0x18) == -1) {
      integerValue4 = Frames_GetUpdateCounter();
      *(int32_t *)(integerValue1 + 0x18) = integerValue4 + integerValue3;
    }
    integerValue3 = Frames_GetUpdateCounter();
    AnimSound_LoadParameters
              (parameter1,0xffffffff,string_Patrolling_Delay_d_00541c64,*(int32_t *)(integerValue1 + 0x18) - integerValue3);
    integerValue3 = Frames_GetUpdateCounter();
    if (integerValue3 <= *(int32_t *)(integerValue1 + 0x18)) {
      return;
    }
    goto label_0048eaf3;
  case 2:
  case 3:
    if (integerValue4 == 2) {
      *(uint8_t *)(integerValue1 + 0x14) = 0;
      *(uint8_t *)(integerValue1 + 0x15) = 1;
      unsignedValue5 = *(uint32_t *)(parameter1 + 0x3e2c);
      codePointer6 = string_Patrolling_Walkto_d_Cur_d_00541be8;
label_0048ead6:
      AnimSound_LoadParameters(parameter1,0xffffffff,codePointer6,integerValue3,unsignedValue5);
    }
    else if (integerValue4 == 3) {
      *(uint8_t *)(integerValue1 + 0x14) = 0;
      *(uint8_t *)(integerValue1 + 0x15) = 0;
      unsignedValue5 = *(uint32_t *)(parameter1 + 0x3e2c);
      codePointer6 = string_Patrolling_Runto_d_Cur_d_00541c08;
      goto label_0048ead6;
    }
    characterValue2 = HumanAI_RunTo(parameter1,integerValue3,0,1);
    break;
  case 4:
    *(uint8_t *)(integerValue1 + 0x14) = 1;
    goto label_0048eaf3;
  case 5:
    AnimSound_LoadParameters(parameter1,0xffffffff,string_Patrolling_LookAtNode_d_00541c28,integerValue3);
    unsignedValue5 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),integerValue3);
    Graph_GetNodePos(stackArray_18,unsignedValue5);
    characterValue2 = HumanAI_AimAt(parameter1,stackArray_18,0x3d567750,0);
    break;
  default:
    goto switchTable_0048e9a2_caseD_6;
  case 7:
    HumanAI_EndAction(parameter1,parameter2);
    return;
  }
  if (characterValue2 != '\0') {
label_0048eaf3:
    PatrolCursor_Advance(integerValue1);
    *(uint32_t *)(integerValue1 + 0x18) = 0xffffffff;
  }
switchTable_0048e9a2_caseD_6:
  return;
}

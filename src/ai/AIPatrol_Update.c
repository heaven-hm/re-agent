/*
 * Project I.G.I. (2000) - decompiled function 0048E920
 *
 * Name      : AIPatrol_Update
 * Module    : ai
 * Signature : uint32_t AIPatrol_Update(int32_t arg1, uint32_t arg2)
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

uint32_t AIPatrol_Update(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  char * cPtr6;
  uint8_t stackArr_18 [24];

  iVal1 = arg1 + 0x14fc + *(int32_t *)(arg1 + 0x1514) * 0x1c;
  iVal3 = PatrolRoute_Current(iVal1);
  if (*(char *)(iVal1 + 0x14) != '\0') {
    HumanAI_SetChannel(arg1,1,0x3f800000);
  }
  if (*(char *)(iVal1 + 0x15) == '\0') {
    HumanAI_SetRun(arg1);
  }
  else {
    HumanAI_SetWalk();
  }
  if (iVal3 == 0) {
    return;
  }
  iVal4 = PatrolPathCommand_GetType(iVal3);
  iVal3 = GameScreen_GetView(iVal3);
  switch(igi_float_bits(iVal4)) {
  case 0u:
    Debug_Log(arg1,0xffffffff,string_Patrolling_Standaction_d_00541c44,iVal3);
    if (*(int32_t *)(iVal1 + 0x18) == -1) {
      *(uint32_t *)(iVal1 + 0x18) = 0;
      HumanAI_SetChannel(arg1,3,(float)iVal3);
      return;
    }
    cVal2 = HumanAI_InPose(arg1,*(char *)(iVal1 + 0x14) != '\0');
    break;
  case 1065353216u:
    if (*(int32_t *)(iVal1 + 0x18) == -1) {
      iVal4 = Flow_GetFrames();
      *(int32_t *)(iVal1 + 0x18) = iVal4 + iVal3;
    }
    iVal3 = Flow_GetFrames();
    Debug_Log
              (arg1,0xffffffff,string_Patrolling_Delay_d_00541c64,*(int32_t *)(iVal1 + 0x18) - iVal3);
    iVal3 = Flow_GetFrames();
    if (iVal3 <= *(int32_t *)(iVal1 + 0x18)) {
      return;
    }
    goto label_0048eaf3;
  case 1073741824u:
  case 1077936128u:
    if (iVal4 == 2) {
      *(uint8_t *)(iVal1 + 0x14) = 0;
      *(uint8_t *)(iVal1 + 0x15) = 1;
      uVal5 = *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c));
      cPtr6 = string_Patrolling_Walkto_d_Cur_d_00541be8;
label_0048ead6:
      Debug_Log(arg1,0xffffffff,cPtr6,iVal3,uVal5);
    }
    else if (iVal4 == 3) {
      *(uint8_t *)(iVal1 + 0x14) = 0;
      *(uint8_t *)(iVal1 + 0x15) = 0;
      uVal5 = *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c));
      cPtr6 = string_Patrolling_Runto_d_Cur_d_00541c08;
      goto label_0048ead6;
    }
    cVal2 = HumanAI_RunTo(arg1,iVal3,0,1);
    break;
  case 1082130432u:
    *(uint8_t *)(iVal1 + 0x14) = 1;
    goto label_0048eaf3;
  case 1084227584u:
    Debug_Log(arg1,0xffffffff,string_Patrolling_LookAtNode_d_00541c28,iVal3);
    uVal5 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),iVal3);
    Graph_GetNodePos(stackArr_18,uVal5);
    cVal2 = HumanAI_AimAt(arg1,stackArr_18,0x3d567750,0);
    break;
  default:
    goto switchTable_0048e9a2_caseD_6;
  case 1088421888u:
    HumanAI_EndAction(arg1,arg2);
    return;
  }
  if (cVal2 != '\0') {
label_0048eaf3:
    PatrolRoute_Advance(iVal1);
    *(uint32_t *)(iVal1 + 0x18) = 0xffffffff;
  }
switchTable_0048e9a2_caseD_6:
  return;
}

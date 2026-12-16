/*
 * Project I.G.I. (2000) - decompiled function 0048E920
 *
 * Name      : AIPatrol_Update
 * Module    : ai
 * Signature : void AIPatrol_Update(HumanAI * ai, AIAction * a)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIPatrol_Update(HumanAI * ai, AIAction * a)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(ai));
  uint32_t valueA = (uint32_t)igi_guest_addr((const void *)(a));
  int32_t entryOffset;
  char charValue2;
  int32_t view;
  int32_t type;
  uint32_t node;
  char * charPtr6;
  uint8_t stackBytes_18 [24];

  entryOffset = aiState + 0x14fc + *(int32_t *)(aiState + 0x1514) * 0x1c;
  view = PatrolRoute_Current((PatrolRoute *)(uintptr_t)(entryOffset));
  if (*(char *)(entryOffset + 0x14) != '\0') {
    HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(1), (float)(0x3f800000));
  }
  if (*(char *)(entryOffset + 0x15) == '\0') {
    HumanAI_SetRun((HumanAI *)(uintptr_t)(aiState));
  }
  else {
    HumanAI_SetWalk((HumanAI *)(uintptr_t)((HumanAI *)0));
  }
  if (view == 0) {
    return;
  }
  type = PatrolPathCommand_GetType((PatrolCommand *)(uintptr_t)(view));
  view = GameScreen_GetView(view);
  switch(igi_float_bits(type)) {
  case 0u:
    Debug_Log(aiState,0xffffffff,string_Patrolling_Standaction_d_00541c44,view);
    if (*(int32_t *)(entryOffset + 0x18) == -1) {
      *(uint32_t *)(entryOffset + 0x18) = 0;
      HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(3), (float)((float)view));
      return;
    }
    charValue2 = HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(*(char *)(entryOffset + 0x14) != '\0'));
    break;
  case 1065353216u:
    if (*(int32_t *)(entryOffset + 0x18) == -1) {
      type = Flow_GetFrames();
      *(int32_t *)(entryOffset + 0x18) = type + view;
    }
    view = Flow_GetFrames();
    Debug_Log
              (aiState,0xffffffff,string_Patrolling_Delay_d_00541c64,*(int32_t *)(entryOffset + 0x18) - view);
    view = Flow_GetFrames();
    if (view <= *(int32_t *)(entryOffset + 0x18)) {
      return;
    }
    goto label_0048eaf3;
  case 1073741824u:
  case 1077936128u:
    if (type == 2) {
      *(uint8_t *)(entryOffset + 0x14) = 0;
      *(uint8_t *)(entryOffset + 0x15) = 1;
      node = *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c));
      charPtr6 = string_Patrolling_Walkto_d_Cur_d_00541be8;
label_0048ead6:
      Debug_Log(aiState,0xffffffff,charPtr6,view,node);
    }
    else if (type == 3) {
      *(uint8_t *)(entryOffset + 0x14) = 0;
      *(uint8_t *)(entryOffset + 0x15) = 0;
      node = *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c));
      charPtr6 = string_Patrolling_Runto_d_Cur_d_00541c08;
      goto label_0048ead6;
    }
    charValue2 = HumanAI_RunTo((HumanAI *)(uintptr_t)(aiState), (int)(view), (const Vec3d *)(uintptr_t)(0), (char)(1));
    break;
  case 1082130432u:
    *(uint8_t *)(entryOffset + 0x14) = 1;
    goto label_0048eaf3;
  case 1084227584u:
    Debug_Log(aiState,0xffffffff,string_Patrolling_LookAtNode_d_00541c28,view);
    node = Graph_GetNode((Graph *)(uintptr_t)(*(uint32_t *)(aiState + 0x3b6c)), (int)(view));
    Graph_GetNodePos((Vec3d *)(uintptr_t)(stackBytes_18), (GraphNode *)(uintptr_t)(node));
    charValue2 = HumanAI_AimAt((HumanAI *)(uintptr_t)(aiState), (const Vec3d *)(uintptr_t)(stackBytes_18), (float)(0x3d567750), (char)(0));
    break;
  default:
    goto switchTable_0048e9a2_caseD_6;
  case 1088421888u:
    HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
    return;
  }
  if (charValue2 != '\0') {
label_0048eaf3:
    PatrolRoute_Advance(entryOffset);
    *(uint32_t *)(entryOffset + 0x18) = 0xffffffff;
  }
switchTable_0048e9a2_caseD_6:
  return;

}

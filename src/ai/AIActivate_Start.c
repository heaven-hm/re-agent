/*
 * Project I.G.I. (2000) - decompiled function 0048E620
 *
 * Name      : AIActivate_Start
 * Module    : ai
 * Signature : uint32_t AIActivate_Start(int32_t * aiState, int32_t valueA)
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

uint32_t AIActivate_Start(int32_t * aiState, int32_t valueA)
{
  bool byteValue1;
  int32_t * ptrVal2;
  char claimed;
  int32_t byId;
  uint32_t type;
  int32_t intValue6;
  int32_t byId2;

  ptrVal2 = aiState;
  intValue6 = *(int32_t *)(valueA + 0x28);
  *(CodePointer **)(valueA + 0x18) = AIActivate_Update;
  *(CodePointer **)(valueA + 0x20) = AIActivate_End;
  byteValue1 = false;
  byId2 = 0;
  if (*(int32_t *)(intValue6 + 8) == aiState[0xeb0]) {
    byId2 = Task_FindById(aiState[0xeb1]);
    if (byId2 == 0) {
      Warning_Show(string_Level_QTask_ID_d_not_defined_00541bb8,ptrVal2[0xeb1]);
      *(uint32_t *)(intValue6 + 0xc) = 0xffffffff;
      return 0;
    }
    byteValue1 = true;
  }
  byId = Task_FindById(*(uint32_t *)(intValue6 + 8));
  if (byId == 0) {
    Warning_Show(string_Level_QTask_ID_d_not_defined_00541bb8,*(uint32_t *)(intValue6 + 8));
    *(uint32_t *)(intValue6 + 0xc) = 0xffffffff;
    return 0;
  }
  *(uint32_t *)(intValue6 + 0xc) = 0xffffffff;
  *(uint32_t *)(intValue6 + 0x10) = 0xffffffff;
  claimed = AIClaim_IsClaimed(byId);
  if (claimed == '\0') {
    if ((byteValue1) && (claimed = AIClaim_IsClaimed(byId2), claimed != '\0')) {
      return 0;
    }
    type = RigidDynCubeObj_GetType();
    claimed = TaskType_IsA(*(uint16_t *)(byId + 0x1c),type);
    if ((claimed != '\0') &&
       (AIGraph_FindNearest(&aiState,ptrVal2[0xedb],byId + 0x20), aiState != (int32_t *)0x0)) {
      valueA = -1;
      claimed = AIGraph_Search(ptrVal2,aiState,10,AIActivate_Check,&valueA);
      if (claimed != '\0') {
        if (*aiState == valueA) {
          *(int32_t *)(intValue6 + 0xc) = valueA;
        }
        else {
          *(int32_t *)(intValue6 + 0xc) = *aiState;
          *(int32_t *)(intValue6 + 0x10) = valueA;
        }
      }
      intValue6 = AIClaim_Set(byId,1);
      ptrVal2[0xeac] = intValue6;
      if (byteValue1) {
        intValue6 = AIClaim_Set(byId2,1);
        ptrVal2[0xead] = intValue6;
      }
    }
  }
  return 0;
}

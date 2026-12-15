/*
 * Project I.G.I. (2000) - decompiled function 0048E620
 *
 * Name      : AIActivate_Start
 * Module    : ai
 * Signature : void AIActivate_Start(int32_t *parameter1,int32_t parameter2)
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

void AIActivate_Start(int32_t *parameter1,int32_t parameter2)
{
  bool byteValue1;
  int32_t *pointerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t localValue_4;

  pointerValue2 = parameter1;
  integerValue6 = *(int32_t *)(parameter2 + 0x28);
  *(CodePointer **)(parameter2 + 0x18) = AIActivate_Update;
  *(CodePointer **)(parameter2 + 0x20) = AIActivate_End;
  byteValue1 = false;
  localValue_4 = 0;
  if (*(int32_t *)(integerValue6 + 8) == parameter1[0xeb0]) {
    localValue_4 = Task_FindById(parameter1[0xeb1]);
    if (localValue_4 == 0) {
      Warning_Show(string_Level_QTask_ID_d_not_defined_00541bb8,pointerValue2[0xeb1]);
      *(uint32_t *)(integerValue6 + 0xc) = 0xffffffff;
      return;
    }
    byteValue1 = true;
  }
  integerValue4 = Task_FindById(*(uint32_t *)(integerValue6 + 8));
  if (integerValue4 == 0) {
    Warning_Show(string_Level_QTask_ID_d_not_defined_00541bb8,*(uint32_t *)(integerValue6 + 8));
    *(uint32_t *)(integerValue6 + 0xc) = 0xffffffff;
    return;
  }
  *(uint32_t *)(integerValue6 + 0xc) = 0xffffffff;
  *(uint32_t *)(integerValue6 + 0x10) = 0xffffffff;
  characterValue3 = AIClaim_IsClaimed(integerValue4);
  if (characterValue3 == '\0') {
    if ((byteValue1) && (characterValue3 = AIClaim_IsClaimed(localValue_4), characterValue3 != '\0')) {
      return;
    }
    unsignedValue5 = RigidDynCubeObj_GetType();
    characterValue3 = TaskType_IsDerivedFrom(*(uint16_t *)(integerValue4 + 0x1c),unsignedValue5);
    if ((characterValue3 != '\0') &&
       (AIGraph_FindNearest(&parameter1,pointerValue2[0xedb],integerValue4 + 0x20), parameter1 != (int32_t *)0x0)) {
      parameter2 = -1;
      characterValue3 = AIGraph_Search(pointerValue2,parameter1,10,CombatState_Invoke18,&parameter2);
      if (characterValue3 != '\0') {
        if (*parameter1 == parameter2) {
          *(int32_t *)(integerValue6 + 0xc) = parameter2;
        }
        else {
          *(int32_t *)(integerValue6 + 0xc) = *parameter1;
          *(int32_t *)(integerValue6 + 0x10) = parameter2;
        }
      }
      integerValue6 = AIClaim_Set(integerValue4,1);
      pointerValue2[0xeac] = integerValue6;
      if (byteValue1) {
        integerValue6 = AIClaim_Set(localValue_4,1);
        pointerValue2[0xead] = integerValue6;
      }
    }
  }
  return;
}

/*
 * Project I.G.I. (2000) - decompiled function 0048C760
 *
 * Name      : AICombat_Reposition
 * Module    : ai
 * Signature : void AICombat_Reposition(HumanAI * humanAI, AIAction * aiAction)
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

void AICombat_Reposition(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiAction)))));
  int32_t intValue1;
  char inNode;
  uint32_t node;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((valueA + 0x28))));
  Debug_Log(aiState,0xffffffff,string_Combat_RePosition_0054189c);
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3cdc)))) = 0x3f800000;
  AICombat_Update(((HumanAI *)igi_ptr((uintptr_t)((aiState)))), ((CombatData *)igi_ptr((uintptr_t)((intValue1 + 8)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3de4)))) == 0) {
    HumanAI_EndAction(((HumanAI *)igi_ptr((uintptr_t)((aiState)))), ((AIAction *)igi_ptr((uintptr_t)((valueA)))));
    return;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3ea0)))) == 0) {
    node = Task_GetId(((Task *)igi_ptr((uintptr_t)((aiState)))));
    Warning_Show(((const char *)igi_ptr((uintptr_t)((string_HumanAI_d_has_no_nodeoccupatio_00541858)))), node);
  }
  else {
    node = Graph_GetNode(((Graph *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3b6c)))))))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3ea0)))) + 0xc))))));
    inNode = Graph_IsInNode(((void *)igi_ptr((uintptr_t)(aiState + 0x3eb0))),node,0x33333333,0x3fd33333,0);
    if (inNode == '\0') {
      Debug_Log
                (aiState,0xffffffff,string_Position_not_on_node_d_00541880,
                 *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3ea0)))) + 0xc)))));
    }
    inNode = HumanAI_RunTo(((HumanAI *)igi_ptr((uintptr_t)((aiState)))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3ea0)))) + 0xc))))), ((const Vec3d *)igi_ptr((uintptr_t)((aiState + 0x3eb0)))), (char)(0));
    if (inNode != '\0') {
      AIAction_SetStep(aiState,valueA,*((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x1c)))),0);
      return;
    }
  }
  return;

}

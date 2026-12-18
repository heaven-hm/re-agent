/*
 * Project I.G.I. (2000) - decompiled function 004530A0
 *
 * Name      : HumanMonitor_Lookup
 * Module    : human
 * Signature : GraphNode * HumanMonitor_Lookup(HumanAI * humanAI, MonitorGraph * monitorGraph)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

GraphNode * HumanMonitor_Lookup(HumanAI * humanAI, MonitorGraph * monitorGraph)
{
  int32_t * aiState = (int32_t *)igi_ptr((uintptr_t)(humanAI));
  int32_t * manager = (int32_t *)igi_ptr((uintptr_t)(monitorGraph));
  int32_t intValue1;
  int32_t * ptrVal2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  uint32_t uintValue5;
  int32_t intValue6;
  int32_t target;
  int32_t frames;
  int32_t * ptrVal9;
  uint32_t frames2;
  int32_t * ptrVal11;
  uint8_t localVar_18 [24];

  uintValue5 = aiState;
  target = HumanAI_GetTarget((HumanAI *)(uintptr_t)(aiState));
  intValue6 = (int32_t)manager;
  if (target == 0) {
    Warning_Show((const char *)(uintptr_t)(string_HumanMonitor_no_target_0053dfb0));
  }
  else {
    intValue1 = (int32_t)manager + 0xc;
    uintPtr3 = *(uint32_t **)((int32_t)manager + 0xc);
    for (uintPtr4 = (uint32_t *)**(uint32_t **)((int32_t)manager + 0xc); uintPtr4 != (uint32_t *)0x0;
        uintPtr4 = (uint32_t *)*uintPtr4) {
      if (uintPtr3[4] == target) {
        target = Flow_GetFrames();
        if (uintPtr3[3] != target) {
          aiState = (int32_t *)0x0;
          frames2 = Flow_GetFrames();
          uintPtr3[3] = frames2;
          HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(localVar_18), (HumanAI *)(uintptr_t)(uintValue5));
          AIGraph_FindNearest(&aiState,*(uint32_t *)(intValue6 + 8),localVar_18);
          if (aiState == (int32_t *)0x0) {
            uintPtr3[2] = 0xffffffff;
            return (GraphNode *)((int32_t *)0x0);
          }
          uintPtr3[2] = *aiState;
          return (GraphNode *)(aiState);
        }
        if (uintPtr3[2] == -1) {
          return (GraphNode *)((int32_t *)0x0);
        }
        ptrVal9 = (int32_t *)Graph_GetNode((Graph *)(uintptr_t)(*(uint32_t *)(intValue6 + 8)), (int)(uintPtr3[2]));
        return (GraphNode *)(ptrVal9);
      }
      uintPtr3 = uintPtr4;
    }
    ptrVal9 = globalData_0057e1b8;
    ptrVal11 = (int32_t *)(uintptr_t)(int64_t)((*(uint32_t *)igi_ptr((uintptr_t)globalData_0057e1b8)));
    if ((int32_t *)(uintptr_t)(int64_t)((*(uint32_t *)igi_ptr((uintptr_t)globalData_0057e1b8))) != (int32_t *)0x0) {
      do {
        manager = (int32_t *)0x0;
        List_Remove((Node *)(uintptr_t)(ptrVal9));
        List_AddTail((List *)(uintptr_t)(intValue1), (Node *)(uintptr_t)(ptrVal9));
        ptrVal9[4] = target;
        frames = Flow_GetFrames();
        ptrVal9[3] = frames;
        HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(localVar_18), (HumanAI *)(uintptr_t)(aiState));
        AIGraph_FindNearest(&manager,*(uint32_t *)(intValue6 + 8),localVar_18);
        if (manager != (int32_t *)0x0) {
          ptrVal9[2] = *manager;
          return (GraphNode *)(manager);
        }
        ptrVal9[2] = -1;
        ptrVal2 = (int32_t *)*ptrVal11;
        ptrVal9 = ptrVal11;
        ptrVal11 = ptrVal2;
      } while (ptrVal2 != (int32_t *)0x0);
      return (GraphNode *)(manager);
    }
  }
  return (GraphNode *)((int32_t *)0x0);

}

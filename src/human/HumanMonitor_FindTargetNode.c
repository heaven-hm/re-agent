/*
 * Project I.G.I. (2000) - decompiled function 00453200
 *
 * Name      : HumanMonitor_FindTargetNode
 * Module    : human
 * Signature : GraphNode * HumanMonitor_FindTargetNode(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

#define US_MONITOR_LIST      0x0058AA18u /* monitor graph list head */
#define US_MONITOR_FREE_NODE 0x0057C748u /* spare node recycled on a miss */

GraphNode * HumanMonitor_FindTargetNode(HumanAI * humanAI)
{
  rt_native_method_enter(0x00453200u, "HumanMonitor_FindTargetNode", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI))))));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  int32_t * freeNode = (int32_t *)igi_ptr((uintptr_t)US_MONITOR_FREE_NODE);
  int32_t * monitorList = (int32_t *)igi_ptr((uintptr_t)US_MONITOR_LIST);
  uint32_t uintValue4;

  if (monitorList[0] != 0) {
    int32_t * node = (int32_t *)igi_ptr((uintptr_t)monitorList[0]);
    while (node != (int32_t *)0x0) {
      if (node[2] == *((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3b6c))))) {
        uintValue4 = HumanMonitor_Lookup(((HumanAI *)igi_ptr((uintptr_t)((aiState)))), ((MonitorGraph *)igi_ptr((uintptr_t)((node)))));
        return ((GraphNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(uintValue4)))));
      }
      node = (int32_t *)igi_ptr((uintptr_t)(*node));
    }
  }
  int32_t freeAddr = freeNode[0];
  if (*((uint32_t *)igi_ptr((uintptr_t)freeAddr)) == 0) {
    return ((GraphNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
  }
  List_Remove((Node *)igi_ptr((uintptr_t)freeAddr));
  List_AddTail((List *)igi_ptr((uintptr_t)US_MONITOR_LIST), (Node *)igi_ptr((uintptr_t)freeAddr));
  int32_t * moved = (int32_t *)igi_ptr((uintptr_t)freeAddr);
  moved[2] = *((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3b6c))));
  uintValue4 = HumanMonitor_Lookup(((HumanAI *)igi_ptr((uintptr_t)((aiState)))), ((MonitorGraph *)igi_ptr((uintptr_t)((moved)))));
  return ((GraphNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(uintValue4)))));

}

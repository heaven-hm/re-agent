/*
 * Project I.G.I. (2000) - decompiled function 004C6E30
 *
 * Name      : DynCubeNode_Link
 * Module    : object
 * Signature : void DynCubeNode_Link(DynCubeNode * nodeArg, DynCubeObj * objArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"
#include "../us_guest_types.h"

void DynCubeNode_Link(DynCubeNode * nodeArg, DynCubeObj * objArg)
{
  rt_native_method_enter(0x004C6E30u, "DynCubeNode_Link", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((nodeArg))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((objArg))))));
  GuestDynCubeNode *node = (GuestDynCubeNode *)igi_ptr((uintptr_t)(nodeArg));
  GuestDynCubeObj *obj = (GuestDynCubeObj *)igi_ptr((uintptr_t)(objArg));
  uint32_t nodeAddress = igi_guest_addr(node);
  uint32_t objectAddress = igi_guest_addr(obj);
  if (node->objs == 0) {
    obj->next = 0;
    obj->prev = 0;
    obj->node = nodeAddress;
    node->objs = objectAddress;
    return;
  }
  GuestDynCubeObj *head = (GuestDynCubeObj *)igi_ptr((uintptr_t)(node->objs));
  head->prev = objectAddress;
  obj->next = node->objs;
  obj->prev = 0;
  obj->node = nodeAddress;
  node->objs = objectAddress;
  return;

}

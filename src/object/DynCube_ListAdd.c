/*
 * Project I.G.I. (2000) - decompiled function 004C6890
 *
 * Name      : DynCube_ListAdd
 * Module    : object
 * Signature : void DynCube_ListAdd(Terrain * terrain, DynCubeObj * object, int list)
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

void DynCube_ListAdd(Terrain * terrain, DynCubeObj * object, int list)
{
  rt_native_method_enter(0x004C6890u, "DynCube_ListAdd", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((terrain))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((object))))), (uint64_t)(uint32_t)(list));
  GuestTerrain *t = (GuestTerrain *)igi_ptr((uintptr_t)(terrain));
  GuestDynCubeObj *obj = (GuestDynCubeObj *)igi_ptr((uintptr_t)(object));
  uint32_t objectAddress = (uint32_t)igi_guest_addr(obj);
  int index = list + 1;
  uint32_t head = t->lists[index];

  if (head != 0) {
    GuestDynCubeObj *headObj = (GuestDynCubeObj *)igi_ptr(head);
    headObj->prev = objectAddress;
  }
  obj->next = head;
  obj->prev = 0;
  t->lists[index] = objectAddress;
  return;

}

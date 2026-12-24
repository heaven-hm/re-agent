/*
 * Project I.G.I. (2000) - decompiled function 004DE240
 *
 * Name      : SectorObject_Slot10
 * Module    : object
 * Signature : void SectorObject_Slot10(SectorObject * sectorObject, void * dataPtr)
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
void SectorObject_Slot10(SectorObject * sectorObject, void * dataPtr)
{
  rt_native_method_enter(0x004DE240u, "SectorObject_Slot10", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sectorObject)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t sector_object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(sectorObject))));
  uint32_t argument = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(dataPtr))));
  uint32_t type = globalData_00548694 & 0xffffu;
  GuestCodePointer handler = igi_guest_code_pointer(0x00A9A6E0u + type * 4u);
  uint32_t arguments[2] = { sector_object, argument };
  (void)igi_call_guest(handler, 2u, arguments);
  uint32_t node_list = *(uint32_t *)igi_ptr((uintptr_t)(sector_object + 0x148u));
  if (node_list != 0) {
    uint32_t node = *(uint32_t *)igi_ptr((uintptr_t)(node_list + 8u));
    if (node != 0 && *(uint32_t *)igi_ptr((uintptr_t)node) != 0) {
      while (node != 0) {
        uint32_t next_node = *(uint32_t *)igi_ptr((uintptr_t)node);
        uint32_t value = 0;
        if (next_node != 0 && *(uint32_t *)igi_ptr((uintptr_t)next_node) != 0)
          value = next_node;
        uint32_t depth = globalData_00afa7e0;
        *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + depth * 4u)) = value;
        globalData_00afa7e0 = depth + 1u;
        uint32_t event_type = (uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(node + 0x1cu));
        GuestCodePointer child_handler = igi_guest_code_pointer(0x00A9A6E0u + event_type * 4u);
        uint32_t child_arguments[2] = { node, argument };
        (void)igi_call_guest(child_handler, 2u, child_arguments);
        globalData_00afa7e0 = globalData_00afa7e0 - 1u;
        node = value;
      }
    }
  }
  return;
}

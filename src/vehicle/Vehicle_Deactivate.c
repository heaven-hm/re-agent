/*
 * Project I.G.I. (2000) - decompiled function 004F44A0
 *
 * Name      : Vehicle_Deactivate
 * Module    : vehicle
 * Signature : void Vehicle_Deactivate(Vehicle * vehicle, void * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_Deactivate(Vehicle * vehicle, void * msg)
{
  rt_native_method_enter(0x004F44A0u, "Vehicle_Deactivate", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vehicle)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(msg)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vehicle)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((msg)))));
  uint32_t carrier = *(uint32_t *)igi_ptr((uintptr_t)(task + 0xe8u));
  *(uint8_t *)igi_ptr((uintptr_t)(task + 0x745u)) = 0u;
  uint32_t node = 0u;
  if (carrier != 0u)
    node = *(uint32_t *)igi_ptr((uintptr_t)(carrier + 8u));
  if (node != 0u && *(uint32_t *)igi_ptr((uintptr_t)node) != 0u) {
    do {
      uint32_t first = *(uint32_t *)igi_ptr((uintptr_t)node);
      uint32_t value = 0u;
      if (first != 0u && *(uint32_t *)igi_ptr((uintptr_t)first) != 0u)
        value = first;
      *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u)) = value;
      globalData_00afa7e0 = globalData_00afa7e0 + 1u;
      uint32_t event_id = World_GetEvent1() & 0xffu;
      uint32_t event_slot = event_id * 0x180u + (uint32_t)(uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(node + 0x1cu));
      GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + event_slot * 4u);
      if (handler != 0u) {
        uint32_t arguments[2] = { node, arg };
        (void)igi_call_guest(handler, 2u, arguments);
      }
      globalData_00afa7e0 = globalData_00afa7e0 - 1u;
      node = *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u));
    } while (node != 0u);
  }
  uint32_t event_id = World_GetEvent1() & 0xffu;
  uint32_t type = (uint32_t)(uint16_t)RigidDynCubeObj_GetType();
  uint32_t direct_slot = event_id * 0x180u + type;
  uint32_t arguments[2] = { task, arg };
  GuestCodePointer direct = igi_guest_code_pointer(0x00A96AE0u + direct_slot * 4u);
  if (direct != 0u)
    (void)igi_call_guest(direct, 2u, arguments);
  return;
}

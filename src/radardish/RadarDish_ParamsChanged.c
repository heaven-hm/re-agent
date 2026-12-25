/*
 * Project I.G.I. (2000) - decompiled function 00449180
 *
 * Name      : RadarDish_ParamsChanged
 * Module    : radardish
 * Signature : void RadarDish_ParamsChanged(RadarDish * radarDish, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_ParamsChanged(RadarDish * radarDish, char * text)
{
  rt_native_method_enter(0x00449180u, "RadarDish_ParamsChanged", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(radarDish)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t dish = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((radarDish)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  for (uint32_t word = 0u; word != 10u; word = word + 1u)
    *(uint32_t *)igi_ptr((uintptr_t)(dish + 0x148u + word * 4u)) = *(uint32_t *)igi_ptr((uintptr_t)(dish + 0x70u + word * 4u));
  if (arg == 0u || *(uint8_t *)igi_ptr((uintptr_t)arg) == 0u) {
    uint32_t node = *(uint32_t *)igi_ptr((uintptr_t)(dish + 8u));
    if (node != 0u && *(uint32_t *)igi_ptr((uintptr_t)node) != 0u) {
    do {
      uint32_t first = *(uint32_t *)igi_ptr((uintptr_t)node);
      uint32_t value = 0u;
      if (first != 0u && *(uint32_t *)igi_ptr((uintptr_t)first) != 0u)
        value = first;
      *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u)) = value;
      globalData_00afa7e0 = globalData_00afa7e0 + 1u;
      uint32_t event_id = Param_GetChangedEvent() & 0xffu;
      uint32_t event_slot = event_id * 0x180u + (uint32_t)(uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(node + 0x1cu));
      GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + event_slot * 4u);
      if (handler != 0u) {
        uint32_t arguments[2] = { node, 0u };
        (void)igi_call_guest(handler, 2u, arguments);
      }
      globalData_00afa7e0 = globalData_00afa7e0 - 1u;
      node = *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u));
    } while (node != 0u);
    }
  }
  return;
}

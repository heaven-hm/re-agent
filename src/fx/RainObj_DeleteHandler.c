/*
 * Project I.G.I. (2000) - decompiled function 004F72E0
 *
 * Name      : RainObj_DeleteHandler
 * Module    : fx
 * Signature : void RainObj_DeleteHandler(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

#define US_TERRAIN_PTR_ADDR 0x00A44344u
#define US_RAINOBJ_LIST_BASE 0x00A76CA4u /* RainObj registry slots */
#define US_RAINOBJ_LIST_COUNT 8u
#define US_RAINOBJ_TOTAL_ADDR 0x00A76C9Cu /* RainObj memory total */

void RainObj_DeleteHandler(RainObj * rainObj)
{
  rt_native_method_enter(0x004F72E0u, "RainObj_DeleteHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj))))));
  uint8_t *obj = (uint8_t *)igi_ptr((uintptr_t)rainObj);
  uint32_t *slots = (uint32_t *)igi_ptr((uintptr_t)US_RAINOBJ_LIST_BASE);
  uint32_t self = (uint32_t)igi_guest_addr(rainObj);
  uint32_t index;

  VarString_Free((VarString *)igi_ptr((uintptr_t)(obj + 0x2cb8)));
  Mem_Free((void *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((obj + 0x2b48)))))));
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x2b48)))) = 0;
  *(int32_t *)igi_ptr((uintptr_t)US_RAINOBJ_TOTAL_ADDR) =
      *(int32_t *)igi_ptr((uintptr_t)US_RAINOBJ_TOTAL_ADDR) - 0x45b0;
  for (index = 0; index < US_RAINOBJ_LIST_COUNT; index++) {
    if (slots[index] == self) {
      slots[index] = 0;
      break;
    }
  }
  DynCube_ListRemove((Terrain *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)US_TERRAIN_PTR_ADDR))),
                     (DynCubeObj *)igi_ptr((uintptr_t)self), 0);
}

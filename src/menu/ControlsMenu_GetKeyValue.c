/*
 * Project I.G.I. (2000) - decompiled function 00423080
 *
 * Name      : ControlsMenu_GetKeyValue
 * Module    : menu
 * Signature : int ControlsMenu_GetKeyValue(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

int ControlsMenu_GetKeyValue(int intValue)
{
  rt_native_method_enter(0x00423080u, "ControlsMenu_GetKeyValue", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t index = (uint32_t)(intValue);
  uint32_t valueSlot;

  /* The out-word is written by retail code, so it lives in guest memory. */
  valueSlot = scratch_alloc(4, 4);
  *((uint32_t *)igi_ptr((uintptr_t)(valueSlot))) = 0;
  Config_GetKey((int)(index), ((int *)igi_ptr((uintptr_t)((valueSlot)))), ((const char **)igi_ptr((uintptr_t)((0)))));
  return (int)(*((uint32_t *)igi_ptr((uintptr_t)(valueSlot))));
}

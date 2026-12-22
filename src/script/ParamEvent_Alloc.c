/*
 * Project I.G.I. (2000) - decompiled function 004F1B20
 *
 * Name      : ParamEvent_Alloc
 * Module    : script
 * Signature : char ParamEvent_Alloc(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"
#include "../us_guest_types.h"

char ParamEvent_Alloc(void)
{
  rt_native_method_enter(0x004F1B20u, "ParamEvent_Alloc", 0u);
  uint8_t *used = (uint8_t *)igi_ptr((uintptr_t)US_PARAM_EVENT_USED_BASE);
  int eventIndex;

  for (eventIndex = 0; eventIndex < 16; eventIndex++) {
    if (!used[eventIndex]) {
      used[eventIndex] = 1;
      return (char)eventIndex;
    }
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)(string_Unable_to_allocate_parameter_eve_0054e12c))));
  for (;;) {
  }
}

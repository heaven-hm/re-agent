/*
 * Project I.G.I. (2000) - decompiled function 00491650
 *
 * Name      : Display_AddCallback
 * Module    : display
 * Signature : uint32_t Display_AddCallback(uint32_t callback, int32_t * listHead)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

#define DISPLAY_CALLBACK_COUNT 32
#define DISPLAY_CALLBACK_STRIDE 8u
#define DISPLAY_CALLBACKS_BASE 0x00C28A40u

uint32_t Display_AddCallback(uint32_t callback, int32_t * listHead)
{
  rt_native_method_enter(0x00491650u, "Display_AddCallback", 2u, (uint64_t)(uint32_t)(callback), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((listHead))))));
  uint32_t *callbacks = (uint32_t *)igi_ptr((uintptr_t)(DISPLAY_CALLBACKS_BASE));
  for (int32_t index = 0; index < DISPLAY_CALLBACK_COUNT; index++) {
    if (callbacks[index * 2 + 1] == 0) {
      callbacks[index * 2] = (uint32_t)(*listHead);
      callbacks[index * 2 + 1] = callback;
      *listHead = (int32_t)(DISPLAY_CALLBACKS_BASE + (uint32_t)index * DISPLAY_CALLBACK_STRIDE);
      return DISPLAY_CALLBACKS_BASE + (uint32_t)index * DISPLAY_CALLBACK_STRIDE;
    }
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_No_more_Display_callbacks_availa_00542344)))));
  do {
  } while (1);
}

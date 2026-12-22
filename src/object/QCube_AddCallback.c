/*
 * Project I.G.I. (2000) - decompiled function 004D2B80
 *
 * Name      : QCube_AddCallback
 * Module    : object
 * Signature : uint32_t QCube_AddCallback(uint32_t callback)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

#define QCUBE_CALLBACK_COUNT 10
#define QCUBE_CALLBACK_STRIDE 8u
#define QCUBE_CALLBACKS_BASE 0x00A4EEA8u

uint32_t QCube_AddCallback(uint32_t callback)
{
  rt_native_method_enter(0x004D2B80u, "QCube_AddCallback", 1u, (uint64_t)(uint32_t)(callback));
  uint32_t *callbacks = (uint32_t *)igi_ptr((uintptr_t)(QCUBE_CALLBACKS_BASE));
  for (int32_t index = 0; index < QCUBE_CALLBACK_COUNT; index++) {
    if (callbacks[index * 2 + 1] == 0) {
      callbacks[index * 2] = globalData_00a538e4;
      globalData_00a538e4 = QCUBE_CALLBACKS_BASE + (uint32_t)index * QCUBE_CALLBACK_STRIDE;
      callbacks[index * 2 + 1] = callback;
      return QCUBE_CALLBACKS_BASE + (uint32_t)index * QCUBE_CALLBACK_STRIDE;
    }
  }
  Error_Show((const char *)igi_ptr((uintptr_t)(string_No_more_QCube_callbacks_availabl_005484dc)));
  for (;;) {
  }
}

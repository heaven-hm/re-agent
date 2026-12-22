/*
 * Project I.G.I. (2000) - decompiled function 004014E0
 *
 * Name      : TaskType_GetMask
 * Module    : qtask
 * Signature : uint16_t TaskType_GetMask(uint16_t uint16Value)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

#define TASK_TYPE_SLOTS 0x10
#define TASK_TYPE_SLOT_UNUSED 0xFFu
#define TASK_TYPE_HANDLER_STRIDE 0x180u
#define TASK_TYPE_HANDLER_TABLE 0x00A96AE0u
#define TASK_TYPE_VALID_BIT 0x8000u

uint16_t TaskType_GetMask(uint16_t uint16Value)
{
  rt_native_method_enter(0x004014E0u, "TaskType_GetMask", 1u, (uint64_t)(uint32_t)(uint16Value));
  uint32_t type = (uint32_t)(uint16Value);
  uint32_t mask = 0;

  /* One bit per type slot that has a registered handler for this type. */
  for (int32_t i = 0; i < TASK_TYPE_SLOTS; i++) {
    uint8_t slot = ((const uint8_t *)&globalData_0054ff24)[i];
    if (slot == TASK_TYPE_SLOT_UNUSED) {
      continue;
    }
    uint32_t index = (uint32_t)slot * TASK_TYPE_HANDLER_STRIDE + (type & 0xFFFFu);
    const uint32_t *handler =
        (const uint32_t *)igi_ptr((uintptr_t)(TASK_TYPE_HANDLER_TABLE + index * 4u));
    if (*handler != 0) {
      mask |= 1u << i;
    }
  }
  return (uint16_t)(mask | TASK_TYPE_VALID_BIT);
}

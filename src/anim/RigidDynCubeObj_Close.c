/*
 * Project I.G.I. (2000) - decompiled function 004C4820
 *
 * Name      : RigidDynCubeObj_Close
 * Module    : anim
 * Signature : void RigidDynCubeObj_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_Close(void)
{
  rt_native_method_enter(0x004C4820u, "RigidDynCubeObj_Close", 0u);
  int32_t index;
  uint32_t slotAddress;

  rt_native_method_enter(0x004C4820u, "RigidDynCubeObj_Close", 0u);
  Task_ClearGlobalFlags((uint32_t)(0x8000000));
  /* Retail frees the 16-bit type id with `mov ax, word ptr [0x547f42]`, then restores 0x181. */
  TaskType_Free((uint16_t)globalData_00547f42);
  globalData_00547f42 = 0x181;
  slotAddress = 0x00B97E24u;
  for (index = 0; index < globalData_00a4433c; index = index + 1) {
    uint32_t *slot = (uint32_t *)igi_ptr((uintptr_t)slotAddress);
    if (*slot != 0) {
      Mem_Free(((void *)igi_ptr((uintptr_t)((*slot)))));
      *slot = 0;
    }
    slotAddress = slotAddress + 0x28u;
  }
  /* Retail frees five event ids read as bytes at 0x00547f3c..0x00547f40. */
  TaskEvent_Free(*(const uint8_t *)igi_ptr((uintptr_t)0x00547F3Cu));
  TaskEvent_Free(*(const uint8_t *)igi_ptr((uintptr_t)0x00547F3Du));
  TaskEvent_Free(*(const uint8_t *)igi_ptr((uintptr_t)0x00547F3Eu));
  TaskEvent_Free(*(const uint8_t *)igi_ptr((uintptr_t)0x00547F3Fu));
  TaskEvent_Free(globalData_00547f40);
  return;
}

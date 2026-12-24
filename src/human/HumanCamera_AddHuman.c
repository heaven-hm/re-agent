/*
 * Project I.G.I. (2000) - decompiled function 00484DC0
 *
 * Name      : HumanCamera_AddHuman
 * Module    : human
 * Signature : void HumanCamera_AddHuman(Task * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"
#include "../us_guest_types.h"

void HumanCamera_AddHuman(Task *task)
{
  rt_native_method_enter(0x00484DC0u, "HumanCamera_AddHuman", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))));
  GuestHumanCameraEntry *list = (GuestHumanCameraEntry *)igi_ptr((uintptr_t)US_HUMAN_CAMERA_LIST_BASE);
  int entryIndex;

  for (entryIndex = 0; entryIndex < (int)US_HUMAN_CAMERA_LIST_SIZE; entryIndex++) {
    if (list[entryIndex].used == 0) {
      list[entryIndex].ref = (uint32_t)igi_guest_addr(TaskRef_Add(task));
      list[entryIndex].used = 1;
      return;
    }
  }
}

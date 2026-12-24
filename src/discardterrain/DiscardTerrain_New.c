/*
 * Project I.G.I. (2000) - decompiled function 0052C610
 *
 * Name      : DiscardTerrain_New
 * Module    : discardterrain
 * Signature : DiscardTerrain * DiscardTerrain_New(void * dataPtr, const Vec3d * pos, int lod_shift)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

DiscardTerrain * DiscardTerrain_New(void * dataPtr, const Vec3d * pos, int lod_shift)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t shift = (uint32_t)(lod_shift);
  char mode;
  uint16_t extraOutVar;
  int32_t terrain_task;
  uint32_t changedEvent;
  int32_t word_count;
  uint16_t extraOutVar00;
  uint32_t * target_word;

  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
    terrain_task = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),0);
    Mem_ClearMode();
  }
  else {
    terrain_task = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),0);
  }
  *(uint32_t *)(terrain_task + 0x150) = shift;
  target_word = (uint32_t *)(terrain_task + 0xf0);
  for (word_count = 6; word_count != 0; word_count = word_count + -1) {
    *target_word = *position;
    position = position + 1;
    target_word = target_word + 1;
  }
  changedEvent = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(terrain_task + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(terrain_task + 0x1c)])(terrain_task,0);
  }
  return (DiscardTerrain *)igi_guest_ptr((uint32_t)(terrain_task));

}

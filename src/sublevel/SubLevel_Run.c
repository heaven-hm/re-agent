/*
 * Project I.G.I. (2000) - decompiled function 00488700
 *
 * Name      : SubLevel_Run
 * Module    : sublevel
 * Signature : void SubLevel_Run(SubLevel * sub_level)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sublevel.h"

void SubLevel_Run(SubLevel * sub_level)
{
  int32_t sub_level_address = (int32_t)igi_guest_addr((const void *)(sub_level));
  int32_t * first_child;
  uint32_t child_address;
  uint32_t * current_node;

  current_node = *(uint32_t **)(sub_level_address + 8);
  if ((*current_node != 0) && (current_node != (uint32_t *)0x0)) {
    do {
      first_child = (int32_t *)*current_node;
      if (first_child == (int32_t *)0x0) {
        child_address = 0;
      }
      else {
        child_address = -(uint32_t)(*first_child != 0) & (uint32_t)first_child;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = child_address;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)current_node[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)current_node[7] * 4))(current_node);
      }
      current_node = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (current_node != (uint32_t *)0x0);
  }
  return;

}

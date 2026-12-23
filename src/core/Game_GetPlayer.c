/*
 * Project I.G.I. (2000) - decompiled function 00416A70
 *
 * Name      : Game_GetPlayer
 * Module    : core
 * Signature : uint32_t Game_GetPlayer(int32_t index)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_GetPlayer(int32_t player_index)
{
  rt_native_method_enter(0x00416A70u, "Game_GetPlayer", 1u, (uint64_t)(uint32_t)(player_index));
  uint32_t * player_slot;
  uint32_t player_handle;

  /* The player table lives at globalData_0057babc + 0xc0, four bytes per slot; a null slot reads as 0. */
  player_slot = (uint32_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((globalData_0057babc + 0xc0 + player_index * 4))))));
  player_handle = 0;
  if (player_slot != (uint32_t *)0x0) {
    player_handle = *player_slot;
  }
  return player_handle;
}

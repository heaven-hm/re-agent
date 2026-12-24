/*
 * Project I.G.I. (2000) - decompiled function 0046A080
 *
 * Name      : ComputerMap_SetNoise
 * Module    : menu
 * Signature : void ComputerMap_SetNoise(ComputerMap * computerMap, uint32_t noise_level_bits, int32_t noise_time)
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

void ComputerMap_SetNoise(ComputerMap * computerMap, uint32_t noise_level_bits, int32_t noise_time)
{
  rt_native_method_enter(0x0046A080u, "ComputerMap_SetNoise", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(computerMap)), (uint64_t)(uint32_t)(noise_level_bits), (uint64_t)(uint32_t)(noise_time));
  int32_t map = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerMap)))));
  uint32_t level = noise_level_bits;
  uint32_t time = (uint32_t)noise_time;
  *((uint32_t *)igi_ptr((uintptr_t)((map + 0x7c)))) = time;
  *((uint32_t *)igi_ptr((uintptr_t)((map + 0x78)))) = level;
  return;

}

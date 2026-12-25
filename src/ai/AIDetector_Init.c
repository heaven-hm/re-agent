/*
 * Project I.G.I. (2000) - decompiled function 004896C0
 *
 * Name      : AIDetector_Init
 * Module    : ai
 * Signature : uint32_t AIDetector_Init(uint32_t * data, uint32_t unk0, uint32_t flags, uint32_t mask, int32_t viewInterval, int32_t sightInterval)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIDetector_Init(uint32_t * data, uint32_t unk0, uint32_t flags, uint32_t mask, int32_t viewInterval, int32_t sightInterval)
{
  rt_native_method_enter(0x004896C0u, "AIDetector_Init", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(data)), (uint64_t)(uint32_t)(unk0), (uint64_t)(uint32_t)(flags), (uint64_t)(uint32_t)(mask), (uint64_t)(uint32_t)(viewInterval), (uint64_t)(uint32_t)(sightInterval));
  int32_t intValue2;

  *data = unk0;
  data[4] = flags;
  data[5] = mask;
  data[3] = globalData_005c8b08;
  globalData_005c8b08 = globalData_005c8b08 + 1 & 0x80000003;
  if ((int32_t)globalData_005c8b08 < 0) {
    globalData_005c8b08 = (globalData_005c8b08 - 1 | 0xfffffffc) + 1;
  }
  data[7] = 0;
  data[10] = 0;
  data[1] = (int32_t)(viewInterval + (viewInterval >> 0x1f & 3U)) >> 2;
  data[2] = (int32_t)(sightInterval + (sightInterval >> 0x1f & 3U)) >> 2;
  data[6] = data + 7;
  data[8] = data + 6;
  data[0xb] = data + 9;
  data[9] = data + 10;
  for (intValue2 = 0; intValue2 != 0xc0; intValue2 = intValue2 + 1) {
    *((uint8_t *)igi_ptr((uintptr_t)((int32_t)data + 0x5a + intValue2 * 0x30))) = 0;
  }
  return (uint32_t)((int32_t)data + 0x5a + 0xc0 * 0x30);
}

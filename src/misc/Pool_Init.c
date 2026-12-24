/*
 * Project I.G.I. (2000) - decompiled function 004B0B00
 *
 * Name      : Pool_Init
 * Module    : misc
 * Signature : uint32_t Pool_Init(int32_t * pool, int32_t size, int32_t count, uint32_t align)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Pool_Init(int32_t * pool, int32_t size, int32_t count, uint32_t align)
{
  rt_native_method_enter(0x004B0B00u, "Pool_Init", 4u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pool))))), (uint64_t)(uint32_t)(size), (uint64_t)(uint32_t)(count), (uint64_t)(uint32_t)(align));
  int32_t alloc;
  int32_t intValue2;
  uint32_t uintValue3;

  if (align < 4) {
    align = 4;
  }
  pool[5] = size;
  uintValue3 = size + 3 + align & ~(align - 1);
  alloc = Mem_Alloc((uintValue3 + 4) * count,align);
  *pool = alloc;
  intValue2 = 0;
  pool[1] = uintValue3 * count + alloc;
  pool[3] = count;
  pool[4] = uintValue3;
  pool[2] = 0;
  if (0 < count) {
    do {
      *((int32_t *)igi_ptr((uintptr_t)((pool[1] + intValue2 * 4)))) = intValue2;
      intValue2 = intValue2 + 1;
    } while (intValue2 < count);
  }
  return 0;
}

/*
 * Project I.G.I. (2000) - decompiled function 00508290
 *
 * Name      : EditCamera_Create
 * Module    : editcamera
 * Signature : void EditCamera_Create(EditCamera * editCamera)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"


void EditCamera_Create(EditCamera * editCamera)
{
  rt_native_method_enter(0x00508290u, "EditCamera_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(editCamera)));
  uint32_t camera = igi_guest_addr((const void *)igi_ptr((uintptr_t)(editCamera)));

  *(uint8_t *)igi_ptr((uintptr_t)(camera + 0x94u)) = 1;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x8cu)) = 0xffffffffu;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x90u)) = 0xffffffffu;
  *(uint8_t *)igi_ptr((uintptr_t)(camera + 0x95u)) = 1;
  *(uint8_t *)igi_ptr((uintptr_t)(camera + 0x96u)) = 1;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x20u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x28u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x30u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x24u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x2cu)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x34u)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(camera + 0xa8u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x3cu)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x40u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x44u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x38u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x88u)) = 0x3f800000u;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x98u)) = 0xbf800000u;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x9cu)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0xa0u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0xa4u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0xd0u)) = 0x3f000000u;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0xd4u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0xd8u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0xdcu)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0xe0u)) = 0;
  /* Retail copies the 23 bytes of the "camera filter type none" literal (five dwords, a word
     and a byte) over camera+0xa9. */
  uint32_t literal_address = 0x00543e38u;
  uint32_t filter_cursor = camera + 0xa9u;
  for (uint32_t offset = 0; offset < 23u; offset += 1u) {
    *(char *)igi_ptr((uintptr_t)(filter_cursor + offset)) =
        *(char *)igi_ptr((uintptr_t)(literal_address + offset));
  }
  *(uint32_t *)igi_ptr((uintptr_t)(camera + 0xccu)) = 0;
}

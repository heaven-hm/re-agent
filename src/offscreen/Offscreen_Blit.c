/*
 * Project I.G.I. (2000) - decompiled function 00498290
 *
 * Name      : Offscreen_Blit
 * Module    : offscreen
 * Signature : void Offscreen_Blit(BlitPrim * blitPrim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

void Offscreen_Blit(BlitPrim * blitPrim)
{
  rt_native_method_enter(0x00498290u, "Offscreen_Blit", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(blitPrim)));
  uint32_t prim_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((blitPrim)))));
  uint32_t screen_width = *((uint32_t *)igi_ptr((uintptr_t)(0x00BCAAA0u)));
  int32_t requested_width = *((int32_t *)igi_ptr((uintptr_t)(prim_address + 0x18u)));
  int32_t copy_width;
  if (requested_width < 0) {
    copy_width = 0;
  } else {
    int32_t room_width = (int32_t)screen_width - *((int32_t *)igi_ptr((uintptr_t)(prim_address + 0x10u)));
    copy_width = room_width < requested_width ? room_width : requested_width;
  }
  int32_t requested_height = *((int32_t *)igi_ptr((uintptr_t)(prim_address + 0x1cu)));
  int32_t copy_height;
  if (requested_height < 0) {
    copy_height = 0;
  } else {
    int32_t room_height =
        (int32_t)(*((uint32_t *)igi_ptr((uintptr_t)(0x00BCAAA4u)))) -
        *((int32_t *)igi_ptr((uintptr_t)(prim_address + 0x14u)));
    copy_height = room_height < requested_height ? room_height : requested_height;
  }
  uint32_t source_address = *((uint32_t *)igi_ptr((uintptr_t)(prim_address + 0x20u)));
  uint32_t screen_base = *((uint32_t *)igi_ptr((uintptr_t)(0x00BCAAA8u)));
  uint32_t destination_address =
      screen_base +
      ((uint32_t)(*((int32_t *)igi_ptr((uintptr_t)(prim_address + 0x14u)))) * screen_width +
       (uint32_t)(*((int32_t *)igi_ptr((uintptr_t)(prim_address + 0x10u))))) *
          4u;
  int32_t source_pitch;
  for (int32_t rows_remaining = copy_height; rows_remaining > 0;
       rows_remaining = rows_remaining - 1) {
    for (uint32_t byte_index = 0u; byte_index < (uint32_t)copy_width * 4u;
         byte_index = byte_index + 1u) {
      *((uint8_t *)igi_ptr((uintptr_t)(destination_address + byte_index))) =
          *((uint8_t *)igi_ptr((uintptr_t)(source_address + byte_index)));
    }
    destination_address = destination_address + screen_width * 4u;
    source_pitch = *((int32_t *)igi_ptr((uintptr_t)(prim_address + 0xcu)));
    source_address = source_address + (uint32_t)((source_pitch / 4) * 4);
  }
  return;
}

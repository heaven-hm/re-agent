/*
 * Project I.G.I. (2000) - decompiled function 00495190
 *
 * Name      : Direct3D_AddCallback
 * Module    : d3d
 * Signature : uint32_t Direct3D_AddCallback(uint32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"
#include "../us_guest_types.h"

uint32_t Direct3D_AddCallback(uint32_t param1, uint32_t * param2)
{
  rt_native_method_enter(0x00495190u, "Direct3D_AddCallback", 2u, (uint64_t)(uint32_t)(param1), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((param2))))));
  GuestD3DCallback *pool = (GuestD3DCallback *)igi_ptr((uintptr_t)(US_D3D_CALLBACK_POOL_BASE));
  for (int32_t i = 0; i < 10; i++) {
    if (pool[i].fn == 0) {
      pool[i].next = *param2;
      pool[i].fn = param1;
      *param2 = US_D3D_CALLBACK_POOL_BASE + (uint32_t)i * sizeof(GuestD3DCallback);
      return US_D3D_CALLBACK_POOL_BASE + (uint32_t)i * sizeof(GuestD3DCallback);
    }
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_No_more_Direct3D_callbacks_avail_005438d8)))));
  do {
    /* WARNING: Do nothing block with infinite loop */
  } while (true);
}

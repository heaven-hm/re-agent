/*
 * Project I.G.I. (2000) - decompiled function 0050DE00
 *
 * Name      : D3DQVertex_SetTextureStates
 * Module    : core
 * Signature : void D3DQVertex_SetTextureStates(StripState * stripState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"
void D3DQVertex_SetTextureStates(StripState * stripState)
{
  rt_native_method_enter(0x0050DE00u, "D3DQVertex_SetTextureStates", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(stripState)));
  uint32_t *state = (uint32_t *)igi_ptr((uintptr_t)stripState);
  uint32_t object = globalData_005ca114;
  uint32_t vtable = *(uint32_t *)igi_ptr((uintptr_t)object);
  GuestCodePointer h94 = igi_guest_code_pointer(vtable + 0x94u);
  GuestCodePointer h8c = igi_guest_code_pointer(vtable + 0x8cu);
  uint32_t args4[4] = { object, 0, 0, 0 };
  uint32_t args3[3] = { object, 0, 0 };
  if (state[1] == 0) {
  args4[1] = 0; args4[2] = 4; args4[3] = 3; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 5; args4[3] = 2; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 6; args4[3] = 0; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 1; args4[3] = 3; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 2; args4[3] = 2; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 3; args4[3] = 0; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 1; args4[2] = 1; args4[3] = 1; (void)igi_call_guest(h94, 4u, args4);
  args3[1] = 0; args3[2] = 0; (void)igi_call_guest(h8c, 3u, args3);
    return;
  }
  uint32_t textureMode;
  if ((*state & 0x1000000) == 0) {
  args4[1] = 0; args4[2] = 0x11; args4[3] = 1; (void)igi_call_guest(h94, 4u, args4);
    textureMode = 1;
  } else {
  args4[1] = 0; args4[2] = 0x11; args4[3] = 2; (void)igi_call_guest(h94, 4u, args4);
    textureMode = 2;
  }
  args4[1] = 0; args4[2] = 0x10; args4[3] = textureMode; (void)igi_call_guest(h94, 4u, args4);
  if ((*state & 0x400000) == 0) {
  args4[1] = 0; args4[2] = 0xc; args4[3] = 3; (void)igi_call_guest(h94, 4u, args4);
  } else {
  args4[1] = 0; args4[2] = 0xc; args4[3] = 1; (void)igi_call_guest(h94, 4u, args4);
  }
  args4[1] = 0; args4[2] = 18; args4[3] = 1; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 11; args4[3] = 0; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 4; args4[3] = 4; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 5; args4[3] = 2; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 6; args4[3] = 0; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 1; args4[3] = 4; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 2; args4[3] = 2; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 0; args4[2] = 3; args4[3] = 0; (void)igi_call_guest(h94, 4u, args4);
  args4[1] = 1; args4[2] = 1; args4[3] = 1; (void)igi_call_guest(h94, 4u, args4);
  uint32_t textureState = *(uint32_t *)igi_ptr((uintptr_t)(state[1] + 0x20));
  args3[1] = 0; args3[2] = textureState; (void)igi_call_guest(h8c, 3u, args3);
  return;
}

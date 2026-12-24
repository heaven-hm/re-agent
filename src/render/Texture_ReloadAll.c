/*
 * Project I.G.I. (2000) - decompiled function 004B26C0
 *
 * Name      : Texture_ReloadAll
 * Module    : render
 * Signature : void Texture_ReloadAll(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Texture_ReloadAll(void)
{
  rt_native_method_enter(0x004B26C0u, "Texture_ReloadAll", 0u);
  int32_t reloadId;

  reloadId = Texture_GetReloadId();
  if (igi_guest_code_pointer(0x00a94e84u + ((reloadId) * 4u)) != 0u) {
    reloadId = Texture_GetReloadId();
    { GuestCodePointer handler = igi_guest_code_pointer(0x00a94e84u + ((reloadId) * 4u)); { uint32_t arguments[1] = { 0 }; (void)igi_call_guest(handler, 1u, arguments); } }
  }
  return;

}

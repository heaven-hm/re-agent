/*
 * Project I.G.I. (2000) - decompiled function 004B25F0
 *
 * Name      : Texture_EndList
 * Module    : render
 * Signature : void Texture_EndList(void)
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

void Texture_EndList(void)
{
  rt_native_method_enter(0x004B25F0u, "Texture_EndList", 0u);
  /* retail indexes the handler table at 0x00A94E84 with a 4-byte stride: `mov eax,[eax*4+0xA94E84]` */
  GuestCodePointer handler = igi_guest_code_pointer(0x00A94E84u + (uint32_t)globalData_00546fa4 * 4u);
  if (handler != 0u) {
    uint32_t arguments[1] = { 0u };
    (void)igi_call_guest(handler, 1u, arguments);
  }
  return;

}

/*
 * Project I.G.I. (2000) - decompiled function 004B0E00
 *
 * Name      : RenderMode_Create
 * Module    : render
 * Signature : int RenderMode_Create(const char * name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"
#include "../us_guest_types.h"

int RenderMode_Create(const char *name)
{
  rt_native_method_enter(0x004B0E00u, "RenderMode_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((name))))));
  GuestRenderMode *modes = (GuestRenderMode *)igi_ptr((uintptr_t)US_RENDER_MODES_BASE);
  int modeIndex;

  for (modeIndex = 0; modeIndex < (int)US_RENDER_MODE_MAX; modeIndex++) {
    if (!modes[modeIndex].used) {
      modes[modeIndex].name = (uint32_t)igi_guest_addr(name);
      modes[modeIndex].used = 1;
      return modeIndex;
    }
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)(string_RenderMode_Failed_to_create_new_00546ea0))), (uint32_t)igi_guest_addr(name));
  for (;;) {
  }
}

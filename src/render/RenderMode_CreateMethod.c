/*
 * Project I.G.I. (2000) - decompiled function 004B0E70
 *
 * Name      : RenderMode_CreateMethod
 * Module    : render
 * Signature : int RenderMode_CreateMethod(const char * name)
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
#include "../us_guest_types.h"

int RenderMode_CreateMethod(const char *name)
{
  rt_native_method_enter(0x004B0E70u, "RenderMode_CreateMethod", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((name))))));
  GuestRenderModeMethod *methods = (GuestRenderModeMethod *)igi_ptr((uintptr_t)US_RENDER_METHODS_BASE);
  int methodIndex;

  for (methodIndex = 0; methodIndex < (int)US_RENDER_MODE_METHOD_MAX; methodIndex++) {
    if (!methods[methodIndex].used) {
      methods[methodIndex].name = (uint32_t)igi_guest_addr(name);
      methods[methodIndex].used = 1;
      return methodIndex;
    }
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)(string_RenderMode_Failed_to_create_new_00546ed4))), (uint32_t)igi_guest_addr(name));
  for (;;) {
  }
}

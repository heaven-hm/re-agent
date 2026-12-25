/*
 * Project I.G.I. (2000) - decompiled function 00517890
 *
 * Name      : Iff_FindForm
 * Module    : iff
 * Signature : IffNode * Iff_FindForm(IffNode * iffNode, int wanted_type)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_FindForm(IffNode * iffNode, int wanted_type)
{
  rt_native_method_enter(0x00517890u, "Iff_FindForm", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(iffNode)), (uint64_t)(uint32_t)(wanted_type));
  uint32_t node = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((iffNode)))));
  uint32_t form_type = (uint32_t)wanted_type;
  for (;;) {
    if (node == 0u)
      return (IffNode *)0;
    if (*(uint32_t *)igi_ptr((uintptr_t)(node + 0x10u)) == 0x464F524Du) {
      if (*(uint32_t *)igi_ptr((uintptr_t)(node + 0x14u)) == form_type)
        return (IffNode *)igi_ptr((uintptr_t)node);
      uint32_t child = *(uint32_t *)igi_ptr((uintptr_t)(node + 8u));
      if (child != 0u) {
        IffNode * nested_form = Iff_FindForm((IffNode *)igi_ptr((uintptr_t)child), wanted_type);
        if (nested_form != (IffNode *)0)
          return nested_form;
      }
    } else if (*(uint32_t *)igi_ptr((uintptr_t)(node + 0x14u)) == form_type) {
      return (IffNode *)igi_ptr((uintptr_t)node);
    }
    node = *(uint32_t *)igi_ptr((uintptr_t)node);
  }
}

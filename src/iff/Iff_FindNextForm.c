/*
 * Project I.G.I. (2000) - decompiled function 005178E0
 *
 * Name      : Iff_FindNextForm
 * Module    : iff
 * Signature : IffNode * Iff_FindNextForm(IffNode * iffNode, int wanted_type)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_FindNextForm(IffNode * iffNode, int wanted_type)
{
  rt_native_method_enter(0x005178E0u, "Iff_FindNextForm", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((iffNode))))), (uint64_t)(uint32_t)(wanted_type));
  uint32_t * node = (uint32_t *)igi_ptr((uintptr_t)(iffNode));
  int32_t form_type = (int32_t)(wanted_type);
  uint32_t * found_form;

  if (node[5] == form_type) {
    node = ((uint32_t *)igi_ptr((uintptr_t)(*node)));
  }
  do {
    if (node == (uint32_t *)0x0) {
      return (IffNode *)((uint32_t *)0x0);
    }
    if (node[4] == 0x464f524d) {
      if (node[5] == form_type) {
        return ((IffNode *)igi_ptr((uintptr_t)((node))));
      }
      if ((node[2] != 0) &&
         (found_form = ((uint32_t *)igi_ptr((uintptr_t)(Iff_FindForm(((IffNode *)igi_ptr((uintptr_t)((node[2])))), (int)(form_type))))), found_form != (uint32_t *)0x0)) {
        return ((IffNode *)igi_ptr((uintptr_t)((found_form))));
      }
    }
    else if (node[5] == form_type) {
      return ((IffNode *)igi_ptr((uintptr_t)((node))));
    }
    node = ((uint32_t *)igi_ptr((uintptr_t)(*node)));
  } while( true );

}

/*
 * Project I.G.I. (2000) - decompiled function 004CEC10
 *
 * Name      : VirModel_Find
 * Module    : virmodel
 * Signature : VirModel * VirModel_Find(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

VirModel * VirModel_Find(const char * text)
{
  rt_native_method_enter(0x004CEC10u, "VirModel_Find", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  int32_t get;

  get = VirModel_Get(((const char *)igi_ptr((uintptr_t)((name)))));
  if (get == 0) {
    if (*name == '\0') {
      return ((VirModel *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
    }
    get = VirModel_Get(((const char *)igi_ptr((uintptr_t)((string_missing_00548228)))));
  }
  return ((VirModel *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(get)))));

}

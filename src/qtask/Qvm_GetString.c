/*
 * Project I.G.I. (2000) - decompiled function 004BEC40
 *
 * Name      : Qvm_GetString
 * Module    : qtask
 * Signature : char * Qvm_GetString(QvmStrings * tablePtr, int index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"
#include "../us_guest_types.h"

char * Qvm_GetString(QvmStrings * tablePtr, int index)
{
  rt_native_method_enter(0x004BEC40u, "Qvm_GetString", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((tablePtr))))), (uint64_t)(uint32_t)(index));
  GuestQvmStrings *table = (GuestQvmStrings *)igi_ptr((uintptr_t)(tablePtr));
  int32_t *offsets;
  int32_t offset;
  char *data;

  if (index < table->count) {
    offsets = (int32_t *)igi_ptr(table->offsets);
    offset = offsets[index];
    if (offset < table->size) {
      data = (char *)igi_ptr(table->data);
      return data + offset;
    }
  }
  return (char *)0;

}

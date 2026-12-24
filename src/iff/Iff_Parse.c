/*
 * Project I.G.I. (2000) - decompiled function 00517A00
 *
 * Name      : Iff_Parse
 * Module    : iff
 * Signature : IffNode * Iff_Parse(unsigned char * bytePtr)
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

IffNode * Iff_Parse(unsigned char * bytePtr)
{
  rt_native_method_enter(0x00517A00u, "Iff_Parse", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bytePtr))))));
  uint32_t blob_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bytePtr)))));
  int32_t first_tag;
  uint32_t root_node;

  first_tag = Iff_ReadLong(((void *)igi_ptr((uintptr_t)(blob_address))));
  if (first_tag == 0x464f524d) {
    root_node = Iff_ParseList(((unsigned char *)igi_ptr((uintptr_t)((blob_address)))), (int)(1), ((IffNode *)igi_ptr((uintptr_t)((0)))));
    return ((IffNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(root_node)))));
  }
  return ((IffNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));

}

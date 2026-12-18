/*
 * Project I.G.I. (2000) - decompiled function 00517A00
 *
 * Name      : Iff_Parse
 * Module    : iff
 * Signature : IffNode * Iff_Parse(unsigned char * bytePtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_Parse(unsigned char * bytePtr)
{
  rt_native_method_enter(0x00517A00u, "Iff_Parse", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bytePtr)));
  uint32_t data = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bytePtr)))));
  int32_t intValue1;
  uint32_t uintValue2;

  intValue1 = Iff_ReadLong(((void *)igi_ptr((uintptr_t)(data))));
  if (intValue1 == 0x464f524d) {
    uintValue2 = Iff_ParseList(((unsigned char *)igi_ptr((uintptr_t)((data)))), (int)(1), ((IffNode *)igi_ptr((uintptr_t)((0)))));
    return ((IffNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(uintValue2)))));
  }
  return ((IffNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));

}

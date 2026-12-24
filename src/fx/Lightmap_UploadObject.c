/*
 * Project I.G.I. (2000) - decompiled function 00525380
 *
 * Name      : Lightmap_UploadObject
 * Module    : fx
 * Signature : void Lightmap_UploadObject(char * obj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Lightmap_UploadObject(char * obj)
{
  rt_native_method_enter(0x00525380u, "Lightmap_UploadObject", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((obj))))));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((obj)))));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((object + 0xdc))));
  if (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20)))) == 0) {
    intValue2 = 0;
    if (0 < *((int16_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((object + 0x6c)))) + 0x3c))))) {
      intValue3 = intValue1;
      do {
        Lightmap_UploadRef(((LightmapRef *)igi_ptr((uintptr_t)((intValue3)))));
        intValue2 = intValue2 + 1;
        intValue3 = intValue3 + 0x24;
      } while (intValue2 < *((int16_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((object + 0x6c)))) + 0x3c)))));
    }
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20)))) = 1;
  }
  return;

}

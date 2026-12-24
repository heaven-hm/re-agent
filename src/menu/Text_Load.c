/*
 * Project I.G.I. (2000) - decompiled function 004B6DB0
 *
 * Name      : Text_Load
 * Module    : menu
 * Signature : Text * Text_Load(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

Text * Text_Load(const char * text)
{
  rt_native_method_enter(0x004B6DB0u, "Text_Load", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t uintValue1;
  int32_t alloc;
  int32_t intValue3;
  uint32_t * alloc2;

  alloc = Mem_Alloc(0x18,4);
  intValue3 = Sprite_Load(alloc,name);
  if (intValue3 == 0) {
    Mem_Free(((void *)igi_ptr((uintptr_t)((alloc)))));
    return (Text *)((uint32_t *)0x0);
  }
  alloc2 = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x28,4))));
  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((alloc + 0xc))));
  *alloc2 = uintValue1;
  Grid_UpdateRow(((Grid *)igi_ptr((uintptr_t)((uintValue1)))), (int)(0));
  alloc2[4] = 0x3f800000;
  alloc2[3] = 0x3f800000;
  alloc2[1] = 0;
  alloc2[5] = 0x43000000;
  alloc2[6] = 0x43000000;
  alloc2[7] = 0x43000000;
  alloc2[2] = 0;
  alloc2[8] = 0;
  alloc2[9] = 0;
  return ((Text *)igi_ptr((uintptr_t)((alloc2))));

}

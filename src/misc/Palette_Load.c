/*
 * Project I.G.I. (2000) - decompiled function 004B7D50
 *
 * Name      : Palette_Load
 * Module    : misc
 * Signature : void Palette_Load(Palette * palette, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Palette_Load(Palette * palette, const char * text)
{
  rt_native_method_enter(0x004B7D50u, "Palette_Load", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((palette))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t param = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((palette)))));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  char * charPtr1;

  charPtr1 = ((char *)igi_ptr((uintptr_t)(Resource_Load(name,0))));
  if ((((*charPtr1 == 'L') && (charPtr1[1] == 'O')) && (charPtr1[2] == 'O')) &&
     ((charPtr1[3] == 'P' && (*((int32_t *)igi_ptr((uintptr_t)((charPtr1 + 4)))) == 3)))) {
    Palette_Create(((Palette *)igi_ptr((uintptr_t)((param)))), ((void *)igi_ptr((uintptr_t)((charPtr1 + 0x10)))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((charPtr1 + 0xc))))));
    Resource_Unload(((const char *)igi_ptr((uintptr_t)((name)))));
    return;
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_s_is_not_a_valid_palette_file_0054721c)))), name);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}

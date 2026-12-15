/*
 * Project I.G.I. (2000) - decompiled function 004B7D50
 *
 * Name      : Palette_Load
 * Module    : misc
 * Signature : uint32_t Palette_Load(uint32_t param, uint32_t name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Palette_Load(uint32_t param, uint32_t name)
{
  char * charPtr1;

  charPtr1 = (char *)Resource_Load(name,0);
  if ((((*charPtr1 == 'L') && (charPtr1[1] == 'O')) && (charPtr1[2] == 'O')) &&
     ((charPtr1[3] == 'P' && (*(int32_t *)(charPtr1 + 4) == 3)))) {
    Palette_Create(param,charPtr1 + 0x10,*(uint32_t *)(charPtr1 + 0xc));
    Resource_Unload(name);
    return 0;
  }
  Error_Show(string_s_is_not_a_valid_palette_file_0054721c,name);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}

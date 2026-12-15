/*
 * Project I.G.I. (2000) - decompiled function 004B7D50
 *
 * Name      : Palette_Load
 * Module    : misc
 * Signature : uint32_t Palette_Load(uint32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Palette_Load(uint32_t arg1, uint32_t arg2)
{
  char * cPtr1;

  cPtr1 = (char *)Resource_Load(arg2,0);
  if ((((*cPtr1 == 'L') && (cPtr1[1] == 'O')) && (cPtr1[2] == 'O')) &&
     ((cPtr1[3] == 'P' && (*(int32_t *)(cPtr1 + 4) == 3)))) {
    Palette_Create(arg1,cPtr1 + 0x10,*(uint32_t *)(cPtr1 + 0xc));
    Resource_Unload(arg2);
    return;
  }
  Error_Show(string_s_is_not_a_valid_palette_file_0054721c,arg2);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}

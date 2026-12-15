/*
 * Project I.G.I. (2000) - decompiled function 004B7D50
 *
 * Name      : Palette_Load
 * Module    : misc
 * Signature : void Palette_Load(uint32_t parameter1,uint32_t parameter2)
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

void Palette_Load(uint32_t parameter1,uint32_t parameter2)
{
  char *codePointer1;

  codePointer1 = (char *)Resource_Load(parameter2,0);
  if ((((*codePointer1 == 'L') && (codePointer1[1] == 'O')) && (codePointer1[2] == 'O')) &&
     ((codePointer1[3] == 'P' && (*(int32_t *)(codePointer1 + 4) == 3)))) {
    Palette_Create(parameter1,codePointer1 + 0x10,*(uint32_t *)(codePointer1 + 0xc));
    Resource_Unload(parameter2);
    return;
  }
  Error_Show(string_s_is_not_a_valid_palette_file_0054721c,parameter2);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}

/*
 * Project I.G.I. (2000) - decompiled function 004B24C0
 *
 * Name      : Texture_LoadFile
 * Module    : render
 * Signature : uint32_t Texture_LoadFile(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Texture_LoadFile(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  uint16_t uVal1;
  uint16_t uVal2;
  uint16_t uVal3;
  char * cPtr4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  char * cPtr8;

  cPtr4 = (char *)Resource_Load(arg3,0);
  if (*cPtr4 != 'L') {
label_004b259f:
    Error_Show(string_s_is_not_a_valid_Texture_file_00547074,arg3);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if ((((cPtr4[1] == 'O') && (cPtr4[2] == 'O')) && (cPtr4[3] == 'P')) &&
     (*(int32_t *)(cPtr4 + 4) == 2)) {
    Texture_BeginFileLoad();
    cPtr8 = cPtr4 + 0x18;
    uVal1 = *(uint16_t *)(cPtr4 + 8);
    uVal5 = (uint32_t)*(uint16_t *)(cPtr4 + 0x16);
    uVal7 = 0;
    uVal2 = *(uint16_t *)(cPtr4 + 0x14);
    uVal3 = *(uint16_t *)(cPtr4 + 0x12);
    uVal6 = (uint32_t)*(uint16_t *)(cPtr4 + 0x10);
  }
  else {
    if (((cPtr4[1] != 'O') || (cPtr4[2] != 'O')) ||
       ((cPtr4[3] != 'P' || (*(int32_t *)(cPtr4 + 4) != 0xb)))) goto label_004b259f;
    Texture_BeginFileLoad();
    uVal7 = *(uint32_t *)(cPtr4 + 0xc);
    cPtr8 = cPtr4 + 0x20;
    uVal5 = *(uint32_t *)(cPtr4 + 8);
    uVal1 = *(uint16_t *)(cPtr4 + 0x14);
    uVal2 = *(uint16_t *)(cPtr4 + 0x18);
    uVal6 = (uint32_t)*(uint16_t *)(cPtr4 + 0x1e) * (uint32_t)*(uint16_t *)(cPtr4 + 0x1a);
    uVal3 = *(uint16_t *)(cPtr4 + 0x16);
  }
  Texture_Create(arg1,arg2,uVal6,uVal3,uVal2,uVal5,uVal1,uVal7,cPtr8);
  Resource_Unload(arg3);
  Texture_EndFileLoad();
  return;
}

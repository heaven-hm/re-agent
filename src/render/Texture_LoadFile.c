/*
 * Project I.G.I. (2000) - decompiled function 004B24C0
 *
 * Name      : Texture_LoadFile
 * Module    : render
 * Signature : void Texture_LoadFile(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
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

void Texture_LoadFile(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint16_t unsignedValue1;
  uint16_t unsignedValue2;
  uint16_t unsignedValue3;
  char *codePointer4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  char *codePointer8;

  codePointer4 = (char *)Resource_Load(parameter3,0);
  if (*codePointer4 != 'L') {
label_004b259f:
    Error_Show(string_s_is_not_a_valid_Texture_file_00547074,parameter3);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if ((((codePointer4[1] == 'O') && (codePointer4[2] == 'O')) && (codePointer4[3] == 'P')) &&
     (*(int32_t *)(codePointer4 + 4) == 2)) {
    Texture_BeginFileLoad();
    codePointer8 = codePointer4 + 0x18;
    unsignedValue1 = *(uint16_t *)(codePointer4 + 8);
    unsignedValue5 = (uint32_t)*(uint16_t *)(codePointer4 + 0x16);
    unsignedValue7 = 0;
    unsignedValue2 = *(uint16_t *)(codePointer4 + 0x14);
    unsignedValue3 = *(uint16_t *)(codePointer4 + 0x12);
    unsignedValue6 = (uint32_t)*(uint16_t *)(codePointer4 + 0x10);
  }
  else {
    if (((codePointer4[1] != 'O') || (codePointer4[2] != 'O')) ||
       ((codePointer4[3] != 'P' || (*(int32_t *)(codePointer4 + 4) != 0xb)))) goto label_004b259f;
    Texture_BeginFileLoad();
    unsignedValue7 = *(uint32_t *)(codePointer4 + 0xc);
    codePointer8 = codePointer4 + 0x20;
    unsignedValue5 = *(uint32_t *)(codePointer4 + 8);
    unsignedValue1 = *(uint16_t *)(codePointer4 + 0x14);
    unsignedValue2 = *(uint16_t *)(codePointer4 + 0x18);
    unsignedValue6 = (uint32_t)*(uint16_t *)(codePointer4 + 0x1e) * (uint32_t)*(uint16_t *)(codePointer4 + 0x1a);
    unsignedValue3 = *(uint16_t *)(codePointer4 + 0x16);
  }
  Texture_Create(parameter1,parameter2,unsignedValue6,unsignedValue3,unsignedValue2,unsignedValue5,unsignedValue1,unsignedValue7,codePointer8);
  Resource_Unload(parameter3);
  Texture_EndFileLoad();
  return;
}

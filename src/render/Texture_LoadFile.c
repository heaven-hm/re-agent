/*
 * Project I.G.I. (2000) - decompiled function 004B24C0
 *
 * Name      : Texture_LoadFile
 * Module    : render
 * Signature : uint32_t Texture_LoadFile(uint32_t tex, uint32_t argValue2, uint32_t name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Texture_LoadFile(uint32_t tex, uint32_t argValue2, uint32_t name)
{
  uint16_t uintValue1;
  uint16_t uintValue2;
  uint16_t uintValue3;
  char * charPtr4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  char * charPtr8;

  charPtr4 = ((char *)igi_ptr((uintptr_t)(Resource_Load(name,0))));
  if (*charPtr4 != 'L') {
label_004b259f:
    Error_Show(((const char *)igi_ptr((uintptr_t)((string_s_is_not_a_valid_Texture_file_00547074)))), name);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if ((((charPtr4[1] == 'O') && (charPtr4[2] == 'O')) && (charPtr4[3] == 'P')) &&
     (*((int32_t *)igi_ptr((uintptr_t)((charPtr4 + 4)))) == 2)) {
    Texture_BeginFileLoad();
    charPtr8 = charPtr4 + 0x18;
    uintValue1 = *((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 8))));
    uintValue5 = (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 0x16))));
    uintValue7 = 0;
    uintValue2 = *((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 0x14))));
    uintValue3 = *((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 0x12))));
    uintValue6 = (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 0x10))));
  }
  else {
    if (((charPtr4[1] != 'O') || (charPtr4[2] != 'O')) ||
       ((charPtr4[3] != 'P' || (*((int32_t *)igi_ptr((uintptr_t)((charPtr4 + 4)))) != 0xb)))) goto label_004b259f;
    Texture_BeginFileLoad();
    uintValue7 = *((uint32_t *)igi_ptr((uintptr_t)((charPtr4 + 0xc))));
    charPtr8 = charPtr4 + 0x20;
    uintValue5 = *((uint32_t *)igi_ptr((uintptr_t)((charPtr4 + 8))));
    uintValue1 = *((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 0x14))));
    uintValue2 = *((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 0x18))));
    uintValue6 = (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 0x1e)))) * (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 0x1a))));
    uintValue3 = *((uint16_t *)igi_ptr((uintptr_t)((charPtr4 + 0x16))));
  }
  Texture_Create(((void *)igi_ptr((uintptr_t)(tex))),argValue2,uintValue6,uintValue3,uintValue2,uintValue5,uintValue1,uintValue7,charPtr8);
  Resource_Unload(((const char *)igi_ptr((uintptr_t)((name)))));
  Texture_EndFileLoad();
  return 0;
}

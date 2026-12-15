/*
 * Project I.G.I. (2000) - decompiled function 005175A0
 *
 * Name      : Terrain_TextureFileNotOfRequ
 * Module    : world
 * Signature : uint32_t * Terrain_TextureFileNotOfRequ(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t * Terrain_TextureFileNotOfRequ(uint32_t parameter1)
{
  int32_t integerValue1;
  char *codePointer2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  uint32_t unsignedValue7;
  uint32_t localValue_8;
  uint32_t *localValue_4;

  Texture_BeginFileLoad();
  codePointer2 = (char *)Resource_Load(parameter1,0);
  unsignedValue4 = 0;
  if (codePointer2 == (char *)0x0) {
    Error_Show(string_Couldn_t_load_texture_file_s_0054ec44,parameter1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (*codePointer2 == 'L') {
    if ((((codePointer2[1] == 'O') && (codePointer2[2] == 'O')) && (codePointer2[3] == 'P')) &&
       (*(int32_t *)(codePointer2 + 4) == 7)) {
      integerValue1 = *(int32_t *)(codePointer2 + 0x18);
      if (integerValue1 == 0) {
        localValue_8 = 2;
      }
      else {
        unsignedValue4 = Mem_Alloc(0xc,4);
        localValue_8 = *(uint32_t *)(codePointer2 + integerValue1 + 0xc);
        Palette_Create(unsignedValue4,codePointer2 + integerValue1 + 0x10,localValue_8);
      }
      unsignedPointer3 = (uint32_t *)Mem_Alloc(*(int32_t *)(codePointer2 + 0x20) * 0x24 + 0x30,4);
      *unsignedPointer3 = localValue_8;
      unsignedPointer3[2] = unsignedValue4;
      unsignedValue5 = 0;
      unsignedPointer3[1] = *(uint32_t *)(codePointer2 + 0x20);
      localValue_4 = unsignedPointer3 + 3;
      if (*(int32_t *)(codePointer2 + 0x20) != 0) {
        codePointer6 = codePointer2 + 0x3c;
        do {
          Texture_Create(localValue_4,unsignedPointer3[2],*(uint32_t *)(codePointer6 + -4),*(uint32_t *)codePointer6,
                         *(uint32_t *)(codePointer6 + 4),localValue_8,(int32_t)*(int16_t *)(codePointer2 + 0x12),0,
                         codePointer2 + *(int32_t *)(codePointer6 + -8));
          unsignedValue5 = unsignedValue5 + 1;
          codePointer6 = codePointer6 + 0x28;
          localValue_4 = localValue_4 + 9;
        } while (unsignedValue5 < *(uint32_t *)(codePointer2 + 0x20));
      }
      Texture_EndFileLoad();
      Resource_Unload(parameter1);
      return unsignedPointer3;
    }
    if (((codePointer2[1] == 'O') && (codePointer2[2] == 'O')) &&
       ((codePointer2[3] == 'P' && (*(int32_t *)(codePointer2 + 4) == 9)))) {
      integerValue1 = *(int32_t *)(codePointer2 + 0x18);
      if (integerValue1 == 0) {
        unsignedValue7 = 2;
      }
      else {
        unsignedValue4 = Mem_Alloc(0xc,4);
        unsignedValue7 = *(uint32_t *)(codePointer2 + integerValue1 + 0xc);
        Palette_Create(unsignedValue4,codePointer2 + integerValue1 + 0x10,unsignedValue7);
      }
      unsignedPointer3 = (uint32_t *)Mem_Alloc(*(int32_t *)(codePointer2 + 0x20) * 0x24 + 0x30,4);
      *unsignedPointer3 = unsignedValue7;
      unsignedPointer3[2] = unsignedValue4;
      unsignedValue5 = 0;
      unsignedPointer3[1] = *(uint32_t *)(codePointer2 + 0x20);
      localValue_4 = unsignedPointer3 + 3;
      if (*(int32_t *)(codePointer2 + 0x20) != 0) {
        codePointer6 = codePointer2 + 0x40;
        do {
          Texture_Create(localValue_4,unsignedPointer3[2],*(uint16_t *)(codePointer6 + -4),*(uint16_t *)(codePointer6 + -2)
                         ,*(uint16_t *)codePointer6,*(uint32_t *)(codePointer6 + -8),
                         (int32_t)*(int16_t *)(codePointer2 + 0x12),0,codePointer2 + *(int32_t *)(codePointer6 + -0xc));
          unsignedValue5 = unsignedValue5 + 1;
          codePointer6 = codePointer6 + 0x20;
          localValue_4 = localValue_4 + 9;
        } while (unsignedValue5 < *(uint32_t *)(codePointer2 + 0x20));
      }
      Texture_EndFileLoad();
      Resource_Unload(parameter1);
      return unsignedPointer3;
    }
  }
  Error_Show(string_Texture_file_not_of_required_typ_0054ec68,parameter1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}

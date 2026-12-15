/*
 * Project I.G.I. (2000) - decompiled function 005175A0
 *
 * Name      : Terrain_TextureFileNotOfRequ
 * Module    : world
 * Signature : uint32_t * Terrain_TextureFileNotOfRequ(uint32_t arg1)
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

uint32_t * Terrain_TextureFileNotOfRequ(uint32_t arg1)
{
  int32_t iVal1;
  char * cPtr2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  uint32_t uVal7;
  uint32_t local_8;
  uint32_t * local_4;

  Texture_BeginFileLoad();
  cPtr2 = (char *)Resource_Load(arg1,0);
  uVal4 = 0;
  if (cPtr2 == (char *)0x0) {
    Error_Show(string_Couldn_t_load_texture_file_s_0054ec44,arg1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (*cPtr2 == 'L') {
    if ((((cPtr2[1] == 'O') && (cPtr2[2] == 'O')) && (cPtr2[3] == 'P')) &&
       (*(int32_t *)(cPtr2 + 4) == 7)) {
      iVal1 = *(int32_t *)(cPtr2 + 0x18);
      if (iVal1 == 0) {
        local_8 = 2;
      }
      else {
        uVal4 = Mem_Alloc(0xc,4);
        local_8 = *(uint32_t *)(cPtr2 + iVal1 + 0xc);
        Palette_Create(uVal4,cPtr2 + iVal1 + 0x10,local_8);
      }
      uPtr3 = (uint32_t *)Mem_Alloc(*(int32_t *)(cPtr2 + 0x20) * 0x24 + 0x30,4);
      *uPtr3 = local_8;
      uPtr3[2] = uVal4;
      uVal5 = 0;
      uPtr3[1] = *(uint32_t *)(cPtr2 + 0x20);
      local_4 = uPtr3 + 3;
      if (*(int32_t *)(cPtr2 + 0x20) != 0) {
        cPtr6 = cPtr2 + 0x3c;
        do {
          Texture_Create(local_4,uPtr3[2],*(uint32_t *)(cPtr6 + -4),*(uint32_t *)cPtr6,
                         *(uint32_t *)(cPtr6 + 4),local_8,(int32_t)*(int16_t *)(cPtr2 + 0x12),0,
                         cPtr2 + *(int32_t *)(cPtr6 + -8));
          uVal5 = uVal5 + 1;
          cPtr6 = cPtr6 + 0x28;
          local_4 = local_4 + 9;
        } while (uVal5 < *(uint32_t *)(cPtr2 + 0x20));
      }
      Texture_EndFileLoad();
      Resource_Unload(arg1);
      return uPtr3;
    }
    if (((cPtr2[1] == 'O') && (cPtr2[2] == 'O')) &&
       ((cPtr2[3] == 'P' && (*(int32_t *)(cPtr2 + 4) == 9)))) {
      iVal1 = *(int32_t *)(cPtr2 + 0x18);
      if (iVal1 == 0) {
        uVal7 = 2;
      }
      else {
        uVal4 = Mem_Alloc(0xc,4);
        uVal7 = *(uint32_t *)(cPtr2 + iVal1 + 0xc);
        Palette_Create(uVal4,cPtr2 + iVal1 + 0x10,uVal7);
      }
      uPtr3 = (uint32_t *)Mem_Alloc(*(int32_t *)(cPtr2 + 0x20) * 0x24 + 0x30,4);
      *uPtr3 = uVal7;
      uPtr3[2] = uVal4;
      uVal5 = 0;
      uPtr3[1] = *(uint32_t *)(cPtr2 + 0x20);
      local_4 = uPtr3 + 3;
      if (*(int32_t *)(cPtr2 + 0x20) != 0) {
        cPtr6 = cPtr2 + 0x40;
        do {
          Texture_Create(local_4,uPtr3[2],*(uint16_t *)(cPtr6 + -4),*(uint16_t *)(cPtr6 + -2)
                         ,*(uint16_t *)cPtr6,*(uint32_t *)(cPtr6 + -8),
                         (int32_t)*(int16_t *)(cPtr2 + 0x12),0,cPtr2 + *(int32_t *)(cPtr6 + -0xc));
          uVal5 = uVal5 + 1;
          cPtr6 = cPtr6 + 0x20;
          local_4 = local_4 + 9;
        } while (uVal5 < *(uint32_t *)(cPtr2 + 0x20));
      }
      Texture_EndFileLoad();
      Resource_Unload(arg1);
      return uPtr3;
    }
  }
  Error_Show(string_Texture_file_not_of_required_typ_0054ec68,arg1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}

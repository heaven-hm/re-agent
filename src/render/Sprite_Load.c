/*
 * Project I.G.I. (2000) - decompiled function 004B6720
 *
 * Name      : Sprite_Load
 * Module    : render
 * Signature : int32_t Sprite_Load(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.895, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Sprite_Load(int32_t parameter1,uint32_t parameter2)
{
  char *codePointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  uint8_t *unsignedPointer6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  char *codePointer10;
  uint32_t localValue_10;
  uint8_t localValue_8 [4];
  uint8_t localValue_4 [4];

  unsignedValue7 = 0;
  codePointer1 = (char *)Resource_Load(parameter2,0);
  integerValue2 = 0;
  if (codePointer1 != (char *)0x0) {
    integerValue2 = Chunk_Id(codePointer1);
    if ((integerValue2 == 0x46464c49) && (integerValue2 = Chunk_FormType(codePointer1), integerValue2 == 0x544e4f46)) {
      integerValue2 = Chunk_FirstChild(codePointer1);
      if (integerValue2 == 0) {
        Error_Show(string_ILF_file_corrupt_s_005471c8,parameter2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      integerValue3 = Chunk_Find(integerValue2,0x48544e46);
      integerValue4 = Chunk_Find(integerValue2,0x4e415254);
      integerValue2 = Chunk_Find(integerValue2,0x464d4e41);
      if (((integerValue3 == 0) || (integerValue4 == 0)) || (integerValue2 == 0)) {
        Error_Show(string_ILF_file_corrupt_s_005471c8,parameter2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      pointerValue5 = (int32_t *)Chunk_Data(integerValue3,codePointer1);
      unsignedPointer6 = (uint8_t *)Chunk_Data(integerValue4,codePointer1);
      integerValue3 = Chunk_Data(integerValue2,codePointer1);
      Chunk_GetInfo(localValue_8,0,integerValue4);
      Chunk_GetInfo(localValue_4,0,integerValue2);
      if (((pointerValue5 == (int32_t *)0x0) || (unsignedPointer6 == (uint8_t *)0x0)) || (integerValue3 == 0)) {
        Error_Show(string_ILF_file_corrupt_s_005471c8,parameter2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      unsignedValue7 = TexRes_Count(codePointer1);
      Sprite_Init(parameter1,0,0,0,pointerValue5[4],pointerValue5[5],pointerValue5[3],
                  (-(uint32_t)(*pointerValue5 != 0) & 0xffff0000) + 0x10000,0,pointerValue5[1],unsignedValue7);
      if (*(int32_t *)(parameter1 + 0x10) < 1) {
        Error_Show(string_ILF_file_corrupt_s_005471c8,parameter2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      TexRes_Load(codePointer1,*(uint32_t *)(parameter1 + 4),*(int32_t *)(parameter1 + 0x10),0);
      unsignedValue7 = Grid_New(0x100,1,parameter1);
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue7;
      integerValue2 = 0;
      do {
        Grid_Set(*(uint32_t *)(parameter1 + 0xc),integerValue2,0,*unsignedPointer6);
        integerValue2 = integerValue2 + 1;
        unsignedPointer6 = unsignedPointer6 + 2;
      } while (integerValue2 < 0x100);
      integerValue2 = 0;
      if (*(int16_t *)(parameter1 + 0x14) != 0) {
        unsignedPointer9 = (uint32_t *)(integerValue3 + 0xc);
        do {
          Sprite_SetFrame(parameter1,integerValue2,(int32_t)*(int16_t *)(unsignedPointer9 + 2),
                          (int32_t)*(int16_t *)((int32_t)unsignedPointer9 + 10),(int32_t)*(int16_t *)(unsignedPointer9 + 3),
                          (int32_t)*(int16_t *)((int32_t)unsignedPointer9 + 0x16),(int32_t)*(int16_t *)(unsignedPointer9 + 6),
                          (int32_t)*(int16_t *)((int32_t)unsignedPointer9 + 0xe),unsignedPointer9[-3],unsignedPointer9[-2],unsignedPointer9[-1],
                          *unsignedPointer9,unsignedPointer9[1]);
          integerValue2 = integerValue2 + 1;
          unsignedPointer9 = unsignedPointer9 + 10;
        } while (integerValue2 < (int32_t)(uint32_t)*(uint16_t *)(parameter1 + 0x14));
      }
      return parameter1;
    }
    if (*codePointer1 != 'L') {
label_004b6cd0:
      Error_Show(string_Invalid_sprite_file_s_00547184,parameter2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (((codePointer1[1] == 'O') && (codePointer1[2] == 'O')) &&
       ((codePointer1[3] == 'P' && (*(int32_t *)(codePointer1 + 4) == 1)))) {
      integerValue2 = *(int32_t *)(codePointer1 + 0xc);
      if (integerValue2 == 0) {
        unsignedValue8 = 2;
      }
      else {
        unsignedValue7 = Mem_Alloc(0xc,4);
        unsignedValue8 = *(uint32_t *)(codePointer1 + integerValue2 + 0xc);
        Palette_Create(unsignedValue7,codePointer1 + integerValue2 + 0x10,unsignedValue8);
      }
      Sprite_Init(parameter1,unsignedValue8,0,0,*(uint16_t *)(codePointer1 + 0x18),*(uint16_t *)(codePointer1 + 0x1a),0,
                  0x10000,unsignedValue7,1,1);
      Sprite_LoadTexture(parameter1,0,codePointer1 + 0x1c,*(uint16_t *)(codePointer1 + 0x16),
                         *(uint16_t *)(codePointer1 + 0x18),*(uint16_t *)(codePointer1 + 0x1a),unsignedValue8,0,0);
      Sprite_SetFrame(parameter1,0,0,*(uint16_t *)(codePointer1 + 0x18),*(uint16_t *)(codePointer1 + 0x1a),0,0,
                      0,0,0,0,0x3f800000,0x3f800000);
    }
    else {
      if ((((codePointer1[1] == 'O') && (codePointer1[2] == 'O')) && (codePointer1[3] == 'P')) &&
         (*(int32_t *)(codePointer1 + 4) == 7)) {
        integerValue2 = *(int32_t *)(codePointer1 + 0x18);
        if (integerValue2 == 0) {
          localValue_10 = *(uint32_t *)(codePointer1 + 0x30);
        }
        else {
          unsignedValue7 = Mem_Alloc(0xc,4);
          localValue_10 = *(uint32_t *)(codePointer1 + integerValue2 + 0xc);
          Palette_Create(unsignedValue7,codePointer1 + integerValue2 + 0x10,localValue_10);
        }
        integerValue2 = *(int32_t *)(codePointer1 + 0x20);
        Sprite_Init(parameter1,localValue_10,0,0,*(uint32_t *)(codePointer1 + 0x28),
                    *(uint32_t *)(codePointer1 + 0x2c),0,(-(uint32_t)(integerValue2 != 1) & 0xffff0000) + 0x10000,
                    unsignedValue7,integerValue2,integerValue2);
        integerValue2 = 0;
        if (0 < *(int32_t *)(codePointer1 + 0x20)) {
          codePointer10 = codePointer1 + 0x44;
          do {
            Sprite_LoadTexture(parameter1,integerValue2,codePointer1 + *(int32_t *)(codePointer10 + -0x10),
                               *(uint32_t *)(codePointer10 + -0xc),*(uint32_t *)(codePointer10 + -8),
                               *(uint32_t *)(codePointer10 + -4),localValue_10,(int32_t)*(int16_t *)(codePointer1 + 0x12)
                               ,0);
            Sprite_SetFrame(parameter1,integerValue2,integerValue2,*(uint32_t *)(codePointer10 + -8),
                            *(uint32_t *)(codePointer10 + -4),*(uint32_t *)(codePointer10 + 0x10),
                            *(uint32_t *)(codePointer10 + 0x14),*(uint32_t *)codePointer10,0,0,0,0x3f800000,
                            0x3f800000);
            integerValue2 = integerValue2 + 1;
            codePointer10 = codePointer10 + 0x28;
          } while (integerValue2 < *(int32_t *)(codePointer1 + 0x20));
        }
        integerValue2 = *(int32_t *)(codePointer1 + 0x1c);
      }
      else {
        if (((codePointer1[1] != 'O') || (codePointer1[2] != 'O')) ||
           ((codePointer1[3] != 'P' || (*(int32_t *)(codePointer1 + 4) != 9)))) {
          if ((((codePointer1[1] == 'O') && (codePointer1[2] == 'O')) && (codePointer1[3] == 'P')) &&
             (*(int32_t *)(codePointer1 + 4) == 5)) {
            Error_Show(string_The_font_s_must_be_packed_As_0054719c,parameter2);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          if ((((codePointer1[1] == 'O') && (codePointer1[2] == 'O')) && (codePointer1[3] == 'P')) &&
             (*(int32_t *)(codePointer1 + 4) == 10)) {
            Error_Show(string_The_font_s_must_be_packed_As_0054719c,parameter2);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          goto label_004b6cd0;
        }
        integerValue2 = *(int32_t *)(codePointer1 + 0x18);
        if (integerValue2 == 0) {
          unsignedValue8 = *(uint32_t *)(codePointer1 + 0x30);
        }
        else {
          unsignedValue7 = Mem_Alloc(0xc,4);
          unsignedValue8 = *(uint32_t *)(codePointer1 + integerValue2 + 0xc);
          Palette_Create(unsignedValue7,codePointer1 + integerValue2 + 0x10,unsignedValue8);
        }
        integerValue2 = *(int32_t *)(codePointer1 + 0x20);
        Sprite_Init(parameter1,unsignedValue8,0,0,*(uint32_t *)(codePointer1 + 0x28),*(uint32_t *)(codePointer1 + 0x2c),
                    0,(-(uint32_t)(integerValue2 != 1) & 0xffff0000) + 0x10000,unsignedValue7,integerValue2,integerValue2);
        integerValue2 = 0;
        if (0 < *(int32_t *)(codePointer1 + 0x20)) {
          codePointer10 = codePointer1 + 0x50;
          do {
            Sprite_LoadTexture(parameter1,integerValue2,codePointer1 + *(int32_t *)(codePointer10 + -0x1c),
                               *(uint16_t *)(codePointer10 + -0x14),*(uint16_t *)(codePointer10 + -0x12),
                               *(uint16_t *)(codePointer10 + -0x10),*(uint32_t *)(codePointer10 + -0x18),
                               (int32_t)*(int16_t *)(codePointer1 + 0x12),*(uint32_t *)codePointer10);
            Sprite_SetFrame(parameter1,integerValue2,integerValue2,*(uint16_t *)(codePointer10 + -0x12),
                            *(uint16_t *)(codePointer10 + -0x10),(int32_t)*(int16_t *)(codePointer10 + -6),
                            (int32_t)*(int16_t *)(codePointer10 + -4),(int32_t)*(int16_t *)(codePointer10 + -0xe),
                            *(uint32_t *)codePointer10,0,0,0x3f800000,0x3f800000);
            integerValue2 = integerValue2 + 1;
            codePointer10 = codePointer10 + 0x20;
          } while (integerValue2 < *(int32_t *)(codePointer1 + 0x20));
        }
        integerValue2 = *(int32_t *)(codePointer1 + 0x1c);
      }
      if (integerValue2 != 0) {
        unsignedValue7 = Grid_LoadCharMap(codePointer1 + integerValue2,parameter1);
        *(uint32_t *)(parameter1 + 0xc) = unsignedValue7;
      }
    }
    Resource_Unload(parameter2);
    integerValue2 = parameter1;
  }
  return integerValue2;
}

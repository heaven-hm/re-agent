/*
 * Project I.G.I. (2000) - decompiled function 004B6720
 *
 * Name      : Sprite_Load
 * Module    : render
 * Signature : int32_t Sprite_Load(int32_t text, uint32_t name)
 * Evidence  : CFG gate PASS, structural score 0.895, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Sprite_Load(int32_t text, uint32_t name)
{
  char * charPtr1;
  int32_t find;
  int32_t find2;
  int32_t find3;
  int32_t * ptrVal5;
  uint8_t * uintPtr6;
  uint32_t alloc;
  uint32_t uintValue8;
  uint32_t * uintPtr9;
  char * charPtr10;
  uint32_t localVar_10;
  uint8_t localVar_8 [4];
  uint8_t localVar_4 [4];

  alloc = 0;
  charPtr1 = (char *)Resource_Load(name,0);
  find = 0;
  if (charPtr1 != (char *)0x0) {
    find = Chunk_Id(charPtr1);
    if ((find == 0x46464c49) && (find = Chunk_FormType((Chunk *)(uintptr_t)(charPtr1)), find == 0x544e4f46)) {
      find = Chunk_FirstChild((Chunk *)(uintptr_t)(charPtr1));
      if (find == 0) {
        Error_Show((const char *)(uintptr_t)(string_ILF_file_corrupt_s_005471c8), name);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      find2 = Chunk_Find((Chunk *)(uintptr_t)(find), (unsigned int)(0x48544e46));
      find3 = Chunk_Find((Chunk *)(uintptr_t)(find), (unsigned int)(0x4e415254));
      find = Chunk_Find((Chunk *)(uintptr_t)(find), (unsigned int)(0x464d4e41));
      if (((find2 == 0) || (find3 == 0)) || (find == 0)) {
        Error_Show((const char *)(uintptr_t)(string_ILF_file_corrupt_s_005471c8), name);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      ptrVal5 = (int32_t *)Chunk_Data((Chunk *)(uintptr_t)(find2), (Chunk *)(uintptr_t)(charPtr1));
      uintPtr6 = (uint8_t *)Chunk_Data((Chunk *)(uintptr_t)(find3), (Chunk *)(uintptr_t)(charPtr1));
      find2 = Chunk_Data((Chunk *)(uintptr_t)(find), (Chunk *)(uintptr_t)(charPtr1));
      Chunk_GetInfo((unsigned int *)(uintptr_t)(localVar_8), (unsigned int *)(uintptr_t)(0), (Chunk *)(uintptr_t)(find3));
      Chunk_GetInfo((unsigned int *)(uintptr_t)(localVar_4), (unsigned int *)(uintptr_t)(0), (Chunk *)(uintptr_t)(find));
      if (((ptrVal5 == (int32_t *)0x0) || (uintPtr6 == (uint8_t *)0x0)) || (find2 == 0)) {
        Error_Show((const char *)(uintptr_t)(string_ILF_file_corrupt_s_005471c8), name);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      alloc = TexRes_Count((void *)(uintptr_t)(charPtr1));
      Sprite_Init((Sprite *)(uintptr_t)(text), (int)(0), (int)(0), (int)(0), (int)(ptrVal5[4]), (int)(ptrVal5[5]), (int)(ptrVal5[3]), (unsigned int)((-(uint32_t)(*ptrVal5 != 0) & 0xffff0000) + 0x10000), (Palette *)(uintptr_t)(0), (int)(ptrVal5[1]), (int)(alloc));
      if (*(int32_t *)(text + 0x10) < 1) {
        Error_Show((const char *)(uintptr_t)(string_ILF_file_corrupt_s_005471c8), name);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      TexRes_Load((void *)(uintptr_t)(charPtr1), (Texture *)(uintptr_t)(*(uint32_t *)(text + 4)), (int)(*(int32_t *)(text + 0x10)), (int)(0));
      alloc = Grid_New((int)(0x100), (int)(1), (Sprite *)(uintptr_t)(text));
      *(uint32_t *)(text + 0xc) = alloc;
      find = 0;
      do {
        Grid_Set((Grid *)(uintptr_t)(*(uint32_t *)(text + 0xc)), (int)(find), (int)(0), (int)(*uintPtr6));
        find = find + 1;
        uintPtr6 = uintPtr6 + 2;
      } while (find < 0x100);
      find = 0;
      if (*(int16_t *)(text + 0x14) != 0) {
        uintPtr9 = (uint32_t *)(find2 + 0xc);
        do {
          Sprite_SetFrame((Sprite *)(uintptr_t)(text), (int)(find), (int)((int32_t)*(int16_t *)(uintPtr9 + 2)), (int)((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr9 + 10))), (int)((int32_t)*(int16_t *)(uintPtr9 + 3)), (int)((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr9 + 0x16))), (int)((int32_t)*(int16_t *)(uintPtr9 + 6)), (int)((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr9 + 0xe))), (unsigned int)(uintPtr9[-3]), (float)(uintPtr9[-2]), (float)(uintPtr9[-1]), (float)(*uintPtr9), (float)(uintPtr9[1]));
          find = find + 1;
          uintPtr9 = uintPtr9 + 10;
        } while (find < (int32_t)(uint32_t)*(uint16_t *)(text + 0x14));
      }
      return text;
    }
    if (*charPtr1 != 'L') {
label_004b6cd0:
      Error_Show((const char *)(uintptr_t)(string_Invalid_sprite_file_s_00547184), name);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (((charPtr1[1] == 'O') && (charPtr1[2] == 'O')) &&
       ((charPtr1[3] == 'P' && (*(int32_t *)(charPtr1 + 4) == 1)))) {
      find = *(int32_t *)(charPtr1 + 0xc);
      if (find == 0) {
        uintValue8 = 2;
      }
      else {
        alloc = Mem_Alloc(0xc,4);
        uintValue8 = *(uint32_t *)(charPtr1 + find + 0xc);
        Palette_Create((Palette *)(uintptr_t)(alloc), (void *)(uintptr_t)(charPtr1 + find + 0x10), (int)(uintValue8));
      }
      Sprite_Init((Sprite *)(uintptr_t)(text), (int)(uintValue8), (int)(0), (int)(0), (int)(*(uint16_t *)(charPtr1 + 0x18)), (int)(*(uint16_t *)(charPtr1 + 0x1a)), (int)(0), (unsigned int)(0x10000), (Palette *)(uintptr_t)(alloc), (int)(1), (int)(1));
      Sprite_LoadTexture((Sprite *)(uintptr_t)(text), (int)(0), (void *)(uintptr_t)(charPtr1 + 0x1c), (int)(*(uint16_t *)(charPtr1 + 0x16)), (int)(*(uint16_t *)(charPtr1 + 0x18)), (int)(*(uint16_t *)(charPtr1 + 0x1a)), (int)(uintValue8), (int)(0), (int)(0));
      Sprite_SetFrame((Sprite *)(uintptr_t)(text), (int)(0), (int)(0), (int)(*(uint16_t *)(charPtr1 + 0x18)), (int)(*(uint16_t *)(charPtr1 + 0x1a)), (int)(0), (int)(0), (int)(0), (unsigned int)(0), (float)(0), (float)(0), (float)(0x3f800000), (float)(0x3f800000));
    }
    else {
      if ((((charPtr1[1] == 'O') && (charPtr1[2] == 'O')) && (charPtr1[3] == 'P')) &&
         (*(int32_t *)(charPtr1 + 4) == 7)) {
        find = *(int32_t *)(charPtr1 + 0x18);
        if (find == 0) {
          localVar_10 = *(uint32_t *)(charPtr1 + 0x30);
        }
        else {
          alloc = Mem_Alloc(0xc,4);
          localVar_10 = *(uint32_t *)(charPtr1 + find + 0xc);
          Palette_Create((Palette *)(uintptr_t)(alloc), (void *)(uintptr_t)(charPtr1 + find + 0x10), (int)(localVar_10));
        }
        find = *(int32_t *)(charPtr1 + 0x20);
        Sprite_Init((Sprite *)(uintptr_t)(text), (int)(localVar_10), (int)(0), (int)(0), (int)(*(uint32_t *)(charPtr1 + 0x28)), (int)(*(uint32_t *)(charPtr1 + 0x2c)), (int)(0), (unsigned int)((-(uint32_t)(find != 1) & 0xffff0000) + 0x10000), (Palette *)(uintptr_t)(alloc), (int)(find), (int)(find));
        find = 0;
        if (0 < *(int32_t *)(charPtr1 + 0x20)) {
          charPtr10 = charPtr1 + 0x44;
          do {
            Sprite_LoadTexture((Sprite *)(uintptr_t)(text), (int)(find), (void *)(uintptr_t)(charPtr1 + *(int32_t *)(charPtr10 + -0x10)), (int)(*(uint32_t *)(charPtr10 + -0xc)), (int)(*(uint32_t *)(charPtr10 + -8)), (int)(*(uint32_t *)(charPtr10 + -4)), (int)(localVar_10), (int)((int32_t)*(int16_t *)(charPtr1 + 0x12)), (int)(0));
            Sprite_SetFrame((Sprite *)(uintptr_t)(text), (int)(find), (int)(find), (int)(*(uint32_t *)(charPtr10 + -8)), (int)(*(uint32_t *)(charPtr10 + -4)), (int)(*(uint32_t *)(charPtr10 + 0x10)), (int)(*(uint32_t *)(charPtr10 + 0x14)), (int)(*(uint32_t *)charPtr10), (unsigned int)(0), (float)(0), (float)(0), (float)(0x3f800000), (float)(0x3f800000));
            find = find + 1;
            charPtr10 = charPtr10 + 0x28;
          } while (find < *(int32_t *)(charPtr1 + 0x20));
        }
        find = *(int32_t *)(charPtr1 + 0x1c);
      }
      else {
        if (((charPtr1[1] != 'O') || (charPtr1[2] != 'O')) ||
           ((charPtr1[3] != 'P' || (*(int32_t *)(charPtr1 + 4) != 9)))) {
          if ((((charPtr1[1] == 'O') && (charPtr1[2] == 'O')) && (charPtr1[3] == 'P')) &&
             (*(int32_t *)(charPtr1 + 4) == 5)) {
            Error_Show((const char *)(uintptr_t)(string_The_font_s_must_be_packed_As_0054719c), name);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          if ((((charPtr1[1] == 'O') && (charPtr1[2] == 'O')) && (charPtr1[3] == 'P')) &&
             (*(int32_t *)(charPtr1 + 4) == 10)) {
            Error_Show((const char *)(uintptr_t)(string_The_font_s_must_be_packed_As_0054719c), name);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          goto label_004b6cd0;
        }
        find = *(int32_t *)(charPtr1 + 0x18);
        if (find == 0) {
          uintValue8 = *(uint32_t *)(charPtr1 + 0x30);
        }
        else {
          alloc = Mem_Alloc(0xc,4);
          uintValue8 = *(uint32_t *)(charPtr1 + find + 0xc);
          Palette_Create((Palette *)(uintptr_t)(alloc), (void *)(uintptr_t)(charPtr1 + find + 0x10), (int)(uintValue8));
        }
        find = *(int32_t *)(charPtr1 + 0x20);
        Sprite_Init((Sprite *)(uintptr_t)(text), (int)(uintValue8), (int)(0), (int)(0), (int)(*(uint32_t *)(charPtr1 + 0x28)), (int)(*(uint32_t *)(charPtr1 + 0x2c)), (int)(0), (unsigned int)((-(uint32_t)(find != 1) & 0xffff0000) + 0x10000), (Palette *)(uintptr_t)(alloc), (int)(find), (int)(find));
        find = 0;
        if (0 < *(int32_t *)(charPtr1 + 0x20)) {
          charPtr10 = charPtr1 + 0x50;
          do {
            Sprite_LoadTexture((Sprite *)(uintptr_t)(text), (int)(find), (void *)(uintptr_t)(charPtr1 + *(int32_t *)(charPtr10 + -0x1c)), (int)(*(uint16_t *)(charPtr10 + -0x14)), (int)(*(uint16_t *)(charPtr10 + -0x12)), (int)(*(uint16_t *)(charPtr10 + -0x10)), (int)(*(uint32_t *)(charPtr10 + -0x18)), (int)((int32_t)*(int16_t *)(charPtr1 + 0x12)), (int)(*(uint32_t *)charPtr10));
            Sprite_SetFrame((Sprite *)(uintptr_t)(text), (int)(find), (int)(find), (int)(*(uint16_t *)(charPtr10 + -0x12)), (int)(*(uint16_t *)(charPtr10 + -0x10)), (int)((int32_t)*(int16_t *)(charPtr10 + -6)), (int)((int32_t)*(int16_t *)(charPtr10 + -4)), (int)((int32_t)*(int16_t *)(charPtr10 + -0xe)), (unsigned int)(*(uint32_t *)charPtr10), (float)(0), (float)(0), (float)(0x3f800000), (float)(0x3f800000));
            find = find + 1;
            charPtr10 = charPtr10 + 0x20;
          } while (find < *(int32_t *)(charPtr1 + 0x20));
        }
        find = *(int32_t *)(charPtr1 + 0x1c);
      }
      if (find != 0) {
        alloc = Grid_LoadCharMap((const char *)(uintptr_t)(charPtr1 + find), (Sprite *)(uintptr_t)(text));
        *(uint32_t *)(text + 0xc) = alloc;
      }
    }
    Resource_Unload((const char *)(uintptr_t)(name));
    find = text;
  }
  return find;
}

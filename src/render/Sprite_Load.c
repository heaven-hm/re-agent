/*
 * Project I.G.I. (2000) - decompiled function 004B6720
 *
 * Name      : Sprite_Load
 * Module    : render
 * Signature : int32_t Sprite_Load(int32_t arg1, uint32_t arg2)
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

int32_t Sprite_Load(int32_t arg1, uint32_t arg2)
{
  char * cPtr1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  uint8_t * uPtr6;
  uint32_t uVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  char * cPtr10;
  uint32_t local_10;
  uint8_t local_8 [4];
  uint8_t local_4 [4];

  uVal7 = 0;
  cPtr1 = (char *)Resource_Load(arg2,0);
  iVal2 = 0;
  if (cPtr1 != (char *)0x0) {
    iVal2 = Chunk_Id(cPtr1);
    if ((iVal2 == 0x46464c49) && (iVal2 = Chunk_FormType(cPtr1), iVal2 == 0x544e4f46)) {
      iVal2 = Chunk_FirstChild(cPtr1);
      if (iVal2 == 0) {
        Error_Show(string_ILF_file_corrupt_s_005471c8,arg2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      iVal3 = Chunk_Find(iVal2,0x48544e46);
      iVal4 = Chunk_Find(iVal2,0x4e415254);
      iVal2 = Chunk_Find(iVal2,0x464d4e41);
      if (((iVal3 == 0) || (iVal4 == 0)) || (iVal2 == 0)) {
        Error_Show(string_ILF_file_corrupt_s_005471c8,arg2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      ptrVal5 = (int32_t *)Chunk_Data(iVal3,cPtr1);
      uPtr6 = (uint8_t *)Chunk_Data(iVal4,cPtr1);
      iVal3 = Chunk_Data(iVal2,cPtr1);
      Chunk_GetInfo(local_8,0,iVal4);
      Chunk_GetInfo(local_4,0,iVal2);
      if (((ptrVal5 == (int32_t *)0x0) || (uPtr6 == (uint8_t *)0x0)) || (iVal3 == 0)) {
        Error_Show(string_ILF_file_corrupt_s_005471c8,arg2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      uVal7 = TexRes_Count(cPtr1);
      Sprite_Init(arg1,0,0,0,ptrVal5[4],ptrVal5[5],ptrVal5[3],
                  (-(uint32_t)(*ptrVal5 != 0) & 0xffff0000) + 0x10000,0,ptrVal5[1],uVal7);
      if (*(int32_t *)(arg1 + 0x10) < 1) {
        Error_Show(string_ILF_file_corrupt_s_005471c8,arg2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      TexRes_Load(cPtr1,*(uint32_t *)(arg1 + 4),*(int32_t *)(arg1 + 0x10),0);
      uVal7 = Grid_New(0x100,1,arg1);
      *(uint32_t *)(arg1 + 0xc) = uVal7;
      iVal2 = 0;
      do {
        Grid_Set(*(uint32_t *)(arg1 + 0xc),iVal2,0,*uPtr6);
        iVal2 = iVal2 + 1;
        uPtr6 = uPtr6 + 2;
      } while (iVal2 < 0x100);
      iVal2 = 0;
      if (*(int16_t *)(arg1 + 0x14) != 0) {
        uPtr9 = (uint32_t *)(iVal3 + 0xc);
        do {
          Sprite_SetFrame(arg1,iVal2,(int32_t)*(int16_t *)(uPtr9 + 2),
                          (int32_t)*(int16_t *)((int32_t)uPtr9 + 10),(int32_t)*(int16_t *)(uPtr9 + 3),
                          (int32_t)*(int16_t *)((int32_t)uPtr9 + 0x16),(int32_t)*(int16_t *)(uPtr9 + 6),
                          (int32_t)*(int16_t *)((int32_t)uPtr9 + 0xe),uPtr9[-3],uPtr9[-2],uPtr9[-1],
                          *uPtr9,uPtr9[1]);
          iVal2 = iVal2 + 1;
          uPtr9 = uPtr9 + 10;
        } while (iVal2 < (int32_t)(uint32_t)*(uint16_t *)(arg1 + 0x14));
      }
      return arg1;
    }
    if (*cPtr1 != 'L') {
label_004b6cd0:
      Error_Show(string_Invalid_sprite_file_s_00547184,arg2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (((cPtr1[1] == 'O') && (cPtr1[2] == 'O')) &&
       ((cPtr1[3] == 'P' && (*(int32_t *)(cPtr1 + 4) == 1)))) {
      iVal2 = *(int32_t *)(cPtr1 + 0xc);
      if (iVal2 == 0) {
        uVal8 = 2;
      }
      else {
        uVal7 = Mem_Alloc(0xc,4);
        uVal8 = *(uint32_t *)(cPtr1 + iVal2 + 0xc);
        Palette_Create(uVal7,cPtr1 + iVal2 + 0x10,uVal8);
      }
      Sprite_Init(arg1,uVal8,0,0,*(uint16_t *)(cPtr1 + 0x18),*(uint16_t *)(cPtr1 + 0x1a),0,
                  0x10000,uVal7,1,1);
      Sprite_LoadTexture(arg1,0,cPtr1 + 0x1c,*(uint16_t *)(cPtr1 + 0x16),
                         *(uint16_t *)(cPtr1 + 0x18),*(uint16_t *)(cPtr1 + 0x1a),uVal8,0,0);
      Sprite_SetFrame(arg1,0,0,*(uint16_t *)(cPtr1 + 0x18),*(uint16_t *)(cPtr1 + 0x1a),0,0,
                      0,0,0,0,0x3f800000,0x3f800000);
    }
    else {
      if ((((cPtr1[1] == 'O') && (cPtr1[2] == 'O')) && (cPtr1[3] == 'P')) &&
         (*(int32_t *)(cPtr1 + 4) == 7)) {
        iVal2 = *(int32_t *)(cPtr1 + 0x18);
        if (iVal2 == 0) {
          local_10 = *(uint32_t *)(cPtr1 + 0x30);
        }
        else {
          uVal7 = Mem_Alloc(0xc,4);
          local_10 = *(uint32_t *)(cPtr1 + iVal2 + 0xc);
          Palette_Create(uVal7,cPtr1 + iVal2 + 0x10,local_10);
        }
        iVal2 = *(int32_t *)(cPtr1 + 0x20);
        Sprite_Init(arg1,local_10,0,0,*(uint32_t *)(cPtr1 + 0x28),
                    *(uint32_t *)(cPtr1 + 0x2c),0,(-(uint32_t)(iVal2 != 1) & 0xffff0000) + 0x10000,
                    uVal7,iVal2,iVal2);
        iVal2 = 0;
        if (0 < *(int32_t *)(cPtr1 + 0x20)) {
          cPtr10 = cPtr1 + 0x44;
          do {
            Sprite_LoadTexture(arg1,iVal2,cPtr1 + *(int32_t *)(cPtr10 + -0x10),
                               *(uint32_t *)(cPtr10 + -0xc),*(uint32_t *)(cPtr10 + -8),
                               *(uint32_t *)(cPtr10 + -4),local_10,(int32_t)*(int16_t *)(cPtr1 + 0x12)
                               ,0);
            Sprite_SetFrame(arg1,iVal2,iVal2,*(uint32_t *)(cPtr10 + -8),
                            *(uint32_t *)(cPtr10 + -4),*(uint32_t *)(cPtr10 + 0x10),
                            *(uint32_t *)(cPtr10 + 0x14),*(uint32_t *)cPtr10,0,0,0,0x3f800000,
                            0x3f800000);
            iVal2 = iVal2 + 1;
            cPtr10 = cPtr10 + 0x28;
          } while (iVal2 < *(int32_t *)(cPtr1 + 0x20));
        }
        iVal2 = *(int32_t *)(cPtr1 + 0x1c);
      }
      else {
        if (((cPtr1[1] != 'O') || (cPtr1[2] != 'O')) ||
           ((cPtr1[3] != 'P' || (*(int32_t *)(cPtr1 + 4) != 9)))) {
          if ((((cPtr1[1] == 'O') && (cPtr1[2] == 'O')) && (cPtr1[3] == 'P')) &&
             (*(int32_t *)(cPtr1 + 4) == 5)) {
            Error_Show(string_The_font_s_must_be_packed_As_0054719c,arg2);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          if ((((cPtr1[1] == 'O') && (cPtr1[2] == 'O')) && (cPtr1[3] == 'P')) &&
             (*(int32_t *)(cPtr1 + 4) == 10)) {
            Error_Show(string_The_font_s_must_be_packed_As_0054719c,arg2);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          goto label_004b6cd0;
        }
        iVal2 = *(int32_t *)(cPtr1 + 0x18);
        if (iVal2 == 0) {
          uVal8 = *(uint32_t *)(cPtr1 + 0x30);
        }
        else {
          uVal7 = Mem_Alloc(0xc,4);
          uVal8 = *(uint32_t *)(cPtr1 + iVal2 + 0xc);
          Palette_Create(uVal7,cPtr1 + iVal2 + 0x10,uVal8);
        }
        iVal2 = *(int32_t *)(cPtr1 + 0x20);
        Sprite_Init(arg1,uVal8,0,0,*(uint32_t *)(cPtr1 + 0x28),*(uint32_t *)(cPtr1 + 0x2c),
                    0,(-(uint32_t)(iVal2 != 1) & 0xffff0000) + 0x10000,uVal7,iVal2,iVal2);
        iVal2 = 0;
        if (0 < *(int32_t *)(cPtr1 + 0x20)) {
          cPtr10 = cPtr1 + 0x50;
          do {
            Sprite_LoadTexture(arg1,iVal2,cPtr1 + *(int32_t *)(cPtr10 + -0x1c),
                               *(uint16_t *)(cPtr10 + -0x14),*(uint16_t *)(cPtr10 + -0x12),
                               *(uint16_t *)(cPtr10 + -0x10),*(uint32_t *)(cPtr10 + -0x18),
                               (int32_t)*(int16_t *)(cPtr1 + 0x12),*(uint32_t *)cPtr10);
            Sprite_SetFrame(arg1,iVal2,iVal2,*(uint16_t *)(cPtr10 + -0x12),
                            *(uint16_t *)(cPtr10 + -0x10),(int32_t)*(int16_t *)(cPtr10 + -6),
                            (int32_t)*(int16_t *)(cPtr10 + -4),(int32_t)*(int16_t *)(cPtr10 + -0xe),
                            *(uint32_t *)cPtr10,0,0,0x3f800000,0x3f800000);
            iVal2 = iVal2 + 1;
            cPtr10 = cPtr10 + 0x20;
          } while (iVal2 < *(int32_t *)(cPtr1 + 0x20));
        }
        iVal2 = *(int32_t *)(cPtr1 + 0x1c);
      }
      if (iVal2 != 0) {
        uVal7 = Grid_LoadCharMap(cPtr1 + iVal2,arg1);
        *(uint32_t *)(arg1 + 0xc) = uVal7;
      }
    }
    Resource_Unload(arg2);
    iVal2 = arg1;
  }
  return iVal2;
}

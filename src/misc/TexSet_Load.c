/*
 * Project I.G.I. (2000) - decompiled function 005175A0
 *
 * Name      : TexSet_Load
 * Module    : misc
 * Signature : TexSet * TexSet_Load(const char * text)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

TexSet * TexSet_Load(const char * text)
{
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  int32_t intValue1;
  char * charPtr2;
  uint32_t * alloc;
  uint32_t alloc2;
  uint32_t uintValue5;
  char * charPtr6;
  uint32_t uintValue7;
  uint32_t localVar_8;
  uint32_t * localVar_4;

  Texture_BeginFileLoad();
  charPtr2 = ((char *)igi_ptr((uintptr_t)(Resource_Load(name,0))));
  alloc2 = 0;
  if (charPtr2 == (char *)0x0) {
    Error_Show(((const char *)igi_ptr((uintptr_t)((string_Couldn_t_load_texture_file_s_0054ec44)))), name);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (*charPtr2 == 'L') {
    if ((((charPtr2[1] == 'O') && (charPtr2[2] == 'O')) && (charPtr2[3] == 'P')) &&
       (*((int32_t *)igi_ptr((uintptr_t)((charPtr2 + 4)))) == 7)) {
      intValue1 = *((int32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x18))));
      if (intValue1 == 0) {
        localVar_8 = 2;
      }
      else {
        alloc2 = Mem_Alloc(0xc,4);
        localVar_8 = *((uint32_t *)igi_ptr((uintptr_t)((charPtr2 + intValue1 + 0xc))));
        Palette_Create(((Palette *)igi_ptr((uintptr_t)((alloc2)))), ((void *)igi_ptr((uintptr_t)((charPtr2 + intValue1 + 0x10)))), (int)(localVar_8));
      }
      alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(*((int32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x20)))) * 0x24 + 0x30,4))));
      *alloc = localVar_8;
      alloc[2] = alloc2;
      uintValue5 = 0;
      alloc[1] = *((uint32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x20))));
      localVar_4 = alloc + 3;
      if (*((int32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x20)))) != 0) {
        charPtr6 = charPtr2 + 0x3c;
        do {
          Texture_Create(localVar_4,alloc[2],*((uint32_t *)igi_ptr((uintptr_t)((charPtr6 + -4)))),*((uint32_t *)igi_ptr((uintptr_t)(charPtr6))),
                         *((uint32_t *)igi_ptr((uintptr_t)((charPtr6 + 4)))),localVar_8,(int32_t)*((int16_t *)igi_ptr((uintptr_t)((charPtr2 + 0x12)))),0,
                         charPtr2 + *((int32_t *)igi_ptr((uintptr_t)((charPtr6 + -8)))));
          uintValue5 = uintValue5 + 1;
          charPtr6 = charPtr6 + 0x28;
          localVar_4 = localVar_4 + 9;
        } while (uintValue5 < *((uint32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x20)))));
      }
      Texture_EndFileLoad();
      Resource_Unload(((const char *)igi_ptr((uintptr_t)((name)))));
      return ((TexSet *)igi_ptr((uintptr_t)((alloc))));
    }
    if (((charPtr2[1] == 'O') && (charPtr2[2] == 'O')) &&
       ((charPtr2[3] == 'P' && (*((int32_t *)igi_ptr((uintptr_t)((charPtr2 + 4)))) == 9)))) {
      intValue1 = *((int32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x18))));
      if (intValue1 == 0) {
        uintValue7 = 2;
      }
      else {
        alloc2 = Mem_Alloc(0xc,4);
        uintValue7 = *((uint32_t *)igi_ptr((uintptr_t)((charPtr2 + intValue1 + 0xc))));
        Palette_Create(((Palette *)igi_ptr((uintptr_t)((alloc2)))), ((void *)igi_ptr((uintptr_t)((charPtr2 + intValue1 + 0x10)))), (int)(uintValue7));
      }
      alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(*((int32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x20)))) * 0x24 + 0x30,4))));
      *alloc = uintValue7;
      alloc[2] = alloc2;
      uintValue5 = 0;
      alloc[1] = *((uint32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x20))));
      localVar_4 = alloc + 3;
      if (*((int32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x20)))) != 0) {
        charPtr6 = charPtr2 + 0x40;
        do {
          Texture_Create(localVar_4,alloc[2],*((uint16_t *)igi_ptr((uintptr_t)((charPtr6 + -4)))),*((uint16_t *)igi_ptr((uintptr_t)((charPtr6 + -2))))
                         ,*((uint16_t *)igi_ptr((uintptr_t)(charPtr6))),*((uint32_t *)igi_ptr((uintptr_t)((charPtr6 + -8)))),
                         (int32_t)*((int16_t *)igi_ptr((uintptr_t)((charPtr2 + 0x12)))),0,charPtr2 + *((int32_t *)igi_ptr((uintptr_t)((charPtr6 + -0xc)))));
          uintValue5 = uintValue5 + 1;
          charPtr6 = charPtr6 + 0x20;
          localVar_4 = localVar_4 + 9;
        } while (uintValue5 < *((uint32_t *)igi_ptr((uintptr_t)((charPtr2 + 0x20)))));
      }
      Texture_EndFileLoad();
      Resource_Unload(((const char *)igi_ptr((uintptr_t)((name)))));
      return ((TexSet *)igi_ptr((uintptr_t)((alloc))));
    }
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Texture_file_not_of_required_typ_0054ec68)))), name);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}

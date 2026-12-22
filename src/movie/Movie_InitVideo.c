/*
 * Project I.G.I. (2000) - decompiled function 00490860
 *
 * Name      : Movie_InitVideo
 * Module    : movie
 * Signature : char Movie_InitVideo(Movie * movie)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

char Movie_InitVideo(Movie * movie)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(movie));
  char charValue1;
  int32_t fullscreen;
  HDC hdc;
  uint32_t uintValue3;
  uint32_t errorString;
  uint32_t * alloc;
  uint32_t uintValue6;
  uint16_t unaffBX;
  int32_t unaffEBP;
  int32_t modes;
  char * charPtr8;
  uint32_t * uintPtr9;
  int32_t * ptrVal10;
  char * charPtr11;
  uint32_t * uintPtr12;
  int32_t localVar_540;
  uint32_t localVar_53c [4];
  uint32_t stackUint_52c;
  int32_t localVar_51c [5];
  uint8_t localVar_508;
  uint8_t localVar_507;
  uint8_t localVar_506;
  uint32_t renderMode;
  char localVar_500 [128];
  char localVar_480 [120];
  uint8_t stackBytes_408 [1032];

  modes = 1;
  localVar_540 = 0x10;
  fullscreen = AppContext_IsFullscreen();
  if (fullscreen == 0) {
    hdc = GetDC((HWND)0x0);
    localVar_540 = GetDeviceCaps(hdc,0xc);
    ReleaseDC((HWND)0x0,hdc);
    if (localVar_540 == 8) goto label_00490b57;
  }
  if (*(int32_t *)(matrix + 0x130) < 0x280) {
    modes = 2;
  }
  fullscreen = (uint32_t)*(uint16_t *)(matrix + 0x13a) * *(int32_t *)(matrix + 0x134) * *(int32_t *)(matrix + 0x130)
  ;
  uintValue3 = (int32_t)(fullscreen + (fullscreen >> 0x1f & 7U)) >> 3;
  if (*(uint32_t *)(matrix + 0x140) < uintValue3) {
    *(uint32_t *)(matrix + 0x140) = uintValue3;
  }
  ptrVal10 = localVar_51c;
  for (fullscreen = 0x47; fullscreen != 0; fullscreen = fullscreen + -1) {
    *ptrVal10 = 0;
    ptrVal10 = ptrVal10 + 1;
  }
  renderMode = Direct3D_GetRenderMode();
  localVar_51c[2] = *(int32_t *)(matrix + 0x134) * modes;
  localVar_51c[1] = *(int32_t *)(matrix + 0x130) * modes;
  localVar_506 = 1;
  localVar_508 = 0;
  localVar_51c[4] = localVar_540;
  localVar_507 = 0;
  localVar_51c[3] = 1;
  renderMode = Direct3D_GetRenderMode();
  localVar_506 = 1;
  if ((globalData_005c9f9c != (char *)0x0) && (globalData_005c9fa0 != (char *)0x0)) {
    uintValue3 = 0xffffffff;
    charPtr8 = globalData_005c9f9c;
    do {
      charPtr11 = charPtr8;
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charPtr11 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr11;
    } while (charValue1 != '\0');
    uintValue3 = ~uintValue3;
    charPtr8 = charPtr11 + -uintValue3;
    charPtr11 = localVar_480;
    for (uintValue6 = uintValue3 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint32_t *)charPtr11 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr11 = charPtr11 + 4;
    }
    for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *charPtr11 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr11 = charPtr11 + 1;
    }
    uintValue3 = 0xffffffff;
    charPtr8 = globalData_005c9fa0;
    do {
      charPtr11 = charPtr8;
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charPtr11 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr11;
    } while (charValue1 != '\0');
    uintValue3 = ~uintValue3;
    charPtr8 = charPtr11 + -uintValue3;
    charPtr11 = localVar_500;
    for (uintValue6 = uintValue3 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint32_t *)charPtr11 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr11 = charPtr11 + 4;
    }
    for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *charPtr11 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr11 = charPtr11 + 1;
    }
  }
  modes = Display_FindModes(localVar_51c,7,0);
  if (modes != 0) {
    Display_SetMode((DisplayMode *)(uintptr_t)(localVar_51c));
    if (globalData_005ca100 != (int32_t *)0x0) {
      uintPtr9 = localVar_53c;
      for (modes = 8; modes != 0; modes = modes + -1) {
        *uintPtr9 = 0;
        uintPtr9 = uintPtr9 + 1;
      }
      localVar_53c[0] = 0x20;
      localVar_53c[1] = 0x40;
      modes = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 0x54))(globalData_005ca100,localVar_53c);
      if (modes != 0) {
        Game_DataSymbolLoad(stackBytes_408,string_Couldn_t_read_pixel_format_005422c4);
        errorString = DDraw_GetErrorString(modes);
        Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_408, errorString);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      alloc = (uint32_t *)Mem_Alloc(0x34,4);
      uintPtr9 = (uint32_t *)(matrix + 300);
      uintPtr12 = alloc;
      for (modes = 10; modes != 0; modes = modes + -1) {
        *uintPtr12 = *uintPtr9;
        uintPtr9 = uintPtr9 + 1;
        uintPtr12 = uintPtr12 + 1;
      }
      alloc[1] = *(int32_t *)(matrix + 0x130) * unaffEBP;
      fullscreen = *(int32_t *)(matrix + 0x134) * unaffEBP;
      alloc[2] = fullscreen;
      modes = (uint32_t)unaffBX * fullscreen * alloc[1];
      *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)alloc + 0xe)) = unaffBX;
      alloc[5] = (int32_t)(modes + (modes >> 0x1f & 7U)) >> 3;
      alloc[2] = -fullscreen;
      if ((unaffBX == 0x10) || (unaffBX == 0x20)) {
        alloc[4] = 3;
        alloc[10] = localVar_53c[2];
        alloc[0xb] = localVar_53c[3];
        alloc[0xc] = stackUint_52c;
      }
      *(uint32_t **)(matrix + 0x154) = alloc;
      modes = ImportThunk_ICLocate(0x63646976,*(uint32_t *)(matrix + 0xa4),matrix + 300,alloc,3)
      ;
      *(int32_t *)(matrix + 0x15c) = modes;
      if (modes != 0) {
        modes = ImportThunk_ICSendMessage(modes,0x400c,matrix + 300,*(uint32_t *)(matrix + 0x154));
        if (modes == 0) {
          modes = Mem_Alloc(*(uint32_t *)(matrix + 0x140),4);
          *(int32_t *)(matrix + 0x160) = modes;
          if (modes != 0) {
            modes = Mem_Alloc(*(uint32_t *)(*(int32_t *)(matrix + 0x154) + 0x14),4);
            *(int32_t *)(matrix + 0x164) = modes;
            if (modes != 0) {
              return (char)(1);
            }
          }
        }
      }
    }
  }
label_00490b57:
  Movie_Close((Movie *)(uintptr_t)(&globalData_005c8e48));
  return (char)(0);

}

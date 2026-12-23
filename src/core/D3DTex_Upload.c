/*
 * Project I.G.I. (2000) - decompiled function 0050B4F0
 *
 * Name      : D3DTex_Upload
 * Module    : core
 * Signature : void D3DTex_Upload(IDirectDrawSurface7 * dst, int intValue, int intValue2, const uint32_t * src, int intValue3, int intValue4)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_Upload(IDirectDrawSurface7 * dst, int intValue, int intValue2, const uint32_t * src, int intValue3, int intValue4)
{
  int32_t * destination = (int32_t *)igi_ptr((uintptr_t)(dst));
  int32_t width = (int32_t)(intValue);
  int32_t height = (int32_t)(intValue2);
  uint32_t * source = (uint32_t *)igi_ptr((uintptr_t)(src));
  int32_t srcW = (int32_t)(intValue3);
  uint32_t * srcH = (uint32_t *)igi_ptr((uintptr_t)(intValue4));
  uint16_t uintValue1;
  uint8_t byteValue2;
  int32_t index;
  uint32_t errorString;
  uint8_t byteValue5;
  uint8_t byteValue11;
  uint8_t byteValue10;
  uint8_t byteValue9;
  uint8_t byteValue8;
  uint8_t byteValue7;
  uint8_t byteValue6;
  uint32_t uintValue12;
  int32_t intValue13;
  uint32_t * uintPtr14;
  int32_t * ptrVal15;
  uint32_t * uintPtr16;
  uint32_t * uintPtr17;
  uint32_t * uintPtr18;
  uint8_t localVar_530 [1024];
  int32_t localVar_130 [4];
  int32_t localVar_120;
  uint32_t * localVar_10c;
  uint32_t localVar_e8 [8];
  uint32_t localVar_c8;
  uint32_t localVar_b4 [18];
  uint32_t localVar_6c;
  uint8_t localVar_68;
  int32_t localVar_60;
  uint32_t localVar_5c;
  uint32_t localVar_58;
  uint32_t localVar_54;
  uint32_t localVar_50;
  uint32_t * localVar_38;
  int32_t localVar_34;
  int32_t localVar_30;
  int32_t localVar_2c;
  int32_t localVar_28;
  uint32_t * localVar_24;
  uint32_t * localVar_20;
  int32_t localVar_1c;
  int32_t localVar_18;
  int32_t localVar_14;
  int32_t localVar_10;
  int32_t localVar_c;
  int32_t * localVar_8;

  localVar_b4[0] = 0x7c;
  index = (**(CodePointer **)(*destination + 0x58))(destination,localVar_b4);
  if (index != 0) {
    Game_DataSymbolLoad(localVar_530,string_Couldn_t_get_surfacedesc_0054eb20);
    errorString = DDraw_GetErrorString(index);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), localVar_530, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  ptrVal15 = localVar_130;
  for (index = 0x1f; index != 0; index = index + -1) {
    *ptrVal15 = 0;
    ptrVal15 = ptrVal15 + 1;
  }
  localVar_130[0] = 0x7c;
  localVar_130[2] = height;
  localVar_130[1] = 0x1007;
  localVar_130[3] = width;
  localVar_c8 = 0x1800;
  uintPtr14 = &localVar_6c;
  uintPtr16 = localVar_e8;
  for (index = 8; index != 0; index = index + -1) {
    *uintPtr16 = *uintPtr14;
    uintPtr14 = uintPtr14 + 1;
    uintPtr16 = uintPtr16 + 1;
  }
  index = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x18))(globalData_005ca10c,localVar_130,&localVar_8,0);
  if (index != 0) {
    Game_DataSymbolLoad(localVar_530,string_Couldn_t_create_surface_0054eb08);
    errorString = DDraw_GetErrorString(index);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), localVar_530, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  index = (**(CodePointer **)(*localVar_8 + 100))(localVar_8,0,localVar_130,1,0);
  if (index != 0) {
    Game_DataSymbolLoad(localVar_530,string_Couldn_t_lock_surface_0054eaf0);
    errorString = DDraw_GetErrorString(index);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), localVar_530, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  localVar_38 = localVar_10c;
  if (localVar_50 == 0) {
    localVar_34 = 0;
    localVar_10 = 0;
  }
  else {
    localVar_34 = 0;
    if (localVar_50 != 0) {
      for (; (localVar_50 >> localVar_34 & 1) == 0; localVar_34 = localVar_34 + 1) {
      }
    }
    index = 0x1f;
    if (localVar_50 != 0) {
      for (; localVar_50 >> index == 0; index = index + -1) {
      }
    }
    localVar_10 = (index - localVar_34) + 1;
  }
  localVar_30 = 0;
  if (localVar_5c != 0) {
    for (; (localVar_5c >> localVar_30 & 1) == 0; localVar_30 = localVar_30 + 1) {
    }
  }
  localVar_2c = 0;
  if (localVar_58 != 0) {
    for (; (localVar_58 >> localVar_2c & 1) == 0; localVar_2c = localVar_2c + 1) {
    }
  }
  localVar_28 = 0;
  if (localVar_54 != 0) {
    for (; (localVar_54 >> localVar_28 & 1) == 0; localVar_28 = localVar_28 + 1) {
    }
  }
  index = 0x1f;
  if (localVar_5c != 0) {
    for (; localVar_5c >> index == 0; index = index + -1) {
    }
  }
  intValue13 = 0x1f;
  if (localVar_58 != 0) {
    for (; localVar_58 >> intValue13 == 0; intValue13 = intValue13 + -1) {
    }
  }
  localVar_c = 0x1f;
  if (localVar_54 != 0) {
    for (; localVar_54 >> localVar_c == 0; localVar_c = localVar_c + -1) {
    }
  }
  localVar_10 = 0x20 - localVar_10;
  localVar_1c = (localVar_2c - intValue13) + 0xf;
  byteValue2 = (uint8_t)localVar_30;
  localVar_18 = (localVar_28 - localVar_c) + 7;
  byteValue5 = (byteValue2 - (char)index) + 0x17;
  if ((localVar_68 & 0x40) == 0) {
    Error_Show((const char *)(uintptr_t)(string_Invalid_texture_format_0054ead8));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  byteValue6 = (uint8_t)localVar_18;
  byteValue7 = (uint8_t)localVar_28;
  byteValue8 = (uint8_t)localVar_1c;
  byteValue9 = (uint8_t)localVar_2c;
  byteValue10 = (uint8_t)localVar_10;
  byteValue11 = (uint8_t)localVar_34;
  if (localVar_60 == 0x20) {
    if ((((localVar_5c == 0xff0000) && (localVar_58 == 0xff00)) && (localVar_54 == 0xff)) &&
       (((srcW == width && (srcH == (uint32_t *)height)) && (localVar_120 == width * 4)))) {
      for (uintValue12 = width * height & 0x3fffffff; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
        *localVar_10c = *source;
        source = source + 1;
        localVar_10c = localVar_10c + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(char *)localVar_10c = (char)*source;
        source = (uint32_t *)((int32_t)source + 1);
        localVar_10c = (uint32_t *)((int32_t)localVar_10c + 1);
      }
    }
    else {
      localVar_c = 0;
      if (0 < (int32_t)srcH) {
        localVar_24 = source;
        do {
          localVar_20 = localVar_24;
          uintPtr17 = (uint32_t *)(localVar_c * localVar_120 + (int32_t)localVar_10c);
          if (0 < srcW) {
            uintPtr18 = uintPtr17;
            localVar_14 = srcW;
            do {
              uintPtr17 = uintPtr18 + 1;
              uintValue12 = *localVar_20;
              *uintPtr18 = ((uintValue12 & 0xff) >> (byteValue6 & 0x1f)) << (byteValue7 & 0x1f) |
                         ((uintValue12 & 0xff0000) >> (byteValue5 & 0x1f)) << (byteValue2 & 0x1f) |
                         ((uintValue12 & 0xff00) >> (byteValue8 & 0x1f)) << (byteValue9 & 0x1f) |
                         ((uintValue12 & 0xff000000) >> (byteValue10 & 0x1f)) << (byteValue11 & 0x1f);
              localVar_20 = localVar_20 + 1;
              localVar_14 = localVar_14 + -1;
              uintPtr18 = uintPtr17;
            } while (localVar_14 != 0);
            localVar_14 = 0;
          }
          uintValue12 = uintPtr17[-1];
          if (srcW < width) {
            for (index = width - srcW; index != 0; index = index + -1) {
              *uintPtr17 = uintValue12;
              uintPtr17 = uintPtr17 + 1;
            }
          }
          localVar_c = localVar_c + 1;
          localVar_24 = localVar_24 + srcW;
        } while (localVar_c < (int32_t)srcH);
      }
      localVar_c = (int32_t)srcH;
      if ((int32_t)srcH < height) {
        index = (int32_t)srcH + -1;
        do {
          uintPtr17 = (uint32_t *)(localVar_c * localVar_120 + (int32_t)localVar_10c);
          if (0 < srcW) {
            uintPtr18 = uintPtr17;
            srcH = source + index * srcW;
            localVar_14 = srcW;
            do {
              uintPtr17 = uintPtr18 + 1;
              uintValue12 = *srcH;
              *uintPtr18 = ((uintValue12 & 0xff) >> (byteValue6 & 0x1f)) << (byteValue7 & 0x1f) |
                         ((uintValue12 & 0xff0000) >> (byteValue5 & 0x1f)) << (byteValue2 & 0x1f) |
                         ((uintValue12 & 0xff00) >> (byteValue8 & 0x1f)) << (byteValue9 & 0x1f) |
                         ((uintValue12 & 0xff000000) >> (byteValue10 & 0x1f)) << (byteValue11 & 0x1f);
              srcH = srcH + 1;
              localVar_14 = localVar_14 + -1;
              uintPtr18 = uintPtr17;
            } while (localVar_14 != 0);
            localVar_14 = 0;
          }
          uintValue12 = uintPtr17[-1];
          if (srcW < width) {
            for (intValue13 = width - srcW; intValue13 != 0; intValue13 = intValue13 + -1) {
              *uintPtr17 = uintValue12;
              uintPtr17 = uintPtr17 + 1;
            }
          }
          localVar_c = localVar_c + 1;
        } while (localVar_c < height);
      }
    }
  }
  else {
    if (localVar_60 != 0x10) {
      Error_Show((const char *)(uintptr_t)(string_Invalid_texture_format_0054ead8));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    localVar_c = 0;
    if (0 < (int32_t)srcH) {
      localVar_20 = source;
      do {
        localVar_24 = localVar_20;
        uintPtr17 = (uint32_t *)(localVar_c * localVar_120 + (int32_t)localVar_10c);
        if (0 < srcW) {
          uintPtr18 = uintPtr17;
          localVar_14 = srcW;
          do {
            uintPtr17 = (uint32_t *)((int32_t)uintPtr18 + 2);
            uintValue12 = *localVar_24;
            *(uint16_t *)uintPtr18 =
                 (uint16_t)(((uintValue12 & 0xff) >> (byteValue6 & 0x1f)) << (byteValue7 & 0x1f)) |
                 (uint16_t)(((uintValue12 & 0xff0000) >> (byteValue5 & 0x1f)) << (byteValue2 & 0x1f)) |
                 (uint16_t)(((uintValue12 & 0xff00) >> (byteValue8 & 0x1f)) << (byteValue9 & 0x1f)) |
                 (uint16_t)(((uintValue12 & 0xff000000) >> (byteValue10 & 0x1f)) << (byteValue11 & 0x1f));
            localVar_24 = localVar_24 + 1;
            localVar_14 = localVar_14 + -1;
            uintPtr18 = uintPtr17;
          } while (localVar_14 != 0);
          localVar_14 = 0;
        }
        uintValue1 = *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr17 + -2));
        if (srcW < width) {
          for (uintValue12 = (uint32_t)(width - srcW) >> 1; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
            *uintPtr17 = ((uint32_t)(((uint64_t)(uintValue1) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
            uintPtr17 = uintPtr17 + 1;
          }
          for (uintValue12 = (uint32_t)((width - srcW & 1U) != 0); uintValue12 != 0; uintValue12 = uintValue12 - 1) {
            *(uint16_t *)uintPtr17 = uintValue1;
            uintPtr17 = (uint32_t *)((int32_t)uintPtr17 + 2);
          }
        }
        localVar_c = localVar_c + 1;
        localVar_20 = localVar_20 + srcW;
      } while (localVar_c < (int32_t)srcH);
    }
    localVar_c = (int32_t)srcH;
    if ((int32_t)srcH < height) {
      index = (int32_t)srcH + -1;
      do {
        uintPtr17 = (uint32_t *)(localVar_c * localVar_120 + (int32_t)localVar_10c);
        if (0 < srcW) {
          uintPtr18 = uintPtr17;
          srcH = source + index * srcW;
          localVar_14 = srcW;
          do {
            uintPtr17 = (uint32_t *)((int32_t)uintPtr18 + 2);
            uintValue12 = *srcH;
            *(uint16_t *)uintPtr18 =
                 (uint16_t)(((uintValue12 & 0xff) >> (byteValue6 & 0x1f)) << (byteValue7 & 0x1f)) |
                 (uint16_t)(((uintValue12 & 0xff0000) >> (byteValue5 & 0x1f)) << (byteValue2 & 0x1f)) |
                 (uint16_t)(((uintValue12 & 0xff00) >> (byteValue8 & 0x1f)) << (byteValue9 & 0x1f)) |
                 (uint16_t)(((uintValue12 & 0xff000000) >> (byteValue10 & 0x1f)) << (byteValue11 & 0x1f));
            srcH = srcH + 1;
            localVar_14 = localVar_14 + -1;
            uintPtr18 = uintPtr17;
          } while (localVar_14 != 0);
          localVar_14 = 0;
        }
        uintValue1 = *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr17 + -2));
        if (srcW < width) {
          for (uintValue12 = (uint32_t)(width - srcW) >> 1; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
            *uintPtr17 = ((uint32_t)(((uint64_t)(uintValue1) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
            uintPtr17 = uintPtr17 + 1;
          }
          for (uintValue12 = (uint32_t)((width - srcW & 1U) != 0); uintValue12 != 0; uintValue12 = uintValue12 - 1) {
            *(uint16_t *)uintPtr17 = uintValue1;
            uintPtr17 = (uint32_t *)((int32_t)uintPtr17 + 2);
          }
        }
        localVar_c = localVar_c + 1;
      } while (localVar_c < height);
    }
  }
  index = (**(CodePointer **)(*localVar_8 + 0x80))(localVar_8,0);
  if (index != 0) {
    Game_DataSymbolLoad(localVar_530,string_Couldn_t_unlock_surface_0054eac0);
    errorString = DDraw_GetErrorString(index);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), localVar_530, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  index = (**(CodePointer **)(*destination + 0x14))(destination,0,localVar_8,0,0x1000000,0);
  if (index == 0) {
    (**(CodePointer **)(*localVar_8 + 8))(localVar_8);
    return;
  }
  Game_DataSymbolLoad(localVar_530,string_Couldn_t_blit_surface_0054eaa8);
  errorString = DDraw_GetErrorString(index);
  Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), localVar_530, errorString);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}

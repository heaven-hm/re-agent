/*
 * Project I.G.I. (2000) - decompiled function 00490B80
 *
 * Name      : Movie_OpenSound
 * Module    : movie
 * Signature : char Movie_OpenSound(Movie * movie, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

char Movie_OpenSound(Movie * movie, const char * text)
{
  rt_native_method_enter(0x00490B80u, "Movie_OpenSound", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(movie)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((movie)))));
  uint32_t path = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  char ready;
  uint32_t hBucket;
  uint32_t hName;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  char * charPtr7;
  char * charPtr8;
  char * charPtr9;
  char * stripped_path;
  stripped_path = (char *)igi_ptr(scratch_alloc(1024u, 4u));
  uint8_t * sound_name;
  sound_name = (uint8_t *)igi_ptr(scratch_alloc(1024u, 4u));


  ready = Sound_IsReady();
  if (ready != '\0') {
    Path_StripExtension(((char *)igi_ptr((uintptr_t)((stripped_path)))), (int)(0x400), ((const char *)igi_ptr((uintptr_t)((path)))));
    uintValue4 = 0xffffffff;
    charPtr7 = &globalData_005422e0;
    do {
      charPtr9 = charPtr7;
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charPtr9 = igi_ptr((uintptr_t)(charPtr7 + 1));
      ready = *charPtr7;
      charPtr7 = charPtr9;
    } while (ready != '\0');
    uintValue4 = ~uintValue4;
    intValue5 = -1;
    charPtr7 = stripped_path;
    do {
      charPtr8 = charPtr7;
      if (intValue5 == 0) break;
      intValue5 = intValue5 + -1;
      charPtr8 = igi_ptr((uintptr_t)(charPtr7 + 1));
      ready = *charPtr7;
      charPtr7 = charPtr8;
    } while (ready != '\0');
    charPtr7 = igi_ptr((uintptr_t)(charPtr9 - uintValue4));
    charPtr9 = igi_ptr((uintptr_t)(charPtr8 + -1));
    for (uintValue6 = uintValue4 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(charPtr9))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr7)));
      charPtr7 = igi_ptr((uintptr_t)(charPtr7 + 4));
      charPtr9 = igi_ptr((uintptr_t)(charPtr9 + 4));
    }
    for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *charPtr9 = *charPtr7;
      charPtr7 = igi_ptr((uintptr_t)(charPtr7 + 1));
      charPtr9 = igi_ptr((uintptr_t)(charPtr9 + 1));
    }
    Sound_GetName(((char *)igi_ptr((uintptr_t)((sound_name)))), ((const char *)igi_ptr((uintptr_t)((stripped_path)))));
    hBucket = Sound_HashBucket(((char *)igi_ptr((uintptr_t)((sound_name)))));
    hName = Sound_HashName(sound_name);
    intValue5 = Voice_Play(hBucket,hName,1,0);
    *((int32_t *)igi_ptr((uintptr_t)((matrix + 0x158)))) = intValue5;
    if (intValue5 != 0) {
      *((uint8_t *)igi_ptr((uintptr_t)((matrix + 0x29)))) = 1;
    }
  }
  return (char)(1);

}

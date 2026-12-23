/*
 * Project I.G.I. (2000) - decompiled function 004905A0
 *
 * Name      : Movie_Open
 * Module    : movie
 * Signature : uint32_t * Movie_Open(uint32_t param1, int32_t param2, uint32_t param3)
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

#define US_MOVIE_STATE_ADDR 0x005C8E48u /* Movie task */
#define US_MOVIE_STATE_DWORDS 0x454u
#define US_MOVIE_SIZE_ADDR 0x005C8E40u
#define US_MOVIE_CHANNEL_ADDR 0x005C8E60u
#define US_MOVIE_FLAG70_ADDR 0x005C8E70u
#define US_MOVIE_FLAG72_ADDR 0x005C8E72u

uint32_t * Movie_Open(uint32_t param1, int32_t param2, uint32_t param3)
{
  uint32_t *state = (uint32_t *)igi_ptr((uintptr_t)US_MOVIE_STATE_ADDR);
  char openFile;
  uint32_t index;

  for (index = 0; index < US_MOVIE_STATE_DWORDS; index++) {
    state[index] = 0;
  }
  *(uint32_t *)igi_ptr((uintptr_t)US_MOVIE_CHANNEL_ADDR) = param3;
  *(int32_t *)igi_ptr((uintptr_t)US_MOVIE_SIZE_ADDR) = 0;
  openFile = Movie_OpenFile((Movie *)igi_ptr((uintptr_t)US_MOVIE_STATE_ADDR),
                            (const char *)igi_ptr((uintptr_t)param1));
  if (openFile == '\0') {
    Movie_Close((Movie *)0);
    return (uint32_t *)0x0;
  }
  openFile = Movie_InitVideo((Movie *)igi_ptr((uintptr_t)US_MOVIE_STATE_ADDR));
  if (openFile == '\0') {
    Movie_Close((Movie *)igi_ptr((uintptr_t)US_MOVIE_STATE_ADDR));
    return (uint32_t *)0x0;
  }
  if (param2 != 0) {
    openFile = Movie_LoadSubtitles((int32_t)US_MOVIE_STATE_ADDR, param1,
                                  (void *)igi_ptr((uintptr_t)param2));
    if (openFile == '\0') {
      Movie_Close((Movie *)igi_ptr((uintptr_t)US_MOVIE_STATE_ADDR));
      return (uint32_t *)0x0;
    }
  }
  openFile = Movie_OpenSound((Movie *)igi_ptr((uintptr_t)US_MOVIE_STATE_ADDR),
                             (const char *)igi_ptr((uintptr_t)param1));
  if (openFile == '\0') {
    Movie_Close((Movie *)igi_ptr((uintptr_t)US_MOVIE_STATE_ADDR));
    return (uint32_t *)0x0;
  }
  AppMain_AddWinProcCallback((uint32_t)Movie_WinProcCB);
  *(uint8_t *)igi_ptr((uintptr_t)US_MOVIE_FLAG72_ADDR) = 1;
  *(uint8_t *)igi_ptr((uintptr_t)US_MOVIE_FLAG70_ADDR) = 1;
  return (uint32_t *)igi_ptr((uintptr_t)US_MOVIE_STATE_ADDR);
}

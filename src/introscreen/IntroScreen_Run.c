/*
 * Project I.G.I. (2000) - decompiled function 00415380
 *
 * Name      : IntroScreen_Run
 * Module    : introscreen
 * Signature : void IntroScreen_Run(IntroScreen * introScreen)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

void IntroScreen_Run(IntroScreen * introScreen)
{
  int32_t intro_address = (int32_t)igi_guest_addr((const void *)(introScreen));
  char movie_running;
  int32_t movie_handle;
  uint32_t next_movie;
  bool advance_movie;

  movie_handle = *(int32_t *)(intro_address + 0x2c);
  advance_movie = movie_handle == 0;
  if (movie_handle != 0) {
    movie_running = Movie_Update((Movie *)(uintptr_t)(movie_handle));
    if (movie_running == '\0') {
      advance_movie = true;
    }
  }
  if ((igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80) == 0) {
    if (advance_movie) {
      if (*(int32_t *)(intro_address + 0x2c) != 0) {
        Movie_Close((Movie *)(uintptr_t)(*(int32_t *)(intro_address + 0x2c)));
        *(uint32_t *)(intro_address + 0x2c) = 0;
      }
      if (*(int32_t *)(intro_address + 0x24) < *(int32_t *)(intro_address + 0x20)) {
        movie_handle = *(int32_t *)(intro_address + 0x24) + 1;
        next_movie = *(uint32_t *)(*(int32_t *)(intro_address + 0x28) + -4 + movie_handle * 4);
        *(int32_t *)(intro_address + 0x24) = movie_handle;
      }
      else {
        if (*(char *)(intro_address + 0x34) == '\0') goto label_00415431;
        *(uint32_t *)(intro_address + 0x24) = 0;
        next_movie = **(uint32_t **)(intro_address + 0x28);
        *(uint32_t *)(intro_address + 0x24) = 1;
      }
      next_movie = Movie_Open(next_movie,IntroScreen_LoadSubtitles,0);
      *(uint32_t *)(intro_address + 0x2c) = next_movie;
    }
  }
  else if (*(int32_t *)(intro_address + 0x2c) != 0) {
    Movie_Close((Movie *)(uintptr_t)(*(int32_t *)(intro_address + 0x2c)));
    *(uint32_t *)(intro_address + 0x2c) = 0;
  }
label_00415431:
  if (*(int32_t *)(intro_address + 0x2c) == 0) {
    Flow_SetRequest((int)(3));
    Task_Delete((Task *)(uintptr_t)(intro_address));
  }
  return;

}

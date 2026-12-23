/*
 * Project I.G.I. (2000) - decompiled function 00424CE0
 *
 * Name      : Cursor_RunHandler
 * Module    : cursor
 * Signature : void Cursor_RunHandler(Cursor * cursor)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

void Cursor_RunHandler(Cursor * cursor)
{
  int32_t cursor_address = (int32_t)igi_guest_addr((const void *)(cursor));
  float delta_y;
  int32_t fullscreen;
  int32_t mode;
  bool was_negative;
  int32_t delta_pixels;

  fullscreen = AppContext_IsFullscreen();
  delta_y = globalData_00bc20f8;
  if (fullscreen == 0) {
    was_negative = globalData_0057bc58 < 0;
    *(int32_t *)(cursor_address + 0x24) = globalData_0057bc58;
    *(uint32_t *)(cursor_address + 0x28) = globalData_0057bc5c;
    if (was_negative) {
      fullscreen = 0;
    }
    else {
      fullscreen = *(int32_t *)(cursor_address + 0x24);
      mode = Display_GetMode();
      if (*(int32_t *)(mode + 4) + -1 < fullscreen) {
        fullscreen = Display_GetMode();
        fullscreen = *(int32_t *)(fullscreen + 4) + -1;
      }
    }
    *(int32_t *)(cursor_address + 0x24) = fullscreen;
    if (*(int32_t *)(cursor_address + 0x28) < 0) {
      fullscreen = 0;
    }
    else {
      fullscreen = *(int32_t *)(cursor_address + 0x28);
      mode = Display_GetMode();
      if (*(int32_t *)(mode + 8) + -1 < fullscreen) {
        fullscreen = Display_GetMode();
        fullscreen = *(int32_t *)(fullscreen + 8) + -1;
      }
    }
  }
  else {
    delta_pixels = (int32_t)(int64_t)ROUND(globalData_00bc20f4 * 320.0);
    *(int32_t *)(cursor_address + 0x24) = *(int32_t *)(cursor_address + 0x24) + delta_pixels;
    delta_pixels = (int32_t)(int64_t)ROUND(delta_y * 240.0);
    *(int32_t *)(cursor_address + 0x28) = *(int32_t *)(cursor_address + 0x28) + delta_pixels;
    if (*(int32_t *)(cursor_address + 0x24) < 0) {
      fullscreen = 0;
    }
    else {
      fullscreen = *(int32_t *)(cursor_address + 0x24);
      mode = Display_GetMode();
      if (*(int32_t *)(mode + 4) + -1 < fullscreen) {
        fullscreen = Display_GetMode();
        fullscreen = *(int32_t *)(fullscreen + 4) + -1;
      }
    }
    *(int32_t *)(cursor_address + 0x24) = fullscreen;
    if (*(int32_t *)(cursor_address + 0x28) < 0) {
      fullscreen = 0;
    }
    else {
      fullscreen = *(int32_t *)(cursor_address + 0x28);
      mode = Display_GetMode();
      if (*(int32_t *)(mode + 8) + -1 < fullscreen) {
        fullscreen = Display_GetMode();
        fullscreen = *(int32_t *)(fullscreen + 8) + -1;
      }
    }
  }
  *(int32_t *)(cursor_address + 0x28) = fullscreen;
  *(uint32_t *)(cursor_address + 0x38) = *(uint32_t *)(cursor_address + 0x3c);
  *(uint32_t *)(cursor_address + 0x3c) = globalData_00c28f8c & 1;
  return;

}

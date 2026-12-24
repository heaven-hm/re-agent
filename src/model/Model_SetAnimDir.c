/*
 * Project I.G.I. (2000) - decompiled function 004CFC00
 *
 * Name      : Model_SetAnimDir
 * Module    : model
 * Signature : void Model_SetAnimDir(const char * dir)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

void Model_SetAnimDir(const char * dir)
{
  char * path_cursor = (char *)igi_ptr((uintptr_t)(dir));
  char path_char;
  uint32_t path_length;
  uint32_t dword_count;
  char * path_source;
  char * path_target;

  path_length = 0xffffffff;
  do {
    path_source = path_cursor;
    if (path_length == 0) break;
    path_length = path_length - 1;
    path_source = path_cursor + 1;
    path_char = *path_cursor;
    path_cursor = path_source;
  } while (path_char != '\0');
  path_length = ~path_length;
  path_source = path_source - path_length;
  path_target = (char *)&globalData_00a4edf8;
  for (dword_count = path_length >> 2; dword_count != 0; dword_count = dword_count - 1) {
    *(uint32_t *)path_target = *(uint32_t *)path_source;
    path_source = path_source + 4;
    path_target = path_target + 4;
  }
  for (path_length = path_length & 3; path_length != 0; path_length = path_length - 1) {
    *path_target = *path_source;
    path_source = path_source + 1;
    path_target = path_target + 1;
  }
  return;

}

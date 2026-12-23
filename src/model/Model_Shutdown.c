/*
 * Project I.G.I. (2000) - decompiled function 004CEF40
 *
 * Name      : Model_Shutdown
 * Module    : model
 * Signature : void Model_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

void Model_Shutdown(void)
{
  rt_native_method_enter(0x004CEF40u, "Model_Shutdown", 0u);
  int32_t next_file;
  int32_t current_file;
  int32_t following_file;

  RenderMode_DeleteMethod((int)(globalData_0054820c));
  RenderMode_DeleteMethod((int)(globalData_00548208));
  RenderMode_DeleteMethod((int)(globalData_00548204));
  RenderMode_DeleteMethod((int)(globalData_00548200));
  following_file = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a4ec68 + 4))));
  current_file = globalData_00a4ec68;
  while (next_file = following_file, next_file != 0) {
    ModelFile_Free(((ModelFile *)igi_ptr((uintptr_t)((current_file)))));
    current_file = next_file;
    following_file = *((int32_t *)igi_ptr((uintptr_t)((next_file + 4))));
  }
  return;

}

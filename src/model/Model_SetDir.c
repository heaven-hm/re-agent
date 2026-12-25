/*
 * Project I.G.I. (2000) - decompiled function 004CFBD0
 *
 * Name      : Model_SetDir
 * Module    : model
 * Signature : void Model_SetDir(const char * dir)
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

void Model_SetDir(const char * dir)
{
  rt_native_method_enter(0x004CFBD0u, "Model_SetDir", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dir)));
  uint32_t source_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dir)))));
  uint32_t path_length = 0;
  uint32_t byte_index;

  while (*(uint8_t *)igi_ptr((uintptr_t)(source_address + path_length)) != 0) {
    path_length = path_length + 1;
  }
  for (byte_index = 0; byte_index <= path_length; byte_index = byte_index + 1) {
    *(uint8_t *)igi_ptr((uintptr_t)(0x00a4ed6c + byte_index)) =
        *(uint8_t *)igi_ptr((uintptr_t)(source_address + byte_index));
  }
  return;
}

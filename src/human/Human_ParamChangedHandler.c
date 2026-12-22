/*
 * Project I.G.I. (2000) - decompiled function 0045F890
 *
 * Name      : Human_ParamChangedHandler
 * Module    : human
 * Signature : uint32_t Human_ParamChangedHandler(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_ParamChangedHandler(int32_t param1)
{
  int32_t find;
  uint32_t world;

  find = VirModel_Find((const char *)(uintptr_t)(param1 + 0x100));
  if (find != 0) {
    BoneDynCubeObj_SetModel((BoneDynCubeObj *)(uintptr_t)(param1), (void **)(uintptr_t)(find));
    BoneObj_Update((const Matrix *)(uintptr_t)(param1 + 0x78), (BoneObj *)(uintptr_t)(param1 + 0x68));
  }
  world = Game_GetWorld(param1,param1 + 0xe0,*(uint32_t *)(param1 + 0xa0));
  DynCube_Move(world);
  world = *(uint32_t *)(param1 + 0xf8);
  *(uint32_t *)(param1 + 0x50c) = world;
  *(uint32_t *)(param1 + 0x508) = world;
  /* Retail loads the 32-bit value at +0xf8, stores it three times and passes
   * the same bits to Matrix_SetRotZ: reinterpret them, do not convert the integer. */
  Matrix_SetRotZ((Matrix *)(uintptr_t)(param1 + 0x78), igi_bits_float(world));
  return 0;
}

/*
 * Project I.G.I. (2000) - decompiled function 004B5F00
 *
 * Name      : Resource_Load
 * Module    : core
 * Signature : uint32_t Resource_Load(int32_t name, uint32_t * size)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_Load(int32_t name, uint32_t * size)
{
  int32_t intValue1;
  int32_t loaded;
  uint32_t expandedPath;
  uint32_t localVar_4;

  intValue1 = name;
  loaded = Resource_IsLoaded((const char *)(uintptr_t)(name), (Resource **)(uintptr_t)(&name));
  if (loaded != 0) {
    if (size != (uint32_t *)0x0) {
      *size = *(uint32_t *)(name + 0x28);
    }
    *(uint32_t *)(name + 0x2c) = 1;
    return *(uint32_t *)(name + 0x34);
  }
  loaded = File_Load((const char *)(uintptr_t)(intValue1), (int *)(uintptr_t)(&localVar_4));
  if (loaded == 0) {
    Error_Show((const char *)(uintptr_t)(string_Failed_to_load_resource_s_005470d0), intValue1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (size != (uint32_t *)0x0) {
    *size = localVar_4;
  }
  expandedPath = File_GetExpandedPath();
  expandedPath = Resource_Add((const char *)(uintptr_t)((const char *)(expandedPath)), (void *)(uintptr_t)((void *)0), (int)((int)0));
  return expandedPath;
}

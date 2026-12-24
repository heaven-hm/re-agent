/*
 * Project I.G.I. (2000) - decompiled function 004CF790
 *
 * Name      : ModelFile_LoadTextures
 * Module    : modelfile
 * Signature : void ModelFile_LoadTextures(ModelFile * modelFile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

#define US_MODELFILE_SYMBOL_BUF 0x00A4EC6Cu /* data-symbol scratch buffer */
#define US_MODELFILE_TEXTURE_CHUNK 0x54455846u /* "TEXF" */

void ModelFile_LoadTextures(ModelFile * modelFile)
{
  rt_native_method_enter(0x004CF790u, "ModelFile_LoadTextures", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((modelFile))))));
  uint8_t *file = (uint8_t *)igi_ptr((uintptr_t)modelFile);
  uint32_t chunk = (uint32_t)Mtp_FindChunk((const void *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((file + 8)))))),
                                          US_MODELFILE_TEXTURE_CHUNK, (unsigned int *)0);
  int32_t count = *(int32_t *)igi_ptr((uintptr_t)chunk);
  uint32_t nameCursor = chunk + 4;
  int32_t entryIndex;
  uint32_t textureOffset = 0;

  *((int32_t *)igi_ptr((uintptr_t)((file + 0x40)))) = count;
  if (count < 1) {
    *((uint32_t *)igi_ptr((uintptr_t)((file + 0x34)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((file + 0x38)))) = 0;
    return;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((file + 0x34)))) = Mem_Alloc(count * 0x24, 4);
  *((uint32_t *)igi_ptr((uintptr_t)((file + 0x38)))) = Mem_Alloc(count * 0xc, 4);
  for (entryIndex = 0; entryIndex < count; entryIndex++) {
    char *name = (char *)igi_ptr((uintptr_t)nameCursor);
    uint32_t nameLength = 0;

    *(uint32_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((file + 0x38)))) + 4 + entryIndex * 0xc)) = 0;
    Game_DataSymbolLoad((void *)igi_ptr((uintptr_t)US_MODELFILE_SYMBOL_BUF),
                        string_LOCAL_textures_s_tex_00548320, name);
    Texture_LoadFile(*((uint32_t *)igi_ptr((uintptr_t)((file + 0x34)))) + textureOffset,
                     entryIndex * 0xc + *((uint32_t *)igi_ptr((uintptr_t)((file + 0x38)))), US_MODELFILE_SYMBOL_BUF);
    while (name[nameLength] != '\0') {
      nameLength++;
    }
    nameCursor += nameLength + 1;
    textureOffset += 0x24;
  }
}

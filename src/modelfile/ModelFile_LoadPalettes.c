/*
 * Project I.G.I. (2000) - decompiled function 004CF870
 *
 * Name      : ModelFile_LoadPalettes
 * Module    : modelfile
 * Signature : void ModelFile_LoadPalettes(ModelFile * modelFile)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

#define US_MODELFILE_SYMBOL_BUF 0x00A4EC6Cu /* data-symbol scratch buffer */
#define US_MODELFILE_PALETTE_ARG_ADDR 0x00A4ED6Cu /* second formatter buffer */
#define US_MODELFILE_PALETTE_CHUNK 0x50414C46u /* "FLAP" */

void ModelFile_LoadPalettes(ModelFile * modelFile)
{
  uint8_t *file = (uint8_t *)igi_ptr((uintptr_t)modelFile);
  uint32_t chunk = (uint32_t)Mtp_FindChunk((const void *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((file + 8)))))),
                                          US_MODELFILE_PALETTE_CHUNK, (unsigned int *)0);
  int32_t count = *(int32_t *)igi_ptr((uintptr_t)chunk);
  uint32_t nameCursor = chunk + 4;
  int32_t entryIndex;
  uint32_t paletteOffset = 0;

  *((int32_t *)igi_ptr((uintptr_t)((file + 0x44)))) = count;
  if (count < 1) {
    *((uint32_t *)igi_ptr((uintptr_t)((file + 0x3c)))) = 0;
    return;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((file + 0x3c)))) = Mem_Alloc(count * 0xc, 4);
  for (entryIndex = 0; entryIndex < count; entryIndex++) {
    char *name = (char *)igi_ptr((uintptr_t)nameCursor);
    uint32_t nameLength = 0;

    Game_DataSymbolLoad((void *)igi_ptr((uintptr_t)US_MODELFILE_SYMBOL_BUF),
                        string_spalettes_s_pal_00548338,
                        (void *)igi_ptr((uintptr_t)US_MODELFILE_PALETTE_ARG_ADDR), name);
    Palette_Load((Palette *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((file + 0x3c)))) + paletteOffset)),
                 (const char *)igi_ptr((uintptr_t)US_MODELFILE_SYMBOL_BUF));
    while (name[nameLength] != '\0') {
      nameLength++;
    }
    paletteOffset += 0xc;
    nameCursor += nameLength + 1;
  }
}

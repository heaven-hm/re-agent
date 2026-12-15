/*
 * Project I.G.I. (2000) - modelfile module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MODELFILE_MODELFILE_H
#define IGI_MODELFILE_MODELFILE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t ModelFile_Free();
uint32_t * ModelFile_Load();
uint32_t ModelFile_LoadAnims();
uint32_t ModelFile_LoadCollMeshes();
uint32_t ModelFile_LoadMeshes();
uint32_t ModelFile_LoadPalettes();
uint32_t ModelFile_LoadTextures();
uint32_t ModelFile_Setup();

#ifdef __cplusplus
}
#endif

#endif

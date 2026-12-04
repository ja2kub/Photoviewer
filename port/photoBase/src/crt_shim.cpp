// Shimy CRT dla PhotoBase.
//
// Oryginalna PhotoBase.dll importuje o_malloc/o_free/o_calloc/o_realloc
// z API-MS-WIN-CRT-*. W porcie autoext deklarowal je jako zaślepki
// (GhidraRet o_malloc(...)), więc tutaj podkladamy prawdziwe funkcje pod
// dokladnie te same symbole (etykieta asm) - ABI zostaje bez zmian:
// pierwszy argument w RCX, wynik/wskaźnik w RAX.
#include "../compat.h"

extern "C" void *pv_o_malloc(unsigned long long n) asm("_Z8o_mallocz");
extern "C" void *pv_o_malloc(unsigned long long n) { return malloc((size_t)n); }

extern "C" void *pv_o_calloc(unsigned long long n, unsigned long long s) asm("_Z8o_callocz");
extern "C" void *pv_o_calloc(unsigned long long n, unsigned long long s) { return calloc((size_t)n, (size_t)s); }

extern "C" void *pv_o_realloc(void *p, unsigned long long n) asm("_Z9o_reallocz");
extern "C" void *pv_o_realloc(void *p, unsigned long long n) { return realloc(p, (size_t)n); }

extern "C" GhidraRet pv_o_free(void *p) asm("_Z6o_freez");
extern "C" GhidraRet pv_o_free(void *p) { free(p); return GhidraRet{}; }

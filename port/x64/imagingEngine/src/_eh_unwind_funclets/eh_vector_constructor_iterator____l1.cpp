// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`GhidraQ_eh_vector_constructor_iterator'::::l1
#include "../../types.h"

// ==========================================================================
// `GhidraQ_eh_vector_constructor_iterator____l1__fin$0
// Address: 1801793ed   Size: 43 bytes
// ==========================================================================
void GhidraQ_Gh_eh_vector_constructor_iterator_fin_0(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x20) == '\0') {
    __ArrayUnwind(*(void **)(param_2 + 0x50),*(__uint64 *)(param_2 + 0x58),
                  *(__uint64 *)(param_2 + 0x28),*(_func_void_void_ptr **)(param_2 + 0x70));
  }
  return;
}


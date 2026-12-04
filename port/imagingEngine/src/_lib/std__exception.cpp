// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/std::exception
#include "../../compat.h"

// ==========================================================================
// std::exception::exception
// Address: 101bc370   Size: 46 bytes
// Mangled: ??0exception@std@@QAE@ABV01@@Z
// ==========================================================================
/* public: __thiscall std_exception_exception(class std::exception const &) */

exception * __thiscall std_exception_exception(exception *self,exception *param_1)

{
  /* stub: resztki dekompilacji (SSE/ATL) */
}

// ==========================================================================
// std::exception::GhidraQ_vector_deleting_destructor
// Address: 101bc3d0   Size: 44 bytes
// Mangled: ??_Eexception@std@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall std::exception::GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall std__exception___vector_deleting_destructor_(exception *self,uint param_1)

{
  /* stub: resztki dekompilacji (SSE/ATL) */
}

// ==========================================================================
// std::exception::what
// Address: 101bc450   Size: 14 bytes
// Mangled: ?what@exception@std@@UBEPBDXZ
// ==========================================================================
/* public: virtual char const * __thiscall std_exception_what(void)const  */

char * __thiscall std_exception_what(exception *self)

{
  char *pcVar1;
  
  pcVar1 = "Unknown exception";
  if (*(int *)(self->pad_0x0 + 4) != 0) {
    pcVar1 = *(char **)(self->pad_0x0 + 4);
  }
  return pcVar1;
}


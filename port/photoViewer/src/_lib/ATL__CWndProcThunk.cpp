// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWndProcThunk
#include "../../compat.h"

// ==========================================================================
// ATL__CWndProcThunk::Init
// Address: 10029200   Size: 47 bytes
// Mangled: ?Init@CWndProcThunk@ATL@@QAEHP6GJPAUHWND__@@IIJ@ZPAX@Z
// ==========================================================================
/* public: int __thiscall ATL_CWndProcThunk_Init(long (__stdcall*)(struct HWND__ *,unsigned
   int,unsigned int,long),void *) */

int __thiscall
ATL_CWndProcThunk_Init
          (CWndProcThunk *self,_func_long_HWND___ptr_uint_uint_long *param_1,void *param_2)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(self + 0xc);
  if (puVar1 == (uint *)0x0) {
    puVar1 = _AtlThunk_AllocateData_0();
    *(uint **)(self + 0xc) = puVar1;
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
  }
  _AtlThunk_InitData_12((int *)puVar1,(int)param_1,param_2);
  return 1;
}



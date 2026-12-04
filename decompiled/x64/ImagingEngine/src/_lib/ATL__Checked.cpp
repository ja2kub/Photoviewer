// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::Checked
#include "../../types.h"

// ==========================================================================
// ATL::Checked::memcpy_s
// Address: 18009652c   Size: 161 bytes
// Mangled: ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
// ==========================================================================
/* void __cdecl ATL::Checked::memcpy_s(void * __ptr64,unsigned __int64,void const * __ptr64,unsigned
   __int64) */

void __cdecl ATL::Checked::memcpy_s(void *param_1,__uint64 param_2,void *param_3,__uint64 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_4 == 0) goto LAB_1800965b2;
  if (param_1 == (void *)0x0) {
LAB_180096555:
    piVar1 = (int *)_o__errno();
    iVar2 = 0x16;
  }
  else {
    if ((param_3 != (void *)0x0) && (param_4 <= param_2)) {
      memcpy(param_1,param_3,param_4);
      goto LAB_1800965b2;
    }
    memset(param_1,0,param_2);
    if (param_3 == (void *)0x0) goto LAB_180096555;
    if (param_4 <= param_2) {
      iVar2 = 0x16;
      goto LAB_1800965b2;
    }
    piVar1 = (int *)_o__errno();
    iVar2 = 0x22;
  }
  *piVar1 = iVar2;
  _o__invalid_parameter_noinfo();
LAB_1800965b2:
  AtlCrtErrorCheck(iVar2);
  return;
}


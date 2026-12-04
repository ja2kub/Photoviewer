// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::Checked
#include "../../types.h"

// ==========================================================================
// ATL::Checked::memmove_s
// Address: 18000c950   Size: 99 bytes
// Mangled: ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
// ==========================================================================
/* void __cdecl ATL::Checked::memmove_s(void * __ptr64,unsigned __int64,void const *
   __ptr64,unsigned __int64) */

void __cdecl ATL::Checked::memmove_s(void *param_1,__uint64 param_2,void *param_3,__uint64 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_4 != 0) {
    if ((param_1 == (void *)0x0) || (param_3 == (void *)0x0)) {
      piVar1 = (int *)_o__errno();
      iVar2 = 0x16;
    }
    else {
      if (param_4 <= param_2) {
        memmove(param_1,param_3,param_4);
        goto LAB_18000c9a7;
      }
      piVar1 = (int *)_o__errno();
      iVar2 = 0x22;
    }
    *piVar1 = iVar2;
    _invalid_parameter_noinfo();
  }
LAB_18000c9a7:
  AtlCrtErrorCheck(iVar2);
  return;
}

// ==========================================================================
// ATL::Checked::wcscat_s
// Address: 1800252f4   Size: 32 bytes
// Mangled: ?wcscat_s@Checked@ATL@@YAXPEAG_KPEBG@Z
// ==========================================================================
/* void __cdecl ATL::Checked::wcscat_s(unsigned short * __ptr64,unsigned __int64,unsigned short
   const * __ptr64) */

void __cdecl ATL::Checked::wcscat_s(ushort *param_1,__uint64 param_2,ushort *param_3)

{
  int iVar1;
  
  iVar1 = _o_wcscat_s(param_1,0x80);
  AtlCrtErrorCheck(iVar1);
  return;
}


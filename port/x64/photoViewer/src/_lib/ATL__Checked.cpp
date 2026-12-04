// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__Checked
#include "../../types.h"

// ==========================================================================
// ATL__Checked__memmove_s
// Address: 1800269a0   Size: 99 bytes
// Mangled: ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
// ==========================================================================
/* void __cdecl ATL__Checked__memmove_s(void * __ptr64,unsigned __int64,void const *
   __ptr64,unsigned __int64) */

void __cdecl ATL__Checked__memmove_s(void *param_1,__uint64 param_2,void *param_3,__uint64 param_4)

{
  code *pcVar1;
  errno_t eVar2;
  
  eVar2 = ::memmove_s(param_1,param_2,param_3,param_4);
  if ((eVar2 == 0) || (eVar2 == 0x50)) {
    return;
  }
  if (eVar2 == 0xc) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    (((code *)pcVar1))();
    return;
  }
  if ((eVar2 == 0x16) || (eVar2 == 0x22)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (((code *)pcVar1))();
    return;
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar1 = (code *)swi(3);
  (((code *)pcVar1))();
  return;
}

// ==========================================================================
// ATL__Checked__wcscat_s
// Address: 18003c880   Size: 32 bytes
// Mangled: ?wcscat_s@Checked@ATL@@YAXPEAG_KPEBG@Z
// ==========================================================================
/* void __cdecl ATL__Checked__wcscat_s(unsigned short * __ptr64,unsigned __int64,unsigned short
   const * __ptr64) */

void __cdecl ATL__Checked__wcscat_s(ushort *param_1,__uint64 param_2,ushort *param_3)

{
  int iVar1;
  
  iVar1 = _o_wcscat_s(param_1,0x80);
  AtlCrtErrorCheck(iVar1);
  return;
}


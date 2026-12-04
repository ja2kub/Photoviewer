// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TweakerUtility
#include "../types.h"

// ==========================================================================
// TweakerUtility__ConvertBytesToMegaBytes
// Address: 180058454   Size: 68 bytes
// Mangled: ?ConvertBytesToMegaBytes@TweakerUtility@@YAK_K@Z
// ==========================================================================
/* unsigned long __cdecl TweakerUtility__ConvertBytesToMegaBytes(unsigned __int64) */

ulong __cdecl TweakerUtility__ConvertBytesToMegaBytes(__uint64 param_1)

{
  float fVar1;
  
  if (param_1 == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = (float)param_1 * 9.536743e-07 + 0.5;
  }
  return (ulong)(longlong)fVar1;
}

// ==========================================================================
// TweakerUtility__GetPhodeoFileSizeInMegaBytes
// Address: 1800584a0   Size: 147 bytes
// Mangled: ?GetPhodeoFileSizeInMegaBytes@TweakerUtility@@YAKPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* unsigned long __cdecl TweakerUtility__GetPhodeoFileSizeInMegaBytes(class IEaselPhodeo * __ptr64)
    */

ulong __cdecl TweakerUtility__GetPhodeoFileSizeInMegaBytes(IEaselPhodeo *param_1)

{
  int iVar1;
  ulong uVar2;
  longlong *local_res8;
  __uint64 local_res10 [3];
  
  if (param_1 == (IEaselPhodeo *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_res8 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x70))
                    (param_1,&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,&local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res10[0] = 0;
  iVar1 = (**(code **)(*local_res8 + 0x98))(local_res8,&PKEY_Size,local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  uVar2 = ConvertBytesToMegaBytes(local_res10[0]);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  return uVar2;
}


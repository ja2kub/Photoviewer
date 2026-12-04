// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SyncObjects
#include "../types.h"

// ==========================================================================
// SyncObjects__GetInterfaceFromGit
// Address: 18006c244   Size: 135 bytes
// Mangled: ?GetInterfaceFromGit@SyncObjects@@YAJKAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl SyncObjects__GetInterfaceFromGit(unsigned long,struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) */

long __cdecl SyncObjects__GetInterfaceFromGit(ulong param_1,_GUID *param_2,void **param_3)

{
  HRESULT HVar1;
  longlong *local_res10;
  
  local_res10 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_StdGlobalInterfaceTable,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_00000146_0000_0000_c000_000000000046,&local_res10);
  if (-1 < HVar1) {
    HVar1 = (**(code **)(*local_res10 + 0x28))
                      (local_res10,param_1,&_GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c,param_3);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
  return HVar1;
}

// ==========================================================================
// SyncObjects__RegisterInterfaceInGit
// Address: 18006c2d4   Size: 137 bytes
// Mangled: ?RegisterInterfaceInGit@SyncObjects@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl SyncObjects__RegisterInterfaceInGit(struct IUnknown * __ptr64,struct _GUID const &
   __ptr64,unsigned long * __ptr64) */

long __cdecl SyncObjects__RegisterInterfaceInGit(IUnknown *param_1,_GUID *param_2,ulong *param_3)

{
  HRESULT HVar1;
  longlong *local_res10;
  
  local_res10 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_StdGlobalInterfaceTable,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_00000146_0000_0000_c000_000000000046,&local_res10);
  if (-1 < HVar1) {
    HVar1 = (**(code **)(*local_res10 + 0x18))(local_res10,param_1,&IID_IPortableDevice,param_3);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
  return HVar1;
}


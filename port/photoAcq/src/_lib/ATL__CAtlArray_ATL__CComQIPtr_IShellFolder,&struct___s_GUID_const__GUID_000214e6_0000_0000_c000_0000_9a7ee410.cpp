// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL__CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046__dtor_CAtlArray_ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
// Address: 10061670   Size: 48 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class ATL__CComQIPtr<struct IShellFolder,&struct __s_GUID const
   _GUID_000214e6_0000_0000_c000_000000000046>,class ATL__CComQIPtrElementTraits<struct
   IShellFolder,&struct __s_GUID const _GUID_000214e6_0000_0000_c000_000000000046>
   >dtor_CAtlArray<class ATL__CComQIPtr<struct IShellFolder,&struct __s_GUID const
   _GUID_000214e6_0000_0000_c000_000000000046>,class ATL__CComQIPtrElementTraits<struct
   IShellFolder,&struct __s_GUID const _GUID_000214e6_0000_0000_c000_000000000046> >(void) */

void __thiscall__ATL__CAtlArray_ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046__dtor_CAtlArray_ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046(CAtlArray_ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
           *self)

{
  int iVar1;
  CComPtrBase_IPhotoAcquisitionWizard *this_00;
  
  this_00 = *(CComPtrBase_IPhotoAcquisitionWizard **)self;
  if (this_00 != (CComPtrBase_IPhotoAcquisitionWizard *)0x0) {
    for (iVar1 = *(int *)(self + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard(this_00);
      this_00 = this_00 + 4;
    }
    o_free(*(undefined4 *)self);
  }
  return;
}


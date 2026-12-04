// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComQIPtr<IShellFolder,&struct::_s_GUID_const::GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct::_s_GUID_const::GUID_000214e6_0000_0000_c000_000000000046>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>::~CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
// Address: 10061670   Size: 48 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class ATL::CComQIPtr<struct IShellFolder,&struct __s_GUID const
   _GUID_000214e6_0000_0000_c000_000000000046>,class ATL::CComQIPtrElementTraits<struct
   IShellFolder,&struct __s_GUID const _GUID_000214e6_0000_0000_c000_000000000046>
   >::~CAtlArray<class ATL::CComQIPtr<struct IShellFolder,&struct __s_GUID const
   _GUID_000214e6_0000_0000_c000_000000000046>,class ATL::CComQIPtrElementTraits<struct
   IShellFolder,&struct __s_GUID const _GUID_000214e6_0000_0000_c000_000000000046> >(void) */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
::
~CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
          (CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
           *this)

{
  int iVar1;
  CComPtrBase<IPhotoAcquisitionWizard> *this_00;
  
  this_00 = *(CComPtrBase<IPhotoAcquisitionWizard> **)this;
  if (this_00 != (CComPtrBase<IPhotoAcquisitionWizard> *)0x0) {
    for (iVar1 = *(int *)(this + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>(this_00);
      this_00 = this_00 + 4;
    }
    o_free(*(undefined4 *)this);
  }
  return;
}


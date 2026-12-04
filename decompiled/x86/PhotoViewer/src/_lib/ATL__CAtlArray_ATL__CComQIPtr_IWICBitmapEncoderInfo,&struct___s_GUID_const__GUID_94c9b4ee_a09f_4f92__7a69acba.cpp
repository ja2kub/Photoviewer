// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct::_s_GUID_const::GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct::_s_GUID_const::GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>::~CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
// Address: 10025fcc   Size: 48 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class ATL::CComQIPtr<struct IWICBitmapEncoderInfo,&struct
   __s_GUID const _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,class
   ATL::CComQIPtrElementTraits<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> >::~CAtlArray<class ATL::CComQIPtr<struct
   IWICBitmapEncoderInfo,&struct __s_GUID const _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,class
   ATL::CComQIPtrElementTraits<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> >(void) */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
::
~CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
          (CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
           *this)

{
  int iVar1;
  CComPtrBase<IEngine> *this_00;
  
  this_00 = *(CComPtrBase<IEngine> **)this;
  if (this_00 != (CComPtrBase<IEngine> *)0x0) {
    for (iVar1 = *(int *)(this + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      CComPtrBase<IEngine>::~CComPtrBase<IEngine>(this_00);
      this_00 = this_00 + 4;
    }
    o_free(*(undefined4 *)this);
  }
  return;
}


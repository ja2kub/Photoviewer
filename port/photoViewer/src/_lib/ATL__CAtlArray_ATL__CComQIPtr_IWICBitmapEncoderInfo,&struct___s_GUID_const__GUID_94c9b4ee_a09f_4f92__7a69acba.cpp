// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComQIPtr<IWICBitmapEncoderInfo,&struct::_s_GUID_const::GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL__CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct::_s_GUID_const::GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10025fcc   Size: 48 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class ATL__CComQIPtr<struct IWICBitmapEncoderInfo,&struct
   __s_GUID const _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,class
   ATL__CComQIPtrElementTraits<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> >::dtor_CAtlArray<class ATL__CComQIPtr<struct
   IWICBitmapEncoderInfo,&struct __s_GUID const _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,class
   ATL__CComQIPtrElementTraits<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> >(void) */

void __thiscall
ATL__CAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__dtor_CAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb(CAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
           *self)

{
  int iVar1;
  CComPtrBase_IEngine *this_00;
  
  this_00 = *(CComPtrBase_IEngine **)self;
  if (this_00 != (CComPtrBase_IEngine *)0x0) {
    for (iVar1 = *(int *)(self + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      CComPtrBase_IEngine__dtor_CComPtrBase_IEngine(this_00);
      this_00 = this_00 + 4;
    }
    o_free(*(undefined4 *)self);
  }
  return;
}



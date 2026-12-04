// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CInterfaceArray<IWICBitmapEncoderInfo,&struct::_s_GUID_const::GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10021151   Size: 5 bytes
// Mangled: ??1?$CInterfaceArray@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CInterfaceArray<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   GhidraMethod_dtor_CInterfaceArray(void) */

void __thiscall
ATL__CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__dtor_CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb(CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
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



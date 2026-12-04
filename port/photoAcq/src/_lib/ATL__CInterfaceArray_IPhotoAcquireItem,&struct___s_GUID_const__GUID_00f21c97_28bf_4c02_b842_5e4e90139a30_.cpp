// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
#include "../../compat.h"

// ==========================================================================
// ATL__CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
// Address: 1003a54f   Size: 5 bytes
// Mangled: ??1?$CInterfaceArray@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CInterfaceArray<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>dtor_CInterfaceArray<struct IPhotoAcquireItem,&struct
   __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>(void) */

void __thiscall__ATL__CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30(CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
           *self)

{
  CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
  *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self != 0) {
    CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self);
  }
  return;
}


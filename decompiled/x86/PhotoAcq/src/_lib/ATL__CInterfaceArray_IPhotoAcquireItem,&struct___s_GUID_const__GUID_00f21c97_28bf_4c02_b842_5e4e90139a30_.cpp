// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CInterfaceArray<IPhotoAcquireItem,&struct::_s_GUID_const::GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
#include "../../types.h"

// ==========================================================================
// ATL::CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>::~CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
// Address: 1003a54f   Size: 5 bytes
// Mangled: ??1?$CInterfaceArray@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CInterfaceArray<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>::~CInterfaceArray<struct IPhotoAcquireItem,&struct
   __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>(void) */

void __thiscall
ATL::
CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
::
~CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
          (CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
           *this)

{
  CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
  *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this != 0) {
    CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
    ::CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this);
  }
  return;
}


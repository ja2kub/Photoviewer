// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<MediaHandlerFrame>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<MediaHandlerFrame>::AddRef
// Address: 1800392a0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VMediaHandlerFrame@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class MediaHandlerFrame>::AddRef(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<MediaHandlerFrame>::AddRef(CComObject<MediaHandlerFrame> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<MediaHandlerFrame>::~CComObject<MediaHandlerFrame>
// Address: 18005674c   Size: 58 bytes
// Mangled: ??1?$CComObject@VMediaHandlerFrame@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class MediaHandlerFrame>::~CComObject<class
   MediaHandlerFrame>(void) __ptr64 */

void __thiscall
ATL::CComObject<MediaHandlerFrame>::~CComObject<MediaHandlerFrame>
          (CComObject<MediaHandlerFrame> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<MediaHandlerFrame>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  MediaHandlerFrame::~MediaHandlerFrame((MediaHandlerFrame *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<MediaHandlerFrame>::`scalar_deleting_destructor'
// Address: 180056900   Size: 52 bytes
// Mangled: ??_G?$CComObject@VMediaHandlerFrame@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class MediaHandlerFrame>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<MediaHandlerFrame>::_scalar_deleting_destructor_
          (CComObject<MediaHandlerFrame> *this,uint param_1)

{
  ~CComObject<MediaHandlerFrame>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<MediaHandlerFrame>::QueryInterface
// Address: 180057ab0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VMediaHandlerFrame@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class MediaHandlerFrame>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<MediaHandlerFrame>::QueryInterface
          (CComObject<MediaHandlerFrame> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_MediaHandlerFrame::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}


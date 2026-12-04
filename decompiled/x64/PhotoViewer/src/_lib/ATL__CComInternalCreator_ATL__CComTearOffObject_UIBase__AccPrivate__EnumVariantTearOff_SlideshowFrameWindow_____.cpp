// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_>::CreateInstance
// Address: 180063af0   Size: 242 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComInternalCreator<class ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class SlideshowFrameWindow> > >::CreateInstance(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_>
::CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> *this;
  int iVar3;
  uint uVar4;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar2 = -0x7ff8fff2;
  uVar4 = (uint)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  this = BasePrivate::New(0x50,true);
  if (this != (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> *)
              0x0) {
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined8 *)this->pad_0x10 = 0;
    *(undefined8 *)(this->pad_0x10 + 8) = 0;
    *(undefined8 *)(this->pad_0x10 + 0x10) = 0;
    *(undefined8 *)(this->pad_0x10 + 0x18) = 0;
    *(undefined8 *)(this->pad_0x10 + 0x20) = 0;
    this->pad_0x10[0x28] = 0;
    this->field_0x40 = 0;
    *(undefined4 *)&this[1].vftable = 0;
    this->vftable =
         (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_vtbl *)
         &CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::
          _vftable_;
    this->field_0x40 = param_1;
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
    lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)this->pad_0x10);
    iVar3 = 0;
    if (lVar1 < 0) {
      iVar3 = lVar1;
    }
    iVar2 = 0;
    if (iVar3 < 0) {
      iVar2 = iVar3;
    }
    if (iVar2 == 0) {
      uVar4 = 0x8008f920;
      iVar2 = AtlInternalQueryInterface
                        (this,(_ATL_INTMAP_ENTRY *)
                              &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::_GetEntries(void)'
                               ::__l2::_entries,param_2,param_3);
      if (iVar2 == 0) {
        return 0;
      }
    }
    CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::
    _scalar_deleting_destructor_(this,uVar4);
  }
  return iVar2;
}


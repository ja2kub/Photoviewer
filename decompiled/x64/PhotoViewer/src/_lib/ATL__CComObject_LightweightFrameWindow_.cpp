// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<LightweightFrameWindow>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::AddRef
// Address: 18002d110   Size: 12 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class LightweightFrameWindow>::AddRef(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<LightweightFrameWindow>::AddRef(CComObject<LightweightFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0xf8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::Release
// Address: 18002f0a0   Size: 97 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<LightweightFrameWindow>::Release(CComObject<LightweightFrameWindow> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0xf8);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<LightweightFrameWindow> *)0x0) {
      (**(code **)(this->field_0x28 + 8))(&this->field_0x28,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::CreateInstance
// Address: 180031a88   Size: 166 bytes
// Mangled: ?CreateInstance@?$CComObject@VLightweightFrameWindow@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class LightweightFrameWindow>::CreateInstance(class
   ATL::CComObject<class LightweightFrameWindow> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<LightweightFrameWindow>::CreateInstance
          (CComObject<class_LightweightFrameWindow> **param_1)

{
  long lVar1;
  CComObject<LightweightFrameWindow> *this;
  CComObject<class_LightweightFrameWindow> *pCVar2;
  int iVar3;
  undefined8 in_RDX;
  void *pvVar4;
  int iVar5;
  
  if (param_1 == (CComObject<class_LightweightFrameWindow> **)0x0) {
    iVar5 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_LightweightFrameWindow> *)0x0;
    iVar5 = -0x7ff8fff2;
    pvVar4 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    this = BasePrivate::New(0x140,true);
    if (this == (CComObject<LightweightFrameWindow> *)0x0) {
      pCVar2 = (CComObject<class_LightweightFrameWindow> *)0x0;
    }
    else {
      pCVar2 = (CComObject<class_LightweightFrameWindow> *)
               CComObject<LightweightFrameWindow>(this,pvVar4);
    }
    if (pCVar2 != (CComObject<class_LightweightFrameWindow> *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x100))
      ;
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar5 = 0;
      if (iVar3 < 0) {
        iVar5 = iVar3;
      }
      if (iVar5 != 0) {
        (**(code **)(*(longlong *)(pCVar2 + 0x28) + 8))(pCVar2 + 0x28,1);
        pCVar2 = (CComObject<class_LightweightFrameWindow> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar5;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::~CComObject<LightweightFrameWindow>
// Address: 180033cc8   Size: 105 bytes
// Mangled: ??1?$CComObject@VLightweightFrameWindow@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class LightweightFrameWindow>::~CComObject<class
   LightweightFrameWindow>(void) __ptr64 */

void __thiscall
ATL::CComObject<LightweightFrameWindow>::~CComObject<LightweightFrameWindow>
          (CComObject<LightweightFrameWindow> *this)

{
  *(undefined4 *)&this->field_0xf8 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IModularWindowUIControl__;
  this->field_0x8 = &_vftable__for__IModularWindowSimpleFrame__;
  this->field_0x10 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  this->field_0x18 = &_vftable__for__IInitializable__;
  this->field_0x28 =
       &
       _vftable__for__ModularWindow__FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  LightweightFrameWindow::~LightweightFrameWindow((LightweightFrameWindow *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::CComObject<LightweightFrameWindow>
// Address: 18003cf50   Size: 96 bytes
// Mangled: ??0?$CComObject@VLightweightFrameWindow@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class LightweightFrameWindow>::CComObject<class
   LightweightFrameWindow>(void * __ptr64) __ptr64 */

CComObject<LightweightFrameWindow> * __thiscall
ATL::CComObject<LightweightFrameWindow>::CComObject<LightweightFrameWindow>
          (CComObject<LightweightFrameWindow> *this,void *param_1)

{
  CAtlModule *pCVar1;
  
  LightweightFrameWindow::LightweightFrameWindow((LightweightFrameWindow *)this);
  pCVar1 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IModularWindowUIControl__;
  this->field_0x8 = &_vftable__for__IModularWindowSimpleFrame__;
  this->field_0x10 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  this->field_0x18 = &_vftable__for__IInitializable__;
  this->field_0x28 =
       &
       _vftable__for__ModularWindow__FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>__
  ;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::`vector_deleting_destructor'`adjustor{40}'
// Address: 18003dec0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VLightweightFrameWindow@@@ATL@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   LightweightFrameWindow>::`vector deleting destructor'`adjustor{40}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<LightweightFrameWindow>::_vector_deleting_destructor__adjustor_40__
          (CComObject<LightweightFrameWindow> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<LightweightFrameWindow> *)(this[-1].pad_0x30 + 0xa8),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::`scalar_deleting_destructor'
// Address: 18003dee0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VLightweightFrameWindow@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class LightweightFrameWindow>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<LightweightFrameWindow>::_scalar_deleting_destructor_
          (CComObject<LightweightFrameWindow> *this,uint param_1)

{
  ~CComObject<LightweightFrameWindow>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x140);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::AddRef`adjustor{8}'
// Address: 18003e3e0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<LightweightFrameWindow>::AddRef_adjustor_8__
          (CComObject<LightweightFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<LightweightFrameWindow> *)&this[-1].field_0xf8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::AddRef`adjustor{16}'
// Address: 18003e3f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<LightweightFrameWindow>::AddRef_adjustor_16__
          (CComObject<LightweightFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<LightweightFrameWindow> *)(this[-1].pad_0x30 + 0xc0));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::AddRef`adjustor{24}'
// Address: 18003e400   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<LightweightFrameWindow>::AddRef_adjustor_24__
          (CComObject<LightweightFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<LightweightFrameWindow> *)(this[-1].pad_0x30 + 0xb8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::QueryInterface
// Address: 180041c00   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class LightweightFrameWindow>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<LightweightFrameWindow>::QueryInterface
          (CComObject<LightweightFrameWindow> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_LightweightFrameWindow::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::QueryInterface`adjustor{8}'
// Address: 180041c20   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<LightweightFrameWindow>::QueryInterface_adjustor_8__
          (CComObject<LightweightFrameWindow> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<LightweightFrameWindow> *)&this[-1].field_0xf8,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::QueryInterface`adjustor{16}'
// Address: 180041c30   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<LightweightFrameWindow>::QueryInterface_adjustor_16__
          (CComObject<LightweightFrameWindow> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<LightweightFrameWindow> *)(this[-1].pad_0x30 + 0xc0),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::QueryInterface`adjustor{24}'
// Address: 180041c40   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<LightweightFrameWindow>::QueryInterface_adjustor_24__
          (CComObject<LightweightFrameWindow> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<LightweightFrameWindow> *)(this[-1].pad_0x30 + 0xb8),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::Release`adjustor{8}'
// Address: 180041f50   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<LightweightFrameWindow>::Release_adjustor_8__
          (CComObject<LightweightFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<LightweightFrameWindow> *)&this[-1].field_0xf8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::Release`adjustor{16}'
// Address: 180041f60   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<LightweightFrameWindow>::Release_adjustor_16__
          (CComObject<LightweightFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<LightweightFrameWindow> *)(this[-1].pad_0x30 + 0xc0));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::Release`adjustor{24}'
// Address: 180041f70   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   LightweightFrameWindow>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<LightweightFrameWindow>::Release_adjustor_24__
          (CComObject<LightweightFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<LightweightFrameWindow> *)(this[-1].pad_0x30 + 0xb8));
  return uVar1;
}


// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<TweakerModeControl>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface
// Address: 1000c960   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class TweakerModeControl>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<TweakerModeControl>::QueryInterface
               (CComObject<TweakerModeControl> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release
// Address: 1000c990   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class TweakerModeControl>::Release(void)
    */

ulong ATL::CComObject<TweakerModeControl>::Release(CComObject<TweakerModeControl> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x10 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<TweakerModeControl> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x2c);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::~CComObject<TweakerModeControl>
// Address: 1000c9e0   Size: 88 bytes
// Mangled: ??1?$CComObject@VTweakerModeControl@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class TweakerModeControl>::~CComObject<class
   TweakerModeControl>(void) */

void __thiscall
ATL::CComObject<TweakerModeControl>::~CComObject<TweakerModeControl>
          (CComObject<TweakerModeControl> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ITweakerEasel__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IModeControlCommon__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IDisplayControlEventSink__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IInitializable__;
  *(undefined ***)&this->field_0x40 = &_vftable__for__IMultiPageEventSink__;
  *(undefined ***)((int)&this->field_0x40 + 4) = &_vftable__for__ITweakerDisplayEventSink__;
  *(undefined4 *)(this->pad_0x10 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  TweakerModeControl::~TweakerModeControl((TweakerModeControl *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::CComObject<TweakerModeControl>
// Address: 1000ca3e   Size: 92 bytes
// Mangled: ??0?$CComObject@VTweakerModeControl@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class TweakerModeControl>::CComObject<class
   TweakerModeControl>(void *) */

CComObject<TweakerModeControl> * __thiscall
ATL::CComObject<TweakerModeControl>::CComObject<TweakerModeControl>
          (CComObject<TweakerModeControl> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  TweakerModeControl::TweakerModeControl((TweakerModeControl *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ITweakerEasel__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IModeControlCommon__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IDisplayControlEventSink__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IInitializable__;
  *(undefined ***)&this->field_0x40 = &_vftable__for__IMultiPageEventSink__;
  *(undefined ***)((int)&this->field_0x40 + 4) = &_vftable__for__ITweakerDisplayEventSink__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::`vector_deleting_destructor'
// Address: 1000ce10   Size: 39 bytes
// Mangled: ??_E?$CComObject@VTweakerModeControl@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class TweakerModeControl>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<TweakerModeControl>::_vector_deleting_destructor_
          (CComObject<TweakerModeControl> *this,uint param_1)

{
  ~CComObject<TweakerModeControl>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x90c);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{8}'
// Address: 1000d050   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::AddRef`adjustor{64}'
// Address: 1000d0c0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@WEA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerModeControl>::AddRef`adjustor{64}' (void) */

ulong ATL::CComObject<TweakerModeControl>::AddRef_adjustor_64__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoDocumentSaveWorker>::AddRef
                    ((CComObject<PhotoDocumentSaveWorker> *)(in_stack_00000004 + -0x40));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{12}'
// Address: 1000d110   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_12__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::AddRef`adjustor{68}'
// Address: 1000d170   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@WEE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerModeControl>::AddRef`adjustor{68}' (void) */

ulong ATL::CComObject<TweakerModeControl>::AddRef_adjustor_68__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoDocumentSaveWorker>::AddRef
                    ((CComObject<PhotoDocumentSaveWorker> *)(in_stack_00000004 + -0x44));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::AddRef`adjustor{8}'
// Address: 1000d1a0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerModeControl>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<TweakerModeControl>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoDocumentSaveWorker>::AddRef
                    ((CComObject<PhotoDocumentSaveWorker> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{64}'
// Address: 1000d1f0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WEA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{64}' (void) */

ulong ATL::CComObject<TweakerModeControl>::Release_adjustor_64__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)(in_stack_00000004 + -0x40));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{4}'
// Address: 1000d220   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<TweakerModeControl>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{68}'
// Address: 1000d270   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WEE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{68}' (void) */

ulong ATL::CComObject<TweakerModeControl>::Release_adjustor_68__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)(in_stack_00000004 + -0x44));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{8}'
// Address: 1000d2a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<TweakerModeControl>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{12}'
// Address: 1000d330   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<TweakerModeControl>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{64}'
// Address: 1000d3e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WEA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{64}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_64__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)(param_1 + -4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{4}'
// Address: 1000d430   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{68}'
// Address: 1000d470   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WEE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{68}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_68__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)(param_1[-5].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


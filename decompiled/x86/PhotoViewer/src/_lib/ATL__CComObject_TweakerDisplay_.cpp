// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<TweakerDisplay>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface
// Address: 100397a0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class TweakerDisplay>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<TweakerDisplay>::QueryInterface
               (CComObject<TweakerDisplay> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release
// Address: 100397d0   Size: 76 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class TweakerDisplay>::Release(void) */

ulong ATL::CComObject<TweakerDisplay>::Release(CComObject<TweakerDisplay> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x60);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<TweakerDisplay> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)(this->pad_0x20 + 4) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef
// Address: 10039830   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class TweakerDisplay>::AddRef(void) */

ulong ATL::CComObject<TweakerDisplay>::AddRef(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x60);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::~CComObject<TweakerDisplay>
// Address: 1003984a   Size: 109 bytes
// Mangled: ??1?$CComObject@VTweakerDisplay@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class TweakerDisplay>::~CComObject<class
   TweakerDisplay>(void) */

void __thiscall
ATL::CComObject<TweakerDisplay>::~CComObject<TweakerDisplay>(CComObject<TweakerDisplay> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ITweakerDisplay__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IMultiPage__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IDocumentEventSink__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IMultiPageEventSink__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IEaselPhodeoEventSink__;
  *(undefined ***)((int)&this->field_0x10 + 4) = &_vftable__for__IListIteratorEventSink__;
  *(undefined ***)&this->field_0x18 = &_vftable__for__IMediaHandlerEventSink__;
  *(undefined ***)((int)&this->field_0x18 + 4) = &_vftable__for__IInitializable__;
  *(undefined ***)(this->pad_0x20 + 4) =
       &
       _vftable__for__ATL__CWindowImpl<TweakerDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined4 *)&this->field_0x60 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  TweakerDisplay::~TweakerDisplay((TweakerDisplay *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::CComObject<TweakerDisplay>
// Address: 100398bd   Size: 105 bytes
// Mangled: ??0?$CComObject@VTweakerDisplay@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class TweakerDisplay>::CComObject<class TweakerDisplay>(void
   *) */

CComObject<TweakerDisplay> * __thiscall
ATL::CComObject<TweakerDisplay>::CComObject<TweakerDisplay>
          (CComObject<TweakerDisplay> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  TweakerDisplay::TweakerDisplay((TweakerDisplay *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ITweakerDisplay__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IMultiPage__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IDocumentEventSink__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IMultiPageEventSink__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IEaselPhodeoEventSink__;
  *(undefined ***)((int)&this->field_0x10 + 4) = &_vftable__for__IListIteratorEventSink__;
  *(undefined ***)&this->field_0x18 = &_vftable__for__IMediaHandlerEventSink__;
  *(undefined ***)((int)&this->field_0x18 + 4) = &_vftable__for__IInitializable__;
  *(undefined ***)(this->pad_0x20 + 4) =
       &
       _vftable__for__ATL__CWindowImpl<TweakerDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::`scalar_deleting_destructor'
// Address: 1003992c   Size: 39 bytes
// Mangled: ??_G?$CComObject@VTweakerDisplay@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class TweakerDisplay>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<TweakerDisplay>::_scalar_deleting_destructor_
          (CComObject<TweakerDisplay> *this,uint param_1)

{
  ~CComObject<TweakerDisplay>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xcc);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{28}'
// Address: 10039960   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{28}' (void) */

ulong ATL::CComObject<TweakerDisplay>::Release_adjustor_28__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0x1c));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{4}'
// Address: 10039970   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{4}'
// Address: 10039980   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<TweakerDisplay>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{8}'
// Address: 10039990   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{4}'
// Address: 100399a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<TweakerDisplay>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{8}'
// Address: 100399b0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<TweakerDisplay>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{12}'
// Address: 100399c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{8}'
// Address: 100399d0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<TweakerDisplay>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{12}'
// Address: 100399e0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<TweakerDisplay>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{16}'
// Address: 100399f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{12}'
// Address: 10039a00   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<TweakerDisplay>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{16}'
// Address: 10039a10   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{16}' (void) */

ulong ATL::CComObject<TweakerDisplay>::AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{20}'
// Address: 10039a20   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{20}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_20__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)(param_1[-2].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{16}'
// Address: 10039a30   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{16}' (void) */

ulong ATL::CComObject<TweakerDisplay>::Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{20}'
// Address: 10039a40   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{20}' (void) */

ulong ATL::CComObject<TweakerDisplay>::AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{24}'
// Address: 10039a50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{24}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_24__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)param_1[-2].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{20}'
// Address: 10039a60   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{20}' (void) */

ulong ATL::CComObject<TweakerDisplay>::Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::`vector_deleting_destructor'`adjustor{36}'
// Address: 10039a70   Size: 8 bytes
// Mangled: ??_E?$CComObject@VTweakerDisplay@@@ATL@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class TweakerDisplay>::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
ATL::CComObject<TweakerDisplay>::_vector_deleting_destructor__adjustor_36__
          (CComObject<TweakerDisplay> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<TweakerDisplay> *)(this[-1].pad_0x20 + 0x24),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{24}'
// Address: 10039a80   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{24}' (void) */

ulong ATL::CComObject<TweakerDisplay>::AddRef_adjustor_24__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0x18));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{28}'
// Address: 10039a90   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{28}' (struct _GUID const &,void * *) */

long ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_28__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)&param_1[-2].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{24}'
// Address: 10039aa0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{24}' (void) */

ulong ATL::CComObject<TweakerDisplay>::Release_adjustor_24__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0x18));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{28}'
// Address: 10039ab0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{28}' (void) */

ulong ATL::CComObject<TweakerDisplay>::AddRef_adjustor_28__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(in_stack_00000004 + -0x1c));
  return uVar1;
}


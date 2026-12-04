// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<SimpleSlideshowDisplay>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface
// Address: 1003b4e0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface
               (CComObject<SimpleSlideshowDisplay> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::Release
// Address: 1003b510   Size: 76 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::Release(void) */

ulong ATL::CComObject<SimpleSlideshowDisplay>::Release(CComObject<SimpleSlideshowDisplay> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x38);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<SimpleSlideshowDisplay> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)((int)&this->field_0x10 + 4) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::AddRef
// Address: 1003b570   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::AddRef(void) */

ulong ATL::CComObject<SimpleSlideshowDisplay>::AddRef(CComObject<SimpleSlideshowDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x38);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::~CComObject<SimpleSlideshowDisplay>
// Address: 1003b58a   Size: 81 bytes
// Mangled: ??1?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class SimpleSlideshowDisplay>::~CComObject<class
   SimpleSlideshowDisplay>(void) */

void __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::~CComObject<SimpleSlideshowDisplay>
          (CComObject<SimpleSlideshowDisplay> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ISlideshowDisplay__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ICanvasView__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IInitializable__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IListIteratorEventSink__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &
       _vftable__for__ATL__CWindowImpl<SimpleSlideshowDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined4 *)&this->field_0x38 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  SimpleSlideshowDisplay::~SimpleSlideshowDisplay((SimpleSlideshowDisplay *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::CComObject<SimpleSlideshowDisplay>
// Address: 1003b5e1   Size: 77 bytes
// Mangled: ??0?$CComObject@VSimpleSlideshowDisplay@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class SimpleSlideshowDisplay>::CComObject<class
   SimpleSlideshowDisplay>(void *) */

CComObject<SimpleSlideshowDisplay> * __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::CComObject<SimpleSlideshowDisplay>
          (CComObject<SimpleSlideshowDisplay> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  SimpleSlideshowDisplay::SimpleSlideshowDisplay((SimpleSlideshowDisplay *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ISlideshowDisplay__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ICanvasView__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IInitializable__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IListIteratorEventSink__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &
       _vftable__for__ATL__CWindowImpl<SimpleSlideshowDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::`scalar_deleting_destructor'
// Address: 1003b634   Size: 39 bytes
// Mangled: ??_G?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class SimpleSlideshowDisplay>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::_scalar_deleting_destructor_
          (CComObject<SimpleSlideshowDisplay> *this,uint param_1)

{
  ~CComObject<SimpleSlideshowDisplay>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xa4);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface`adjustor{8}'
// Address: 1003b670   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SimpleSlideshowDisplay> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::`vector_deleting_destructor'`adjustor{20}'
// Address: 1003b680   Size: 8 bytes
// Mangled: ??_E?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class SimpleSlideshowDisplay>::`vector
   deleting destructor'`adjustor{20}' (unsigned int) */

void * __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::_vector_deleting_destructor__adjustor_20__
          (CComObject<SimpleSlideshowDisplay> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<SimpleSlideshowDisplay> *)(this[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface`adjustor{16}'
// Address: 1003b690   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface_adjustor_16__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SimpleSlideshowDisplay> *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::Release`adjustor{4}'
// Address: 1003b6a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<SimpleSlideshowDisplay>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SimpleSlideshowDisplay> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::Release`adjustor{8}'
// Address: 1003b6b0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<SimpleSlideshowDisplay>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SimpleSlideshowDisplay> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::AddRef`adjustor{8}'
// Address: 1003b6d0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<SimpleSlideshowDisplay>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SimpleSlideshowDisplay> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::Release`adjustor{16}'
// Address: 1003b6e0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::Release`adjustor{16}' (void) */

ulong ATL::CComObject<SimpleSlideshowDisplay>::Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SimpleSlideshowDisplay> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface`adjustor{4}'
// Address: 1003b700   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SimpleSlideshowDisplay>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SimpleSlideshowDisplay> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}


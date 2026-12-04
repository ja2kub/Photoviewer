// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<SlideshowFrameWindow>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::AddRef
// Address: 10026940   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowFrameWindow@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class SlideshowFrameWindow>::AddRef(void)
    */

ulong ATL::CComObject<SlideshowFrameWindow>::AddRef(CComObject<SlideshowFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x0 + 0x18));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::AddRef`adjustor{12}'
// Address: 10028e10   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowFrameWindow@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowFrameWindow>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<SlideshowFrameWindow>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowFrameWindow> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::AddRef`adjustor{4}'
// Address: 10029010   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowFrameWindow@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowFrameWindow>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<SlideshowFrameWindow>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowFrameWindow> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::QueryInterface
// Address: 10053210   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class SlideshowFrameWindow>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<SlideshowFrameWindow>::QueryInterface
               (CComObject<SlideshowFrameWindow> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::Release
// Address: 10053240   Size: 75 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowFrameWindow>::Release(void) */

ulong ATL::CComObject<SlideshowFrameWindow>::Release(CComObject<SlideshowFrameWindow> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x0 + 0x18));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if ((int *)(this[-1].pad_0x0 + 0x1c) != (int *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)(this[-1].pad_0x0 + 0x1c) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::~CComObject<SlideshowFrameWindow>
// Address: 10053291   Size: 88 bytes
// Mangled: ??1?$CComObject@VSlideshowFrameWindow@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class SlideshowFrameWindow>::~CComObject<class
   SlideshowFrameWindow>(void) */

void __thiscall
ATL::CComObject<SlideshowFrameWindow>::~CComObject<SlideshowFrameWindow>
          (CComObject<SlideshowFrameWindow> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__WTL__CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x34) = &_vftable__for__IEaselSlideshowFrame__;
  *(undefined ***)&this->field_0x38 = &_vftable__for__IEaselFrameHWnd__;
  *(undefined ***)((int)&this->field_0x38 + 4) = &_vftable__for__IEaselFrameInternal__;
  *(undefined ***)&this->field_0x40 = &_vftable__for__IInitializable__;
  *(undefined ***)&this->field_0x48 = &_vftable__for__WTL__CMessageFilter__;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  SlideshowFrameWindow::~SlideshowFrameWindow((SlideshowFrameWindow *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::CComObject<SlideshowFrameWindow>
// Address: 100532ef   Size: 84 bytes
// Mangled: ??0?$CComObject@VSlideshowFrameWindow@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class SlideshowFrameWindow>::CComObject<class
   SlideshowFrameWindow>(void *) */

CComObject<SlideshowFrameWindow> * __thiscall
ATL::CComObject<SlideshowFrameWindow>::CComObject<SlideshowFrameWindow>
          (CComObject<SlideshowFrameWindow> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  SlideshowFrameWindow::SlideshowFrameWindow((SlideshowFrameWindow *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__WTL__CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x34) = &_vftable__for__IEaselSlideshowFrame__;
  *(undefined ***)&this->field_0x38 = &_vftable__for__IEaselFrameHWnd__;
  *(undefined ***)((int)&this->field_0x38 + 4) = &_vftable__for__IEaselFrameInternal__;
  *(undefined ***)&this->field_0x40 = &_vftable__for__IInitializable__;
  *(undefined ***)&this->field_0x48 = &_vftable__for__WTL__CMessageFilter__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::`vector_deleting_destructor'
// Address: 10053350   Size: 39 bytes
// Mangled: ??_E?$CComObject@VSlideshowFrameWindow@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class SlideshowFrameWindow>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<SlideshowFrameWindow>::_vector_deleting_destructor_
          (CComObject<SlideshowFrameWindow> *this,uint param_1)

{
  ~CComObject<SlideshowFrameWindow>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xe0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::Release`adjustor{4}'
// Address: 100544d0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowFrameWindow>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<SlideshowFrameWindow>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowFrameWindow> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::Release`adjustor{8}'
// Address: 10054520   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowFrameWindow>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<SlideshowFrameWindow>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowFrameWindow> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::QueryInterface`adjustor{4}'
// Address: 10054530   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowFrameWindow>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowFrameWindow>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowFrameWindow> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::Release`adjustor{12}'
// Address: 10054590   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowFrameWindow>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<SlideshowFrameWindow>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowFrameWindow> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::QueryInterface`adjustor{8}'
// Address: 100545a0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowFrameWindow>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowFrameWindow>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowFrameWindow> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::QueryInterface`adjustor{12}'
// Address: 10054610   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowFrameWindow>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowFrameWindow>::QueryInterface_adjustor_12__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowFrameWindow> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


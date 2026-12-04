// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<SlideshowUserInterface>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface
// Address: 1000c660   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowUserInterface>::QueryInterface
               (CComObject<SlideshowUserInterface> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release
// Address: 1000c690   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::Release(void) */

ulong ATL::CComObject<SlideshowUserInterface>::Release(CComObject<SlideshowUserInterface> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this[1].pad_0x0 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<SlideshowUserInterface> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x30);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef
// Address: 1000c6e0   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::AddRef(void) */

ulong ATL::CComObject<SlideshowUserInterface>::AddRef(CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this[1].pad_0x0 + 4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::~CComObject<SlideshowUserInterface>
// Address: 1000c6fa   Size: 102 bytes
// Mangled: ??1?$CComObject@VSlideshowUserInterface@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class SlideshowUserInterface>::~CComObject<class
   SlideshowUserInterface>(void) */

void __thiscall
ATL::CComObject<SlideshowUserInterface>::~CComObject<SlideshowUserInterface>
          (CComObject<SlideshowUserInterface> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IUserInterfaceCommon__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ISlideshowUserInterface__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IUserInterfaceAudioVideo__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IUserInterfaceSlideshowSettings__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__ISlideshowFrameController__;
  *(undefined ***)((int)&this->field_0x10 + 4) = &_vftable__for__ISlideshowCustomAccessibleHandler__
  ;
  *(undefined ***)&this->field_0x18 = &_vftable__for__IModularWindowUIControl__;
  *(undefined ***)((int)&this->field_0x18 + 4) = &_vftable__for__IInitializable__;
  *(undefined4 *)(this[1].pad_0x0 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  SlideshowUserInterface::~SlideshowUserInterface((SlideshowUserInterface *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::CComObject<SlideshowUserInterface>
// Address: 1000c766   Size: 98 bytes
// Mangled: ??0?$CComObject@VSlideshowUserInterface@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class SlideshowUserInterface>::CComObject<class
   SlideshowUserInterface>(void *) */

CComObject<SlideshowUserInterface> * __thiscall
ATL::CComObject<SlideshowUserInterface>::CComObject<SlideshowUserInterface>
          (CComObject<SlideshowUserInterface> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  SlideshowUserInterface::SlideshowUserInterface((SlideshowUserInterface *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IUserInterfaceCommon__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ISlideshowUserInterface__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IUserInterfaceAudioVideo__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IUserInterfaceSlideshowSettings__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__ISlideshowFrameController__;
  *(undefined ***)((int)&this->field_0x10 + 4) = &_vftable__for__ISlideshowCustomAccessibleHandler__
  ;
  *(undefined ***)&this->field_0x18 = &_vftable__for__IModularWindowUIControl__;
  *(undefined ***)((int)&this->field_0x18 + 4) = &_vftable__for__IInitializable__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::`scalar_deleting_destructor'
// Address: 1000cd70   Size: 39 bytes
// Mangled: ??_G?$CComObject@VSlideshowUserInterface@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class SlideshowUserInterface>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<SlideshowUserInterface>::_scalar_deleting_destructor_
          (CComObject<SlideshowUserInterface> *this,uint param_1)

{
  ~CComObject<SlideshowUserInterface>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x88);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{24}'
// Address: 1000d030   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{24}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::Release_adjustor_24__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0x18));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{24}'
// Address: 1000d090   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{24}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_24__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)param_1[-2].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{8}'
// Address: 1000d0a0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{28}'
// Address: 1000d0f0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{28}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::Release_adjustor_28__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0x1c));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{28}'
// Address: 1000d140   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{28}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_28__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)&param_1[-2].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{12}'
// Address: 1000d150   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{16}'
// Address: 1000d1d0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{16}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{4}'
// Address: 1000d1e0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{4}'
// Address: 1000d200   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{20}'
// Address: 1000d250   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{20}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{8}'
// Address: 1000d260   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{8}'
// Address: 1000d280   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{24}'
// Address: 1000d2d0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{24}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_24__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0x18));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{12}'
// Address: 1000d2e0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{12}'
// Address: 1000d300   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_12__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{28}'
// Address: 1000d370   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{28}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_28__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0x1c));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{16}'
// Address: 1000d380   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{16}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{16}'
// Address: 1000d3b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_16__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{20}'
// Address: 1000d410   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{20}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{20}'
// Address: 1000d440   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{20}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_20__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)(param_1[-2].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{4}'
// Address: 1000d450   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)(in_stack_00000004 + -4));
  return uVar1;
}


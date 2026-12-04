// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<SlideshowModeControl>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface
// Address: 1000c7d0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class SlideshowModeControl>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<SlideshowModeControl>::QueryInterface
               (CComObject<SlideshowModeControl> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release
// Address: 1000c800   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::Release(void) */

ulong ATL::CComObject<SlideshowModeControl>::Release(CComObject<SlideshowModeControl> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x18 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<SlideshowModeControl> *)0x0) {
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
// ATL::CComObject<SlideshowModeControl>::AddRef
// Address: 1000c850   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class SlideshowModeControl>::AddRef(void)
    */

ulong ATL::CComObject<SlideshowModeControl>::AddRef(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x18 + 4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::~CComObject<SlideshowModeControl>
// Address: 1000c86a   Size: 88 bytes
// Mangled: ??1?$CComObject@VSlideshowModeControl@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class SlideshowModeControl>::~CComObject<class
   SlideshowModeControl>(void) */

void __thiscall
ATL::CComObject<SlideshowModeControl>::~CComObject<SlideshowModeControl>
          (CComObject<SlideshowModeControl> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ISlideshowEasel__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IModeControlAudioVideo__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IModeControlSlideshowSettings__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IModeControlCommon__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IDisplayControlEventSink__;
  *(undefined ***)((int)&this->field_0x10 + 4) = &_vftable__for__IInitializable__;
  *(undefined4 *)(this->pad_0x18 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  SlideshowModeControl::~SlideshowModeControl((SlideshowModeControl *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::CComObject<SlideshowModeControl>
// Address: 1000c8c8   Size: 132 bytes
// Mangled: ??0?$CComObject@VSlideshowModeControl@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class SlideshowModeControl>::CComObject<class
   SlideshowModeControl>(void *) */

CComObject<SlideshowModeControl> * __thiscall
ATL::CComObject<SlideshowModeControl>::CComObject<SlideshowModeControl>
          (CComObject<SlideshowModeControl> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  ModeControlCommon::ModeControlCommon((ModeControlCommon *)((int)&this->field_0x8 + 4));
  pCVar2 = _pAtlModule;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined2 *)&this->field_0x60 = 0x100;
  *(undefined1 *)((int)&this->field_0x60 + 2) = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 1;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined1 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ISlideshowEasel__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IModeControlAudioVideo__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IModeControlSlideshowSettings__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IModeControlCommon__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IDisplayControlEventSink__;
  *(undefined ***)((int)&this->field_0x10 + 4) = &_vftable__for__IInitializable__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::`scalar_deleting_destructor'
// Address: 1000cda0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VSlideshowModeControl@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class SlideshowModeControl>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<SlideshowModeControl>::_scalar_deleting_destructor_
          (CComObject<SlideshowModeControl> *this,uint param_1)

{
  ~CComObject<SlideshowModeControl>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x74);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{16}'
// Address: 1000d040   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_16__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{16}'
// Address: 1000d0b0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{16}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{20}'
// Address: 1000d100   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{20}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_20__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)(param_1[-2].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{20}'
// Address: 1000d160   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{20}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{4}'
// Address: 1000d1b0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{8}'
// Address: 1000d210   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{12}'
// Address: 1000d290   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{4}'
// Address: 1000d2f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{16}'
// Address: 1000d310   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{16}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{4}'
// Address: 1000d320   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{8}'
// Address: 1000d390   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{20}'
// Address: 1000d3c0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{20}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{8}'
// Address: 1000d3d0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{12}'
// Address: 1000d420   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_12__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{12}'
// Address: 1000d460   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)(in_stack_00000004 + -0xc));
  return uVar1;
}


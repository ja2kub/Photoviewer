// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<CVideoVerbs>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface
// Address: 1000c410   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class CVideoVerbs>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<CVideoVerbs>::QueryInterface
               (CComObject<CVideoVerbs> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::Release
// Address: 1000c440   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class CVideoVerbs>::Release(void) */

ulong ATL::CComObject<CVideoVerbs>::Release(CComObject<CVideoVerbs> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x10 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<CVideoVerbs> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x18);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::~CComObject<CVideoVerbs>
// Address: 1000c4aa   Size: 81 bytes
// Mangled: ??1?$CComObject@VCVideoVerbs@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class CVideoVerbs>::~CComObject<class
   CVideoVerbs>(void) */

void __thiscall
ATL::CComObject<CVideoVerbs>::~CComObject<CVideoVerbs>(CComObject<CVideoVerbs> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IContextMenu__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IShellExtInit__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IDropTarget__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IObjectWithSite__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IExplorerCommandState__;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CPhotoVerbs::~CPhotoVerbs((CPhotoVerbs *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::CComObject<CVideoVerbs>
// Address: 1000c501   Size: 105 bytes
// Mangled: ??0?$CComObject@VCVideoVerbs@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class CVideoVerbs>::CComObject<class CVideoVerbs>(void *) */

CComObject<CVideoVerbs> * __thiscall
ATL::CComObject<CVideoVerbs>::CComObject<CVideoVerbs>(CComObject<CVideoVerbs> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  puVar4 = (undefined4 *)&this->field_0x18;
  for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)(this[1].pad_0x0 + 4) = 1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IContextMenu__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IShellExtInit__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IDropTarget__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IObjectWithSite__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IExplorerCommandState__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::`scalar_deleting_destructor'
// Address: 1000cd10   Size: 36 bytes
// Mangled: ??_G?$CComObject@VCVideoVerbs@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class CVideoVerbs>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<CVideoVerbs>::_scalar_deleting_destructor_
          (CComObject<CVideoVerbs> *this,uint param_1)

{
  ~CComObject<CVideoVerbs>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x48);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface`adjustor{8}'
// Address: 1000d020   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   CVideoVerbs>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<CVideoVerbs>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<CVideoVerbs> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface`adjustor{12}'
// Address: 1000d0d0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   CVideoVerbs>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<CVideoVerbs>::QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<CVideoVerbs> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::AddRef`adjustor{4}'
// Address: 1000d120   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   CVideoVerbs>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<CVideoVerbs>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoDocumentSaveWorker>::AddRef
                    ((CComObject<PhotoDocumentSaveWorker> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::AddRef`adjustor{16}'
// Address: 1000d130   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   CVideoVerbs>::AddRef`adjustor{16}' (void) */

ulong ATL::CComObject<CVideoVerbs>::AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoDocumentSaveWorker>::AddRef
                    ((CComObject<PhotoDocumentSaveWorker> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface`adjustor{16}'
// Address: 1000d180   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   CVideoVerbs>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<CVideoVerbs>::QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<CVideoVerbs> *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::Release`adjustor{4}'
// Address: 1000d1c0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   CVideoVerbs>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<CVideoVerbs>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<CVideoVerbs> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::Release`adjustor{8}'
// Address: 1000d230   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   CVideoVerbs>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<CVideoVerbs>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<CVideoVerbs> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::Release`adjustor{16}'
// Address: 1000d350   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   CVideoVerbs>::Release`adjustor{16}' (void) */

ulong ATL::CComObject<CVideoVerbs>::Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<CVideoVerbs> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface`adjustor{4}'
// Address: 1000d3f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   CVideoVerbs>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<CVideoVerbs>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<CVideoVerbs> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


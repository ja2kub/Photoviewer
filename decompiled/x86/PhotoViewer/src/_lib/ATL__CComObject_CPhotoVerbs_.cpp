// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<CPhotoVerbs>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface
// Address: 1000c570   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class CPhotoVerbs>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<CPhotoVerbs>::QueryInterface
               (CComObject<CPhotoVerbs> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::~CComObject<CPhotoVerbs>
// Address: 1000c592   Size: 81 bytes
// Mangled: ??1?$CComObject@VCPhotoVerbs@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class CPhotoVerbs>::~CComObject<class
   CPhotoVerbs>(void) */

void __thiscall
ATL::CComObject<CPhotoVerbs>::~CComObject<CPhotoVerbs>(CComObject<CPhotoVerbs> *this)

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
// ATL::CComObject<CPhotoVerbs>::CComObject<CPhotoVerbs>
// Address: 1000c5e9   Size: 101 bytes
// Mangled: ??0?$CComObject@VCPhotoVerbs@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class CPhotoVerbs>::CComObject<class CPhotoVerbs>(void *) */

CComObject<CPhotoVerbs> * __thiscall
ATL::CComObject<CPhotoVerbs>::CComObject<CPhotoVerbs>(CComObject<CPhotoVerbs> *this,void *param_1)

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
  *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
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
// ATL::CComObject<CPhotoVerbs>::`scalar_deleting_destructor'
// Address: 1000cd40   Size: 36 bytes
// Mangled: ??_G?$CComObject@VCPhotoVerbs@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class CPhotoVerbs>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<CPhotoVerbs>::_scalar_deleting_destructor_
          (CComObject<CPhotoVerbs> *this,uint param_1)

{
  ~CComObject<CPhotoVerbs>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x48);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::AddRef`adjustor{12}'
// Address: 1000d080   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VCPhotoVerbs@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   CPhotoVerbs>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<CPhotoVerbs>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoDocumentSaveWorker>::AddRef
                    ((CComObject<PhotoDocumentSaveWorker> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface`adjustor{4}'
// Address: 1000d240   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   CPhotoVerbs>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<CPhotoVerbs>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<CPhotoVerbs> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::Release`adjustor{12}'
// Address: 1000d2b0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCPhotoVerbs@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   CPhotoVerbs>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<CPhotoVerbs>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<CVideoVerbs>::Release((CComObject<CVideoVerbs> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface`adjustor{8}'
// Address: 1000d2c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   CPhotoVerbs>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<CPhotoVerbs>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<CPhotoVerbs> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface`adjustor{12}'
// Address: 1000d360   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   CPhotoVerbs>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<CPhotoVerbs>::QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<CPhotoVerbs> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface`adjustor{16}'
// Address: 1000d400   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   CPhotoVerbs>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<CPhotoVerbs>::QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<CPhotoVerbs> *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


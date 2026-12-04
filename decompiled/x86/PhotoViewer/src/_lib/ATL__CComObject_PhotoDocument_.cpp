// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoDocument>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoDocument>::AddRef`adjustor{4}'
// Address: 1003b6c0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoDocument>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoDocument>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<SimpleSlideshowDisplay>::AddRef
                    ((CComObject<SimpleSlideshowDisplay> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::AddRef`adjustor{16}'
// Address: 1003b6f0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoDocument>::AddRef`adjustor{16}' (void) */

ulong ATL::CComObject<PhotoDocument>::AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<SimpleSlideshowDisplay>::AddRef
                    ((CComObject<SimpleSlideshowDisplay> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface
// Address: 10041e60   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PhotoDocument>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<PhotoDocument>::QueryInterface
               (CComObject<PhotoDocument> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::~CComObject<PhotoDocument>
// Address: 10041e82   Size: 88 bytes
// Mangled: ??1?$CComObject@VPhotoDocument@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoDocument>::~CComObject<class
   PhotoDocument>(void) */

void __thiscall
ATL::CComObject<PhotoDocument>::~CComObject<PhotoDocument>(CComObject<PhotoDocument> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocument__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ICachedDocument__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IRotateable__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IMultiPage__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &_vftable__for__ATL__CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined4 *)&this->field_0x38 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoDocument::~PhotoDocument((PhotoDocument *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::CComObject<PhotoDocument>
// Address: 10041ee0   Size: 84 bytes
// Mangled: ??0?$CComObject@VPhotoDocument@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PhotoDocument>::CComObject<class PhotoDocument>(void *)
    */

CComObject<PhotoDocument> * __thiscall
ATL::CComObject<PhotoDocument>::CComObject<PhotoDocument>
          (CComObject<PhotoDocument> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  PhotoDocument::PhotoDocument((PhotoDocument *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocument__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ICachedDocument__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IRotateable__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IMultiPage__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &_vftable__for__ATL__CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::`scalar_deleting_destructor'
// Address: 10041f6d   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPhotoDocument@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoDocument>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoDocument>::_scalar_deleting_destructor_
          (CComObject<PhotoDocument> *this,uint param_1)

{
  ~CComObject<PhotoDocument>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,200);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface`adjustor{4}'
// Address: 10042090   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoDocument>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoDocument>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoDocument> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface`adjustor{8}'
// Address: 100420b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoDocument>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoDocument>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoDocument> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::Release`adjustor{12}'
// Address: 100420d0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoDocument>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<PhotoDocument>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<SimpleSlideshowDisplay>::Release
                    ((CComObject<SimpleSlideshowDisplay> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface`adjustor{12}'
// Address: 10042100   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoDocument>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoDocument>::QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoDocument> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::AddRef`adjustor{12}'
// Address: 10042110   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoDocument>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<PhotoDocument>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<SimpleSlideshowDisplay>::AddRef
                    ((CComObject<SimpleSlideshowDisplay> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface`adjustor{16}'
// Address: 10042130   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoDocument>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoDocument>::QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoDocument> *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::`vector_deleting_destructor'`adjustor{20}'
// Address: 100421e0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoDocument@@@ATL@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class PhotoDocument>::`vector deleting
   destructor'`adjustor{20}' (unsigned int) */

void * __thiscall
ATL::CComObject<PhotoDocument>::_vector_deleting_destructor__adjustor_20__
          (CComObject<PhotoDocument> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoDocument> *)(this[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}


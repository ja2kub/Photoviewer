// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoMediaHandlerCanvas>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface
// Address: 10041cd0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface
               (CComObject<PhotoMediaHandlerCanvas> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::Release
// Address: 10041d00   Size: 75 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::Release(void) */

ulong ATL::CComObject<PhotoMediaHandlerCanvas>::Release(CComObject<PhotoMediaHandlerCanvas> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x0 + 8));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if ((int *)(this[-1].pad_0x30 + 0xc) != (int *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)(this[-1].pad_0x30 + 0xc) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::~CComObject<PhotoMediaHandlerCanvas>
// Address: 10041d7a   Size: 102 bytes
// Mangled: ??1?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoMediaHandlerCanvas>::~CComObject<class
   PhotoMediaHandlerCanvas>(void) */

void __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::~CComObject<PhotoMediaHandlerCanvas>
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__IPhotoMediaHandlerCanvas__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IZoomable__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IDocumentEventSink__;
  *(undefined ***)&this->field_0x58 = &_vftable__for__IPhotoDocumentEventSink__;
  *(undefined ***)((int)&this->field_0x58 + 4) = &_vftable__for__IMultiPageEventSink__;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoMediaHandlerCanvas::~PhotoMediaHandlerCanvas((PhotoMediaHandlerCanvas *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::CComObject<PhotoMediaHandlerCanvas>
// Address: 10041de6   Size: 106 bytes
// Mangled: ??0?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PhotoMediaHandlerCanvas>::CComObject<class
   PhotoMediaHandlerCanvas>(void *) */

CComObject<PhotoMediaHandlerCanvas> * __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::CComObject<PhotoMediaHandlerCanvas>
          (CComObject<PhotoMediaHandlerCanvas> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  PhotoMediaHandlerCanvas::PhotoMediaHandlerCanvas((PhotoMediaHandlerCanvas *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__IPhotoMediaHandlerCanvas__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IZoomable__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IDocumentEventSink__;
  *(undefined ***)&this->field_0x58 = &_vftable__for__IPhotoDocumentEventSink__;
  *(undefined ***)((int)&this->field_0x58 + 4) = &_vftable__for__IMultiPageEventSink__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::`scalar_deleting_destructor'
// Address: 10041f40   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoMediaHandlerCanvas>::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::_scalar_deleting_destructor_
          (CComObject<PhotoMediaHandlerCanvas> *this,uint param_1)

{
  ~CComObject<PhotoMediaHandlerCanvas>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x990);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{56}'
// Address: 10042050   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{56}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_56__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)param_1[-4].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef`adjustor{56}'
// Address: 10042060   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::AddRef`adjustor{56}' (void) */

ulong ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef_adjustor_56__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<NavigationBar>::AddRef
                    ((CComObject<NavigationBar> *)(in_stack_00000004 + -0x38));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::Release`adjustor{56}'
// Address: 100420a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::Release`adjustor{56}' (void) */

ulong ATL::CComObject<PhotoMediaHandlerCanvas>::Release_adjustor_56__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoMediaHandlerCanvas> *)(in_stack_00000004 + -0x38));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{4}'
// Address: 100420c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{40}'
// Address: 10042120   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{40}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_40__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)param_1[-3].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{44}'
// Address: 10042160   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{44}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_44__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)&param_1[-3].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef`adjustor{44}'
// Address: 10042170   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WCM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::AddRef`adjustor{44}' (void) */

ulong ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef_adjustor_44__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<NavigationBar>::AddRef
                    ((CComObject<NavigationBar> *)(in_stack_00000004 + -0x2c));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{48}'
// Address: 10042190   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{48}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_48__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)(param_1 + -3),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef`adjustor{48}'
// Address: 100421a0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::AddRef`adjustor{48}' (void) */

ulong ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef_adjustor_48__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<NavigationBar>::AddRef
                    ((CComObject<NavigationBar> *)(in_stack_00000004 + -0x30));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{52}'
// Address: 100421f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{52}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_52__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)(param_1[-4].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}


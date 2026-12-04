// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TweakerDisplay
#include "../types.h"

// ==========================================================================
// TweakerDisplay::OnPhodeoFileRenamed
// Address: 10022960   Size: 5 bytes
// Mangled: ?OnPhodeoFileRenamed@TweakerDisplay@@UAGJPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::OnPhodeoFileRenamed(class IEaselPhodeo *) */

long TweakerDisplay::OnPhodeoFileRenamed(TweakerDisplay *this,IEaselPhodeo *param_2)

{
  return 0;
}

// ==========================================================================
// TweakerDisplay::OnMediaHandlerProcessingStateChanged
// Address: 100238b0   Size: 5 bytes
// Mangled: ?OnMediaHandlerProcessingStateChanged@TweakerDisplay@@UAGJPAVIMediaHandler@@E@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::OnMediaHandlerProcessingStateChanged(class
   IMediaHandler *,unsigned char) */

long TweakerDisplay::OnMediaHandlerProcessingStateChanged(IMediaHandler *param_1,uchar param_2)

{
  return 0;
}

// ==========================================================================
// TweakerDisplay::ProcessWindowMessage
// Address: 1002b5a0   Size: 50 bytes
// Mangled: ?ProcessWindowMessage@TweakerDisplay@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall TweakerDisplay::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
TweakerDisplay::ProcessWindowMessage
          (TweakerDisplay *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5
          ,ulong param_6)

{
  long lVar1;
  int iVar2;
  
  if ((param_6 == 0) && (param_2 == 0x113)) {
    lVar1 = OnTimer((TweakerDisplay *)((int)&this[-1].field_0xa8 + 4),(uint)this,param_3,(long)this,
                    (int *)this);
    *param_5 = lVar1;
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// TweakerDisplay::ShowCurrentPhodeo
// Address: 1003bf00   Size: 8 bytes
// Mangled: ?ShowCurrentPhodeo@TweakerDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::ShowCurrentPhodeo(void) */

long TweakerDisplay::ShowCurrentPhodeo(TweakerDisplay *this)

{
  return -0x7fffbfff;
}

// ==========================================================================
// TweakerDisplay::TweakerDisplay
// Address: 1003d650   Size: 243 bytes
// Mangled: ??0TweakerDisplay@@QAE@XZ
// ==========================================================================
/* public: __thiscall TweakerDisplay::TweakerDisplay(void) */

TweakerDisplay * __thiscall TweakerDisplay::TweakerDisplay(TweakerDisplay *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  pcVar1 = DefWindowProcW_exref;
  *(undefined ***)this->pad_0x0 = &ITweakerDisplay::_vftable_;
  *(code **)((int)&this->field_0x40 + 4) = pcVar1;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined1 *)&this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 10;
  *(undefined ***)(this->pad_0x0 + 4) = &IEaselPhodeoExternalTriggers::_vftable_;
  *(undefined ***)&this->field_0x8 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &IModeControlCommon::_vftable_;
  *(undefined ***)&this->field_0x10 = &IEaselPhodeoExternalTriggers::_vftable_;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)&this->field_0x18 = &IModeControlCommon::_vftable_;
  *(undefined ***)((int)&this->field_0x18 + 4) =
       &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  puVar3 = (undefined4 *)((int)&this->field_0x60 + 4);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  this->pad_0x68[0x14] = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined4 *)&this->field_0x88 = 0;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)((int)&this->field_0xa0 + 4) = 0;
  *(undefined4 *)&this->field_0xa8 = 0;
  *(undefined4 *)((int)&this->field_0xa8 + 4) = 0;
  *(undefined1 *)((int)&this->field_0xb0 + 4) = 0;
  *(undefined4 *)&this->field_0xb8 = 0;
  *(undefined4 *)((int)&this->field_0xb8 + 4) = 0;
  *(undefined4 *)&this->field_0xc0 = 0;
  *(undefined4 *)((int)&this->field_0xc0 + 4) = 0;
  *(undefined4 *)&this->field_0xb0 = 10;
  *(undefined1 *)&this->field_0xc8 = 1;
  return this;
}

// ==========================================================================
// TweakerDisplay::~TweakerDisplay
// Address: 1003d749   Size: 197 bytes
// Mangled: ??1TweakerDisplay@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall TweakerDisplay::~TweakerDisplay(void) */

void __thiscall TweakerDisplay::~TweakerDisplay(TweakerDisplay *this)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  BVar1 = IsWindow(*(HWND *)&this->field_0x28);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&this->field_0x28);
  }
  ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::RemoveAll
            ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)
             ((int)&this->field_0x98 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x98);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x90 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x90);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x88 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x88);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x80 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x80);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x60);
  local_8 = 0;
  if (*(int *)&this->field_0x38 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x38);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)&this->field_0x48);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// TweakerDisplay::CommitChanges
// Address: 1003d820   Size: 80 bytes
// Mangled: ?CommitChanges@TweakerDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::CommitChanges(void) */

long TweakerDisplay::CommitChanges(TweakerDisplay *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dd72;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  SaveCurrentDocumentIfNeeded(this);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerDisplay::SetCurrentPhodeoAsDesktop
// Address: 1003da50   Size: 248 bytes
// Mangled: ?SetCurrentPhodeoAsDesktop@TweakerDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::SetCurrentPhodeoAsDesktop(void) */

long TweakerDisplay::SetCurrentPhodeoAsDesktop(TweakerDisplay *this)

{
  IEaselPhodeo *pIVar1;
  code *pcVar2;
  HWND__ *pHVar3;
  int iVar4;
  ushort *unaff_EDI;
  undefined1 auStackY_c8 [128];
  undefined4 *puVar5;
  int *local_24;
  IUnknown *local_20;
  IDocument *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ddc5;
  local_10 = ExceptionList;
  pHVar3 = (HWND__ *)(___security_cookie ^ (uint)(auStackY_c8 + 0xc4));
  local_14 = auStackY_c8 + 0x88;
  ExceptionList = &local_10;
  pIVar1 = *(IEaselPhodeo **)((int)&this->field_0x90 + 4);
  if (pIVar1 != (IEaselPhodeo *)0x0) {
    local_1c = (IDocument *)0x0;
    local_8 = 1;
    EnsureDocument(this,pIVar1,&local_1c);
    ATL::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
    ::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
              ((CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
                *)&local_24,(IUnknown *)local_1c);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (local_24 != (int *)0x0) {
      local_18 = 0;
      local_8._0_1_ = 3;
      pcVar2 = *(code **)(*local_24 + 0x4c);
      puVar5 = &local_18;
      __empty_global_delete();
      iVar4 = (*pcVar2)(local_24,puVar5);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      Base::String::String((String *)&local_20);
      local_8._0_1_ = 4;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_20,0xbc1);
      local_8 = CONCAT31(local_8._1_3_,5);
      GetFrameHwnd(this);
      ModularWindow::SetSelectionAsDesktopWallpaper(local_20,pHVar3,unaff_EDI);
      ATL::CStringData::Release((CStringData *)(local_20 + -4));
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerDisplay::IsCurrentPhodeoRotatable
// Address: 1003db70   Size: 194 bytes
// Mangled: ?IsCurrentPhodeoRotatable@TweakerDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::IsCurrentPhodeoRotatable(bool *) */

long TweakerDisplay::IsCurrentPhodeoRotatable(TweakerDisplay *this,bool *param_2)

{
  IEaselPhodeo *pIVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  uint uStack_3c;
  int *local_20;
  IDocument *local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ddfd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x20 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    bVar5 = false;
    pIVar1 = *(IEaselPhodeo **)((int)&this->field_0x90 + 4);
    if (pIVar1 != (IEaselPhodeo *)0x0) {
      local_1c = (IDocument *)0x0;
      local_8 = 1;
      EnsureDocument(this,pIVar1,&local_1c);
      ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
      ::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
                ((CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
                  *)&local_20,(IUnknown *)local_1c);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_20 != (int *)0x0) {
        pcVar2 = *(code **)(*local_20 + 0xc);
        pcVar6 = &local_15;
        __empty_global_delete();
        iVar4 = (*pcVar2)(local_20,pcVar6);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        bVar5 = local_15 != '\0';
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    }
    *param_2 = bVar5;
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// TweakerDisplay::RotateCurrentPhodeoCW
// Address: 1003dc60   Size: 80 bytes
// Mangled: ?RotateCurrentPhodeoCW@TweakerDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::RotateCurrentPhodeoCW(void) */

long TweakerDisplay::RotateCurrentPhodeoCW(void)

{
  long lVar1;
  TweakerDisplay *in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007de20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)&in_stack_00000004->field_0x20 == '\0') {
    lVar1 = FUN_1003dcc8();
    return lVar1;
  }
  local_8 = 0;
  Rotate(in_stack_00000004,0x5a);
  lVar1 = FUN_1003dcc8();
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::RotateCurrentPhodeoCCW
// Address: 1003dcf0   Size: 80 bytes
// Mangled: ?RotateCurrentPhodeoCCW@TweakerDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::RotateCurrentPhodeoCCW(void) */

long TweakerDisplay::RotateCurrentPhodeoCCW(void)

{
  long lVar1;
  TweakerDisplay *in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007de43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)&in_stack_00000004->field_0x20 == '\0') {
    lVar1 = FUN_1003dd58();
    return lVar1;
  }
  local_8 = 0;
  Rotate(in_stack_00000004,-0x5a);
  lVar1 = FUN_1003dd58();
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::IsCurrentPhodeoDeletable
// Address: 1003dd80   Size: 201 bytes
// Mangled: ?IsCurrentPhodeoDeletable@TweakerDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::IsCurrentPhodeoDeletable(bool *) */

long TweakerDisplay::IsCurrentPhodeoDeletable(TweakerDisplay *this,bool *param_2)

{
  IEaselPhodeo *pIVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  IDocument *pIVar5;
  char *pcVar6;
  uint uStack_38;
  IDocument *local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007de73;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    pIVar1 = *(IEaselPhodeo **)((int)&this->field_0x90 + 4);
    if (pIVar1 == (IEaselPhodeo *)0x0) {
      *param_2 = false;
    }
    else {
      local_1c = (IDocument *)0x0;
      local_8 = 1;
      GetDocument(this,pIVar1,&local_1c);
      if (local_1c == (IDocument *)0x0) {
        pIVar5 = *(IDocument **)((int)&this->field_0x90 + 4);
        pcVar4 = *(code **)(*(int *)pIVar5 + 0x2c);
      }
      else {
        pcVar4 = *(code **)(*(int *)local_1c + 0x28);
        pIVar5 = local_1c;
      }
      pcVar6 = &local_15;
      __empty_global_delete();
      iVar3 = (*pcVar4)(pIVar5,pcVar6);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      *param_2 = local_15 != '\0';
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    }
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// TweakerDisplay::DeleteCurrentPhodeo
// Address: 1003de70   Size: 226 bytes
// Mangled: ?DeleteCurrentPhodeo@TweakerDisplay@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::DeleteCurrentPhodeo(bool) */

long TweakerDisplay::DeleteCurrentPhodeo(bool param_1)

{
  IEaselPhodeo *pIVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  undefined3 in_stack_00000005;
  undefined4 in_stack_00000008;
  IDocument *pIVar5;
  uint uStack_38;
  AutoListIteratorFreeze local_1c [4];
  IDocument *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007deab;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (*(char *)&_param_1->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    pIVar1 = *(IEaselPhodeo **)((int)&_param_1->field_0x90 + 4);
    if (pIVar1 != (IEaselPhodeo *)0x0) {
      local_18 = (IDocument *)0x0;
      local_8 = 1;
      GetDocument(_param_1,pIVar1,&local_18);
      AutoListIteratorFreeze::AutoListIteratorFreeze
                (local_1c,*(IListIterator **)((int)&_param_1->field_0x88 + 4));
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_18 == (IDocument *)0x0) {
        pIVar5 = *(IDocument **)((int)&_param_1->field_0x90 + 4);
        pcVar4 = *(code **)(*(int *)pIVar5 + 0x30);
      }
      else {
        pcVar4 = *(code **)(*(int *)local_18 + 0x2c);
        pIVar5 = local_18;
      }
      __empty_global_delete();
      iVar3 = (*pcVar4)(pIVar5,in_stack_00000008);
      if (iVar3 != 1) {
        if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar3);
        }
        DocumentCacheEntry::~DocumentCacheEntry((DocumentCacheEntry *)local_1c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ExceptionList = local_10;
        return 0;
      }
      DocumentCacheEntry::~DocumentCacheEntry((DocumentCacheEntry *)local_1c);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    }
    lVar2 = 1;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// TweakerDisplay::GetPhodeoCount
// Address: 1003df80   Size: 133 bytes
// Mangled: ?GetPhodeoCount@TweakerDisplay@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::GetPhodeoCount(unsigned int *) */

long TweakerDisplay::GetPhodeoCount(TweakerDisplay *this,uint *param_2)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uStack_34;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dece;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (uint *)0x0) {
    iVar4 = -0x7fffbffd;
    local_14 = (undefined1 *)&uStack_34;
LAB_1003dfbe:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  piVar3 = *(int **)((int)&this->field_0x88 + 4);
  uVar2 = 0;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 0x14);
    puVar5 = &local_18;
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar3,puVar5);
    if (iVar4 < 0) goto LAB_1003dfbe;
    uVar2 = local_18;
  }
  *param_2 = uVar2;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerDisplay::Initialize
// Address: 1003e030   Size: 428 bytes
// Mangled: ?Initialize@TweakerDisplay@@UAGJPAVIListManager@@PAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::Initialize(class IListManager *,struct IUnknown *)
    */

long TweakerDisplay::Initialize(IListManager *param_1,IUnknown *param_2)

{
  _func_5022 *p_Var1;
  code *pcVar2;
  undefined1 *puVar3;
  ushort uVar4;
  IUnknown *pIVar5;
  uint uVar6;
  HWND__ *pHVar7;
  long lVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  undefined4 *in_stack_0000000c;
  int *piVar10;
  undefined *puVar11;
  undefined4 uVar12;
  ULONG in_stack_ffffffbc;
  IUnknown *This;
  IListManager *pIVar13;
  _GUID *p_Var14;
  undefined1 auStack_2a [10];
  undefined1 local_20 [4];
  int local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007df0e;
  local_10 = ExceptionList;
  pIVar5 = (IUnknown *)(___security_cookie ^ (uint)(local_20 + 0x1c));
  local_14 = auStack_2a + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  puVar3 = auStack_2a + -0x12;
  if ((param_2 != (IUnknown *)0x0) &&
     (puVar3 = auStack_2a + -0x12, in_stack_0000000c != (undefined4 *)0x0)) {
    local_20 = (undefined1  [4])0x0;
    local_8 = 1;
    p_Var1 = param_2->lpVtbl[1].AddRef;
    p_Var14 = (_GUID *)local_20;
    This = param_2;
    __empty_global_delete();
    in_stack_ffffffbc = (*p_Var1)(This);
    if (-1 < (int)in_stack_ffffffbc) {
      local_8._0_1_ = 2;
      local_1c = 0;
      pcVar2 = *(code **)*in_stack_0000000c;
      piVar10 = &local_1c;
      puVar11 = &__GUID_f22c6a77_f375_4c59_ae70_989847b0c999;
      __empty_global_delete();
      (*pcVar2)(in_stack_0000000c,puVar11,piVar10);
      local_8 = CONCAT31(local_8._1_3_,3);
      if (local_1c == 0) {
        in_stack_ffffffbc = 0x80004005;
        puVar3 = local_14;
        goto LAB_1003e06e;
      }
      if (*(int *)(param_1 + 0x84) != local_1c) {
        ATL::AtlComPtrAssign((IUnknown **)p_Var14,pIVar5);
      }
      uVar6 = GetRangedIntRegValue((ushort *)0x3,(ushort *)0x0,0xc,(int)p_Var14,(int)pIVar5);
      param_1[0xb4] = (IListManager)0x1;
      uVar9 = 0;
      if (uVar6 != 1) {
        uVar9 = uVar6;
      }
      *(uint *)(param_1 + 0xb8) = uVar9;
      if (1 < uVar9) {
        if (DAT_1008f338 == 0) {
          DAT_1008f338 = 0;
        }
        uVar4 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                          (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ATL::CWindowImpl<TweakerDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::GetWndClassInfo(void)'
                            ::__l2::wc,param_1 + 0x44,local_20);
        pHVar7 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::Create
                           ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *)
                            (param_1 + 0x24),extraout_ECX,0,0,0x56000000,0,0,uVar4,extraout_ECX);
        if (pHVar7 == (HWND__ *)0x0) {
          Base::ThrowLastError();
        }
      }
      local_18 = (int *)0x0;
      local_8 = CONCAT31(local_8._1_3_,4);
      in_stack_ffffffbc =
           ATL::CComCreator<ATL::CComObject<MediaHandlerFrame>_>::CreateInstance
                     (&local_18,p_Var14,&pIVar5->lpVtbl);
      if (-1 < (int)in_stack_ffffffbc) {
        uVar12 = *(undefined4 *)(param_1 + 0x84);
        pcVar2 = *(code **)(*local_18 + 0xc);
        piVar10 = local_18;
        pIVar13 = param_1;
        __empty_global_delete();
        in_stack_ffffffbc = (*pcVar2)(piVar10,uVar12,pIVar13);
        if (-1 < (int)in_stack_ffffffbc) {
          if (*(int **)(param_1 + 0x80) != local_18) {
            ATL::AtlComPtrAssign((IUnknown **)p_Var14,pIVar5);
          }
          if (*(IUnknown **)(param_1 + 0x88) != param_2) {
            ATL::AtlComPtrAssign((IUnknown **)p_Var14,pIVar5);
          }
          if ((undefined1  [4])*(ulong *)(param_1 + 0x8c) != local_20) {
            ATL::AtlComPtrAssign((IUnknown **)p_Var14,pIVar5);
          }
          param_1[0x20] = (IListManager)0x1;
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_20);
          lVar8 = FUN_1003e1f4();
          return lVar8;
        }
      }
    }
    puVar3 = local_14;
  }
LAB_1003e06e:
  local_14 = puVar3;
                    /* WARNING: Subroutine does not return */
  Base::Throw(in_stack_ffffffbc);
}

// ==========================================================================
// TweakerDisplay::Start
// Address: 1003e210   Size: 234 bytes
// Mangled: ?Start@TweakerDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::Start(void) */

long TweakerDisplay::Start(void)

{
  code *pcVar1;
  IUnknownVtbl *pIVar2;
  long lVar3;
  bool extraout_CL;
  uint uVar4;
  TweakerDisplay *in_stack_00000004;
  int *piVar5;
  IUnknown **ppIVar6;
  int iVar7;
  undefined4 uVar8;
  IUnknown *pIVar9;
  uint uStack_34;
  IUnknown local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007df3e;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)&in_stack_00000004->field_0x20 == '\0') {
    iVar7 = -0x7fffbffb;
    local_14 = (undefined1 *)&uStack_34;
  }
  else {
    piVar5 = *(int **)((int)&in_stack_00000004->field_0x88 + 4);
    *(undefined1 *)((int)&in_stack_00000004->field_0xc0 + 4) = 0;
    *(undefined1 *)&in_stack_00000004->field_0xc8 = 1;
    uVar8 = 1;
    pcVar1 = *(code **)(*piVar5 + 0x20);
    __empty_global_delete();
    iVar7 = (*pcVar1)(piVar5,uVar8);
    if (-1 < iVar7) {
      local_18.lpVtbl = (IUnknownVtbl *)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      ppIVar6 = *(IUnknown ***)((int)&in_stack_00000004->field_0x88 + 4);
      pIVar2 = (*ppIVar6)[6].lpVtbl;
      pIVar9 = &local_18;
      __empty_global_delete();
      iVar7 = (*(code *)pIVar2)();
      if ((iVar7 < 0) && (local_18.lpVtbl != (IUnknownVtbl *)0x0)) {
        ATL::AtlComPtrAssign(ppIVar6,pIVar9);
      }
      piVar5 = *(int **)((int)&in_stack_00000004->field_0x88 + 4);
      pcVar1 = *(code **)(*piVar5 + 0xc);
      uVar4 = -(uint)(in_stack_00000004 != (TweakerDisplay *)0x0) &
              (uint)((int)&in_stack_00000004->field_0x10 + 4U);
      __empty_global_delete();
      (*pcVar1)(piVar5,uVar4);
      *(undefined1 *)((int)&in_stack_00000004->field_0xc0 + 6) = 1;
      SetCurrentPhodeoInternal(in_stack_00000004,(IEaselPhodeo *)local_18.lpVtbl,true,extraout_CL);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      lVar3 = FUN_1003e312();
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar7);
}

// ==========================================================================
// TweakerDisplay::AddListener
// Address: 1003e330   Size: 107 bytes
// Mangled: ?AddListener@TweakerDisplay@@UAGJPAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::AddListener(class IDisplayControlEventSink *) */

long TweakerDisplay::AddListener(IDisplayControlEventSink *param_1)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  IMediaHandlerCanvasEventSink *in_stack_00000008;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007df61;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000008 == (IMediaHandlerCanvasEventSink *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)(param_1 + 0x48),in_stack_00000008,in_ECX);
    if (p_Var1 == (__POSITION *)0x0) {
      ATL::
      CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
      ::AddTail((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
                 *)(param_1 + 0x48),(IEaselPhodeoEventSink *)in_stack_00000008);
      lVar2 = FUN_1003e3b3();
      return lVar2;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// TweakerDisplay::RemoveListener
// Address: 1003e3d0   Size: 121 bytes
// Mangled: ?RemoveListener@TweakerDisplay@@UAGJPAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::RemoveListener(class IDisplayControlEventSink *)
    */

long TweakerDisplay::RemoveListener(TweakerDisplay *this,IDisplayControlEventSink *param_2)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007df84;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (IDisplayControlEventSink *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)&this->field_0x48,(IMediaHandlerCanvasEventSink *)param_2,in_ECX);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL::
      CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
      ::RemoveAt((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
                  *)&this->field_0x48,p_Var1);
      ExceptionList = local_10;
      return 0;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// TweakerDisplay::NotifyPhodeoChanged
// Address: 1003e46e   Size: 113 bytes
// Mangled: ?NotifyPhodeoChanged@TweakerDisplay@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall TweakerDisplay::NotifyPhodeoChanged(void) */

void __thiscall TweakerDisplay::NotifyPhodeoChanged(TweakerDisplay *this)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_01;
  CComPtr<IDisplayControlEventSink> local_1c [4];
  __POSITION *local_18;
  CComPtr<IDisplayControlEventSink> local_14 [12];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1003e47a;
  ATL::CComPtr<IDisplayControlEventSink>::CComPtr<IDisplayControlEventSink>
            (local_1c,(CComPtr<class_IEaselPhodeo> *)((int)&this->field_0x90 + 4));
  local_8 = 0;
  local_18 = *(__POSITION **)&this->field_0x48;
  this_01 = extraout_ECX;
  while (local_18 != (__POSITION *)0x0) {
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt(this_01,local_18);
    ATL::CComPtr<IDisplayControlEventSink>::CComPtr<IDisplayControlEventSink>
              (local_14,(CComPtr<class_IEaselPhodeo> *)pCVar1);
    local_8._0_1_ = 1;
    IDisplayControlEventSink::_vcall__12__flat______();
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_00,&local_18);
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    this_01 = extraout_ECX_00;
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_1c);
  return;
}

// ==========================================================================
// TweakerDisplay::NotifyDisplayStateChanged
// Address: 1003e4e5   Size: 88 bytes
// Mangled: ?NotifyDisplayStateChanged@TweakerDisplay@@AAEXW4EnumDisplayState@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall TweakerDisplay::NotifyDisplayStateChanged(enum EnumDisplayState) */

void __thiscall
TweakerDisplay::NotifyDisplayStateChanged(TweakerDisplay *this,EnumDisplayState param_1)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  TweakerDisplay *extraout_ECX;
  __POSITION *local_18;
  CComPtr<IDisplayControlEventSink> local_14 [12];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1003e4f1;
  local_18 = *(__POSITION **)&this->field_0x48;
  while (local_18 != (__POSITION *)0x0) {
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this,local_18);
    ATL::CComPtr<IDisplayControlEventSink>::CComPtr<IDisplayControlEventSink>
              (local_14,(CComPtr<class_IEaselPhodeo> *)pCVar1);
    local_8 = 0;
    IDisplayControlEventSink::_vcall__16__flat______();
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_00,&local_18);
    local_8 = 0xffffffff;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    this = extraout_ECX;
  }
  return;
}

// ==========================================================================
// TweakerDisplay::Stop
// Address: 1003e550   Size: 376 bytes
// Mangled: ?Stop@TweakerDisplay@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::Stop(class IEaselPhodeo * *) */

long TweakerDisplay::Stop(IEaselPhodeo **param_1)

{
  code *pcVar1;
  long lVar2;
  undefined1 extraout_CL;
  undefined1 extraout_CL_00;
  undefined1 uVar3;
  uint uVar4;
  IImageEffect **in_stack_00000008;
  IEaselPhodeo *pIVar5;
  int iVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  int local_8;
  
  puStack_c = &DAT_1007dfdf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)(param_1 + 8) == '\0') {
    iVar6 = -0x7fffbffb;
  }
  else {
    StopCacheTimer((TweakerDisplay *)param_1);
    ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::RemoveAll
              ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)
               (param_1 + 0x27));
    uVar3 = extraout_CL;
    if (in_stack_00000008 != (IImageEffect **)0x0) {
      ATL::CComPtrBase<IImageEffect>::CopyTo
                ((CComPtrBase<IImageEffect> *)(param_1 + 0x25),in_stack_00000008);
      uVar3 = extraout_CL_00;
    }
    *(undefined1 *)(param_1 + 0x31) = 1;
    SetCurrentPhodeoInternal((TweakerDisplay *)param_1,(IEaselPhodeo *)0x0,true,(bool)uVar3);
    pIVar5 = param_1[0x26];
    if (pIVar5 == (IEaselPhodeo *)0x0) {
LAB_1003e608:
      local_8._0_1_ = 1;
      pIVar5 = param_1[0x26];
      if (pIVar5 != (IEaselPhodeo *)0x0) {
        param_1[0x26] = (IEaselPhodeo *)0x0;
        pcVar1 = *(code **)(*(int *)pIVar5 + 8);
        __empty_global_delete();
        (*pcVar1)(pIVar5);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      pIVar5 = param_1[0x24];
      if (pIVar5 != (IEaselPhodeo *)0x0) {
        pcVar1 = *(code **)(*(int *)pIVar5 + 0x18);
        uVar4 = -(uint)(param_1 != (IEaselPhodeo **)0x0) & (uint)(param_1 + 6);
        __empty_global_delete();
        (*pcVar1)(pIVar5,uVar4);
        pIVar5 = param_1[0x24];
        pcVar1 = *(code **)(*(int *)pIVar5 + 0x10);
        __empty_global_delete();
        (*pcVar1)(pIVar5);
        local_8._0_1_ = 2;
        pIVar5 = param_1[0x24];
        if (pIVar5 != (IEaselPhodeo *)0x0) {
          param_1[0x24] = (IEaselPhodeo *)0x0;
          pcVar1 = *(code **)(*(int *)pIVar5 + 8);
          __empty_global_delete();
          (*pcVar1)(pIVar5);
        }
        local_8 = (uint)local_8._1_3_ << 8;
      }
      pIVar5 = param_1[0x23];
      if ((pIVar5 != (IEaselPhodeo *)0x0) && (*(char *)((int)param_1 + 0xc6) != '\0')) {
        pcVar1 = *(code **)(*(int *)pIVar5 + 0x10);
        uVar4 = -(uint)(param_1 != (IEaselPhodeo **)0x0) & (uint)(param_1 + 5);
        __empty_global_delete();
        (*pcVar1)(pIVar5,uVar4);
        *(char *)((int)param_1 + 0xc6) = '\0';
      }
      lVar2 = FUN_1003e6e0();
      return lVar2;
    }
    pcVar1 = *(code **)(*(int *)pIVar5 + 0x34);
    __empty_global_delete();
    iVar6 = (*pcVar1)(pIVar5);
    if (-1 < iVar6) {
      pIVar5 = param_1[0x26];
      uVar7 = 0;
      pcVar1 = *(code **)(*(int *)pIVar5 + 0x28);
      __empty_global_delete();
      iVar6 = (*pcVar1)(pIVar5,uVar7);
      if (-1 < iVar6) goto LAB_1003e608;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar6);
}

// ==========================================================================
// TweakerDisplay::Terminate
// Address: 1003e700   Size: 111 bytes
// Mangled: ?Terminate@TweakerDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::Terminate(void) */

long TweakerDisplay::Terminate(TweakerDisplay *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e002;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  uVar3 = 0;
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x24);
  __empty_global_delete();
  iVar2 = (*pcVar1)(this,uVar3);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  PhotoEngine::Uninitialize(&s_engineWrapper);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerDisplay::GetCurrentPhodeo
// Address: 1003e7a0   Size: 41 bytes
// Mangled: ?GetCurrentPhodeo@TweakerDisplay@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::GetCurrentPhodeo(class IEaselPhodeo * *) */

long TweakerDisplay::GetCurrentPhodeo(TweakerDisplay *this,IEaselPhodeo **param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL::CComPtrBase<IImageEffect>::CopyTo
              ((CComPtrBase<IImageEffect> *)((int)&this->field_0x90 + 4),(IImageEffect **)param_2);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::NavigateNext
// Address: 1003e7d0   Size: 118 bytes
// Mangled: ?NavigateNext@TweakerDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::NavigateNext(void) */

long TweakerDisplay::NavigateNext(TweakerDisplay *this)

{
  long lVar1;
  uchar unaff_SI;
  undefined4 unaff_EDI;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
        *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 CONCAT44(unaff_EDI,1),unaff_SI);
    }
    lVar1 = DisplayPhodeo(this,1);
    if (*(int *)(_WPP_GLOBAL_Control + 0x38) != 0 || *(int *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 CONCAT44(unaff_EDI,2),unaff_SI);
    }
  }
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::NavigatePrevious
// Address: 1003e850   Size: 118 bytes
// Mangled: ?NavigatePrevious@TweakerDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::NavigatePrevious(void) */

long TweakerDisplay::NavigatePrevious(TweakerDisplay *this)

{
  long lVar1;
  uchar unaff_SI;
  undefined4 unaff_EDI;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
        *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 CONCAT44(unaff_EDI,1),unaff_SI);
    }
    lVar1 = DisplayPhodeo(this,2);
    if (*(int *)(_WPP_GLOBAL_Control + 0x38) != 0 || *(int *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 CONCAT44(unaff_EDI,2),unaff_SI);
    }
  }
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::SetCurrentPhodeoInternal
// Address: 1003e8cc   Size: 1121 bytes
// Mangled: ?SetCurrentPhodeoInternal@TweakerDisplay@@AAEXPAVIEaselPhodeo@@_N1@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall TweakerDisplay::SetCurrentPhodeoInternal(class IEaselPhodeo *,bool,bool)
    */

void __thiscall
TweakerDisplay::SetCurrentPhodeoInternal
          (TweakerDisplay *this,IEaselPhodeo *param_1,bool param_2,bool param_3)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  IMediaHandler *pIVar5;
  long lVar6;
  IEaselPhodeo *extraout_ECX;
  IEaselPhodeo *pIVar7;
  uint uVar8;
  ulong extraout_ECX_00;
  ulong extraout_ECX_01;
  ulong uVar9;
  ulong extraout_ECX_02;
  ulong uVar10;
  IDocument *pIVar11;
  IDocument *pIVar12;
  ulong *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined *puVar16;
  IMediaHandler *pIVar17;
  TweakerDisplay *pTVar18;
  int **ppiVar19;
  IDocument **ppIVar20;
  TweakerDisplay **ppTVar21;
  undefined4 uVar22;
  IEaselPhodeo *in_stack_ffffff98;
  IUnknown *in_stack_ffffff9c;
  IMediaHandler *local_48;
  IMediaHandler *local_44;
  TweakerDisplay *local_40;
  undefined4 *local_3c;
  ulong local_38;
  IEaselPhodeo *local_34;
  IEaselPhodeo *local_30;
  IMediaHandler *local_2c;
  IDocument *local_28;
  TweakerDisplay *local_24;
  int *local_20;
  CComPtr<class_IEaselPhodeo> *local_1c;
  IMediaHandler *local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x48;
  local_8 = 0x1003e8d8;
  local_1c = (CComPtr<class_IEaselPhodeo> *)((int)&this->field_0x90 + 4);
  local_40 = this;
  local_24 = this;
  ATL::CComPtr<IDisplayControlEventSink>::CComPtr<IDisplayControlEventSink>
            ((CComPtr<IDisplayControlEventSink> *)&local_30,local_1c);
  local_8 = 1;
  local_34 = param_1;
  if (param_1 != (IEaselPhodeo *)0x0) {
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    pIVar7 = param_1;
    __empty_global_delete();
    (*pcVar1)(pIVar7);
  }
  local_8._0_1_ = 2;
  if ((local_30 == param_1) && (param_1 != (IEaselPhodeo *)0x0)) {
    NotifyPhodeoChanged(this);
  }
  else {
    StopCacheTimer(this);
    local_3c = (undefined4 *)&this->field_0x98;
    pIVar5 = (IMediaHandler *)*local_3c;
    local_8._0_1_ = 3;
    pIVar7 = (IEaselPhodeo *)0x0;
    local_48 = pIVar5;
    local_2c = pIVar5;
    if (pIVar5 != (IMediaHandler *)0x0) {
      pcVar1 = *(code **)(*(int *)pIVar5 + 4);
      __empty_global_delete();
      (*pcVar1)(pIVar5);
      pIVar7 = extraout_ECX;
    }
    local_8._0_1_ = 4;
    pIVar5 = GetMediaHandlerForPhodeo(this,pIVar7);
    local_8._0_1_ = 5;
    local_44 = pIVar5;
    local_18 = pIVar5;
    if (pIVar5 != (IMediaHandler *)0x0) {
      pcVar1 = *(code **)(*(int *)pIVar5 + 4);
      __empty_global_delete();
      (*pcVar1)(pIVar5);
    }
    local_8 = CONCAT31(local_8._1_3_,6);
    piVar15 = *(int **)local_1c;
    if (piVar15 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar15 + 0x10);
      uVar8 = -(uint)(this != (TweakerDisplay *)0x0) & (uint)&this->field_0x10;
      __empty_global_delete();
      (*pcVar1)(piVar15,uVar8);
    }
    if (param_2) {
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x54);
      pTVar18 = this;
      __empty_global_delete();
      (*pcVar1)(pTVar18);
    }
    local_20 = (int *)0x0;
    local_8._0_1_ = 7;
    if (local_2c != (IMediaHandler *)0x0) {
      pcVar1 = *(code **)(*(int *)local_2c + 0x2c);
      ppiVar19 = &local_20;
      pIVar5 = local_2c;
      __empty_global_delete();
      lVar6 = (*pcVar1)(pIVar5,ppiVar19);
      if (lVar6 < 0) goto LAB_1003e9f0;
      if (local_20 != (int *)0x0) {
        pcVar1 = *(code **)(*local_20 + 0x14);
        uVar8 = -(uint)(this != (TweakerDisplay *)0x0) & (uint)&this->field_0x8;
        piVar15 = local_20;
        __empty_global_delete();
        (*pcVar1)(piVar15,uVar8);
      }
    }
    if (*(char *)((int)&this->field_0xc0 + 5) != '\0') {
      piVar15 = *(int **)((int)&this->field_0x80 + 4);
      *(undefined1 *)((int)&this->field_0xc0 + 5) = 0;
      pcVar1 = *(code **)(*piVar15 + 0x50);
      __empty_global_delete();
      (*pcVar1)(piVar15);
    }
    if (*(IEaselPhodeo **)local_1c != param_1) {
      ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff98,in_stack_ffffff9c);
    }
    bVar4 = Sqm::IsStreamTimerActive(0x948,1);
    if (bVar4) {
      Sqm::StopStreamTimer(0x948,1);
    }
    bVar4 = Sqm::IsStreamTimerActive(0x948,2);
    if (bVar4) {
      Sqm::StopStreamTimer(0x948,2);
    }
    puVar14 = *(undefined4 **)local_1c;
    if (puVar14 != (undefined4 *)0x0) {
      local_8._0_1_ = 8;
      local_28 = (IDocument *)0x0;
      pcVar1 = *(code **)*puVar14;
      ppIVar20 = &local_28;
      puVar16 = &__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5;
      __empty_global_delete();
      (*pcVar1)(puVar14,puVar16,ppIVar20);
      if (local_28 != (IDocument *)0x0) {
        Sqm::StartStreamTimer(0x948,1);
        Sqm::StartStreamTimer(0x948,2);
        local_8._0_1_ = 10;
        local_38 = TweakerUtility::GetPhodeoFileSizeInMegaBytes(in_stack_ffffff98);
        uVar10 = 0;
        uVar9 = extraout_ECX_00;
        if (local_30 != (IEaselPhodeo *)0x0) {
          local_8._0_1_ = 0xb;
          local_24 = (TweakerDisplay *)0x0;
          pcVar1 = (code *)**(undefined4 **)local_30;
          ppTVar21 = &local_24;
          puVar16 = &__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5;
          __empty_global_delete();
          (*pcVar1)(local_30,puVar16,ppTVar21);
          uVar10 = 5;
          if (local_24 != (TweakerDisplay *)0x0) {
            uVar10 = 2;
          }
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
          uVar9 = extraout_ECX_01;
        }
        uVar3 = local_38;
        SetPixPerfSqmEventData
                  (local_38,uVar9,uVar10,(ulong)in_stack_ffffff98,(ulong)in_stack_ffffff9c);
        SetPixPerfSqmEventData
                  (uVar3,extraout_ECX_02,uVar10,(ulong)in_stack_ffffff98,(ulong)in_stack_ffffff9c);
        local_8._1_3_ = 0;
      }
      local_8._0_1_ = 7;
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_28);
    }
    pIVar5 = local_18;
    if (local_18 != (IMediaHandler *)0x0) {
      pIVar11 = (IDocument *)0x0;
      local_28 = (IDocument *)0x0;
      local_8._0_1_ = 0xd;
      if (param_1 != (IEaselPhodeo *)0x0) {
        EnsureDocument(this,param_1,&local_28);
        pIVar11 = local_28;
        if (local_28 != (IDocument *)0x0) {
          pcVar1 = *(code **)(*(int *)local_28 + 0x10);
          uVar8 = -(uint)(this != (TweakerDisplay *)0x0) & (uint)&this->field_0x8;
          pIVar12 = local_28;
          __empty_global_delete();
          (*pcVar1)(pIVar12,uVar8);
          pcVar1 = *(code **)(*(int *)pIVar11 + 0x18);
          uVar22 = CONCAT31((int3)((uint)*(int *)pIVar11 >> 8),*(undefined1 *)&this->field_0xc8);
          pIVar12 = pIVar11;
          __empty_global_delete();
          (*pcVar1)(pIVar12,uVar22);
          if (*(char *)&this->field_0xc8 != '\0') {
            *(undefined1 *)&this->field_0xc8 = 0;
          }
          pcVar1 = *(code **)(*(int *)pIVar11 + 0x34);
          puVar13 = &local_38;
          pIVar12 = pIVar11;
          __empty_global_delete();
          lVar6 = (*pcVar1)(pIVar12,puVar13);
          if (lVar6 < 0) goto LAB_1003e9f0;
          bVar4 = IsPending((long)in_stack_ffffff98);
          if (bVar4) {
            NotifyDisplayStateChanged(this,1);
          }
          else {
            NotifyDisplayStateChanged(this,0);
            StartCacheTimer(this);
          }
        }
      }
      pIVar5 = local_18;
      pcVar1 = *(code **)(*(int *)local_18 + 0x28);
      pIVar17 = local_18;
      __empty_global_delete();
      lVar6 = (*pcVar1)(pIVar17,pIVar11);
      if (lVar6 < 0) goto LAB_1003e9f0;
      local_8._0_1_ = 7;
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_28);
    }
    pIVar17 = local_2c;
    if (local_2c != pIVar5) {
      if (local_2c != (IMediaHandler *)0x0) {
        pcVar1 = *(code **)(*(int *)local_2c + 0x34);
        pIVar5 = local_2c;
        __empty_global_delete();
        lVar6 = (*pcVar1)(pIVar5);
        if (lVar6 < 0) goto LAB_1003e9f0;
        pIVar5 = local_18;
      }
      if (pIVar5 != (IMediaHandler *)0x0) {
        pcVar1 = *(code **)(*(int *)pIVar5 + 0x30);
        __empty_global_delete();
        lVar6 = (*pcVar1)(pIVar5);
        if (lVar6 < 0) goto LAB_1003e9f0;
      }
      if (pIVar17 != (IMediaHandler *)0x0) {
        uVar22 = 0;
        pcVar1 = *(code **)(*(int *)pIVar17 + 0x28);
        __empty_global_delete();
        lVar6 = (*pcVar1)(pIVar17,uVar22);
        if (lVar6 < 0) goto LAB_1003e9f0;
      }
      if ((IMediaHandler *)*local_3c != local_18) {
        ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff98,in_stack_ffffff9c);
      }
    }
    piVar15 = *(int **)local_1c;
    if (piVar15 != (int *)0x0) {
      iVar2 = *piVar15;
      uVar8 = -(uint)(this != (TweakerDisplay *)0x0) & (uint)&local_40->field_0x10;
      __empty_global_delete();
      (**(code **)(iVar2 + 0xc))(piVar15,uVar8);
    }
    if (local_20 != (int *)0x0) {
      pcVar1 = *(code **)(*local_20 + 0x20);
      piVar15 = local_20;
      __empty_global_delete();
      lVar6 = (*pcVar1)(piVar15);
      if (lVar6 < 0) {
LAB_1003e9f0:
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar6);
      }
    }
    NotifyPhodeoChanged(this);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_44);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_48);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_34);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_30);
  return;
}

// ==========================================================================
// TweakerDisplay::DisplayPhodeo
// Address: 1003ed4c   Size: 194 bytes
// Mangled: ?DisplayPhodeo@TweakerDisplay@@AAEJW4PhodeoToDisplay@1@@Z
// ==========================================================================
/* private: long __thiscall TweakerDisplay::DisplayPhodeo(enum TweakerDisplay::PhodeoToDisplay) */

long __thiscall TweakerDisplay::DisplayPhodeo(TweakerDisplay *this,PhodeoToDisplay param_1)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  undefined1 extraout_CL;
  undefined1 extraout_CL_00;
  undefined1 extraout_CL_01;
  undefined1 uVar5;
  int *piVar6;
  TweakerDisplay *pTVar7;
  IEaselPhodeo **ppIVar8;
  uint uStack_38;
  IEaselPhodeo *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e092;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)&this->field_0x20 == '\0') {
    local_14 = (undefined1 *)&uStack_38;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  puVar3 = &uStack_38;
  if (param_1 != 0) {
    pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x54);
    pTVar7 = this;
    __empty_global_delete();
    (*pcVar1)(pTVar7);
    puVar3 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar3;
  local_18 = (IEaselPhodeo *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar6 = *(int **)((int)&this->field_0x88 + 4);
  if (param_1 == 0) {
    pcVar1 = *(code **)(*piVar6 + 0x18);
    ppIVar8 = &local_18;
    __empty_global_delete();
    (*pcVar1)(piVar6,ppIVar8);
    uVar5 = extraout_CL;
  }
  else {
    iVar2 = *piVar6;
    ppIVar8 = &local_18;
    if (param_1 == 1) {
      __empty_global_delete();
      (**(code **)(iVar2 + 0x24))();
      uVar5 = extraout_CL_00;
    }
    else {
      __empty_global_delete();
      (**(code **)(iVar2 + 0x28))(piVar6,ppIVar8);
      uVar5 = extraout_CL_01;
    }
  }
  SetCurrentPhodeoInternal(this,local_18,false,(bool)uVar5);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  lVar4 = FUN_1003ee26();
  return lVar4;
}

// ==========================================================================
// TweakerDisplay::IsFirstPhodeo
// Address: 1003ee40   Size: 158 bytes
// Mangled: ?IsFirstPhodeo@TweakerDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::IsFirstPhodeo(bool *) */

long TweakerDisplay::IsFirstPhodeo(TweakerDisplay *this,bool *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 == (bool *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else if (*(char *)&this->field_0x20 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)((int)&this->field_0x88 + 4);
    pcVar1 = *(code **)(*piVar5 + 0x14);
    puVar6 = &local_14;
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar5,puVar6,uVar2);
    if (-1 < lVar3) {
      if (local_14 < 2) {
        *param_2 = true;
      }
      else {
        piVar5 = *(int **)((int)&this->field_0x88 + 4);
        pcVar1 = *(code **)(*piVar5 + 0x34);
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar5,param_2);
        if (iVar4 < 0) {
          ExceptionList = local_10;
          return iVar4;
        }
      }
      lVar3 = 0;
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// TweakerDisplay::IsLastPhodeo
// Address: 1003eef0   Size: 158 bytes
// Mangled: ?IsLastPhodeo@TweakerDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::IsLastPhodeo(bool *) */

long TweakerDisplay::IsLastPhodeo(TweakerDisplay *this,bool *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 == (bool *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else if (*(char *)&this->field_0x20 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)((int)&this->field_0x88 + 4);
    pcVar1 = *(code **)(*piVar5 + 0x14);
    puVar6 = &local_14;
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar5,puVar6,uVar2);
    if (-1 < lVar3) {
      if (local_14 < 2) {
        *param_2 = true;
      }
      else {
        piVar5 = *(int **)((int)&this->field_0x88 + 4);
        pcVar1 = *(code **)(*piVar5 + 0x38);
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar5,param_2);
        if (iVar4 < 0) {
          ExceptionList = local_10;
          return iVar4;
        }
      }
      lVar3 = 0;
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// TweakerDisplay::StartCacheTimer
// Address: 1003ef99   Size: 44 bytes
// Mangled: ?StartCacheTimer@TweakerDisplay@@AAEXXZ
// ==========================================================================
/* private: void __thiscall TweakerDisplay::StartCacheTimer(void) */

void __thiscall TweakerDisplay::StartCacheTimer(TweakerDisplay *this)

{
  HWND hWnd;
  
  if ((*(char *)((int)&this->field_0xb0 + 4) != '\0') && (1 < *(uint *)&this->field_0xb8)) {
    hWnd = *(HWND *)&this->field_0x28;
    *(undefined1 *)((int)&this->field_0xc0 + 7) = 1;
    SetTimer(hWnd,0x6d62,100,(TIMERPROC)0x0);
  }
  return;
}

// ==========================================================================
// TweakerDisplay::StopCacheTimer
// Address: 1003efcb   Size: 28 bytes
// Mangled: ?StopCacheTimer@TweakerDisplay@@AAEXXZ
// ==========================================================================
/* private: void __thiscall TweakerDisplay::StopCacheTimer(void) */

void __thiscall TweakerDisplay::StopCacheTimer(TweakerDisplay *this)

{
  KillTimer(*(HWND *)&this->field_0x28,0x6d62);
  *(undefined1 *)((int)&this->field_0xc0 + 7) = 0;
  return;
}

// ==========================================================================
// TweakerDisplay::Precache
// Address: 1003efed   Size: 229 bytes
// Mangled: ?Precache@TweakerDisplay@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall TweakerDisplay::Precache(void) */

void __thiscall TweakerDisplay::Precache(TweakerDisplay *this)

{
  IEaselPhodeo *pIVar1;
  code *pcVar2;
  int iVar3;
  IDocument *pIVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 uVar7;
  ICachedDocument **ppIVar8;
  IEaselPhodeo **ppIVar9;
  IEaselPhodeo *local_1c;
  IDocument *local_18;
  ICachedDocument *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  if (((*(char *)((int)&this->field_0xb0 + 4) != '\0') && (1 < *(uint *)&this->field_0xb8)) &&
     (*(char *)((int)&this->field_0xc0 + 4) == '\0')) {
    pIVar1 = *(IEaselPhodeo **)((int)&this->field_0x90 + 4);
    if (pIVar1 != (IEaselPhodeo *)0x0) {
      local_18 = (IDocument *)0x0;
      local_8 = 0;
      GetDocument(this,pIVar1,&local_18);
      if (local_18 != (IDocument *)0x0) {
        local_8._0_1_ = 1;
        local_14[0] = (ICachedDocument *)0x0;
        pcVar2 = (code *)**(undefined4 **)local_18;
        ppIVar8 = local_14;
        puVar6 = &__GUID_031500bd_733e_4720_9fc6_234985c71bf4;
        pIVar4 = local_18;
        __empty_global_delete();
        (*pcVar2)(pIVar4,puVar6,ppIVar8);
        local_8 = CONCAT31(local_8._1_3_,2);
        if (local_14[0] != (ICachedDocument *)0x0) {
          DocumentCache::Cache((DocumentCache *)((int)&this->field_0x98 + 4),local_14[0]);
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    }
    local_1c = (IEaselPhodeo *)0x0;
    local_8 = 3;
    piVar5 = *(int **)((int)&this->field_0x88 + 4);
    pcVar2 = *(code **)(*piVar5 + 0x1c);
    ppIVar9 = &local_1c;
    uVar7 = 1;
    __empty_global_delete();
    iVar3 = (*pcVar2)(piVar5,uVar7,ppIVar9);
    if (iVar3 == 0) {
      PrecachePhodeo(this,local_1c);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  }
  return;
}

// ==========================================================================
// TweakerDisplay::PrecachePhodeo
// Address: 1003f0d8   Size: 120 bytes
// Mangled: ?PrecachePhodeo@TweakerDisplay@@AAEXPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall TweakerDisplay::PrecachePhodeo(class IEaselPhodeo *) */

void __thiscall TweakerDisplay::PrecachePhodeo(TweakerDisplay *this,IEaselPhodeo *param_1)

{
  code *pcVar1;
  undefined1 extraout_CL;
  undefined1 extraout_CL_00;
  undefined1 uVar2;
  IDocument *pIVar3;
  undefined *puVar4;
  ICachedDocument **ppIVar5;
  IDocument *local_18;
  ICachedDocument *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = (IDocument *)0x0;
  local_8 = 0;
  EnsureDocument(this,param_1,&local_18);
  local_8._0_1_ = 1;
  local_14[0] = (ICachedDocument *)0x0;
  uVar2 = extraout_CL;
  if (local_18 != (IDocument *)0x0) {
    pcVar1 = (code *)**(undefined4 **)local_18;
    ppIVar5 = local_14;
    puVar4 = &__GUID_031500bd_733e_4720_9fc6_234985c71bf4;
    pIVar3 = local_18;
    __empty_global_delete();
    (*pcVar1)(pIVar3,puVar4,ppIVar5);
    uVar2 = extraout_CL_00;
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_14[0] != (ICachedDocument *)0x0) {
    DocumentCache::Precache((DocumentCache *)((int)&this->field_0x98 + 4),local_14[0],(bool)uVar2);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  return;
}

// ==========================================================================
// TweakerDisplay::GetFrameHwnd
// Address: 1003f156   Size: 134 bytes
// Mangled: ?GetFrameHwnd@TweakerDisplay@@AAEPAUHWND__@@XZ
// ==========================================================================
/* private: struct HWND__ * __thiscall TweakerDisplay::GetFrameHwnd(void) */

HWND__ * __thiscall TweakerDisplay::GetFrameHwnd(TweakerDisplay *this)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  BOOL BVar4;
  TweakerDisplay *pTVar5;
  TweakerDisplay **ppTVar6;
  TweakerDisplay *local_18;
  TweakerDisplay *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = this;
  local_14 = this;
  ATL::
  CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>::
  CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
            ((CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
              *)&local_18,*(IUnknown **)((int)&this->field_0x80 + 4));
  if (local_18 != (TweakerDisplay *)0x0) {
    pcVar1 = *(code **)(*(int *)local_18->pad_0x0 + 0xc);
    ppTVar6 = &local_14;
    pTVar5 = local_18;
    __empty_global_delete();
    iVar3 = (*pcVar1)(pTVar5,ppTVar6,uVar2);
    if ((-1 < iVar3) && (local_14 != (TweakerDisplay *)0x0)) {
      BVar4 = IsWindow((HWND)local_14);
      if (BVar4 != 0) {
        pTVar5 = local_14;
        goto LAB_1003f1c4;
      }
    }
  }
  pTVar5 = (TweakerDisplay *)0x0;
LAB_1003f1c4:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  ExceptionList = local_10;
  return (HWND__ *)pTVar5;
}

// ==========================================================================
// TweakerDisplay::GetPageCount
// Address: 1003f1f0   Size: 198 bytes
// Mangled: ?GetPageCount@TweakerDisplay@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::GetPageCount(unsigned long *) */

long TweakerDisplay::GetPageCount(TweakerDisplay *this,ulong *param_2)

{
  code *pcVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  uint uStack_3c;
  ulong local_20;
  int *local_1c;
  IDocument *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e10a;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
    local_14 = (undefined1 *)&uStack_3c;
LAB_1003f22f:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_20 = 1;
  uVar2 = 1;
  if (*(IEaselPhodeo **)&this->field_0x90 != (IEaselPhodeo *)0x0) {
    local_18 = (IDocument *)0x0;
    local_8 = 1;
    EnsureDocument((TweakerDisplay *)((int)&this[-1].field_0xc8 + 4),
                   *(IEaselPhodeo **)&this->field_0x90,&local_18);
    ATL::CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::
    CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
              ((CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
                *)&local_1c,(IUnknown *)local_18);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (local_1c != (int *)0x0) {
      pcVar1 = *(code **)(*local_1c + 0xc);
      puVar4 = &local_20;
      __empty_global_delete();
      iVar3 = (*pcVar1)(local_1c,puVar4);
      if (iVar3 < 0) goto LAB_1003f22f;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    uVar2 = local_20;
  }
  *param_2 = uVar2;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerDisplay::GetCurrentPage
// Address: 1003f2e0   Size: 195 bytes
// Mangled: ?GetCurrentPage@TweakerDisplay@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::GetCurrentPage(unsigned long *) */

long TweakerDisplay::GetCurrentPage(TweakerDisplay *this,ulong *param_2)

{
  code *pcVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  uint uStack_3c;
  ulong local_20;
  int *local_1c;
  IDocument *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e142;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
    local_14 = (undefined1 *)&uStack_3c;
LAB_1003f31f:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_20 = 0;
  uVar2 = 0;
  if (*(IEaselPhodeo **)&this->field_0x90 != (IEaselPhodeo *)0x0) {
    local_18 = (IDocument *)0x0;
    local_8 = 1;
    EnsureDocument((TweakerDisplay *)((int)&this[-1].field_0xc8 + 4),
                   *(IEaselPhodeo **)&this->field_0x90,&local_18);
    ATL::CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::
    CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
              ((CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
                *)&local_1c,(IUnknown *)local_18);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (local_1c != (int *)0x0) {
      pcVar1 = *(code **)(*local_1c + 0x10);
      puVar4 = &local_20;
      __empty_global_delete();
      iVar3 = (*pcVar1)(local_1c,puVar4);
      if (iVar3 < 0) goto LAB_1003f31f;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    uVar2 = local_20;
  }
  *param_2 = uVar2;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerDisplay::SetCurrentPage
// Address: 1003f3d0   Size: 291 bytes
// Mangled: ?SetCurrentPage@TweakerDisplay@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::SetCurrentPage(unsigned long) */

long TweakerDisplay::SetCurrentPage(TweakerDisplay *this,ulong param_2)

{
  code *pcVar1;
  void **ppvVar2;
  uint uVar3;
  uchar unaff_DI;
  undefined1 auStackY_c4 [128];
  int iVar4;
  IDocument *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e17a;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (uint)(auStackY_c4 + 0xc0);
  local_14 = auStackY_c4 + 0x8c;
  local_8 = 0;
  if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
    iVar4 = -0x7fffbffb;
    ExceptionList = &local_10;
    local_14 = auStackY_c4 + 0x8c;
  }
  else {
    if (*(IEaselPhodeo **)&this->field_0x90 == (IEaselPhodeo *)0x0) {
      ppvVar2 = &local_10;
      local_14 = auStackY_c4 + 0x8c;
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
      local_1c = (IDocument *)0x0;
      local_8 = 1;
      ExceptionList = &local_10;
      EnsureDocument((TweakerDisplay *)((int)&this[-1].field_0xc8 + 4),
                     *(IEaselPhodeo **)&this->field_0x90,&local_1c);
      ATL::CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::
      CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
                ((CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
                  *)&local_18,(IUnknown *)local_1c);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_18 != (int *)0x0) {
        if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
            *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
          WPP::PrivateTraceEvent
                    (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                     CONCAT44(uVar3,1),unaff_DI);
        }
        pcVar1 = *(code **)(*local_18 + 0x14);
        __empty_global_delete();
        iVar4 = (*pcVar1)(local_18,param_2);
        if (iVar4 < 0) goto LAB_1003f40f;
        if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
            *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
          WPP::PrivateTraceEvent
                    (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                     CONCAT44(uVar3,2),unaff_DI);
        }
LAB_1003f4b7:
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        ExceptionList = local_10;
        return 0;
      }
      ppvVar2 = ExceptionList;
      if (param_2 == 0) goto LAB_1003f4b7;
    }
    ExceptionList = ppvVar2;
    iVar4 = -0x7ff8ffa9;
  }
LAB_1003f40f:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// TweakerDisplay::OnDocumentNotify
// Address: 1003f520   Size: 460 bytes
// Mangled: ?OnDocumentNotify@TweakerDisplay@@UAGJPAVIDocument@@W4DocumentNotify@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::OnDocumentNotify(class IDocument *,enum
   DocumentNotify) */

long TweakerDisplay::OnDocumentNotify
               (TweakerDisplay *this,IDocument *param_2,DocumentNotify param_3)

{
  undefined8 *this_00;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  EnumDisplayState EVar5;
  HWND pHVar6;
  BOOL BVar7;
  undefined1 auStackY_c4 [128];
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 local_1c [4];
  EnumDisplayState local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e19d;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = auStackY_c4 + 0x8c;
  local_8 = 0;
  if (param_2 == (IDocument *)0x0) {
    iVar9 = -0x7fffbffd;
    ExceptionList = &local_10;
    local_14 = auStackY_c4 + 0x8c;
LAB_1003f55d:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar9);
  }
  local_18 = 0;
  bVar3 = false;
  if (param_3 == 1) {
    pcVar1 = *(code **)(*(int *)param_2 + 0x34);
    puVar10 = local_1c;
    ExceptionList = &local_10;
    local_14 = auStackY_c4 + 0x8c;
    __empty_global_delete();
    iVar9 = (*pcVar1)(param_2,puVar10);
    if (iVar9 < 0) goto LAB_1003f55d;
    bVar2 = IsPending(uVar4);
    if (bVar2) {
      local_18 = 1;
    }
    else {
      StartCacheTimer((TweakerDisplay *)&this[-1].field_0xc8);
    }
  }
  else {
    if (param_3 != 2) {
      if (param_3 == 4) {
        this_00 = &this->field_0x40;
        ExceptionList = &local_10;
        MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
        NotifySinks<ITweakerDisplayEventSink,long_(__stdcall_ITweakerDisplayEventSink::*)(ITweakerDisplay*),ITweakerDisplay*>
                  ((EventSinkHelper<IDisplayControlEventSink> *)this_00,
                   (ITweakerDisplayEventSink *)this_00,(_func_long_ITweakerDisplay_ptr *)this_00,
                   (ITweakerDisplay *)&this[-1].field_0xc8);
        ExceptionList = local_10;
        return 0;
      }
      return 0;
    }
    pcVar1 = *(code **)(*(int *)param_2 + 0x38);
    puVar10 = local_1c;
    ExceptionList = &local_10;
    local_14 = auStackY_c4 + 0x8c;
    __empty_global_delete();
    iVar9 = (*pcVar1)(param_2,puVar10);
    if (iVar9 < 0) goto LAB_1003f55d;
    bVar3 = IsPending(uVar4);
    if (bVar3) {
      pHVar6 = GetFocus();
      uVar11 = 0x33;
      piVar8 = *(int **)(this->pad_0x68 + 0x14);
      *(HWND *)((int)&this->field_0xb0 + 4) = pHVar6;
      pcVar1 = *(code **)(*piVar8 + 0x4c);
      __empty_global_delete();
      iVar9 = (*pcVar1)(piVar8,uVar11);
      if (iVar9 < 0) goto LAB_1003f55d;
      *(undefined1 *)((int)&this->field_0xb8 + 5) = 1;
      EVar5 = 2;
      goto LAB_1003f641;
    }
  }
  if (*(char *)((int)&this->field_0xb8 + 5) != '\0') {
    piVar8 = *(int **)(this->pad_0x68 + 0x14);
    *(undefined1 *)((int)&this->field_0xb8 + 5) = 0;
    pcVar1 = *(code **)(*piVar8 + 0x50);
    __empty_global_delete();
    iVar9 = (*pcVar1)(piVar8);
    if (iVar9 < 0) goto LAB_1003f55d;
  }
  EVar5 = local_18;
LAB_1003f641:
  NotifyDisplayStateChanged((TweakerDisplay *)&this[-1].field_0xc8,EVar5);
  if (bVar3 == false) {
    iVar9 = *(int *)((int)&this->field_0xb0 + 4);
    if ((((iVar9 != 0) && (*(int *)&this->field_0xb8 != 0)) && (iVar9 != *(int *)&this->field_0xb8))
       && (((pHVar6 = GetFocus(), *(HWND *)&this->field_0xb8 == pHVar6 &&
            (BVar7 = IsWindow(*(HWND *)((int)&this->field_0xb0 + 4)), BVar7 != 0)) &&
           (BVar7 = IsWindowEnabled(*(HWND *)((int)&this->field_0xb0 + 4)), BVar7 != 0)))) {
      SetFocus(*(HWND *)((int)&this->field_0xb0 + 4));
    }
    *(undefined4 *)((int)&this->field_0xb0 + 4) = 0;
    *(undefined4 *)&this->field_0xb8 = 0;
  }
  else {
    pHVar6 = GetFocus();
    *(HWND *)&this->field_0xb8 = pHVar6;
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerDisplay::OnMultiPagePageCountChanged
// Address: 1003f720   Size: 77 bytes
// Mangled: ?OnMultiPagePageCountChanged@TweakerDisplay@@UAGJPAVIMultiPage@@K@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::OnMultiPagePageCountChanged(class IMultiPage
   *,unsigned long) */

long TweakerDisplay::OnMultiPagePageCountChanged(IMultiPage *param_1,ulong param_2)

{
  long lVar1;
  ulong in_stack_0000000c;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e1c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
  NotifySinks<IMultiPageEventSink,long_(__stdcall_IMultiPageEventSink::*)(IMultiPage*,unsigned_long)_noexcept,TweakerDisplay*,unsigned_long>
            ((EventSinkHelper<IDisplayControlEventSink> *)(param_1 + 0x3c),
             (IMultiPageEventSink *)(param_1 + 0x3c),
             IDisplayControlEventSink::_vcall__12__flat______,(TweakerDisplay *)(param_1 + -0xc),
             in_stack_0000000c);
  lVar1 = FUN_1003f785();
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::OnMultiPageCurrentPageChanged
// Address: 1003f7b0   Size: 77 bytes
// Mangled: ?OnMultiPageCurrentPageChanged@TweakerDisplay@@UAGJPAVIMultiPage@@K@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::OnMultiPageCurrentPageChanged(class IMultiPage
   *,unsigned long) */

long TweakerDisplay::OnMultiPageCurrentPageChanged(IMultiPage *param_1,ulong param_2)

{
  long lVar1;
  ulong in_stack_0000000c;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e1e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
  NotifySinks<IMultiPageEventSink,long_(__stdcall_IMultiPageEventSink::*)(IMultiPage*,unsigned_long)_noexcept,TweakerDisplay*,unsigned_long>
            ((EventSinkHelper<IDisplayControlEventSink> *)(param_1 + 0x3c),
             (IMultiPageEventSink *)(param_1 + 0x3c),
             IDisplayControlEventSink::_vcall__16__flat______,(TweakerDisplay *)(param_1 + -0xc),
             in_stack_0000000c);
  lVar1 = FUN_1003f815();
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::OnPhodeoFileChanged
// Address: 1003f840   Size: 146 bytes
// Mangled: ?OnPhodeoFileChanged@TweakerDisplay@@UAGJPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::OnPhodeoFileChanged(class IEaselPhodeo *) */

long TweakerDisplay::OnPhodeoFileChanged(TweakerDisplay *this,IEaselPhodeo *param_2)

{
  code *pcVar1;
  int iVar2;
  IDocument *pIVar3;
  uint uStack_34;
  IDocument *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e213;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  if (param_2 == *(IEaselPhodeo **)((int)&this->field_0x80 + 4)) {
    local_18 = (IDocument *)0x0;
    local_8 = 1;
    GetDocument((TweakerDisplay *)&this[-1].field_0xc0,param_2,&local_18);
    if (local_18 != (IDocument *)0x0) {
      pcVar1 = *(code **)(*(int *)local_18 + 0x1c);
      pIVar3 = local_18;
      __empty_global_delete();
      iVar2 = (*pcVar1)(pIVar3);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerDisplay::OnExternalSelectionChanged
// Address: 1003f900   Size: 118 bytes
// Mangled: ?OnExternalSelectionChanged@TweakerDisplay@@UAGJPAVIListIterator@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerDisplay::OnExternalSelectionChanged(class IListIterator *)
    */

long TweakerDisplay::OnExternalSelectionChanged(IListIterator *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  TweakerDisplay *this;
  int *in_stack_00000008;
  int local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e236;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  pcVar1 = *(code **)(*in_stack_00000008 + 0x14);
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  this = (TweakerDisplay *)(param_1 + -0x14);
  if (local_18 == 0) {
    SetCurrentPhodeoInternal(this,(IEaselPhodeo *)0x0,true,SUB41(this,0));
    lVar3 = FUN_1003f98e();
    return lVar3;
  }
  DisplayPhodeo(this,0);
  lVar3 = FUN_1003f98e();
  return lVar3;
}

// ==========================================================================
// TweakerDisplay::GetMediaHandlerForPhodeo
// Address: 1003f9ab   Size: 155 bytes
// Mangled: ?GetMediaHandlerForPhodeo@TweakerDisplay@@AAEPAVIMediaHandler@@PAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class IMediaHandler * __thiscall TweakerDisplay::GetMediaHandlerForPhodeo(class
   IEaselPhodeo *) */

IMediaHandler * __thiscall
TweakerDisplay::GetMediaHandlerForPhodeo(TweakerDisplay *this,IEaselPhodeo *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  IMediaHandler *pIVar4;
  long lVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  _GUID *in_stack_ffffffdc;
  IUnknown *in_stack_ffffffe0;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  pIVar4 = (IMediaHandler *)0x0;
  if (*(char *)((int)&this->field_0xc0 + 4) == '\0') {
    puVar1 = &this->field_0x90;
    if (*(int *)puVar1 == 0) {
      local_14[0] = (int *)0x0;
      local_8 = 0;
      lVar5 = ATL::CComCreator<ATL::CComObject<PhotoMediaHandler>_>::CreateInstance
                        (local_14,in_stack_ffffffdc,&in_stack_ffffffe0->lpVtbl);
      if (lVar5 < 0) {
LAB_1003f9e0:
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar5);
      }
      uVar9 = *(undefined4 *)((int)&this->field_0x80 + 4);
      uVar8 = *(undefined4 *)&this->field_0x80;
      pcVar2 = *(code **)(*local_14[0] + 0xc);
      piVar7 = local_14[0];
      __empty_global_delete();
      lVar5 = (*pcVar2)(piVar7,uVar8,uVar9);
      if (lVar5 < 0) goto LAB_1003f9e0;
      iVar3 = *local_14[0];
      uVar6 = -(uint)(this != (TweakerDisplay *)0x0) & (uint)&this->field_0x18;
      piVar7 = local_14[0];
      __empty_global_delete();
      (**(code **)(iVar3 + 0x14))(piVar7,uVar6);
      if (*(int **)puVar1 != local_14[0]) {
        ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffffdc,in_stack_ffffffe0);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    }
    pIVar4 = *(IMediaHandler **)puVar1;
  }
  return pIVar4;
}

// ==========================================================================
// TweakerDisplay::Rotate
// Address: 1003fa4c   Size: 133 bytes
// Mangled: ?Rotate@TweakerDisplay@@AAE_NJ@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: bool __thiscall TweakerDisplay::Rotate(long) */

bool __thiscall TweakerDisplay::Rotate(TweakerDisplay *this,long param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *local_18;
  IDocument *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0] = (IDocument *)0x0;
  local_8 = 0;
  EnsureDocument(this,*(IEaselPhodeo **)((int)&this->field_0x90 + 4),local_14);
  ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::
  CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
            ((CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
              *)&local_18,(IUnknown *)local_14[0]);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_18 == (int *)0x0) {
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    bVar2 = false;
  }
  else {
    pcVar1 = *(code **)(*local_18 + 0x14);
    __empty_global_delete();
    iVar3 = (*pcVar1)(local_18,param_1);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// TweakerDisplay::GetDocument
// Address: 1003fad7   Size: 144 bytes
// Mangled: ?GetDocument@TweakerDisplay@@ABEXPAVIEaselPhodeo@@PAPAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall TweakerDisplay::GetDocument(class IEaselPhodeo *,class IDocument *
   *)const  */

void __thiscall
TweakerDisplay::GetDocument(TweakerDisplay *this,IEaselPhodeo *param_1,IDocument **param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  IDocument *pIVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 **ppuVar7;
  IDocument **ppIVar8;
  undefined4 *local_18;
  IDocument *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1003fae3;
  if ((param_1 == (IEaselPhodeo *)0x0) || (param_2 == (IDocument **)0x0)) {
    iVar3 = -0x7fffbffd;
  }
  else {
    local_18 = (undefined4 *)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)param_1 + 0x28);
    ppuVar7 = &local_18;
    __empty_global_delete();
    iVar3 = (*pcVar1)(param_1,this,ppuVar7);
    if (-1 < iVar3) {
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = (IDocument *)0x0;
      pIVar4 = (IDocument *)0x0;
      if (local_18 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*local_18;
        ppIVar8 = local_14;
        puVar6 = &__GUID_46a955fc_e84e_4299_b219_55b475a03018;
        puVar5 = local_18;
        __empty_global_delete();
        (*(code *)*puVar2)(puVar5,puVar6,ppIVar8);
        pIVar4 = local_14[0];
      }
      local_14[0] = (IDocument *)0x0;
      *param_2 = pIVar4;
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// TweakerDisplay::EnsureDocument
// Address: 1003fb6d   Size: 356 bytes
// Mangled: ?EnsureDocument@TweakerDisplay@@AAEXPAVIEaselPhodeo@@PAPAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall TweakerDisplay::EnsureDocument(class IEaselPhodeo *,class IDocument * *)
    */

void __thiscall
TweakerDisplay::EnsureDocument(TweakerDisplay *this,IEaselPhodeo *param_1,IDocument **param_2)

{
  code *pcVar1;
  int iVar2;
  IMediaHandler *pIVar3;
  IDocument *pIVar4;
  int *piVar5;
  IEaselPhodeo *pIVar6;
  undefined4 *puVar7;
  TweakerDisplay *pTVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined4 **ppuVar11;
  IDocument **ppIVar12;
  undefined4 uVar13;
  IUnknown **in_stack_ffffffcc;
  IUnknown *in_stack_ffffffd0;
  undefined4 *local_20;
  int *local_1c;
  undefined4 local_18;
  IDocument *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x1003fb79;
  if ((param_1 == (IEaselPhodeo *)0x0) || (param_2 == (IDocument **)0x0)) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_20 = (undefined4 *)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)param_1 + 0x28);
    ppuVar11 = &local_20;
    pIVar6 = param_1;
    pTVar8 = this;
    __empty_global_delete();
    iVar2 = (*pcVar1)(pIVar6,pTVar8,ppuVar11);
    if (-1 < iVar2) {
      local_8._0_1_ = 1;
      local_14[0] = (IDocument *)0x0;
      if (local_20 != (undefined4 *)0x0) {
        pcVar1 = *(code **)*local_20;
        ppIVar12 = local_14;
        puVar9 = &__GUID_46a955fc_e84e_4299_b219_55b475a03018;
        puVar7 = local_20;
        __empty_global_delete();
        (*pcVar1)(puVar7,puVar9,ppIVar12);
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      pIVar4 = local_14[0];
      if (local_14[0] != (IDocument *)0x0) {
LAB_1003fca6:
        local_14[0] = (IDocument *)0x0;
        *param_2 = pIVar4;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
        return;
      }
      local_1c = (int *)0x0;
      local_8 = CONCAT31(local_8._1_3_,3);
      pIVar3 = GetMediaHandlerForPhodeo(this,(IEaselPhodeo *)0x0);
      piVar5 = (int *)0x0;
      if (pIVar3 != (IMediaHandler *)0x0) {
        ATL::AtlComPtrAssign(in_stack_ffffffcc,in_stack_ffffffd0);
        piVar5 = local_1c;
      }
      pcVar1 = *(code **)(*piVar5 + 0x1c);
      ppIVar12 = local_14;
      __empty_global_delete();
      iVar2 = (*pcVar1)(piVar5,ppIVar12);
      if (-1 < iVar2) {
        pcVar1 = *(code **)(*(int *)local_14[0] + 0xc);
        pIVar4 = local_14[0];
        pIVar6 = param_1;
        __empty_global_delete();
        iVar2 = (*pcVar1)(pIVar4,pIVar6);
        if (-1 < iVar2) {
          local_8._0_1_ = 4;
          local_18 = 0;
          if (local_14[0] != (IDocument *)0x0) {
            pcVar1 = (code *)**(undefined4 **)local_14[0];
            puVar7 = &local_18;
            puVar10 = &__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444;
            pIVar4 = local_14[0];
            __empty_global_delete();
            (*pcVar1)(pIVar4,puVar10,puVar7);
          }
          local_8 = CONCAT31(local_8._1_3_,5);
          pcVar1 = *(code **)(*(int *)param_1 + 0x24);
          uVar13 = local_18;
          __empty_global_delete();
          iVar2 = (*pcVar1)(param_1,this,uVar13);
          if (-1 < iVar2) {
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
            pIVar4 = local_14[0];
            goto LAB_1003fca6;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// TweakerDisplay::SaveCurrentDocumentIfNeeded
// Address: 1003fcd7   Size: 224 bytes
// Mangled: ?SaveCurrentDocumentIfNeeded@TweakerDisplay@@ABEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall TweakerDisplay::SaveCurrentDocumentIfNeeded(void)const  */

void __thiscall TweakerDisplay::SaveCurrentDocumentIfNeeded(TweakerDisplay *this)

{
  IEaselPhodeo *pIVar1;
  code *pcVar2;
  _func_5021 *p_Var3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong extraout_ECX;
  char *pcVar7;
  IDocument *This;
  IID *in_stack_ffffffc4;
  void **in_stack_ffffffc8;
  int *local_20;
  IDocument *local_1c;
  char local_15 [13];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  pIVar1 = *(IEaselPhodeo **)((int)&this->field_0x90 + 4);
  if (pIVar1 != (IEaselPhodeo *)0x0) {
    local_1c = (IDocument *)0x0;
    local_8 = 0;
    uStack_7 = 0;
    GetDocument(this,pIVar1,&local_1c);
    This = local_1c;
    if (local_1c != (IDocument *)0x0) {
      local_15[0] = '\0';
      ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
      ::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
                ((CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
                  *)&local_20,(IUnknown *)local_1c);
      local_8 = 1;
      if (local_20 != (int *)0x0) {
        pcVar2 = *(code **)(*local_20 + 0x10);
        pcVar7 = local_15;
        __empty_global_delete();
        lVar5 = (*pcVar2)(local_20,pcVar7);
        if (lVar5 < 0) goto LAB_1003fd42;
      }
      bVar4 = Sqm::IsStreamTimerActive(0x948,3);
      if (bVar4) {
        _local_8 = CONCAT31(uStack_7,2);
        uVar6 = TweakerUtility::GetPhodeoFileSizeInMegaBytes((IEaselPhodeo *)in_stack_ffffffc4);
        SetPixPerfSqmEventData
                  (uVar6,extraout_ECX,(uint)(local_15[0] != '\0'),(ulong)in_stack_ffffffc4,
                   (ulong)in_stack_ffffffc8);
        local_8 = 1;
        uStack_7 = 0;
      }
      if (local_15[0] != '\0') {
        p_Var3 = (*(IUnknownVtbl **)This)[3].QueryInterface;
        __empty_global_delete();
        lVar5 = (*p_Var3)((IUnknown *)This,in_stack_ffffffc4,in_stack_ffffffc8);
        if (lVar5 < 0) {
LAB_1003fd42:
                    /* WARNING: Subroutine does not return */
          Base::Throw(lVar5);
        }
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  }
  return;
}

// ==========================================================================
// TweakerDisplay::OnTimer
// Address: 1003fdd6   Size: 101 bytes
// Mangled: ?OnTimer@TweakerDisplay@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall TweakerDisplay::OnTimer(unsigned int,unsigned int,long,int &) */

long __thiscall
TweakerDisplay::OnTimer(TweakerDisplay *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e311;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((param_2 == 0x6d62) && (*(char *)((int)&this->field_0xc0 + 7) != '\0')) {
    StopCacheTimer(this);
    Precache(this);
  }
  ExceptionList = local_10;
  return 0;
}


// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocument
#include "../types.h"

// ==========================================================================
// PhotoDocument::ProcessWindowMessage
// Address: 100410a0   Size: 192 bytes
// Mangled: ?ProcessWindowMessage@PhotoDocument@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoDocument::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoDocument::ProcessWindowMessage
          (PhotoDocument *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  long lVar1;
  PhotoDocument *this_00;
  PhotoDocument *this_01;
  uint in_stack_ffffffe8;
  uint in_stack_ffffffec;
  long in_stack_fffffff0;
  int *in_stack_fffffff4;
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (PhotoDocument *)((int)&this[-1].field_0xb0 + 4);
  if (param_2 == 0x400) {
    lVar1 = OnLoadWorkerPreviewLoaded
                      (this_00,in_stack_ffffffe8,in_stack_ffffffec,in_stack_fffffff0,
                       in_stack_fffffff4);
  }
  else if (param_2 == 0x401) {
    lVar1 = OnLoadWorkerFullResFrameLoaded
                      (this_00,(uint)this_00,param_3,(long)this_00,(int *)this_00);
  }
  else if (param_2 == 0x402) {
    lVar1 = OnLoadWorkerAborted(this_00,in_stack_ffffffe8,in_stack_ffffffec,in_stack_fffffff0,
                                in_stack_fffffff4);
  }
  else if (param_2 == 0x403) {
    lVar1 = OnLoadWorkerFullResFrameUnloaded(this_00,(uint)this_00,param_3,param_4,(int *)this_00);
  }
  else {
    if (param_2 == 0x404) {
      SetLoadStatus(this_00,param_3);
      StopSqmTimer(this_01);
      *param_5 = 0;
      return 1;
    }
    if (param_2 == 0x405) {
      lVar1 = OnLoadWorkerUpdateEditableStatus(this_00,(uint)this_00,param_3,param_4,(int *)this_00)
      ;
    }
    else {
      if (param_2 != 0x113) {
        return 0;
      }
      lVar1 = OnTimer(this_00,(uint)this_00,param_3,(long)this_00,(int *)this_00);
    }
  }
  *param_5 = lVar1;
  return 1;
}

// ==========================================================================
// PhotoDocument::GetCurrentLastModifiedDate
// Address: 100415d0   Size: 22 bytes
// Mangled: ?GetCurrentLastModifiedDate@PhotoDocument@@UAGJPAN@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetCurrentLastModifiedDate(double *) */

long PhotoDocument::GetCurrentLastModifiedDate(PhotoDocument *this,double *param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if (param_2 == (double *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocument::PhotoDocument
// Address: 10047fcc   Size: 223 bytes
// Mangled: ??0PhotoDocument@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoDocument::PhotoDocument(void) */

PhotoDocument * __thiscall PhotoDocument::PhotoDocument(PhotoDocument *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(code **)((int)&this->field_0x30 + 4) = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  puVar2 = (undefined4 *)((int)&this->field_0x38 + 4);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  this->pad_0x40[0x14] = 0;
  *(byte *)&this->field_0x60 = *(byte *)&this->field_0x60 & 0x80;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocument__;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined4 *)&this->field_0x88 = 0;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)((int)&this->field_0xa8 + 4) = 0;
  *(undefined4 *)&this->field_0xb0 = 0;
  *(undefined4 *)((int)&this->field_0xb0 + 4) = 0;
  *(undefined4 *)&this->field_0xb8 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 1;
  *(undefined4 *)&this->field_0x70 = 1;
  *(undefined4 *)&this->field_0x90 = 10;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0xa8 = 0;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ICachedDocument__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IRotateable__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IMultiPage__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &_vftable__for__ATL__CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined4 *)&this->field_0x68 = 4;
  *(undefined4 *)((int)&this->field_0xb8 + 4) = 0;
  *(undefined4 *)&this->field_0xc0 = 0;
  *(undefined1 *)((int)&this->field_0xc0 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)((int)&this->field_0xa0 + 4) = 0;
  return this;
}

// ==========================================================================
// PhotoDocument::`vector_deleting_destructor'
// Address: 100480b1   Size: 39 bytes
// Mangled: ??_EPhotoDocument@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoDocument::`vector deleting destructor'(unsigned int) */

void * __thiscall PhotoDocument::_vector_deleting_destructor_(PhotoDocument *this,uint param_1)

{
  ~PhotoDocument(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,200);
  }
  return this;
}

// ==========================================================================
// PhotoDocument::~PhotoDocument
// Address: 100480de   Size: 234 bytes
// Mangled: ??1PhotoDocument@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoDocument::~PhotoDocument(void) */

void __thiscall PhotoDocument::~PhotoDocument(PhotoDocument *this)

{
  HWND hWnd;
  int iVar1;
  BOOL BVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  hWnd = *(HWND *)&this->field_0x18;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocument__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ICachedDocument__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IRotateable__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IMultiPage__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &_vftable__for__ATL__CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  BVar2 = IsWindow(hWnd);
  if (BVar2 != 0) {
    DestroyWindow(*(HWND *)&this->field_0x18);
  }
  if (*(int *)((int)&this->field_0x68 + 4) != 1) {
    Unload(this);
  }
  SetLoadWorker(this,(IPhotoDocumentLoadWorker *)0x0);
  iVar1 = *(int *)((int)&this->field_0xb8 + 4);
  if (iVar1 != 0) {
    Base::RefCountBase::BaseRelease((RefCountBase *)(iVar1 + 0x24));
    *(undefined4 *)((int)&this->field_0xb8 + 4) = 0;
  }
  ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::
  ~CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
            ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
             ((int)&this->field_0xa8 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x90 + 4));
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)((int)&this->field_0x78 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x78);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x70 + 4));
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x38);
  local_8 = 0;
  if (*(int *)&this->field_0x28 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x28);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoDocument::SetAllowMultiPageNavigation
// Address: 100481e0   Size: 38 bytes
// Mangled: ?SetAllowMultiPageNavigation@PhotoDocument@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::SetAllowMultiPageNavigation(bool) */

long PhotoDocument::SetAllowMultiPageNavigation(bool param_1)

{
  long lVar1;
  undefined3 in_stack_00000005;
  byte in_stack_00000008;
  
  if (*(int *)(_param_1 + 0x6c) == 1) {
    *(byte *)(_param_1 + 0x60) = *(byte *)(_param_1 + 0x60) & 0xfe | in_stack_00000008;
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7fff0001;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocument::GetGraphRootNode
// Address: 10048210   Size: 197 bytes
// Mangled: ?GetGraphRootNode@PhotoDocument@@UAGJPAPAUINode@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetGraphRootNode(struct INode * *) */

long PhotoDocument::GetGraphRootNode(PhotoDocument *this,INode **param_2)

{
  CComPtrBase<IImageEffect> *this_00;
  code *pcVar1;
  uint *puVar2;
  IEngine *pIVar3;
  PhotoEngine *in_ECX;
  PhotoEngine *this_01;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  CComPtrBase<IImageEffect> *pCVar8;
  uint uStack_34;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f12a;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (INode **)0x0) {
    iVar6 = -0x7fffbffd;
    local_14 = (undefined1 *)&uStack_34;
  }
  else {
    this_00 = (CComPtrBase<IImageEffect> *)((int)&this->field_0x90 + 4);
    puVar2 = &uStack_34;
    if (*(int *)this_00 != 0) {
LAB_100482b7:
      local_14 = (undefined1 *)puVar2;
      ATL::CComPtrBase<IImageEffect>::CopyTo(this_00,(IImageEffect **)param_2);
      ExceptionList = local_10;
      return 0;
    }
    local_18 = 0;
    local_8 = 1;
    pIVar3 = PhotoEngine::GetEngine(in_ECX);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
    puVar7 = &local_18;
    puVar4 = &__GUID_9ab391c3_facf_4d47_a097_13d09ef1e3c0;
    __empty_global_delete();
    iVar6 = (*pcVar1)(pIVar3,puVar4,puVar7);
    if (-1 < iVar6) {
      pIVar3 = PhotoEngine::GetEngine(this_01);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x10);
      uVar5 = local_18;
      pCVar8 = this_00;
      __empty_global_delete();
      iVar6 = (*pcVar1)(pIVar3,uVar5,pCVar8);
      if (-1 < iVar6) {
        UpdateOutputNode(this);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        puVar2 = (uint *)local_14;
        goto LAB_100482b7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar6);
}

// ==========================================================================
// PhotoDocument::GetDimensions
// Address: 10048300   Size: 131 bytes
// Mangled: ?GetDimensions@PhotoDocument@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetDimensions(struct tagSIZE *) */

long PhotoDocument::GetDimensions(PhotoDocument *this,tagSIZE *param_2)

{
  PhotoDocumentFrame *this_00;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f14d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (tagSIZE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (*(int *)&this->field_0xb0 == 0) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0;
  }
  else {
    this_00 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                        ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                         ((int)&this->field_0xa8 + 4),*(uint *)&this->field_0xa8);
    PhotoDocumentFrame::GetDimensions(this_00,param_2);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::GetCurrentColorProfile
// Address: 100483b0   Size: 132 bytes
// Mangled: ?GetCurrentColorProfile@PhotoDocument@@UAGJPAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetCurrentColorProfile(struct tagPROFILE *) */

long PhotoDocument::GetCurrentColorProfile(PhotoDocument *this,tagPROFILE *param_2)

{
  PhotoDocumentFrame *this_00;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f170;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (tagPROFILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  if (*(int *)&this->field_0xb0 != 0) {
    this_00 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                        ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                         ((int)&this->field_0xa8 + 4),*(uint *)&this->field_0xa8);
    PhotoDocumentFrame::GetCurrentColorProfile(this_00,param_2);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::SetWorkerGarbageCollector
// Address: 10048460   Size: 59 bytes
// Mangled: ?SetWorkerGarbageCollector@PhotoDocument@@UAGJPAVWorkerGarbageCollector@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::SetWorkerGarbageCollector(class
   WorkerGarbageCollector *) */

long PhotoDocument::SetWorkerGarbageCollector(PhotoDocument *this,WorkerGarbageCollector *param_2)

{
  int iVar1;
  long lVar2;
  
  if (param_2 == (WorkerGarbageCollector *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *(int *)&param_2->field_0x28 = *(int *)&param_2->field_0x28 + 1;
    iVar1 = *(int *)((int)&this->field_0xb8 + 4);
    if (iVar1 != 0) {
      Base::RefCountBase::BaseRelease((RefCountBase *)(iVar1 + 0x24));
    }
    *(WorkerGarbageCollector **)((int)&this->field_0xb8 + 4) = param_2;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocument::NotifyRenderCompletion
// Address: 100484b0   Size: 37 bytes
// Mangled: ?NotifyRenderCompletion@PhotoDocument@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::NotifyRenderCompletion(void) */

long PhotoDocument::NotifyRenderCompletion(PhotoDocument *this)

{
  byte bVar1;
  
  bVar1 = *(byte *)&this->field_0x60;
  if ((bVar1 & 0x10) != 0) {
    *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
    *(byte *)&this->field_0x60 = bVar1 & 0xef;
    Notify(this,1);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::GetPreferredRenderPixelFormat
// Address: 100484e0   Size: 133 bytes
// Mangled: ?GetPreferredRenderPixelFormat@PhotoDocument@@UAGJPAW4RenderFormat@IView@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetPreferredRenderPixelFormat(enum
   IView::RenderFormat *) */

long PhotoDocument::GetPreferredRenderPixelFormat(RenderFormat *param_1)

{
  _GUID _Var1;
  uint uVar2;
  PhotoDocumentFrame *pPVar3;
  long lVar4;
  RenderFormat RVar5;
  RenderFormat *in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f193;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  RVar5 = 0;
  local_8 = 0;
  EnsureImagingFactory((PhotoDocument *)param_1);
  if (in_stack_00000008 == (RenderFormat *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (param_1[0x2c] != 0) {
    pPVar3 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        (param_1 + 0x2b),param_1[0x2a]);
    _Var1.Data4[4] = (char)uVar2;
    _Var1.Data4[5] = (char)(uVar2 >> 8);
    _Var1.Data4[6] = (char)(uVar2 >> 0x10);
    _Var1.Data4[7] = (char)(uVar2 >> 0x18);
    _Var1._0_12_ = *(undefined1 (*) [12])(pPVar3->pad_0x0 + 4);
    RVar5 = GetRenderPixelFormatFromWICPixelFormat(*(IWICImagingFactory **)pPVar3->pad_0x0,_Var1);
  }
  *in_stack_00000008 = RVar5;
  lVar4 = FUN_1004857d();
  return lVar4;
}

// ==========================================================================
// PhotoDocument::SetIsInView
// Address: 100485a0   Size: 137 bytes
// Mangled: ?SetIsInView@PhotoDocument@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::SetIsInView(bool) */

long PhotoDocument::SetIsInView(bool param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined3 in_stack_00000005;
  char in_stack_00000008;
  int *piVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(byte *)(_param_1 + 0x60) = *(byte *)(_param_1 + 0x60) & 0xf7 | in_stack_00000008 << 3;
  piVar5 = *(int **)(_param_1 + 0x78);
  if (piVar5 != (int *)0x0) {
    iVar1 = *piVar5;
    iVar4 = ((in_stack_00000008 << 3 & 8U) != 0) - 1;
    __empty_global_delete();
    (**(code **)(iVar1 + 0x14))(piVar5,iVar4,uVar3);
  }
  if ((*(byte *)(_param_1 + 0x60) & 8) == 0) {
    piVar5 = (int *)(_param_1 + 0xc);
    uVar6 = 0;
    pcVar2 = *(code **)(*piVar5 + 0x14);
    __empty_global_delete();
    (*pcVar2)(piVar5,uVar6);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::Initialize
// Address: 10048640   Size: 151 bytes
// Mangled: ?Initialize@PhotoDocument@@UAGJPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::Initialize(class IEaselPhodeo *) */

long PhotoDocument::Initialize(IEaselPhodeo *param_1)

{
  ushort uVar1;
  HWND__ *pHVar2;
  long lVar3;
  undefined4 extraout_ECX;
  undefined4 in_stack_00000008;
  undefined4 local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f1b6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (((byte)param_1[0x60] & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (DAT_1008f460 == 0) {
    DAT_1008f460 = 0;
  }
  uVar1 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ATL::CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::GetWndClassInfo(void)'
                      ::__l2::wc,param_1 + 0x34,local_18);
  pHVar2 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *)
                      (param_1 + 0x14),extraout_ECX,0,0,0x56000000,0,0,uVar1,extraout_ECX);
  if (pHVar2 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  param_1[0x60] = (IEaselPhodeo)((byte)param_1[0x60] | 2);
  *(undefined4 *)(param_1 + 0xc0) = in_stack_00000008;
  lVar3 = FUN_100486ef();
  return lVar3;
}

// ==========================================================================
// PhotoDocument::Load
// Address: 10048710   Size: 52 bytes
// Mangled: ?Load@PhotoDocument@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::Load(bool) */

long PhotoDocument::Load(bool param_1)

{
  code *pcVar1;
  long lVar2;
  undefined3 in_stack_00000005;
  byte in_stack_00000008;
  int *piVar3;
  
  piVar3 = (int *)(_param_1 + 4);
  *(byte *)(_param_1 + 0x60) = (in_stack_00000008 | 0x10) << 2 | *(byte *)(_param_1 + 0x60) & 0xfb;
  pcVar1 = *(code **)(*piVar3 + 0xc);
  __empty_global_delete();
  lVar2 = (*pcVar1)(piVar3);
  return lVar2;
}

// ==========================================================================
// PhotoDocument::Refresh
// Address: 10048750   Size: 303 bytes
// Mangled: ?Refresh@PhotoDocument@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::Refresh(void) */

long PhotoDocument::Refresh(void)

{
  code *pcVar1;
  PhotoDocumentFrame *pPVar2;
  IEngine *pIVar3;
  long lVar4;
  bool extraout_CL;
  PhotoEngine *this;
  uint uVar5;
  PhotoDocument *in_stack_00000004;
  int *piVar6;
  int *piVar7;
  int iVar8;
  BSTR *ppOVar9;
  uint uStack_40;
  int local_24;
  int local_20;
  BSTR local_1c;
  SmartEngineSuspend local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_1007f1f6;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  if (((*(byte *)&in_stack_00000004->field_0x60 & 2) == 0) ||
     (*(int *)((int)&in_stack_00000004->field_0x68 + 4) == 1)) {
    iVar8 = -0x7fffbffb;
  }
  else {
    local_14 = (undefined1 *)&uStack_40;
    for (uVar5 = 0; uVar5 < *(uint *)&in_stack_00000004->field_0xb0; uVar5 = uVar5 + 1) {
      pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                          ((int)&in_stack_00000004->field_0xa8 + 4),uVar5);
      if ((*(char *)((int)&pPVar2->field_0x18 + 4) != '\0') && (*(int *)&pPVar2->field_0x20 != 0))
      goto LAB_1004887b;
    }
    piVar6 = *(int **)&in_stack_00000004->field_0xc0;
    pcVar1 = *(code **)(*piVar6 + 0x14);
    piVar7 = &local_24;
    __empty_global_delete();
    iVar8 = (*pcVar1)(piVar6,piVar7);
    if (-1 < iVar8) {
      if (local_24 == 1) {
        SmartEngineSuspend::SmartEngineSuspend(&local_15);
        local_8 = 1;
        DiscardEdits(in_stack_00000004,true);
        local_1c = (BSTR)0x0;
        local_8 = 2;
        piVar7 = *(int **)&in_stack_00000004->field_0xc0;
        pcVar1 = *(code **)(*piVar7 + 0x18);
        ppOVar9 = &local_1c;
        __empty_global_delete();
        iVar8 = (*pcVar1)(piVar7,ppOVar9);
        if (iVar8 < 0) goto LAB_1004878f;
        Base::String::String((String *)&local_20,(ushort *)local_1c);
        local_8 = 3;
        LoadFromFile(in_stack_00000004,(Path *)&local_20,extraout_CL);
        Notify(in_stack_00000004,5);
        ATL::CStringData::Release((CStringData *)(local_20 + -0x10));
        SysFreeString(local_1c);
        local_8 = 4;
        pIVar3 = PhotoEngine::GetEngine(this);
        pcVar1 = *(code **)(*(int *)pIVar3 + 0x40);
        __empty_global_delete();
        (*pcVar1)(pIVar3);
      }
LAB_1004887b:
      lVar4 = FUN_100488a2();
      return lVar4;
    }
  }
LAB_1004878f:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar8);
}

// ==========================================================================
// PhotoDocument::Unload
// Address: 100488c0   Size: 33 bytes
// Mangled: ?Unload@PhotoDocument@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::Unload(void) */

long PhotoDocument::Unload(PhotoDocument *this)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  piVar3 = (int *)(this->pad_0x0 + 4);
  pcVar1 = *(code **)(*piVar3 + 0x10);
  __empty_global_delete();
  lVar2 = (*pcVar1)(piVar3);
  return lVar2;
}

// ==========================================================================
// PhotoDocument::Save
// Address: 100488f0   Size: 190 bytes
// Mangled: ?Save@PhotoDocument@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::Save(void) */

long PhotoDocument::Save(PhotoDocument *this)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  BSTR *ppOVar4;
  uint uStack_38;
  int local_1c;
  BSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f22e;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if ((*(byte *)&this->field_0x60 & 0x20) != 0) {
    local_18 = (BSTR)0x0;
    local_8 = 1;
    piVar3 = *(int **)&this->field_0xc0;
    pcVar1 = *(code **)(*piVar3 + 0x18);
    ppOVar4 = &local_18;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar3,ppOVar4);
    if (iVar2 < 0) {
      SetSaveStatus(this,-0x7fffbffb);
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    Base::String::String((String *)&local_1c,(ushort *)local_18);
    local_8 = CONCAT31(local_8._1_3_,2);
    SaveToFile(this,(Path *)&local_1c,(_GUID *)&this->field_0x98);
    ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
    SysFreeString(local_18);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::GetCanDelete
// Address: 100489d0   Size: 118 bytes
// Mangled: ?GetCanDelete@PhotoDocument@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetCanDelete(unsigned char *) */

long PhotoDocument::GetCanDelete(uchar *param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined1 uVar5;
  undefined1 *in_stack_00000008;
  int *piVar6;
  char *pcVar7;
  uint uStack_38;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f251;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  uVar5 = 0;
  local_8 = 0;
  piVar6 = *(int **)(param_1 + 0xc0);
  pcVar1 = *(code **)(*piVar6 + 0x2c);
  pcVar7 = &local_15;
  __empty_global_delete();
  iVar3 = (*pcVar1)(piVar6,pcVar7);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  if (local_15 != '\0') {
    bVar2 = IsPending((long)piVar6);
    if (!bVar2) {
      uVar5 = 1;
    }
  }
  *in_stack_00000008 = uVar5;
  lVar4 = FUN_10048a5e();
  return lVar4;
}

// ==========================================================================
// PhotoDocument::Delete
// Address: 10048a80   Size: 161 bytes
// Mangled: ?Delete@PhotoDocument@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::Delete(bool) */

long PhotoDocument::Delete(bool param_1)

{
  code *pcVar1;
  int iVar2;
  IEngine *pIVar3;
  long lVar4;
  PhotoEngine *this;
  undefined3 in_stack_00000005;
  int *piVar5;
  uint uStack_38;
  SmartEngineSuspend local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f281;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar5 = *(int **)&_param_1->field_0xc0;
  pcVar1 = *(code **)(*piVar5 + 0x30);
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar5);
  lVar4 = 1;
  if (iVar2 != 1) {
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    SmartEngineSuspend::SmartEngineSuspend(&local_15);
    local_8._0_1_ = 1;
    DiscardEdits(_param_1,false);
    local_8 = CONCAT31(local_8._1_3_,2);
    pIVar3 = PhotoEngine::GetEngine(this);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x40);
    __empty_global_delete();
    (*pcVar1)(pIVar3);
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// PhotoDocument::GetIsLoaded
// Address: 10048b40   Size: 37 bytes
// Mangled: ?GetIsLoaded@PhotoDocument@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetIsLoaded(unsigned char *) */

long PhotoDocument::GetIsLoaded(PhotoDocument *this,uchar *param_2)

{
  long lVar1;
  
  if (param_2 == (uchar *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(int *)((int)&this->field_0x68 + 4) != 1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocument::GetLoadStatus
// Address: 10048b70   Size: 33 bytes
// Mangled: ?GetLoadStatus@PhotoDocument@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetLoadStatus(long *) */

long PhotoDocument::GetLoadStatus(PhotoDocument *this,long *param_2)

{
  long lVar1;
  
  if (param_2 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(long *)((int)&this->field_0x68 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocument::GetSaveStatus
// Address: 10048ba0   Size: 33 bytes
// Mangled: ?GetSaveStatus@PhotoDocument@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetSaveStatus(long *) */

long PhotoDocument::GetSaveStatus(PhotoDocument *this,long *param_2)

{
  long lVar1;
  
  if (param_2 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(long *)&this->field_0x70;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocument::AddListener
// Address: 10048bd0   Size: 137 bytes
// Mangled: ?AddListener@PhotoDocument@@UAGJPAVIDocumentEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::AddListener(class IDocumentEventSink *) */

long PhotoDocument::AddListener(IDocumentEventSink *param_1)

{
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_ECX;
  CNode *extraout_ECX;
  IMediaHandlerCanvasEventSink *in_stack_00000008;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f2a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000008 == (IMediaHandlerCanvasEventSink *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)(param_1 + 0x7c),in_stack_00000008,in_ECX);
    if (p_Var1 == (__POSITION *)0x0) {
      pCVar2 = ATL::
               CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
               ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                          *)(param_1 + 0x7c),(IMediaHandlerEventSink *)in_stack_00000008,
                         *(CNode **)(param_1 + 0x80),extraout_ECX);
      if (*(undefined4 **)(param_1 + 0x80) == (undefined4 *)0x0) {
        *(CNode **)(param_1 + 0x7c) = pCVar2;
      }
      else {
        **(undefined4 **)(param_1 + 0x80) = pCVar2;
      }
      *(CNode **)(param_1 + 0x80) = pCVar2;
      lVar3 = FUN_10048c71();
      return lVar3;
    }
    lVar3 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoDocument::RemoveListener
// Address: 10048c90   Size: 121 bytes
// Mangled: ?RemoveListener@PhotoDocument@@UAGJPAVIDocumentEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::RemoveListener(class IDocumentEventSink *) */

long PhotoDocument::RemoveListener(PhotoDocument *this,IDocumentEventSink *param_2)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f2c7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (IDocumentEventSink *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)((int)&this->field_0x78 + 4),(IMediaHandlerCanvasEventSink *)param_2,in_ECX);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL::
      CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
      ::RemoveAt((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
                  *)((int)&this->field_0x78 + 4),p_Var1);
      ExceptionList = local_10;
      return 0;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoDocument::GetPhodeo
// Address: 10048d30   Size: 113 bytes
// Mangled: ?GetPhodeo@PhotoDocument@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetPhodeo(class IEaselPhodeo * *) */

long PhotoDocument::GetPhodeo(PhotoDocument *this,IEaselPhodeo **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 == (IEaselPhodeo **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_2 = *(IEaselPhodeo **)&this->field_0xc0;
    piVar4 = *(int **)&this->field_0xc0;
    if (piVar4 == (int *)0x0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)(*piVar4 + 4);
      __empty_global_delete();
      (*pcVar1)(piVar4,uVar2);
      lVar3 = 0;
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// PhotoDocument::LoadAddRef
// Address: 10048db0   Size: 156 bytes
// Mangled: ?LoadAddRef@PhotoDocument@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::LoadAddRef(void) */

long PhotoDocument::LoadAddRef(PhotoDocument *this)

{
  _GUID *in_ECX;
  uint uStack_4c;
  PrivateAutoPerfTrace local_3c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f2f7;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  *(int *)(this->pad_0x40 + 0x14) = *(int *)(this->pad_0x40 + 0x14) + 1;
  if (*(int *)(this->pad_0x40 + 0x14) == 1) {
    local_8 = 0;
    if (((*(byte *)((int)&this->field_0x58 + 4) & 2) == 0) || (*(int *)&this->field_0x68 != 1)) {
      local_14 = (undefined1 *)&uStack_4c;
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
              (&local_3c,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),in_ECX,9);
    local_8 = CONCAT31(local_8._1_3_,1);
    *(undefined4 *)((int)&this->field_0xa0 + 4) = 0;
    *(undefined4 *)&this->field_0x58 = 0;
    LoadFromStreamRetryIfBusy((PhotoDocument *)((int)&this[-1].field_0xc0 + 4));
    WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_3c);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::LoadRelease
// Address: 10048ea0   Size: 201 bytes
// Mangled: ?LoadRelease@PhotoDocument@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::LoadRelease(void) */

long PhotoDocument::LoadRelease(PhotoDocument *this)

{
  PhotoDocument *this_00;
  byte *pbVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int extraout_ECX;
  int *piVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007cc4e;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(int *)(this->pad_0x40 + 0x14) == 0) {
    lVar4 = -0x7fff0001;
  }
  else {
    iVar5 = *(int *)(this->pad_0x40 + 0x14) + -1;
    *(int *)(this->pad_0x40 + 0x14) = iVar5;
    if ((iVar5 == 0) && (*(int *)&this->field_0x68 != 1)) {
      this_00 = (PhotoDocument *)((int)&this[-1].field_0xc0 + 4);
      DiscardEdits(this_00,true);
      SetLoadWorker(this_00,(IPhotoDocumentLoadWorker *)0x0);
      local_8 = 0;
      ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetCount
                ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                 &this->field_0xa8,0,extraout_ECX);
      local_8 = 1;
      piVar6 = *(int **)&this->field_0x90;
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)&this->field_0x90 = 0;
        pcVar2 = *(code **)(*piVar6 + 8);
        __empty_global_delete();
        (*pcVar2)(piVar6,uVar3);
      }
      *(undefined4 *)((int)&this->field_0xa0 + 4) = 0;
      *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
      *(undefined4 *)&this->field_0x98 = 0;
      *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
      *(undefined4 *)&this->field_0xa0 = 0;
      pbVar1 = (byte *)((int)&this->field_0x58 + 4);
      *pbVar1 = *pbVar1 & 0xdf;
      SetLoadStatus((PhotoDocument *)((int)&this[-1].field_0xc0 + 4),1);
    }
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// PhotoDocument::GetIsRotateSupported
// Address: 10048f80   Size: 98 bytes
// Mangled: ?GetIsRotateSupported@PhotoDocument@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetIsRotateSupported(unsigned char *) */

long PhotoDocument::GetIsRotateSupported(PhotoDocument *this,uchar *param_2)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int extraout_EDX;
  long unaff_EDI;
  
  if (param_2 == (uchar *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    if (*(int *)&this->field_0x60 == 0) {
      bVar1 = IsPending(unaff_EDI);
      if (!bVar1) {
        iVar3 = 0;
        do {
          if (*(int *)(extraout_EDX + 0x90 + iVar3 * 4) != (&_GUID_ContainerFormatGif)[iVar3]) {
            if (((*(byte *)(extraout_EDX + 0x58) & 0x20) != 0) &&
               (*(char *)(extraout_EDX + 0xbc) == '\0')) {
              *param_2 = '\x01';
              goto LAB_10048fc6;
            }
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
      }
    }
    *param_2 = '\0';
LAB_10048fc6:
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocument::GetIsRotationDirty
// Address: 10048ff0   Size: 128 bytes
// Mangled: ?GetIsRotationDirty@PhotoDocument@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetIsRotationDirty(unsigned char *) */

long PhotoDocument::GetIsRotationDirty(PhotoDocument *this,uchar *param_2)

{
  PhotoDocumentFrame *pPVar1;
  uchar uVar2;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f31a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = '\0';
  local_8 = 0;
  if (param_2 == (uchar *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  uVar3 = 0;
  do {
    if (*(uint *)&this->field_0xa8 <= uVar3) {
LAB_10049057:
      *param_2 = uVar2;
      ExceptionList = local_10;
      return 0;
    }
    pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        ((int)&this->field_0xa0 + 4),uVar3);
    if (*(int *)&pPVar1->field_0x20 != *(int *)((int)&pPVar1->field_0x20 + 4)) {
      uVar2 = '\x01';
      goto LAB_10049057;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

// ==========================================================================
// PhotoDocument::Rotate
// Address: 100490a0   Size: 29 bytes
// Mangled: ?Rotate@PhotoDocument@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::Rotate(long) */

long PhotoDocument::Rotate(PhotoDocument *this,long param_2)

{
  long lVar1;
  
  lVar1 = RotateInternal((PhotoDocument *)&this[-1].field_0xc0,*(uint *)&this->field_0xa0,param_2);
  return lVar1;
}

// ==========================================================================
// PhotoDocument::RotateInternal
// Address: 100490c3   Size: 204 bytes
// Mangled: ?RotateInternal@PhotoDocument@@AAEJIJ@Z
// ==========================================================================
/* private: long __thiscall PhotoDocument::RotateInternal(unsigned int,long) */

long __thiscall PhotoDocument::RotateInternal(PhotoDocument *this,uint param_1,long param_2)

{
  CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this_00;
  int iVar1;
  code *pcVar2;
  PhotoDocumentFrame *pPVar3;
  IEngine *pIVar4;
  long lVar5;
  PhotoEngine *this_01;
  uint uStack_3c;
  SmartEngineSuspend local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f34a;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  if (((param_2 != 0x5a) && (param_2 != -0x5a)) && (param_2 != 0)) {
    local_14 = (undefined1 *)&uStack_3c;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  SmartEngineSuspend::SmartEngineSuspend(&local_15);
  this_00 = (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
            ((int)&this->field_0xa8 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  pPVar3 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     (this_00,param_1);
  iVar1 = *(int *)&pPVar3->field_0x20;
  pPVar3 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     (this_00,param_1);
  PhotoDocumentFrame::SetRotation(pPVar3,(iVar1 + param_2) % 0x168);
  if (param_2 != 0) {
    Notify(this,(param_2 != 0x5a) + 7);
  }
  Notify(this,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  pIVar4 = PhotoEngine::GetEngine(this_01);
  pcVar2 = *(code **)(*(int *)pIVar4 + 0x40);
  __empty_global_delete();
  (*pcVar2)(pIVar4);
  lVar5 = FUN_100491a7();
  return lVar5;
}

// ==========================================================================
// PhotoDocument::GetPageCount
// Address: 100491c0   Size: 118 bytes
// Mangled: ?GetPageCount@PhotoDocument@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetPageCount(unsigned long *) */

long PhotoDocument::GetPageCount(PhotoDocument *this,ulong *param_2)

{
  bool bVar1;
  ulong uVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f36d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  uVar2 = 1;
  if (*(int *)&this->field_0x60 != 1) {
    bVar1 = IsMultiPageNavigationAllowed((PhotoDocument *)((int)&this[-1].field_0xb8 + 4));
    if (bVar1) {
      uVar2 = *(ulong *)((int)&this->field_0xa0 + 4);
    }
  }
  *param_2 = uVar2;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::GetCurrentPage
// Address: 10049260   Size: 117 bytes
// Mangled: ?GetCurrentPage@PhotoDocument@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::GetCurrentPage(unsigned long *) */

long PhotoDocument::GetCurrentPage(PhotoDocument *this,ulong *param_2)

{
  bool bVar1;
  ulong uVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f390;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = 0;
  local_8 = 0;
  if (param_2 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (*(int *)&this->field_0x60 != 1) {
    bVar1 = IsMultiPageNavigationAllowed((PhotoDocument *)((int)&this[-1].field_0xb8 + 4));
    if (bVar1) {
      uVar2 = *(ulong *)((int)&this->field_0x98 + 4);
    }
  }
  *param_2 = uVar2;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::SetCurrentPage
// Address: 10049300   Size: 498 bytes
// Mangled: ?SetCurrentPage@PhotoDocument@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocument::SetCurrentPage(unsigned long) */

long PhotoDocument::SetCurrentPage(PhotoDocument *this,ulong param_2)

{
  code *pcVar1;
  undefined1 *puVar2;
  bool bVar3;
  uint uVar4;
  UINT_PTR UVar5;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar6;
  IEngine *pIVar7;
  PhotoEngine *extraout_ECX;
  PhotoEngine *extraout_ECX_00;
  PhotoEngine *extraout_ECX_01;
  PhotoEngine *this_00;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_02;
  PhotoDocument *pPVar8;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_03;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_01;
  PhotoEngine *extraout_ECX_04;
  uchar unaff_DI;
  int *piVar9;
  ulong uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auStack_2a [10];
  PhotoDocument *local_20;
  int *local_1c;
  SmartEngineSuspend local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f3c8;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(auStack_2a + 0x26);
  local_14 = auStack_2a + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = (int *)0x1;
  piVar9 = *(int **)((int)&this->field_0x68 + 4);
  puVar2 = auStack_2a + -0x12;
  if (piVar9 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar9 + 0x40);
    uVar10 = param_2;
    __empty_global_delete();
    local_1c = (int *)(*pcVar1)(piVar9,uVar10);
    puVar2 = local_14;
  }
  local_14 = puVar2;
  piVar9 = local_1c;
  if (((*(int *)&this->field_0x60 == 0) || (bVar3 = IsPending(uVar4), bVar3)) &&
     (bVar3 = IsMultiPageNavigationAllowed((PhotoDocument *)((int)&this[-1].field_0xb8 + 4)), bVar3)
     ) {
    if (param_2 < *(uint *)((int)&this->field_0xa0 + 4)) goto LAB_10049396;
  }
  else if (param_2 == 0) {
    *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
LAB_10049396:
    if (param_2 == *(ulong *)((int)&this->field_0x98 + 4)) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
        *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 (ulonglong)uVar4 << 0x20,unaff_DI);
    }
    SmartEngineSuspend::SmartEngineSuspend(&local_15);
    local_8 = CONCAT31(local_8._1_3_,1);
    *(ulong *)((int)&this->field_0x98 + 4) = param_2;
    if ((piVar9 == (int *)0x0) && (*(int *)&this->field_0x60 == -0x7ffffff6)) {
      SetLoadStatus((PhotoDocument *)((int)&this[-1].field_0xb8 + 4),0);
    }
    local_20 = (PhotoDocument *)((int)&this[-1].field_0xb8 + 4);
    UpdateOutputNode(local_20);
    piVar9 = *(int **)((int)&this->field_0x68 + 4);
    uVar12 = *(undefined4 *)((int)&this->field_0xb0 + 4);
    pcVar1 = *(code **)(*piVar9 + 0x44);
    __empty_global_delete();
    iVar11 = (*pcVar1)(piVar9,uVar12);
    if (-1 < iVar11) {
      UVar5 = SetTimer(*(HWND *)((int)&this->field_0x8 + 4),0x6d62,200,(TIMERPROC)0x0);
      this_00 = extraout_ECX;
      if (UVar5 == 0) {
        Base::ThrowLastError();
        this_00 = extraout_ECX_00;
      }
      if ((*(int *)&this->field_0x60 != -0x7ffffff6) &&
         ((local_1c == (int *)0x1 || (local_1c == (int *)0x8000000a)))) {
        SetLoadStatus((PhotoDocument *)((int)&this[-1].field_0xb8 + 4),-0x7ffffff6);
        this_00 = extraout_ECX_01;
      }
      local_20 = *(PhotoDocument **)&this->field_0x70;
      while (local_20 != (PhotoDocument *)0x0) {
        pCVar6 = ATL::
                 CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                          *)this_00,(__POSITION *)local_20);
        ATL::
        CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
        ::
        CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                  ((CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                    *)&local_1c,*(IUnknown **)pCVar6);
        local_8._0_1_ = 2;
        this_01 = extraout_ECX_02;
        if (local_1c != (int *)0x0) {
          uVar12 = *(undefined4 *)((int)&this->field_0x98 + 4);
          pcVar1 = *(code **)(*local_1c + 0x10);
          pPVar8 = this;
          if (this == (PhotoDocument *)0xc) {
            pPVar8 = (PhotoDocument *)0x0;
          }
          piVar9 = local_1c;
          __empty_global_delete();
          (*pcVar1)(piVar9,pPVar8,uVar12);
          this_01 = extraout_ECX_03;
        }
        ATL::
        CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
        ::GetNext(this_01,(__POSITION **)&local_20);
        local_8 = CONCAT31(local_8._1_3_,1);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        this_00 = extraout_ECX_04;
      }
      local_8 = CONCAT31(local_8._1_3_,3);
      pIVar7 = PhotoEngine::GetEngine(this_00);
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x40);
      __empty_global_delete();
      (*pcVar1)(pIVar7);
      ExceptionList = local_10;
      return 0;
    }
    SetLoadStatus(local_20,-0x7fffbffb);
    goto LAB_1004937f;
  }
  iVar11 = -0x7ff8ffa9;
LAB_1004937f:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar11);
}

// ==========================================================================
// PhotoDocument::SetLoadStatus
// Address: 10049512   Size: 82 bytes
// Mangled: ?SetLoadStatus@PhotoDocument@@AAEXJ@Z
// ==========================================================================
/* private: void __thiscall PhotoDocument::SetLoadStatus(long) */

void __thiscall PhotoDocument::SetLoadStatus(PhotoDocument *this,long param_1)

{
  byte bVar1;
  DocumentNotify DVar2;
  
  if (*(int *)((int)&this->field_0x68 + 4) != param_1) {
    if (((param_1 == 0) && (*(int *)((int)&this->field_0x68 + 4) == -0x7ffffff6)) &&
       (bVar1 = *(byte *)&this->field_0x60, (bVar1 & 8) != 0)) {
      *(undefined4 *)((int)&this->field_0x68 + 4) = 0x80040901;
      *(byte *)&this->field_0x60 = bVar1 | 0x10;
      Notify(this,1);
      DVar2 = 6;
    }
    else {
      *(byte *)&this->field_0x60 = *(byte *)&this->field_0x60 & 0xef;
      *(long *)((int)&this->field_0x68 + 4) = param_1;
      DVar2 = 1;
    }
    Notify(this,DVar2);
  }
  return;
}

// ==========================================================================
// PhotoDocument::SetSaveStatus
// Address: 1004956a   Size: 27 bytes
// Mangled: ?SetSaveStatus@PhotoDocument@@AAEXJ@Z
// ==========================================================================
/* private: void __thiscall PhotoDocument::SetSaveStatus(long) */

void __thiscall PhotoDocument::SetSaveStatus(PhotoDocument *this,long param_1)

{
  if (*(int *)&this->field_0x70 != param_1) {
    *(long *)&this->field_0x70 = param_1;
    Notify(this,2);
  }
  return;
}

// ==========================================================================
// PhotoDocument::SetImageEffectIntoFrame
// Address: 1004958b   Size: 309 bytes
// Mangled: ?SetImageEffectIntoFrame@PhotoDocument@@AAEXIPAUIImageEffect@@PBUMatrix@@PBU_GUID@@NN@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocument::SetImageEffectIntoFrame(unsigned int,struct IImageEffect
   *,struct Matrix const *,struct _GUID const *,double,double) */

void __thiscall
PhotoDocument::SetImageEffectIntoFrame
          (PhotoDocument *this,uint param_1,IImageEffect *param_2,Matrix *param_3,_GUID *param_4,
          double param_5,double param_6)

{
  CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this_00;
  code *pcVar1;
  PhotoDocumentFrame *pPVar2;
  IEngine *pIVar3;
  PhotoDocument *this_01;
  PhotoEngine *this_02;
  undefined4 in_stack_ffffffd4;
  IImageLayer *local_18;
  SmartEngineSuspend local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10049597;
  if (((param_2 == (IImageEffect *)0x0) || (param_3 == (Matrix *)0x0)) || (param_4 == (_GUID *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  SmartEngineSuspend::SmartEngineSuspend(local_11);
  local_18 = (IImageLayer *)0x0;
  local_8 = 1;
  CreateImageLayerFromEffect(this_01,param_2,param_3,&local_18);
  SetImageLayerIntoFrame
            (this,param_1,local_18,param_4,
             (double)CONCAT44(SUB84(param_6,0),(int)((ulonglong)param_5 >> 0x20)),
             (double)CONCAT44(in_stack_ffffffd4,(int)((ulonglong)param_6 >> 0x20)));
  this_00 = (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
            ((int)&this->field_0xa8 + 4);
  pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     (this_00,param_1);
  if (*(char *)((int)&pPVar2->field_0x18 + 5) != '\0') {
    pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_00,param_1);
    PhotoDocumentFrame::DiscardEdits(pPVar2);
    pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_00,param_1);
    *(undefined1 *)((int)&pPVar2->field_0x18 + 5) = 0;
  }
  pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     (this_00,param_1);
  *(undefined1 *)((int)&pPVar2->field_0x18 + 6) = 1;
  ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
            (this_00,param_1);
  pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     (this_00,param_1);
  if (*(int *)&pPVar2->field_0x20 != *(int *)((int)&pPVar2->field_0x20 + 4)) {
    RotateInternal(this,param_1,0);
  }
  if (*(uint *)&this->field_0xa8 == param_1) {
    UpdateOutputNode(this);
    Notify(this,5);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  local_8 = 2;
  pIVar3 = PhotoEngine::GetEngine(this_02);
  pcVar1 = *(code **)(*(int *)pIVar3 + 0x40);
  __empty_global_delete();
  (*pcVar1)(pIVar3);
  if (*(uint *)&this->field_0xa8 == param_1) {
    Notify(this,6);
  }
  return;
}

// ==========================================================================
// PhotoDocument::SetImageLayerIntoFrame
// Address: 100496c7   Size: 380 bytes
// Mangled: ?SetImageLayerIntoFrame@PhotoDocument@@AAEXIPAUIImageLayer@@PBU_GUID@@NN@Z
// ==========================================================================
/* private: void __thiscall PhotoDocument::SetImageLayerIntoFrame(unsigned int,struct IImageLayer
   *,struct _GUID const *,double,double) */

void __thiscall
PhotoDocument::SetImageLayerIntoFrame
          (PhotoDocument *this,uint param_1,IImageLayer *param_2,_GUID *param_3,double param_4,
          double param_5)

{
  int iVar1;
  code *pcVar2;
  _GUID _Var3;
  _GUID _Var4;
  PhotoDocumentFrame *pPVar5;
  RenderFormat RVar6;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar7;
  int *piVar8;
  int extraout_ECX;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_00;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_01;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_01;
  int unaff_EBX;
  int unaff_EBP;
  uint uVar9;
  CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this_02;
  undefined4 unaff_retaddr;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  uVar14 = 8;
  uVar13 = 0x20;
  __EH_prolog3_align(0x20,8,unaff_retaddr);
  *(int *)(unaff_EBP + -0x14) = extraout_ECX;
  if ((*(int *)(unaff_EBX + 0xc) == 0) || (*(int *)(unaff_EBX + 0x10) == 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  *(undefined4 *)(unaff_EBP + -0x2c) = 0x6fddc324;
  *(undefined4 *)(unaff_EBP + -0x28) = 0x4bfe4e03;
  *(undefined4 *)(unaff_EBP + -0x24) = 0x773d85b1;
  *(undefined4 *)(unaff_EBP + -0x20) = 0xc98d76;
  uVar9 = *(uint *)(unaff_EBX + 8);
  this_02 = (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
            (extraout_ECX + 0xac);
  *(CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> **)(unaff_EBP + -0x18) =
       this_02;
  pPVar5 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     (this_02,uVar9);
  if (*(int *)&pPVar5->field_0x10 != 0) {
    pPVar5 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_02,uVar9);
    *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)pPVar5->pad_0x0;
    *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(pPVar5->pad_0x0 + 4);
    *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)&pPVar5->field_0x8;
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)((int)&pPVar5->field_0x8 + 4);
    uVar9 = *(uint *)(unaff_EBX + 8);
    this_02 = *(CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> **)
               (unaff_EBP + -0x18);
  }
  pPVar5 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     (this_02,uVar9);
  if (*(char *)((int)&pPVar5->field_0x18 + 4) == '\0') {
    pPVar5 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_02,uVar9);
    PhotoDocumentFrame::Initialize(pPVar5);
  }
  pPVar5 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     (this_02,uVar9);
  PhotoDocumentFrame::InitializeImage
            (pPVar5,*(IImageLayer **)(unaff_EBX + 0xc),*(_GUID **)(unaff_EBX + 0x10),
             *(double *)(unaff_EBX + 0x1c),(double)CONCAT44(uVar14,uVar13));
  if (uVar9 == *(uint *)&(*(PhotoDocument **)(unaff_EBP + -0x14))->field_0xa8) {
    EnsureImagingFactory(*(PhotoDocument **)(unaff_EBP + -0x14));
    _Var3.Data4[4] = (char)uVar13;
    _Var3.Data4[5] = (char)((uint)uVar13 >> 8);
    _Var3.Data4[6] = (char)((uint)uVar13 >> 0x10);
    _Var3.Data4[7] = (char)((uint)uVar13 >> 0x18);
    _Var3._0_12_ = *(undefined1 (*) [12])(unaff_EBP + -0x28);
    RVar6 = GetRenderPixelFormatFromWICPixelFormat
                      (*(IWICImagingFactory **)(unaff_EBP + -0x2c),_Var3);
    puVar10 = *(undefined4 **)(unaff_EBX + 0x10);
    *(RenderFormat *)(unaff_EBP + -0x18) = RVar6;
    iVar1 = *(int *)(unaff_EBP + -0x14);
    _Var4.Data4[4] = (char)uVar13;
    _Var4.Data4[5] = (char)((uint)uVar13 >> 8);
    _Var4.Data4[6] = (char)((uint)uVar13 >> 0x10);
    _Var4.Data4[7] = (char)((uint)uVar13 >> 0x18);
    _Var4._0_12_ = *(undefined1 (*) [12])(puVar10 + 1);
    RVar6 = GetRenderPixelFormatFromWICPixelFormat((IWICImagingFactory *)*puVar10,_Var4);
    *(RenderFormat *)(unaff_EBP + -0x1c) = RVar6;
    if (RVar6 != *(RenderFormat *)(unaff_EBP + -0x18)) {
      this_01 = *(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                  **)(iVar1 + 0x7c);
      *(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
        **)(unaff_EBP + -0x18) = this_01;
      while (this_01 !=
             (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
              *)0x0) {
        pCVar7 = ATL::
                 CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 ::GetAt(this_01,(__POSITION *)this_01);
        puVar10 = *(undefined4 **)pCVar7;
        *(undefined4 *)(unaff_EBP + -4) = 0;
        piVar8 = (int *)0x0;
        *(undefined4 *)(unaff_EBP + -0x14) = 0;
        this_00 = (CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
                   *)0x0;
        if (puVar10 != (undefined4 *)0x0) {
          pcVar2 = *(code **)*puVar10;
          iVar12 = unaff_EBP + -0x14;
          puVar11 = &__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a;
          __empty_global_delete();
          (*pcVar2)(puVar10,puVar11,iVar12);
          piVar8 = *(int **)(unaff_EBP + -0x14);
          this_00 = extraout_ECX_00;
        }
        *(undefined4 *)(unaff_EBP + -4) = 1;
        if (piVar8 != (int *)0x0) {
          uVar13 = *(undefined4 *)(unaff_EBP + -0x1c);
          pcVar2 = *(code **)(*piVar8 + 0xc);
          iVar12 = iVar1;
          __empty_global_delete();
          (*pcVar2)(piVar8,iVar12,uVar13);
          this_00 = extraout_ECX_01;
        }
        ATL::
        CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
        ::GetNext(this_00,(__POSITION **)(unaff_EBP + -0x18));
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                  ((CComPtrBase<IEngine> *)(unaff_EBP + -0x14));
        this_01 = *(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                    **)(unaff_EBP + -0x18);
      }
    }
  }
  __EH_epilog3_align();
  return;
}

// ==========================================================================
// PhotoDocument::CreateImageLayerFromEffect
// Address: 1004984a   Size: 354 bytes
// Mangled: ?CreateImageLayerFromEffect@PhotoDocument@@AAEXPAUIImageEffect@@PBUMatrix@@PAPAUIImageLayer@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocument::CreateImageLayerFromEffect(struct IImageEffect *,struct
   Matrix const *,struct IImageLayer * *) */

void __thiscall
PhotoDocument::CreateImageLayerFromEffect
          (PhotoDocument *this,IImageEffect *param_1,Matrix *param_2,IImageLayer **param_3)

{
  code *pcVar1;
  IEngine *pIVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int *piVar6;
  IUnknown **ppIVar7;
  int **ppiVar8;
  int *local_28;
  IUnknown *local_24;
  int *local_20;
  IUnknown *local_1c;
  int *local_18;
  int *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x56;
  uStack_7 = 0x100498;
  if ((param_1 == (IImageEffect *)0x0) || (param_3 == (IImageLayer **)0x0)) {
    iVar3 = -0x7fffbffd;
  }
  else {
    local_24 = (IUnknown *)0x0;
    local_8 = 0;
    uStack_7 = 0;
    pIVar2 = PhotoEngine::GetEngine((PhotoEngine *)this);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x2c);
    ppIVar7 = &local_24;
    uVar5 = 1;
    puVar4 = &__GUID_2aedea54_4502_4b00_b594_d9b502f669d1;
    __empty_global_delete();
    iVar3 = (*pcVar1)(pIVar2,puVar4,uVar5,ppIVar7);
    if (-1 < iVar3) {
      ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
      ::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
                ((CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
                  *)local_14,local_24);
      local_20 = (int *)0x0;
      local_8 = 2;
      pcVar1 = *(code **)(*local_14[0] + 0x44);
      ppiVar8 = &local_20;
      piVar6 = local_14[0];
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar6,ppiVar8);
      if (-1 < iVar3) {
        local_1c = (IUnknown *)0x0;
        local_8 = 3;
        pcVar1 = *(code **)(*local_20 + 0x18);
        ppIVar7 = &local_1c;
        piVar6 = local_20;
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar6,ppIVar7);
        if (-1 < iVar3) {
          ATL::
          CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
          ::
          CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
                    ((CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
                      *)&local_28,local_1c);
          local_8 = 4;
          pcVar1 = *(code **)(*local_28 + 0x48);
          __empty_global_delete();
          iVar3 = (*pcVar1)(local_28,param_1);
          if (-1 < iVar3) {
            if (param_2 == (Matrix *)0x0) {
LAB_10049967:
              ATL::CComPtrBase<IImageEffect>::CopyTo
                        ((CComPtrBase<IImageEffect> *)local_14,(IImageEffect **)param_3);
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_28);
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
              return;
            }
            local_18 = (int *)0x0;
            local_8 = 5;
            pcVar1 = *(code **)(*local_14[0] + 0x30);
            ppiVar8 = &local_18;
            __empty_global_delete();
            iVar3 = (*pcVar1)(local_14[0],ppiVar8);
            if (-1 < iVar3) {
              pcVar1 = *(code **)(*local_18 + 0x40);
              piVar6 = local_18;
              __empty_global_delete();
              iVar3 = (*pcVar1)(piVar6,param_2);
              if (-1 < iVar3) {
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
                goto LAB_10049967;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// PhotoDocument::CreateImageLayerFromThumbnail
// Address: 100499b2   Size: 1029 bytes
// Mangled: ?CreateImageLayerFromThumbnail@PhotoDocument@@AAEXPAUISharedBitmap@@PAPAUIImageLayer@@II@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocument::CreateImageLayerFromThumbnail(struct ISharedBitmap
   *,struct IImageLayer * *,unsigned int,unsigned int) */

void __thiscall
PhotoDocument::CreateImageLayerFromThumbnail
          (PhotoDocument *this,ISharedBitmap *param_1,IImageLayer **param_2,uint param_3,
          uint param_4)

{
  code *pcVar1;
  float fVar2;
  IEngine *pIVar3;
  int iVar4;
  void *lpvBits;
  int *piVar5;
  float fVar6;
  void *pvVar7;
  undefined *puVar8;
  undefined4 uVar9;
  ISharedBitmap *pIVar10;
  IUnknown **ppIVar11;
  int **ppiVar12;
  HBITMAP *ppHVar13;
  undefined1 *puVar14;
  float *pfVar15;
  int in_stack_ffffff14;
  int in_stack_ffffff18;
  undefined1 local_d8 [4];
  HBITMAP local_d4;
  undefined1 local_d0 [4];
  int local_cc;
  UINT local_c8;
  ushort local_c0;
  ushort local_be;
  HDC local_b8;
  HWND local_b4;
  IImageLayer **local_b0;
  HBITMAP local_ac;
  int local_a8;
  int local_a4;
  int *local_a0;
  IUnknown *local_9c;
  int *local_98;
  IUnknown *local_94;
  int *local_90;
  int *local_8c;
  float local_88 [5];
  float local_74;
  undefined4 local_60;
  undefined4 local_4c;
  tagBITMAPINFO local_44;
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0xcc;
  local_8 = 0xc1;
  uStack_7 = 0x100499;
  local_b0 = param_2;
  if ((param_1 == (ISharedBitmap *)0x0) || (param_2 == (IImageLayer **)0x0)) {
    iVar4 = -0x7fffbffd;
  }
  else {
    local_9c = (IUnknown *)0x0;
    local_8 = 0;
    uStack_7 = 0;
    pIVar3 = PhotoEngine::GetEngine((PhotoEngine *)this);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x2c);
    ppIVar11 = &local_9c;
    uVar9 = 1;
    puVar8 = &__GUID_2aedea54_4502_4b00_b594_d9b502f669d1;
    __empty_global_delete();
    iVar4 = (*pcVar1)(pIVar3,puVar8,uVar9,ppIVar11);
    if (iVar4 < 0) goto LAB_10049a10;
    ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::
    CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
              ((CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
                *)&local_90,local_9c);
    local_98 = (int *)0x0;
    local_8 = 2;
    pcVar1 = *(code **)(*local_90 + 0x44);
    ppiVar12 = &local_98;
    piVar5 = local_90;
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,ppiVar12);
    if (iVar4 < 0) goto LAB_10049a10;
    local_94 = (IUnknown *)0x0;
    local_8 = 3;
    pcVar1 = *(code **)(*local_98 + 0x18);
    ppIVar11 = &local_94;
    piVar5 = local_98;
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,ppIVar11);
    if (iVar4 < 0) goto LAB_10049a10;
    ATL::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>::
    CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
              ((CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
                *)&local_a0,local_94);
    local_8 = 4;
    pcVar1 = *(code **)(*(int *)param_1 + 0xc);
    ppHVar13 = &local_ac;
    pIVar10 = param_1;
    __empty_global_delete();
    iVar4 = (*pcVar1)(pIVar10,ppHVar13);
    if (iVar4 < 0) goto LAB_10049a10;
    local_d4 = local_ac;
    local_8 = 5;
    pcVar1 = *(code **)(*(int *)param_1 + 0x14);
    puVar14 = local_d8;
    pIVar10 = param_1;
    __empty_global_delete();
    iVar4 = (*pcVar1)(pIVar10,puVar14);
    if (iVar4 < 0) goto LAB_10049a10;
    iVar4 = GetObjectW(local_ac,0x18,local_d0);
    if (iVar4 != 0) goto LAB_10049afa;
    do {
      Base::ThrowLastError();
LAB_10049afa:
      local_44.bmiHeader.biHeight = -local_c8;
      local_44.bmiHeader.biBitCount = local_be;
      local_44.bmiHeader.biCompression = 0;
      local_44.bmiHeader.biWidth = local_cc;
      local_44.bmiHeader.biSizeImage = 0;
      local_44.bmiHeader.biXPelsPerMeter = 0;
      local_44.bmiHeader.biYPelsPerMeter = 0;
      local_44.bmiHeader.biClrUsed = 0;
      local_44.bmiHeader.biClrImportant = 0;
      local_44.bmiColors[0].rgbBlue = '\0';
      local_44.bmiColors[0].rgbGreen = '\0';
      local_44.bmiColors[0].rgbRed = '\0';
      local_44.bmiColors[0].rgbReserved = '\0';
      local_44.bmiHeader.biSize = 0x28;
      local_44.bmiHeader.biPlanes = local_c0;
      lpvBits = BasePrivate::New((uint)local_c0 *
                                 (((int)((uint)local_be * local_cc +
                                        ((int)((uint)local_be * local_cc) >> 0x1f & 7U)) >> 3) + 3U
                                 & 0xfffffffc) * local_c8,true);
      local_b4 = GetDesktopWindow();
      local_b8 = GetDC(local_b4);
      local_8 = 7;
      iVar4 = GetDIBits(local_b8,local_ac,0,local_c8,lpvBits,&local_44,0);
    } while (iVar4 == 0);
    uVar9 = 0;
    pcVar1 = *(code **)(*local_a0 + 0x44);
    pvVar7 = lpvBits;
    __empty_global_delete();
    iVar4 = (*pcVar1)(local_a0,pvVar7,local_cc,local_c8,uVar9);
    if (iVar4 < 0) goto LAB_10049a10;
    local_8c = (int *)0x0;
    pcVar1 = *(code **)(*(int *)param_1 + 0x10);
    piVar5 = &local_a8;
    __empty_global_delete();
    iVar4 = (*pcVar1)(param_1,piVar5);
    if (iVar4 < 0) goto LAB_10049a10;
    if ((local_a8 < 0x101) || (local_a4 < 0x101)) {
      piVar5 = (int *)GetRangedIntRegValue
                                ((ushort *)0x0,(ushort *)0x0,5,in_stack_ffffff14,in_stack_ffffff18);
      if (piVar5 == (int *)0x1) goto LAB_10049d46;
      iVar4 = local_a8;
    }
    else {
      piVar5 = local_8c;
      iVar4 = local_a8;
    }
    memset(local_88,0,0x40);
    local_4c = 0x3f800000;
    local_60 = 0x3f800000;
    local_88[0] = (float)((double)(int)param_3 +
                         *(double *)
                          (&__xmm_41f00000000000000000000000000000 + ((int)param_3 >> 0x1f) * -8)) /
                  (float)iVar4;
    local_74 = (float)((double)(int)param_4 +
                      *(double *)
                       (&__xmm_41f00000000000000000000000000000 + ((int)param_4 >> 0x1f) * -8)) /
               (float)local_a4;
    if (0 < (int)piVar5) {
      fVar6 = (float)(int)piVar5;
      fVar2 = fVar6;
      if (local_74 <= fVar6) {
        fVar2 = local_74;
      }
      local_74 = fVar2;
      if (local_88[0] <= fVar6) {
        fVar6 = local_88[0];
      }
      local_88[0] = fVar6;
    }
    local_8c = (int *)0x0;
    local_8 = 8;
    pcVar1 = *(code **)(*local_90 + 0x30);
    ppiVar12 = &local_8c;
    __empty_global_delete();
    iVar4 = (*pcVar1)(local_90,ppiVar12);
    if (-1 < iVar4) {
      pcVar1 = *(code **)(*local_8c + 0x40);
      pfVar15 = local_88;
      piVar5 = local_8c;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar5,pfVar15);
      if (-1 < iVar4) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_8c);
LAB_10049d46:
        ATL::CComPtrBase<IImageEffect>::CopyTo
                  ((CComPtrBase<IImageEffect> *)&local_90,(IImageEffect **)local_b0);
        WTL::CClientDC::~CClientDC((CClientDC *)&local_b8);
        if (lpvBits != (void *)0x0) {
          BasePrivate::Delete(lpvBits);
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_a0);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_94);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_98);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_90);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_9c);
        return;
      }
    }
  }
LAB_10049a10:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// PhotoDocument::GetThumbnail
// Address: 10049dbd   Size: 332 bytes
// Mangled: ?GetThumbnail@PhotoDocument@@AAEXPAPAUISharedBitmap@@H@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocument::GetThumbnail(struct ISharedBitmap * *,int) */

void __thiscall PhotoDocument::GetThumbnail(PhotoDocument *this,ISharedBitmap **param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  DWORD DVar3;
  ushort *extraout_ECX;
  undefined4 uVar4;
  ISharedBitmap *pIVar5;
  int *piVar6;
  undefined4 uVar7;
  ISharedBitmap **ppIVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  ushort *in_stack_ffffffc8;
  undefined1 in_stack_ffffffcc;
  LPCRITICAL_SECTION local_28;
  char local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  ISharedBitmap *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10049dc9;
  if (param_1 == (ISharedBitmap **)0x0) {
    iVar11 = -0x7fffbffd;
  }
  else {
    local_1c = 0;
    local_8 = 0;
    piVar6 = *(int **)&this->field_0xc0;
    pcVar1 = *(code **)(*piVar6 + 0x38);
    puVar12 = &local_1c;
    puVar9 = &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
    __empty_global_delete();
    iVar11 = (*pcVar1)(piVar6,puVar9,puVar12);
    if (-1 < iVar11) {
      local_18 = (int *)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      iVar11 = CoCreateInstance((IID *)&__GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,(LPUNKNOWN)0x0,
                                0x17,(IID *)&__GUID_f676c15d_596a_4ce2_8234_33996f445db1,&local_18);
      if (-1 < iVar11) {
        bVar2 = GetBoolRegValue(extraout_ECX,in_stack_ffffffc8,(bool)in_stack_ffffffcc);
        local_20 = bVar2 + 1;
        if (param_2 == 1) {
          uVar4 = 0x100;
        }
        else if (param_2 == 2) {
          uVar4 = 0x400;
        }
        else {
          local_28 = (LPCRITICAL_SECTION)&s_critSecThumbnailRequestTicks;
          local_24 = '\0';
          ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
          DVar3 = GetTickCount();
          if ((s_dwLastThumbnailRequestTicks + 200 < DVar3) ||
             (uVar4 = 0x100, DVar3 < s_dwLastThumbnailRequestTicks)) {
            uVar4 = 0x400;
          }
          s_dwLastThumbnailRequestTicks = DVar3;
          if (local_24 != '\0') {
            LeaveCriticalSection(local_28);
          }
        }
        local_14[0] = (ISharedBitmap *)0x0;
        local_8._0_1_ = 2;
        uVar13 = 0;
        uVar10 = 0;
        pcVar1 = *(code **)(*local_18 + 0xc);
        ppIVar8 = local_14;
        piVar6 = local_18;
        uVar7 = local_1c;
        iVar11 = local_20;
        __empty_global_delete();
        iVar11 = (*pcVar1)(piVar6,uVar7,uVar4,iVar11,ppIVar8,uVar10,uVar13);
        if (-1 < iVar11) {
          local_8._0_1_ = 3;
          *param_1 = local_14[0];
          if (local_14[0] != (ISharedBitmap *)0x0) {
            pcVar1 = *(code **)(*(int *)local_14[0] + 4);
            pIVar5 = local_14[0];
            __empty_global_delete();
            (*pcVar1)(pIVar5);
          }
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar11);
}

// ==========================================================================
// PhotoDocument::UpdateEditableStatus
// Address: 10049f0f   Size: 164 bytes
// Mangled: ?UpdateEditableStatus@PhotoDocument@@AAEXJ@Z
// ==========================================================================
/* private: void __thiscall PhotoDocument::UpdateEditableStatus(long) */

void __thiscall PhotoDocument::UpdateEditableStatus(PhotoDocument *this,long param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int local_8;
  
  local_8 = 0;
  piVar5 = *(int **)&this->field_0xc0;
  pcVar1 = *(code **)(*piVar5 + 0x14);
  piVar6 = &local_8;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar5,piVar6);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  uVar4 = (uint)(local_8 == 2);
  if ((local_8 == 1) && (param_1 < 0)) {
    lVar3 = FilterSharingViolations(this,param_1);
    if (lVar3 == -0x7ff8fffb) {
      uVar4 = 1;
    }
    else if ((lVar3 == -0x7ff8ffe0) || (lVar3 == -0x7ff8ffdf)) {
      uVar4 = 2;
    }
    else {
      uVar4 = -(uint)(lVar3 != 0) & 4;
    }
  }
  *(uint *)((int)&this->field_0x60 + 4) = uVar4;
  if ((uVar4 != *(uint *)&this->field_0x68) || ((*(byte *)&this->field_0x60 & 0x40) != 0)) {
    *(uint *)&this->field_0x68 = uVar4;
    Notify(this,4);
    *(byte *)&this->field_0x60 = *(byte *)&this->field_0x60 & 0xbf;
  }
  SysFreeString((BSTR)0x0);
  return;
}

// ==========================================================================
// PhotoDocument::LoadFromFile
// Address: 10049fba   Size: 141 bytes
// Mangled: ?LoadFromFile@PhotoDocument@@AAEXABVPath@Base@@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocument::LoadFromFile(class Base::Path const &,bool) */

void __thiscall PhotoDocument::LoadFromFile(PhotoDocument *this,Path *param_1,bool param_2)

{
  code *pcVar1;
  _func_5233 *p_Var2;
  BOOL BVar3;
  IStream *This;
  int *piVar4;
  ULONG UVar5;
  IStream **ppIVar6;
  IStream *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10049fc6;
  EnsureImagingFactory(this);
  BVar3 = PathFileExistsW(*(LPCWSTR *)param_1);
  if (BVar3 == 0) {
    UVar5 = 0x80070002;
  }
  else {
    local_14[0] = (IStream *)0x0;
    local_8 = 0;
    piVar4 = *(int **)((int)&this->field_0x70 + 4);
    pcVar1 = *(code **)(*piVar4 + 0x38);
    ppIVar6 = local_14;
    __empty_global_delete();
    UVar5 = (*pcVar1)(piVar4,ppIVar6);
    if (-1 < (int)UVar5) {
      p_Var2 = local_14[0]->lpVtbl[1].AddRef;
      This = local_14[0];
      __empty_global_delete();
      UVar5 = (*p_Var2)(This);
      if (-1 < (int)UVar5) {
        LoadFromStream(this,local_14[0],true);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(UVar5);
}

// ==========================================================================
// PhotoDocument::LoadFromStream
// Address: 1004a04d   Size: 1180 bytes
// Mangled: ?LoadFromStream@PhotoDocument@@AAEXPAUIStream@@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: void __thiscall PhotoDocument::LoadFromStream(struct IStream *,bool) */

void __thiscall PhotoDocument::LoadFromStream(PhotoDocument *this,IStream *param_1,bool param_2)

{
  code *pcVar1;
  _func_5244 *p_Var2;
  _func_5235 *p_Var3;
  PhotoDocument *pPVar4;
  bool bVar5;
  undefined1 uVar6;
  HRESULT HVar7;
  PhotoDocumentFrame *pPVar8;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar9;
  undefined3 extraout_var;
  uint uVar10;
  byte bVar11;
  int iVar12;
  int extraout_ECX;
  PhotoDocument *this_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_01;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_02;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_01;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_03;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_04;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_02;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_05;
  void *pv;
  int *piVar13;
  IImageLayer *pIVar14;
  IPhotoDocumentLoadWorker *pIVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  ushort *puVar18;
  IWICImagingFactory *pIVar19;
  IWICImagingFactory *pIVar20;
  undefined4 uVar21;
  STATSTG *pstatstg;
  int *piVar22;
  uint *puVar23;
  uint *puVar24;
  undefined1 *puVar25;
  ISharedBitmap *pIVar26;
  int **ppiVar27;
  DWORD grfStatFlag;
  ISharedBitmap **ppIVar28;
  IImageLayer **ppIVar29;
  IWICImagingFactory **ppIVar30;
  __POSITION **pp_Var31;
  _GUID *p_Var32;
  undefined1 *puVar33;
  IImageLayer *cb;
  _GUID *in_stack_ffffff0c;
  IWICBitmapSource **in_stack_ffffff10;
  undefined1 local_cc [4];
  undefined4 uStack_c8;
  undefined1 local_c4 [12];
  PhotoDocument *local_b8;
  uint local_b4;
  PhotoDocument *local_b0;
  uint local_ac;
  IPhotoDocumentLoadWorker *pIStack_a8;
  IImageLayer *local_a4;
  PhotoDocument *local_a0;
  IImageLayer *local_9c;
  IWICImagingFactory *local_98;
  __POSITION *local_94;
  IImageLayer *local_90;
  int *local_8c;
  ISharedBitmap *local_88;
  STATSTG local_84;
  _GUID local_38;
  int local_28 [8];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0xd4;
  local_90 = (IImageLayer *)param_1;
  local_8 = 0;
  uStack_7 = 0;
  local_b8 = this;
  local_b0 = this;
  local_a0 = this;
  if (param_1 == (IStream *)0x0) {
    pIVar26 = (ISharedBitmap *)0x80004003;
    goto LAB_1004a087;
  }
  EnsureImagingFactory(this);
  local_8c = (int *)0x0;
  local_8 = 1;
  piVar13 = *(int **)((int)&this->field_0x70 + 4);
  pcVar1 = *(code **)(*piVar13 + 0x10);
  ppiVar27 = &local_8c;
  uVar21 = 0;
  uVar16 = 0;
  pIVar14 = local_90;
  __empty_global_delete();
  local_88 = (ISharedBitmap *)(*pcVar1)(piVar13,pIVar14,uVar16,uVar21,ppiVar27);
  if ((int)local_88 < 0) {
    pIVar26 = local_88;
    if (local_88 == (ISharedBitmap *)0x88982f50) {
      grfStatFlag = 1;
      p_Var2 = (*(IStreamVtbl **)local_90)->Stat;
      pstatstg = &local_84;
      pIVar14 = local_90;
      __empty_global_delete();
      HVar7 = (*p_Var2)((IStream *)pIVar14,pstatstg,grfStatFlag);
      if (((HVar7 < 0) || (local_84.cbSize.s.HighPart != 0)) || (local_84.cbSize.s.LowPart != 0)) {
        pIVar26 = local_88;
      }
      else {
        pIVar26 = (ISharedBitmap *)0x800710d2;
      }
    }
    goto LAB_1004a087;
  }
  bVar5 = CodecUtil::IsRawImage((IWICBitmapDecoder *)in_stack_ffffff0c);
  if (bVar5) {
    bVar5 = CodecUtil::IsRotatableRawImage((IWICBitmapDecoder *)in_stack_ffffff0c);
    uVar6 = 1;
    if (bVar5) goto LAB_1004a130;
  }
  else {
LAB_1004a130:
    uVar6 = 0;
  }
  *(undefined1 *)((int)&this->field_0xc0 + 4) = uVar6;
  pcVar1 = *(code **)(*local_8c + 0x14);
  piVar13 = local_28;
  piVar22 = local_8c;
  __empty_global_delete();
  pIVar26 = (ISharedBitmap *)(*pcVar1)(piVar22,piVar13);
  pPVar4 = local_a0;
  if (-1 < (int)pIVar26) {
    puVar17 = &this->field_0x98;
    iVar12 = 0;
    do {
      if (local_28[iVar12] != *(int *)((int)puVar17 + iVar12 * 4)) {
        local_88 = (ISharedBitmap *)0x0;
        *(int *)puVar17 = local_28[0];
        *(int *)((int)&this->field_0x98 + 4) = local_28[1];
        *(int *)&this->field_0xa0 = local_28[2];
        *(int *)((int)&this->field_0xa0 + 4) = local_28[3];
        local_8 = 2;
        piVar13 = *(int **)((int)&local_a0->field_0x70 + 4);
        pcVar1 = *(code **)(*piVar13 + 0x20);
        ppIVar28 = &local_88;
        uVar16 = 0;
        __empty_global_delete();
        iVar12 = (*pcVar1)(piVar13,puVar17,uVar16,ppIVar28);
        if ((iVar12 < 0) || (bVar11 = 0x20, local_88 == (ISharedBitmap *)0x0)) {
          bVar11 = 0;
        }
        local_8 = 1;
        *(byte *)&pPVar4->field_0x60 = *(byte *)&pPVar4->field_0x60 & 0xdf | bVar11;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_88);
        this = pPVar4;
        break;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 4);
    local_90 = *(IImageLayer **)&this->field_0xb0;
    if (local_90 == (IImageLayer *)0x0) {
      local_90 = (IImageLayer *)0x1;
    }
    pcVar1 = *(code **)(*local_8c + 0x30);
    ppIVar29 = &local_a4;
    piVar13 = local_8c;
    __empty_global_delete();
    pIVar26 = (ISharedBitmap *)(*pcVar1)(piVar13,ppIVar29);
    if (-1 < (int)pIVar26) {
      if (local_a4 == (IImageLayer *)0x0) {
        pIVar26 = (ISharedBitmap *)0x80004005;
      }
      else {
        ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetCount
                  ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                   ((int)&this->field_0xa8 + 4),(uint)local_a4,extraout_ECX);
        for (local_9c = (IImageLayer *)0x0; local_9c < local_a4; local_9c = local_9c + 1) {
          local_98 = (IWICImagingFactory *)0x0;
          local_8 = 3;
          pcVar1 = *(code **)(*local_8c + 0x34);
          ppIVar30 = &local_98;
          piVar13 = local_8c;
          pIVar14 = local_9c;
          __empty_global_delete();
          pIVar26 = (ISharedBitmap *)(*pcVar1)(piVar13,pIVar14,ppIVar30);
          if ((int)pIVar26 < 0) goto LAB_1004a087;
          local_88 = (ISharedBitmap *)0x0;
          local_8 = 4;
          pIVar26 = (ISharedBitmap *)
                    WICOrientateFrame(local_98,(IWICBitmapDecoder *)0x0,
                                      (IWICBitmapFrameDecode *)&local_88,SUB41(in_stack_ffffff0c,0),
                                      in_stack_ffffff10);
          if ((int)pIVar26 < 0) goto LAB_1004a087;
          pcVar1 = *(code **)(*(int *)local_88 + 0xc);
          pp_Var31 = &local_94;
          puVar23 = &local_ac;
          pIVar26 = local_88;
          __empty_global_delete();
          pIVar26 = (ISharedBitmap *)(*pcVar1)(pIVar26,puVar23,pp_Var31);
          if ((int)pIVar26 < 0) goto LAB_1004a087;
          pPVar8 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::
                   GetAt((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                         ((int)&this->field_0xa8 + 4),(uint)local_9c);
          *(uint *)&pPVar8->field_0x28 = local_ac;
          *(__POSITION **)((int)&pPVar8->field_0x28 + 4) = local_94;
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_88);
          local_8 = 1;
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_98);
        }
        if ((*(byte *)&this->field_0x60 & 4) == 0) {
LAB_1004a346:
          puVar18 = (ushort *)0x0;
        }
        else {
          iVar12 = 0;
          do {
            if (*(int *)(this->pad_0x40 + iVar12 * 4 + 0x58) != (&_GUID_ContainerFormatJpeg)[iVar12]
               ) goto LAB_1004a346;
            iVar12 = iVar12 + 1;
          } while (iVar12 != 4);
          puVar18 = (ushort *)0x3;
        }
        iVar12 = GetRangedIntRegValue
                           (puVar18,(ushort *)0x0,3,(int)in_stack_ffffff0c,(int)in_stack_ffffff10);
        pIVar14 = local_90;
        bVar5 = true;
        if (iVar12 != 3) {
          bVar5 = param_2;
        }
        if (bVar5 == false) {
          local_88 = (ISharedBitmap *)0x0;
          local_8 = 6;
          GetThumbnail(this,&local_88,iVar12);
          if (local_88 == (ISharedBitmap *)0x0) {
LAB_1004a4dc:
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_88);
            FUN_1004a509(in_stack_ffffff10);
            return;
          }
          local_94 = (__POSITION *)0x0;
          local_8 = 7;
          pcVar1 = *(code **)(*local_8c + 0x34);
          pp_Var31 = &local_94;
          uVar16 = 0;
          piVar13 = local_8c;
          __empty_global_delete();
          pIVar26 = (ISharedBitmap *)(*pcVar1)(piVar13,uVar16,pp_Var31);
          if (-1 < (int)pIVar26) {
            local_98 = (IWICImagingFactory *)0x0;
            local_8 = 8;
            pIVar26 = (ISharedBitmap *)
                      WICOrientateFrame((IWICImagingFactory *)local_94,(IWICBitmapDecoder *)0x0,
                                        (IWICBitmapFrameDecode *)&local_98,
                                        SUB41(in_stack_ffffff0c,0),in_stack_ffffff10);
            pIVar20 = local_98;
            if (-1 < (int)pIVar26) {
              pcVar1 = *(code **)(*(int *)local_98 + 0x10);
              p_Var32 = &local_38;
              pIVar19 = local_98;
              __empty_global_delete();
              pIVar26 = (ISharedBitmap *)(*pcVar1)(pIVar19,p_Var32);
              if (-1 < (int)pIVar26) {
                pcVar1 = *(code **)(*(int *)pIVar20 + 0xc);
                puVar23 = &local_ac;
                puVar24 = &local_b4;
                pIVar19 = pIVar20;
                __empty_global_delete();
                pIVar26 = (ISharedBitmap *)(*pcVar1)(pIVar19,puVar24,puVar23);
                if (-1 < (int)pIVar26) {
                  pcVar1 = *(code **)(*(int *)pIVar20 + 0x14);
                  puVar33 = local_c4;
                  puVar25 = local_cc;
                  __empty_global_delete();
                  pIVar26 = (ISharedBitmap *)(*pcVar1)(pIVar20,puVar25,puVar33);
                  if (-1 < (int)pIVar26) {
                    local_9c = (IImageLayer *)0x0;
                    local_8 = 9;
                    CreateImageLayerFromThumbnail(this_00,local_88,&local_9c,local_b4,local_ac);
                    SetImageLayerIntoFrame
                              (local_a0,0,local_9c,&local_38,
                               (double)CONCAT44(local_c4._0_4_,uStack_c8),
                               (double)CONCAT44(in_stack_ffffff0c,local_c4._4_4_));
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_9c);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_98);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_94);
                    goto LAB_1004a4dc;
                  }
                }
              }
            }
          }
        }
        else {
          bVar5 = Sqm::IsStreamTimerActive(0x948,1);
          this_01 = extraout_ECX_00;
          if (bVar5) {
            Sqm::StopStreamTimer(0x948,1);
            this_01 = extraout_ECX_01;
          }
          if (local_a4 != pIVar14) {
            if (local_a4 <= *(IImageLayer **)&this->field_0xa8) {
              piVar13 = (int *)((int)&this->field_0x8 + 4);
              uVar16 = 0;
              pcVar1 = *(code **)(*piVar13 + 0x14);
              __empty_global_delete();
              (*pcVar1)(piVar13,uVar16);
              this_01 = extraout_ECX_02;
            }
            local_94 = *(__POSITION **)((int)&this->field_0x78 + 4);
            while (local_94 != (__POSITION *)0x0) {
              pCVar9 = ATL::
                       CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                       ::GetAt(this_01,local_94);
              ATL::
              CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
              ::
              CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                        ((CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                          *)&local_90,*(IUnknown **)pCVar9);
              local_8 = 0xb;
              this_02 = extraout_ECX_03;
              if (local_90 != (IImageLayer *)0x0) {
                p_Var3 = (*(IStreamVtbl **)local_90)->Read;
                pv = (void *)(-(uint)(local_b8 != (PhotoDocument *)0x0) &
                             (uint)((int)&local_b8->field_0x8 + 4));
                pIVar14 = local_90;
                cb = local_a4;
                __empty_global_delete();
                (*p_Var3)((IStream *)pIVar14,pv,(ULONG)cb,&in_stack_ffffff0c->Data1);
                this_02 = extraout_ECX_04;
              }
              ATL::
              CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
              ::GetNext(this_02,&local_94);
              local_8 = 1;
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_90);
              this_01 = extraout_ECX_05;
            }
          }
          SetLoadStatus(this,-0x7ffffff6);
          pIStack_a8 = (IPhotoDocumentLoadWorker *)0x0;
          local_8 = 0xc;
          pIVar26 = (ISharedBitmap *)
                    ATL::CComCreator<ATL::CComObject<PhotoDocumentLoadWorker>_>::CreateInstance
                              (&pIStack_a8,in_stack_ffffff0c,in_stack_ffffff10);
          pIVar15 = pIStack_a8;
          if (-1 < (int)pIVar26) {
            pcVar1 = *(code **)(*(int *)pIStack_a8 + 0x20);
            bVar5 = IsMultiPageNavigationAllowed(local_a0);
            uVar10 = CONCAT31(extraout_var,bVar5) ^ 1;
            uVar16 = *(undefined4 *)&local_a0->field_0x18;
            uVar21 = *(undefined4 *)&local_a0->field_0xc0;
            __empty_global_delete();
            pIVar26 = (ISharedBitmap *)(*pcVar1)(pIVar15,uVar21,uVar16,uVar10);
            pPVar4 = local_a0;
            if (-1 < (int)pIVar26) {
              pcVar1 = *(code **)(*(int *)pIStack_a8 + 0x14);
              iVar12 = ((*(byte *)&local_a0->field_0x60 & 8) != 0) - 1;
              pIVar15 = pIStack_a8;
              __empty_global_delete();
              pIVar26 = (ISharedBitmap *)(*pcVar1)(pIVar15,iVar12);
              if (-1 < (int)pIVar26) {
                SetLoadWorker(pPVar4,pIStack_a8);
                if ((*(byte *)&pPVar4->field_0x60 & 4) == 0) {
                  SetTimer(*(HWND *)&pPVar4->field_0x18,0x6d61,1,(TIMERPROC)0x0);
                }
                else {
                  StartBackgroundLoad(pPVar4);
                }
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                          ((CComPtrBase<IEngine> *)&pIStack_a8);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_8c);
                __EH_epilog3_catch_GS();
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1004a087:
                    /* WARNING: Subroutine does not return */
  Base::Throw((long)pIVar26);
}

// ==========================================================================
// PhotoDocument::LoadFromStreamRetryIfBusy
// Address: 1004a6e3   Size: 147 bytes
// Mangled: ?LoadFromStreamRetryIfBusy@PhotoDocument@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocument::LoadFromStreamRetryIfBusy(void) */

void __thiscall PhotoDocument::LoadFromStreamRetryIfBusy(PhotoDocument *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  UINT_PTR UVar4;
  long extraout_EAX;
  int *piVar5;
  IStream **ppIVar6;
  IStream *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (IStream *)0x0;
  local_8 = 0;
  piVar5 = *(int **)&this->field_0xc0;
  pcVar1 = *(code **)(*piVar5 + 0x1c);
  ppIVar6 = local_14;
  __empty_global_delete();
  lVar3 = (*pcVar1)(piVar5,ppIVar6);
  if (-1 < lVar3) {
    LoadFromStream(this,local_14[0],false);
LAB_1004a768:
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    return;
  }
  if ((lVar3 == -0x7ff8ff56) &&
     (uVar2 = *(uint *)((int)&this->field_0x58 + 4),
     *(uint *)((int)&this->field_0x58 + 4) = uVar2 + 1, uVar2 < 5)) {
    SetLoadStatus(this,-0x7ffffff6);
    UVar4 = SetTimer(*(HWND *)&this->field_0x18,0x6d63,1000,(TIMERPROC)0x0);
    if (UVar4 != 0) goto LAB_1004a768;
    Base::ThrowLastError();
    lVar3 = extraout_EAX;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoDocument::StopSqmTimer
// Address: 1004a77c   Size: 54 bytes
// Mangled: ?StopSqmTimer@PhotoDocument@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoDocument::StopSqmTimer(void) */

void __thiscall PhotoDocument::StopSqmTimer(PhotoDocument *this)

{
  bool bVar1;
  
  bVar1 = Sqm::IsStreamTimerActive(0x948,2);
  if (bVar1) {
    Sqm::StopStreamTimer(0x948,2);
  }
  bVar1 = Sqm::IsStreamTimerActive(0x948,1);
  if (bVar1) {
    Sqm::StopStreamTimer(0x948,1);
  }
  return;
}

// ==========================================================================
// PhotoDocument::StartBackgroundLoad
// Address: 1004a7b8   Size: 85 bytes
// Mangled: ?StartBackgroundLoad@PhotoDocument@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoDocument::StartBackgroundLoad(void) */

void __thiscall PhotoDocument::StartBackgroundLoad(PhotoDocument *this)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x78;
  if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 0xc);
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar4,uVar2);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoDocument::SaveToFile
// Address: 1004a818   Size: 884 bytes
// Mangled: ?SaveToFile@PhotoDocument@@AAEXABVPath@Base@@AAU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocument::SaveToFile(class Base::Path const &,struct _GUID &) */

void __thiscall PhotoDocument::SaveToFile(PhotoDocument *this,Path *param_1,_GUID *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  PhotoDocumentFrame *pPVar4;
  WICBitmapTransformOptions WVar5;
  _GUID *extraout_ECX;
  PhotoDocument *this_00;
  uint uVar6;
  IStream *pIVar7;
  int *piVar8;
  undefined4 uVar9;
  BSTR pOVar10;
  undefined4 uVar11;
  BSTR pOVar12;
  int **ppiVar13;
  int *piVar14;
  _GUID *p_Var15;
  BSTR *ppOVar16;
  PrivateAutoPerfTrace local_64;
  undefined4 local_4c;
  undefined4 local_48;
  PhotoDocument *local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  BSTR local_30;
  int local_2c;
  IStream *local_28;
  int *local_24;
  BSTR local_20;
  int *local_1c;
  int *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x60;
  local_8 = 0x1004a824;
  local_4c = 0x948;
  local_48 = 0;
  local_44 = this;
  Sqm::StartStreamTimer(0x948,0);
  local_8 = 0;
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_64,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),extraout_ECX,10);
  local_20 = (BSTR)0x0;
  local_8._0_1_ = 3;
  p_Var15 = *(_GUID **)&this->field_0xc0;
  pcVar1 = *(code **)(p_Var15->Data1 + 0x18);
  ppOVar16 = &local_20;
  __empty_global_delete();
  iVar3 = (*pcVar1)();
  if (-1 < iVar3) {
    Base::String::String((String *)&local_34,(ushort *)local_20);
    local_8._0_1_ = 4;
    local_40 = o__wcsicmp(*(undefined4 *)param_1,local_34);
    EnsureImagingFactory(this);
    local_28 = (IStream *)0x0;
    local_8._0_1_ = 5;
    iVar3 = SHCreateStreamOnFileEx(*(LPCWSTR *)param_1,0x40,0,0,(IStream *)0x0,&local_28);
    if (-1 < iVar3) {
      local_1c = (int *)0x0;
      local_8._0_1_ = 6;
      piVar14 = *(int **)((int)&this->field_0x70 + 4);
      pcVar1 = *(code **)(*piVar14 + 0x10);
      ppiVar13 = &local_1c;
      uVar11 = 0;
      uVar9 = 0;
      pIVar7 = local_28;
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar14,pIVar7,uVar9,uVar11,ppiVar13);
      if (-1 < iVar3) {
        pcVar1 = *(code **)(*local_1c + 0x30);
        piVar14 = &local_38;
        piVar8 = local_1c;
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar8,piVar14);
        if (-1 < iVar3) {
          if (local_38 != *(int *)&this->field_0xb0) {
LAB_1004a919:
            local_2c = -0x7fffbffb;
            goto LAB_1004a87d;
          }
          ATL::CComBSTR::CComBSTR((CComBSTR *)&local_30,*(ushort **)param_1);
          local_18[0] = (int *)0x0;
          local_8._0_1_ = 8;
          iVar3 = ATL::CComCreator<ATL::CComObject<PhotoDocumentSaveWorker>_>::CreateInstance
                            (local_18,p_Var15,ppOVar16);
          if (-1 < iVar3) {
            pcVar1 = *(code **)(*local_18[0] + 0x20);
            piVar14 = local_18[0];
            piVar8 = local_1c;
            pOVar10 = local_20;
            pOVar12 = local_30;
            __empty_global_delete();
            iVar3 = (*pcVar1)(piVar14,piVar8,pOVar10,pOVar12,param_2);
            piVar14 = local_1c;
            if (-1 < iVar3) {
              local_8._0_1_ = 9;
              if (local_1c != (int *)0x0) {
                local_1c = (int *)0x0;
                pcVar1 = *(code **)(*piVar14 + 8);
                __empty_global_delete();
                (*pcVar1)(piVar14);
              }
              local_8._0_1_ = 8;
              for (local_24 = (int *)0x0; piVar14 = local_24, local_24 < *(int **)&this->field_0xb0;
                  local_24 = (int *)((int)local_24 + 1)) {
                bVar2 = IsMultiPageNavigationAllowed(this);
                if (!bVar2) {
                  piVar14 = (int *)0x0;
                }
                pPVar4 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                         ::GetAt((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                  *)((int)&this->field_0xa8 + 4),(uint)piVar14);
                this_00 = (PhotoDocument *)
                          (*(int *)&pPVar4->field_0x20 - *(int *)((int)&pPVar4->field_0x20 + 4));
                WVar5 = GetTransformOptionFromRotation(this_00,(long)this_00);
                pcVar1 = *(code **)(*local_18[0] + 0x28);
                piVar14 = local_18[0];
                piVar8 = local_24;
                __empty_global_delete();
                iVar3 = (*pcVar1)(piVar14,piVar8,WVar5);
                if (iVar3 < 0) goto LAB_1004a87c;
              }
              if (*(int *)&this->field_0x70 != -0x7ffffff6) {
                *(undefined4 *)&this->field_0x70 = 0x8000000a;
                Notify(this,2);
              }
              pcVar1 = *(code **)(*local_18[0] + 0xc);
              piVar14 = local_18[0];
              __empty_global_delete();
              iVar3 = (*pcVar1)(piVar14);
              if (-1 < iVar3) {
                local_3c = local_18[0];
                local_8._0_1_ = 10;
                local_24 = local_18[0];
                if (local_18[0] != (int *)0x0) {
                  pcVar1 = *(code **)(*local_18[0] + 4);
                  piVar14 = local_18[0];
                  __empty_global_delete();
                  (*pcVar1)(piVar14);
                }
                local_8._0_1_ = 0xb;
                if (local_3c == (int *)0x0) {
                  local_2c = -0x7fffbffd;
                  goto LAB_1004a87d;
                }
                local_8._0_1_ = 0xc;
                PhotoWorkerMessagePump::Pump((PhotoWorkerMessagePump *)&local_24);
                local_8._0_1_ = 8;
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
                pcVar1 = *(code **)(*local_18[0] + 0x1c);
                piVar14 = &local_2c;
                piVar8 = local_18[0];
                __empty_global_delete();
                iVar3 = (*pcVar1)(piVar8,piVar14);
                if (-1 < iVar3) {
                  if (-1 < local_2c) {
                    if (*(int *)&this->field_0x70 != 0) {
                      *(undefined4 *)&this->field_0x70 = 0;
                      Notify(this,2);
                    }
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)local_18);
                    local_8._0_1_ = 6;
                    SysFreeString(local_30);
                    if (local_40 == 0) {
                      for (uVar6 = 0; uVar6 < *(uint *)&this->field_0xb0; uVar6 = uVar6 + 1) {
                        pPVar4 = ATL::
                                 CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                 ::GetAt((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                          *)((int)&this->field_0xa8 + 4),uVar6);
                        if ((*(int *)&pPVar4->field_0x20 != *(int *)((int)&pPVar4->field_0x20 + 4))
                           && (pPVar4 = ATL::
                                        CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                        ::GetAt((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                                 *)((int)&this->field_0xa8 + 4),uVar6),
                              *(char *)((int)&pPVar4->field_0x18 + 4) == '\0')) {
                          pPVar4 = ATL::
                                   CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                   ::GetAt((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                            *)((int)&this->field_0xa8 + 4),uVar6);
                          PhotoDocumentFrame::Initialize(pPVar4);
                        }
                        pPVar4 = ATL::
                                 CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                 ::GetAt((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                          *)((int)&this->field_0xa8 + 4),uVar6);
                        if (*(char *)((int)&pPVar4->field_0x18 + 4) != '\0') {
                          pPVar4 = ATL::
                                   CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                   ::GetAt((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                                            *)((int)&this->field_0xa8 + 4),uVar6);
                          if (*(char *)((int)&pPVar4->field_0x18 + 4) == '\0') goto LAB_1004a919;
                          *(undefined4 *)((int)&pPVar4->field_0x20 + 4) =
                               *(undefined4 *)&pPVar4->field_0x20;
                          *(undefined1 *)((int)&pPVar4->field_0x18 + 6) = 0;
                        }
                      }
                    }
                    Sqm::Increment(0x64b,1);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_1c);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_28);
                    ATL::CStringData::Release((CStringData *)(local_34 + -0x10));
                    SysFreeString(local_20);
                    WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_64);
                    Sqm::StopStreamTimer(0x948,0);
                    return;
                  }
                  goto LAB_1004a87d;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1004a87c:
  local_2c = iVar3;
LAB_1004a87d:
                    /* WARNING: Subroutine does not return */
  Base::Throw(local_2c);
}

// ==========================================================================
// PhotoDocument::UpdateOutputNode
// Address: 1004abad   Size: 146 bytes
// Mangled: ?UpdateOutputNode@PhotoDocument@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocument::UpdateOutputNode(void) */

void __thiscall PhotoDocument::UpdateOutputNode(PhotoDocument *this)

{
  CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this_00;
  code *pcVar1;
  PhotoDocumentFrame *pPVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  IUnknown **in_stack_ffffffdc;
  IUnknown *in_stack_ffffffe0;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  if (*(int *)((int)&this->field_0x90 + 4) != 0) {
    uVar4 = 0;
    local_14[0] = 0;
    local_8 = 0;
    if (*(int *)&this->field_0xb0 != 0) {
      this_00 = (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                ((int)&this->field_0xa8 + 4);
      pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         (this_00,*(uint *)&this->field_0xa8);
      if (*(char *)((int)&pPVar2->field_0x18 + 4) != '\0') {
        pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                           (this_00,*(uint *)&this->field_0xa8);
        if (*(int *)&pPVar2->field_0x18 != 0) {
          ATL::AtlComPtrAssign(in_stack_ffffffdc,in_stack_ffffffe0);
          uVar4 = local_14[0];
        }
      }
    }
    piVar5 = *(int **)((int)&this->field_0x90 + 4);
    uVar6 = 0;
    pcVar1 = *(code **)(*piVar5 + 0x14);
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar5,uVar6,uVar4);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  }
  return;
}

// ==========================================================================
// PhotoDocument::EnsureImagingFactory
// Address: 1004ac45   Size: 41 bytes
// Mangled: ?EnsureImagingFactory@PhotoDocument@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoDocument::EnsureImagingFactory(void) */

void __thiscall PhotoDocument::EnsureImagingFactory(PhotoDocument *this)

{
  HRESULT HVar1;
  LPVOID *ppv;
  
  ppv = (LPVOID *)((int)&this->field_0x70 + 4);
  if (*ppv == (LPVOID)0x0) {
    HVar1 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                             (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,ppv);
    if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar1);
    }
  }
  return;
}

// ==========================================================================
// PhotoDocument::IsMultiPageNavigationAllowed
// Address: 1004ac74   Size: 63 bytes
// Mangled: ?IsMultiPageNavigationAllowed@PhotoDocument@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall PhotoDocument::IsMultiPageNavigationAllowed(void) */

bool __thiscall PhotoDocument::IsMultiPageNavigationAllowed(PhotoDocument *this)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = true;
  if ((*(byte *)&this->field_0x60 & 1) == 0) {
    bVar2 = false;
  }
  else if (*(int *)((int)&this->field_0x68 + 4) != 1) {
    bVar2 = false;
    iVar1 = 0;
    do {
      if (*(int *)(this->pad_0x40 + iVar1 * 4 + 0x58) != (&_GUID_ContainerFormatGif)[iVar1]) {
        bVar2 = true;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 4);
  }
  return bVar2;
}

// ==========================================================================
// PhotoDocument::FilterSharingViolations
// Address: 1004acb9   Size: 217 bytes
// Mangled: ?FilterSharingViolations@PhotoDocument@@AAEJJ@Z
// ==========================================================================
/* private: long __thiscall PhotoDocument::FilterSharingViolations(long) */

long __thiscall PhotoDocument::FilterSharingViolations(PhotoDocument *this,long param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  BSTR *ppOVar10;
  uint uStack_40;
  undefined1 local_24 [12];
  BSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f6d0;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_24 + 0x20);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  if ((param_1 == -0x7ff8ffe0) || (param_1 == -0x7ff8ffdf)) {
    param_1 = 0;
    local_18 = (BSTR)0x0;
    local_8 = 1;
    piVar9 = *(int **)&this->field_0xc0;
    pcVar1 = *(code **)(*piVar9 + 0x18);
    ppOVar10 = &local_18;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar9,ppOVar10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_24._4_4_ = 0xffffffff;
    local_24._0_4_ = &Base::File::_vftable_;
    local_8._0_1_ = 2;
    Base::String::String((String *)(local_24 + 8),(ushort *)local_18);
    uVar8 = 0;
    uVar7 = 0;
    local_8 = CONCAT31(local_8._1_3_,3);
    uVar6 = 3;
    uVar5 = 0;
    uVar4 = 1;
    pcVar1 = *(void **)(local_24._0_4_ + 8);
    uVar3 = 0x80000000;
    __empty_global_delete();
    (*pcVar1)(uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
    Base::File::~File((File *)local_24);
    SysFreeString(local_18);
  }
  ExceptionList = local_10;
  return param_1;
}

// ==========================================================================
// PhotoDocument::DiscardEdits
// Address: 1004adaa   Size: 89 bytes
// Mangled: ?DiscardEdits@PhotoDocument@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall PhotoDocument::DiscardEdits(bool) */

void __thiscall PhotoDocument::DiscardEdits(PhotoDocument *this,bool param_1)

{
  CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this_00;
  PhotoDocumentFrame *pPVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)&this->field_0xb0 != 0) {
    this_00 = (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
              ((int)&this->field_0xa8 + 4);
    do {
      pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         (this_00,uVar2);
      if (*(char *)((int)&pPVar1->field_0x18 + 4) != '\0') {
        pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                           (this_00,uVar2);
        PhotoDocumentFrame::DiscardEdits(pPVar1);
        if (param_1) {
          pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::
                   GetAt(this_00,uVar2);
          *(undefined1 *)((int)&pPVar1->field_0x18 + 5) = 1;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)&this->field_0xb0);
  }
  return;
}

// ==========================================================================
// PhotoDocument::Notify
// Address: 1004ae09   Size: 123 bytes
// Mangled: ?Notify@PhotoDocument@@AAEJW4DocumentNotify@@@Z
// ==========================================================================
/* private: long __thiscall PhotoDocument::Notify(enum DocumentNotify) */

long __thiscall PhotoDocument::Notify(PhotoDocument *this,DocumentNotify param_1)

{
  code *pcVar1;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar2;
  PhotoDocument *pPVar3;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  PhotoDocument *extraout_ECX;
  int *piVar4;
  DocumentNotify DVar5;
  uint uStack_34;
  __POSITION *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f6f3;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = *(__POSITION **)((int)&this->field_0x78 + 4);
  pPVar3 = this;
  while (local_18 != (__POSITION *)0x0) {
    pCVar2 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)pPVar3,local_18);
    piVar4 = *(int **)pCVar2;
    pcVar1 = *(code **)(*piVar4 + 0xc);
    pPVar3 = this;
    DVar5 = param_1;
    __empty_global_delete();
    (*pcVar1)(piVar4,pPVar3,DVar5);
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_00,&local_18);
    pPVar3 = extraout_ECX;
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::SetLoadWorker
// Address: 1004aea9   Size: 100 bytes
// Mangled: ?SetLoadWorker@PhotoDocument@@AAEXPAVIPhotoDocumentLoadWorker@@@Z
// ==========================================================================
/* private: void __thiscall PhotoDocument::SetLoadWorker(class IPhotoDocumentLoadWorker *) */

void __thiscall PhotoDocument::SetLoadWorker(PhotoDocument *this,IPhotoDocumentLoadWorker *param_1)

{
  code *pcVar1;
  IUnknown **ppIVar2;
  IUnknown *unaff_EDI;
  int *piVar3;
  undefined4 uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ppIVar2 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  piVar3 = *(int **)&this->field_0x78;
  if (piVar3 != (int *)0x0) {
    uVar4 = *(undefined4 *)((int)&this->field_0xb8 + 4);
    pcVar1 = *(code **)(*piVar3 + 0x24);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar4);
  }
  if (*(IPhotoDocumentLoadWorker **)&this->field_0x78 != param_1) {
    ATL::AtlComPtrAssign(ppIVar2,unaff_EDI);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoDocument::GetTransformOptionFromRotation
// Address: 1004af18   Size: 70 bytes
// Mangled: ?GetTransformOptionFromRotation@PhotoDocument@@ABE?AW4WICBitmapTransformOptions@@J@Z
// ==========================================================================
/* private: enum WICBitmapTransformOptions __thiscall
   PhotoDocument::GetTransformOptionFromRotation(long)const  */

WICBitmapTransformOptions __thiscall
PhotoDocument::GetTransformOptionFromRotation(PhotoDocument *this,long param_1)

{
  WICBitmapTransformOptions WVar1;
  int iVar2;
  
  iVar2 = param_1 % 0x168;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0x168;
  }
  WVar1 = 0;
  if (iVar2 != 0) {
    if (iVar2 == 0x5a) {
      WVar1 = 1;
    }
    else if (iVar2 == 0xb4) {
      WVar1 = 2;
    }
    else {
      if (iVar2 != 0x10e) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      WVar1 = 3;
    }
  }
  return WVar1;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerPreviewLoaded
// Address: 1004af64   Size: 238 bytes
// Mangled: ?OnLoadWorkerPreviewLoaded@PhotoDocument@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoDocument::OnLoadWorkerPreviewLoaded(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoDocument::OnLoadWorkerPreviewLoaded
          (PhotoDocument *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  uint *puVar2;
  long lVar3;
  int *piVar4;
  IImageEffect **ppIVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uStack_a4;
  double local_84;
  double local_7c;
  int local_74;
  IImageEffect *local_70;
  Matrix local_6c [68];
  _GUID local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f723;
  local_10 = ExceptionList;
  uStack_a4 = ___security_cookie ^ (uint)(local_6c + 0x68);
  local_14 = (undefined1 *)&uStack_a4;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar4 = *(int **)&this->field_0x78;
  local_18 = uStack_a4;
  puVar2 = &uStack_a4;
  if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 0x28);
    uVar6 = CONCAT44(&local_74,piVar4);
    __empty_global_delete();
    lVar3 = (*pcVar1)(uVar6);
    if (lVar3 < 0) {
LAB_1004afc0:
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar3);
    }
    puVar2 = (uint *)local_14;
    if (-1 < local_74) {
      local_70 = (IImageEffect *)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      piVar4 = *(int **)&this->field_0x78;
      pcVar1 = *(code **)(*piVar4 + 0x2c);
      uVar7 = CONCAT44(&local_7c,&local_84);
      uVar6 = CONCAT44(&local_28,local_6c);
      ppIVar5 = &local_70;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,ppIVar5,uVar6,uVar7);
      if (lVar3 < 0) goto LAB_1004afc0;
      SetImageEffectIntoFrame(this,0,local_70,local_6c,&local_28,local_84,local_7c);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_70);
      puVar2 = (uint *)local_14;
    }
  }
  local_14 = (undefined1 *)puVar2;
  ExceptionList = local_10;
  lVar3 = __security_check_cookie(local_18 ^ (uint)(local_6c + 0x68));
  return lVar3;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerFullResFrameLoaded
// Address: 1004b06a   Size: 282 bytes
// Mangled: ?OnLoadWorkerFullResFrameLoaded@PhotoDocument@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoDocument::OnLoadWorkerFullResFrameLoaded(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoDocument::OnLoadWorkerFullResFrameLoaded
          (PhotoDocument *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  IEngine *pIVar4;
  long lVar5;
  PhotoDocument *extraout_ECX;
  PhotoDocument *extraout_ECX_00;
  PhotoDocument *extraout_ECX_01;
  PhotoDocument *this_00;
  PhotoEngine *this_01;
  int *piVar6;
  uint uVar7;
  IImageEffect **ppIVar8;
  Matrix *pMVar9;
  _GUID *p_Var10;
  double *pdVar11;
  double *pdVar12;
  int *piVar13;
  uint uStack_ac;
  double local_8c;
  double local_84;
  int local_78;
  IImageEffect *local_74;
  SmartEngineSuspend local_6d;
  Matrix local_6c [68];
  _GUID local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f768;
  local_10 = ExceptionList;
  uStack_ac = ___security_cookie ^ (uint)(local_6c + 0x68);
  local_14 = (undefined1 *)&uStack_ac;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_ac;
  puVar2 = &uStack_ac;
  if (*(int *)&this->field_0x78 != 0) {
    SmartEngineSuspend::SmartEngineSuspend(&local_6d);
    local_74 = (IImageEffect *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar6 = *(int **)&this->field_0x78;
    pcVar1 = *(code **)(*piVar6 + 0x30);
    piVar13 = &local_78;
    pdVar12 = &local_84;
    pdVar11 = &local_8c;
    p_Var10 = &local_28;
    pMVar9 = local_6c;
    ppIVar8 = &local_74;
    uVar7 = param_2;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar6,uVar7,ppIVar8,pMVar9,p_Var10,pdVar11,pdVar12,piVar13);
    this_00 = extraout_ECX;
    if ((-1 < iVar3) && (local_78 == 0)) {
      SetImageEffectIntoFrame(this,param_2,local_74,local_6c,&local_28,local_8c,local_84);
      this_00 = extraout_ECX_00;
      if ((*(uint *)&this->field_0xa8 == param_2) &&
         (*(int *)((int)&this->field_0x68 + 4) == -0x7ffffff6)) {
        SetLoadStatus(this,0);
        this_00 = extraout_ECX_01;
      }
    }
    StopSqmTimer(this_00);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_74);
    local_8 = CONCAT31(local_8._1_3_,3);
    pIVar4 = PhotoEngine::GetEngine(this_01);
    pcVar1 = *(code **)(*(int *)pIVar4 + 0x40);
    __empty_global_delete();
    (*pcVar1)();
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  ExceptionList = local_10;
  lVar5 = __security_check_cookie(local_18 ^ (uint)(local_6c + 0x68));
  return lVar5;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerAborted
// Address: 1004b19c   Size: 144 bytes
// Mangled: ?OnLoadWorkerAborted@PhotoDocument@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoDocument::OnLoadWorkerAborted(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoDocument::OnLoadWorkerAborted
          (PhotoDocument *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  uint *puVar2;
  PhotoDocument *extraout_ECX;
  PhotoDocument *this_00;
  int *piVar3;
  long *plVar4;
  uint uStack_34;
  long local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f798;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar3 = *(int **)&this->field_0x78;
  this_00 = (PhotoDocument *)0x0;
  puVar2 = &uStack_34;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 0x1c);
    plVar4 = &local_18;
    __empty_global_delete();
    (*pcVar1)(piVar3,plVar4);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = *(int **)&this->field_0x78;
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)&this->field_0x78 = 0;
      pcVar1 = *(code **)(*piVar3 + 8);
      __empty_global_delete();
      (*pcVar1)(piVar3);
    }
    SetLoadStatus(this,local_18);
    this_00 = extraout_ECX;
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  StopSqmTimer(this_00);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::OnTimer
// Address: 1004b246   Size: 188 bytes
// Mangled: ?OnTimer@PhotoDocument@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoDocument::OnTimer(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoDocument::OnTimer(PhotoDocument *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f7bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == 0x6d61) {
    KillTimer(*(HWND *)&this->field_0x18,0x6d61);
    StartBackgroundLoad(this);
  }
  else if (param_2 == 0x6d62) {
    KillTimer(*(HWND *)&this->field_0x18,0x6d62);
    piVar3 = *(int **)&this->field_0x78;
    if (piVar3 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar3 + 0x3c);
      __empty_global_delete();
      iVar2 = (*pcVar1)(piVar3);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
    }
  }
  else if (param_2 == 0x6d63) {
    KillTimer(*(HWND *)&this->field_0x18,0x6d63);
    local_8 = CONCAT31(local_8._1_3_,1);
    LoadFromStreamRetryIfBusy(this);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerFullResFrameUnloaded
// Address: 1004b33b   Size: 336 bytes
// Mangled: ?OnLoadWorkerFullResFrameUnloaded@PhotoDocument@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoDocument::OnLoadWorkerFullResFrameUnloaded(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoDocument::OnLoadWorkerFullResFrameUnloaded
          (PhotoDocument *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint *puVar7;
  PhotoDocumentFrame *pPVar8;
  PhotoDocumentFrame *extraout_EAX;
  BOOL BVar9;
  IEngine *pIVar10;
  long lVar11;
  PhotoEngine *extraout_ECX;
  PhotoEngine *extraout_ECX_00;
  PhotoEngine *this_00;
  CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this_01;
  uint uStack_8c;
  SmartEngineSuspend local_5d;
  PhotoDocumentFrame local_5c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f7f3;
  local_10 = ExceptionList;
  uStack_8c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_8c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_8c;
  puVar7 = &uStack_8c;
  if (*(int *)&this->field_0x78 != 0) {
    SmartEngineSuspend::SmartEngineSuspend(&local_5d);
    local_8._0_1_ = 1;
    if (*(uint *)&this->field_0xb0 <= param_2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    this_01 = (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
              ((int)&this->field_0xa8 + 4);
    pPVar8 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_01,param_2);
    uVar1 = *(undefined4 *)&pPVar8->field_0x28;
    uVar2 = *(undefined4 *)((int)&pPVar8->field_0x28 + 4);
    pPVar8 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_01,param_2);
    iVar3 = *(int *)&pPVar8->field_0x20;
    pPVar8 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_01,param_2);
    iVar4 = *(int *)&pPVar8->field_0x20;
    iVar5 = *(int *)((int)&pPVar8->field_0x20 + 4);
    pPVar8 = (PhotoDocumentFrame *)PhotoDocumentFrame::PhotoDocumentFrame(&local_5c);
    local_8._0_1_ = 2;
    if (*(uint *)&this->field_0xb0 <= param_2) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pPVar8 = extraout_EAX;
    }
    PhotoDocumentFrame::operator=
              ((PhotoDocumentFrame *)(param_2 * 0x40 + *(int *)this_01->pad_0x0),pPVar8);
    local_8 = CONCAT31(local_8._1_3_,1);
    PhotoDocumentFrame::~PhotoDocumentFrame(&local_5c);
    pPVar8 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_01,param_2);
    *(undefined4 *)&pPVar8->field_0x28 = uVar1;
    *(undefined4 *)((int)&pPVar8->field_0x28 + 4) = uVar2;
    pPVar8 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_01,param_2);
    PhotoDocumentFrame::SetRotation(pPVar8,iVar3);
    pPVar8 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       (this_01,param_2);
    *(int *)((int)&pPVar8->field_0x20 + 4) = iVar3 - (iVar4 - iVar5);
    BVar9 = SetEvent((HANDLE)param_3);
    this_00 = extraout_ECX;
    if (BVar9 == 0) {
      Base::ThrowLastError();
      this_00 = extraout_ECX_00;
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    pIVar10 = PhotoEngine::GetEngine(this_00);
    pcVar6 = *(code **)(*(int *)pIVar10 + 0x40);
    __empty_global_delete();
    (*pcVar6)(pIVar10);
    puVar7 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar7;
  ExceptionList = local_10;
  lVar11 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar11;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerUpdateEditableStatus
// Address: 1004b4c4   Size: 102 bytes
// Mangled: ?OnLoadWorkerUpdateEditableStatus@PhotoDocument@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoDocument::OnLoadWorkerUpdateEditableStatus(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoDocument::OnLoadWorkerUpdateEditableStatus
          (PhotoDocument *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  BOOL BVar1;
  uint uStack_30;
  Exception aEStack_20 [12];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f820;
  local_10 = ExceptionList;
  uStack_30 = ___security_cookie ^ (uint)(aEStack_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)&this->field_0x78 != 0) {
    UpdateEditableStatus(this,param_2);
    BVar1 = SetEvent((HANDLE)param_3);
    if (BVar1 == 0) {
      Base::ThrowLastError();
      Base::Exception::~Exception(aEStack_20);
      return 0x1004b525;
    }
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocument::`vector_deleting_destructor'`adjustor{20}'
// Address: 1004bbd0   Size: 8 bytes
// Mangled: ??_EPhotoDocument@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoDocument::`vector deleting
   destructor'`adjustor{20}' (unsigned int) */

void * __thiscall
PhotoDocument::_vector_deleting_destructor__adjustor_20__(PhotoDocument *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoDocument *)((int)&this[-1].field_0xb0 + 4),param_1);
  return pvVar1;
}


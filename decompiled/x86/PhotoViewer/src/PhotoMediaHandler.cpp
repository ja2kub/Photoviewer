// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoMediaHandler
#include "../types.h"

// ==========================================================================
// PhotoMediaHandler::~PhotoMediaHandler
// Address: 10041166   Size: 63 bytes
// Mangled: ??1PhotoMediaHandler@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoMediaHandler::~PhotoMediaHandler(void) */

void __thiscall PhotoMediaHandler::~PhotoMediaHandler(PhotoMediaHandler *this)

{
  this->vftable = (PhotoMediaHandler_vtbl *)&_vftable_;
  if (*(int *)&this->field_0x50 != 0) {
    Base::RefCountBase::BaseRelease((RefCountBase *)(*(int *)&this->field_0x50 + 0x24));
    *(undefined4 *)&this->field_0x50 = 0;
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x48 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x48);
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)&this->field_0x24);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x4);
  return;
}

// ==========================================================================
// PhotoMediaHandler::Initialize
// Address: 100411b0   Size: 134 bytes
// Mangled: ?Initialize@PhotoMediaHandler@@UAGJPAUIMediaHandlerFrame@@PAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::Initialize(struct IMediaHandlerFrame *,struct
   IModularWindow *) */

long PhotoMediaHandler::Initialize(IMediaHandlerFrame *param_1,IModularWindow *param_2)

{
  long lVar1;
  WorkerGarbageCollector *this;
  int iVar2;
  int in_stack_0000000c;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e4f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = 0;
  local_8 = 0;
  if ((param_2 == (IModularWindow *)0x0) || (in_stack_0000000c == 0)) {
    lVar1 = FUN_1004124e();
    return lVar1;
  }
  *(IModularWindow **)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 0x40) = in_stack_0000000c;
  this = BasePrivate::New(0x7c,true);
  if (this != (WorkerGarbageCollector *)0x0) {
    iVar2 = WorkerGarbageCollector::WorkerGarbageCollector(this);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1;
    }
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    Base::RefCountBase::BaseRelease((RefCountBase *)(*(int *)(param_1 + 0x50) + 0x24));
  }
  *(int *)(param_1 + 0x50) = iVar2;
  lVar1 = FUN_1004124e();
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandler::Shutdown
// Address: 10041270   Size: 158 bytes
// Mangled: ?Shutdown@PhotoMediaHandler@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::Shutdown(void) */

long PhotoMediaHandler::Shutdown(void)

{
  code *pcVar1;
  long lVar2;
  int *in_stack_00000004;
  int *piVar3;
  undefined4 uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e513;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined1 *)((int)in_stack_00000004 + 0x45) = 1;
  pcVar1 = *(code **)(*in_stack_00000004 + 0x28);
  __empty_global_delete();
  (*pcVar1)();
  piVar3 = (int *)in_stack_00000004[0xf];
  uVar4 = 0;
  pcVar1 = *(code **)(*piVar3 + 0x10);
  __empty_global_delete();
  (*pcVar1)(piVar3,uVar4);
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar3 = (int *)in_stack_00000004[0x12];
  if (piVar3 != (int *)0x0) {
    in_stack_00000004[0x12] = 0;
    pcVar1 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar3);
  }
  if ((WorkerGarbageCollector *)in_stack_00000004[0x14] != (WorkerGarbageCollector *)0x0) {
    WorkerGarbageCollector::Shutdown((WorkerGarbageCollector *)in_stack_00000004[0x14]);
    if (in_stack_00000004[0x14] != 0) {
      Base::RefCountBase::BaseRelease((RefCountBase *)(in_stack_00000004[0x14] + 0x24));
      in_stack_00000004[0x14] = 0;
    }
  }
  lVar2 = FUN_10041326();
  return lVar2;
}

// ==========================================================================
// PhotoMediaHandler::AddListener
// Address: 10041350   Size: 128 bytes
// Mangled: ?AddListener@PhotoMediaHandler@@UAGJPAVIMediaHandlerEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::AddListener(class IMediaHandlerEventSink *) */

long PhotoMediaHandler::AddListener(IMediaHandlerEventSink *param_1)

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
  
  puStack_c = &DAT_1007e536;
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
                     *)(param_1 + 0x24),in_stack_00000008,in_ECX);
    if (p_Var1 == (__POSITION *)0x0) {
      pCVar2 = ATL::
               CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
               ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                          *)(param_1 + 0x24),(IMediaHandlerEventSink *)in_stack_00000008,
                         *(CNode **)(param_1 + 0x28),extraout_ECX);
      if (*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0) {
        *(CNode **)(param_1 + 0x24) = pCVar2;
      }
      else {
        **(undefined4 **)(param_1 + 0x28) = pCVar2;
      }
      *(CNode **)(param_1 + 0x28) = pCVar2;
      lVar3 = FUN_100413e8();
      return lVar3;
    }
    lVar3 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoMediaHandler::RemoveListener
// Address: 10041410   Size: 121 bytes
// Mangled: ?RemoveListener@PhotoMediaHandler@@UAGJPAVIMediaHandlerEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::RemoveListener(class IMediaHandlerEventSink *)
    */

long PhotoMediaHandler::RemoveListener(PhotoMediaHandler *this,IMediaHandlerEventSink *param_2)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e559;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (IMediaHandlerEventSink *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)&this->field_0x24,(IMediaHandlerCanvasEventSink *)param_2,in_ECX);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL::
      CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
      ::RemoveAt((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
                  *)&this->field_0x24,p_Var1);
      ExceptionList = local_10;
      return 0;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoMediaHandler::CreateDocument
// Address: 100414b0   Size: 236 bytes
// Mangled: ?CreateDocument@PhotoMediaHandler@@UAGJPAPAVIDocument@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::CreateDocument(class IDocument * *) */

long PhotoMediaHandler::CreateDocument(IDocument **param_1)

{
  code *pcVar1;
  code *pcVar2;
  void **unaff_EDI;
  IImageEffect **in_stack_00000008;
  undefined1 auStackY_c0 [128];
  IDocument *pIVar3;
  int *piVar4;
  long lVar5;
  int **ppiVar6;
  int *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e589;
  local_10 = ExceptionList;
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000008 == (IImageEffect **)0x0) {
    lVar5 = -0x7fffbffd;
    local_14 = auStackY_c0 + 0x88;
  }
  else {
    local_18 = (int *)0x0;
    local_8 = 1;
    lVar5 = ATL::CComCreator<ATL::CComObject<PhotoDocument>_>::CreateInstance
                      (&local_18,(_GUID *)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc)),
                       unaff_EDI);
    piVar4 = local_18;
    if (-1 < lVar5) {
      pcVar1 = *(code **)(*local_18 + 0x48);
      pIVar3 = param_1[0xf];
      pcVar2 = *(code **)(*(int *)pIVar3 + 0x18);
      ppiVar6 = &local_1c;
      __empty_global_delete();
      lVar5 = (*pcVar2)(pIVar3,ppiVar6);
      if (-1 < lVar5) {
        __empty_global_delete();
        lVar5 = (*pcVar1)(piVar4,local_1c);
        if (-1 < lVar5) {
          pcVar1 = *(code **)(*local_18 + 0x60);
          pIVar3 = param_1[0x14];
          piVar4 = local_18;
          __empty_global_delete();
          lVar5 = (*pcVar1)(piVar4,pIVar3);
          if (-1 < lVar5) {
            local_8 = CONCAT31(local_8._1_3_,2);
            local_1c = local_18;
            if (local_18 != (int *)0x0) {
              pcVar1 = *(code **)(*local_18 + 4);
              piVar4 = local_18;
              __empty_global_delete();
              (*pcVar1)(piVar4);
            }
            ATL::CComPtrBase<IImageEffect>::CopyTo
                      ((CComPtrBase<IImageEffect> *)&local_1c,in_stack_00000008);
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
            lVar5 = FUN_100415b4();
            return lVar5;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar5);
}

// ==========================================================================
// PhotoMediaHandler::SetCurrentDocument
// Address: 100415f0   Size: 189 bytes
// Mangled: ?SetCurrentDocument@PhotoMediaHandler@@UAGJPAVIDocument@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::SetCurrentDocument(class IDocument *) */

long PhotoMediaHandler::SetCurrentDocument(PhotoMediaHandler *this,IDocument *param_2)

{
  int *piVar1;
  code *pcVar2;
  IUnknown **ppIVar3;
  IUnknown *unaff_EDI;
  undefined1 auStackY_c0 [128];
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e5b9;
  local_10 = ExceptionList;
  ppIVar3 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar1 = (int *)((int)&this->field_0x48 + 4);
  if ((IDocument *)*piVar1 != param_2) {
    ATL::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
    ::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
              ((CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
                *)&local_1c,(IUnknown *)param_2);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_1c != (int *)0x0) {
      pcVar2 = *(code **)(*local_1c + 0x30);
      pcVar5 = &local_15;
      piVar4 = local_1c;
      __empty_global_delete();
      (*pcVar2)(piVar4,pcVar5);
      if (local_15 == '\0') {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
    }
    EnsureCanvas(this);
    if ((int *)*piVar1 != local_1c) {
      ATL::AtlComPtrAssign(ppIVar3,unaff_EDI);
    }
    piVar4 = *(int **)&this->field_0x48;
    iVar6 = *piVar1;
    pcVar2 = *(code **)(*piVar4 + 0x34);
    __empty_global_delete();
    (*pcVar2)(piVar4,iVar6);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::GetCurrentDocument
// Address: 100416d0   Size: 121 bytes
// Mangled: ?GetCurrentDocument@PhotoMediaHandler@@UAGJPAPAVIDocument@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::GetCurrentDocument(class IDocument * *) */

long PhotoMediaHandler::GetCurrentDocument(PhotoMediaHandler *this,IDocument **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c198;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 == (IDocument **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    piVar4 = *(int **)((int)&this->field_0x48 + 4);
    local_8 = 0;
    local_14 = piVar4;
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 4);
      __empty_global_delete();
      (*pcVar1)(piVar4,uVar2);
    }
    ATL::CComPtrBase<IImageEffect>::CopyTo
              ((CComPtrBase<IImageEffect> *)&local_14,(IImageEffect **)param_2);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// PhotoMediaHandler::Activate
// Address: 10041760   Size: 122 bytes
// Mangled: ?Activate@PhotoMediaHandler@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::Activate(void) */

long PhotoMediaHandler::Activate(PhotoMediaHandler *this)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e5dc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    *(undefined1 *)((int)&this->field_0x40 + 4) = 1;
    EnsureCanvas(this);
    piVar3 = *(int **)&this->field_0x3c;
    uVar4 = *(undefined4 *)&this->field_0x48;
    pcVar1 = *(code **)(*piVar3 + 0x10);
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar3,uVar4);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::Deactivate
// Address: 10041800   Size: 24 bytes
// Mangled: ?Deactivate@PhotoMediaHandler@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::Deactivate(void) */

long PhotoMediaHandler::Deactivate(PhotoMediaHandler *this)

{
  if (*(char *)((int)&this->field_0x40 + 4) != '\0') {
    *(undefined1 *)((int)&this->field_0x40 + 4) = 0;
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::GetIsProcessing
// Address: 10041820   Size: 28 bytes
// Mangled: ?GetIsProcessing@PhotoMediaHandler@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandler::GetIsProcessing(unsigned char *) */

long PhotoMediaHandler::GetIsProcessing(PhotoMediaHandler *this,uchar *param_2)

{
  long lVar1;
  
  if (param_2 == (uchar *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = '\0';
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandler::EnsureCanvas
// Address: 10041842   Size: 107 bytes
// Mangled: ?EnsureCanvas@PhotoMediaHandler@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandler::EnsureCanvas(void) */

void __thiscall PhotoMediaHandler::EnsureCanvas(PhotoMediaHandler *this)

{
  undefined8 *puVar1;
  code *pcVar2;
  long lVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  _GUID *in_stack_ffffffdc;
  IUnknown *in_stack_ffffffe0;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  puVar1 = &this->field_0x48;
  if (*(int *)puVar1 != 0) {
    return;
  }
  local_14[0] = (int *)0x0;
  local_8 = 0;
  lVar3 = ATL::CComCreator<ATL::CComObject<PhotoMediaHandlerCanvas>_>::CreateInstance
                    (local_14,in_stack_ffffffdc,&in_stack_ffffffe0->lpVtbl);
  if (-1 < lVar3) {
    uVar6 = *(undefined4 *)&this->field_0x40;
    uVar5 = *(undefined4 *)&this->field_0x3c;
    pcVar2 = *(code **)(*local_14[0] + 0x28);
    piVar4 = local_14[0];
    __empty_global_delete();
    lVar3 = (*pcVar2)(piVar4,this,uVar5,uVar6);
    if (-1 < lVar3) {
      if (*(int **)puVar1 != local_14[0]) {
        ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffffdc,in_stack_ffffffe0);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}


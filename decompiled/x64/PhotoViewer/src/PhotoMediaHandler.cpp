// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoMediaHandler
#include "../types.h"

// ==========================================================================
// PhotoMediaHandler::CreateDocument
// Address: 180029d30   Size: 306 bytes
// Mangled: ?CreateDocument@PhotoMediaHandler@@UEAAJPEAPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler::CreateDocument(class IDocument * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoMediaHandler::CreateDocument(PhotoMediaHandler *this,IDocument **param_1)

{
  code *pcVar1;
  IDocument *pIVar2;
  long lVar3;
  int iVar4;
  undefined1 local_res10 [8];
  IDocument *local_res18 [2];
  
  if (param_1 == (IDocument **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res18[0] = (IDocument *)0x0;
  lVar3 = ATL::CComCreator<ATL::CComObject<PhotoDocument>_>::CreateInstance
                    (this,(_GUID *)param_1,local_res18);
  pIVar2 = local_res18[0];
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar3);
  }
  pcVar1 = *(code **)(*(longlong *)local_res18[0] + 0x90);
  local_res10[0] = 0;
  iVar4 = (**(code **)(*(longlong *)this->field_0x70 + 0x30))
                    ((longlong *)this->field_0x70,local_res10);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  iVar4 = (*pcVar1)(pIVar2,local_res10[0]);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  iVar4 = (**(code **)(*(longlong *)local_res18[0] + 0xc0))(local_res18[0],this->field_0x98);
  pIVar2 = local_res18[0];
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  if (local_res18[0] != (IDocument *)0x0) {
    (**(code **)(*(longlong *)local_res18[0] + 8))();
  }
  *param_1 = pIVar2;
  if (pIVar2 != (IDocument *)0x0) {
    (**(code **)(*(longlong *)pIVar2 + 8))(pIVar2);
    (**(code **)(*(longlong *)pIVar2 + 0x10))(pIVar2);
  }
  if (local_res18[0] != (IDocument *)0x0) {
    (**(code **)(*(longlong *)local_res18[0] + 0x10))();
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::GetCurrentDocument
// Address: 18002d020   Size: 82 bytes
// Mangled: ?GetCurrentDocument@PhotoMediaHandler@@UEAAJPEAPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler::GetCurrentDocument(class IDocument * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoMediaHandler::GetCurrentDocument(PhotoMediaHandler *this,IDocument **param_1)

{
  long lVar1;
  longlong *local_res10 [3];
  
  if (param_1 == (IDocument **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    local_res10[0] = (longlong *)this->field_0x90;
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 8))();
    }
    ATL::CComPtrBase<INode>::CopyTo((CComPtrBase<INode> *)local_res10,(INode **)param_1);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res10);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandler::~PhotoMediaHandler
// Address: 1800586f8   Size: 78 bytes
// Mangled: ??1PhotoMediaHandler@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoMediaHandler::~PhotoMediaHandler(void) __ptr64 */

void __thiscall PhotoMediaHandler::~PhotoMediaHandler(PhotoMediaHandler *this)

{
  this->vftable = (PhotoMediaHandler_vtbl *)&_vftable_;
  Base::PtrRef<WorkerGarbageCollector>::Release((PtrRef<WorkerGarbageCollector> *)&this->field_0x98)
  ;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x90);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x88);
  ATL::
  CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
               *)&this->field_0x40);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  return;
}

// ==========================================================================
// PhotoMediaHandler::Activate
// Address: 1800587e0   Size: 76 bytes
// Mangled: ?Activate@PhotoMediaHandler@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler::Activate(void) __ptr64 */

long __thiscall PhotoMediaHandler::Activate(PhotoMediaHandler *this)

{
  int iVar1;
  
  if (*(char *)&this->field_0x80 == '\0') {
    *(undefined1 *)&this->field_0x80 = 1;
    EnsureCanvas(this);
    iVar1 = (**(code **)(*(longlong *)this->field_0x70 + 0x20))
                      ((longlong *)this->field_0x70,this->field_0x88);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::AddListener
// Address: 180058840   Size: 110 bytes
// Mangled: ?AddListener@PhotoMediaHandler@@UEAAJPEAVIMediaHandlerEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler::AddListener(class IMediaHandlerEventSink *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandler::AddListener(PhotoMediaHandler *this,IMediaHandlerEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_R8;
  CNode *in_R9;
  
  if (param_1 == (IMediaHandlerEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this_00 = &this->field_0x40;
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
           ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                   *)this_00,param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  pCVar2 = ATL::
           CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
           ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                      *)this_00,param_1,(CNode *)this->field_0x48,in_R9);
  if ((undefined8 *)this->field_0x48 == (undefined8 *)0x0) {
    *this_00 = pCVar2;
  }
  else {
    *(undefined8 *)this->field_0x48 = pCVar2;
  }
  this->field_0x48 = pCVar2;
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::Deactivate
// Address: 180058f90   Size: 19 bytes
// Mangled: ?Deactivate@PhotoMediaHandler@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler::Deactivate(void) __ptr64 */

long __thiscall PhotoMediaHandler::Deactivate(PhotoMediaHandler *this)

{
  if (*(char *)&this->field_0x80 != '\0') {
    *(undefined1 *)&this->field_0x80 = 0;
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::EnsureCanvas
// Address: 180058ff4   Size: 136 bytes
// Mangled: ?EnsureCanvas@PhotoMediaHandler@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandler::EnsureCanvas(void) __ptr64 */

void __thiscall PhotoMediaHandler::EnsureCanvas(PhotoMediaHandler *this)

{
  undefined8 *puVar1;
  long lVar2;
  ULONG UVar3;
  _GUID *in_RDX;
  IUnknown *local_res8;
  
  puVar1 = &this->field_0x88;
  if (*puVar1 == 0) {
    local_res8 = (IUnknown *)0x0;
    lVar2 = ATL::CComCreator<ATL::CComObject<PhotoMediaHandlerCanvas>_>::CreateInstance
                      (this,in_RDX,&local_res8);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
    UVar3 = (*local_res8->lpVtbl[3].AddRef)(local_res8);
    if ((int)UVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(UVar3);
    }
    if ((IUnknown *)*puVar1 != local_res8) {
      ATL::AtlComPtrAssign((IUnknown **)puVar1,local_res8);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandler::GetIsProcessing
// Address: 180059090   Size: 17 bytes
// Mangled: ?GetIsProcessing@PhotoMediaHandler@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler::GetIsProcessing(unsigned char * __ptr64) __ptr64
    */

long __thiscall PhotoMediaHandler::GetIsProcessing(PhotoMediaHandler *this,uchar *param_1)

{
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = '\0';
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::Initialize
// Address: 1800591a0   Size: 113 bytes
// Mangled: ?Initialize@PhotoMediaHandler@@UEAAJPEAUIMediaHandlerFrame@@PEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler::Initialize(struct IMediaHandlerFrame *
   __ptr64,struct IModularWindow * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandler::Initialize
          (PhotoMediaHandler *this,IMediaHandlerFrame *param_1,IModularWindow *param_2)

{
  long lVar1;
  WorkerGarbageCollector *this_00;
  WorkerGarbageCollector *pWVar2;
  
  pWVar2 = (WorkerGarbageCollector *)0x0;
  if (param_1 == (IMediaHandlerFrame *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (param_2 == (IModularWindow *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    this->field_0x70 = param_1;
    this->field_0x78 = param_2;
    this_00 = BasePrivate::New(0xe0,true);
    if (this_00 != (WorkerGarbageCollector *)0x0) {
      pWVar2 = (WorkerGarbageCollector *)WorkerGarbageCollector::WorkerGarbageCollector(this_00);
    }
    Base::PtrRef<WorkerGarbageCollector>::operator=
              ((PtrRef<WorkerGarbageCollector> *)&this->field_0x98,pWVar2);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandler::RemoveListener
// Address: 180059460   Size: 120 bytes
// Mangled: ?RemoveListener@PhotoMediaHandler@@UEAAJPEAVIMediaHandlerEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler::RemoveListener(class IMediaHandlerEventSink *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandler::RemoveListener(PhotoMediaHandler *this,IMediaHandlerEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IMediaHandlerEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this_00 = &this->field_0x40;
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
           ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                   *)this_00,param_1,in_R8);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (p_Var1 == (__POSITION *)*this_00) {
    *this_00 = *(undefined8 *)p_Var1;
  }
  else {
    **(undefined8 **)(p_Var1 + 8) = *(undefined8 *)p_Var1;
  }
  if (p_Var1 == (__POSITION *)this->field_0x48) {
    this->field_0x48 = *(undefined8 *)(p_Var1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)p_Var1 + 8) = *(undefined8 *)(p_Var1 + 8);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  ::FreeNode((CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
              *)this_00,(CNode *)p_Var1);
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::SetCurrentDocument
// Address: 1800594f0   Size: 162 bytes
// Mangled: ?SetCurrentDocument@PhotoMediaHandler@@UEAAJPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler::SetCurrentDocument(class IDocument * __ptr64)
   __ptr64 */

long __thiscall PhotoMediaHandler::SetCurrentDocument(PhotoMediaHandler *this,IDocument *param_1)

{
  undefined8 *puVar1;
  void **in_R8;
  IID local_res8;
  
  puVar1 = &this->field_0x90;
  if ((IDocument *)*puVar1 != param_1) {
    ATL::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
    ::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
              ((CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
                *)local_res8.Data4,(IUnknown *)param_1);
    if (local_res8.Data4 != (uchar  [8])0x0) {
      local_res8.Data1._0_1_ = '\0';
      (*(*(IUnknownVtbl **)local_res8.Data4)[4].QueryInterface)
                ((IUnknown *)local_res8.Data4,&local_res8,in_R8);
      if ((char)local_res8.Data1 == '\0') {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
    }
    EnsureCanvas(this);
    if ((uchar  [8])*puVar1 != local_res8.Data4) {
      ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)local_res8.Data4);
    }
    (**(code **)(*(longlong *)this->field_0x88 + 0x68))((longlong *)this->field_0x88,*puVar1);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8.Data4);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandler::Shutdown
// Address: 1800595b0   Size: 122 bytes
// Mangled: ?Shutdown@PhotoMediaHandler@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler::Shutdown(void) __ptr64 */

long __thiscall PhotoMediaHandler::Shutdown(PhotoMediaHandler *this)

{
  longlong *plVar1;
  
  *(undefined1 *)((longlong)&this->field_0x80 + 1) = 1;
  (*this->vftable->SetCurrentDocument)(this,0);
  (**(code **)(*(longlong *)this->field_0x70 + 0x20))((longlong *)this->field_0x70,0);
  plVar1 = (longlong *)this->field_0x88;
  if (plVar1 != (longlong *)0x0) {
    this->field_0x88 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  if ((WorkerGarbageCollector *)this->field_0x98 != (WorkerGarbageCollector *)0x0) {
    WorkerGarbageCollector::Shutdown((WorkerGarbageCollector *)this->field_0x98);
    Base::PtrRef<WorkerGarbageCollector>::Release
              ((PtrRef<WorkerGarbageCollector> *)&this->field_0x98);
  }
  return 0;
}


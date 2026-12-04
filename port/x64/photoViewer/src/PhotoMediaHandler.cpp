// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoMediaHandler
#include "../types.h"

// ==========================================================================
// PhotoMediaHandler__CreateDocument
// Address: 180029d30   Size: 306 bytes
// Mangled: ?CreateDocument@PhotoMediaHandler@@UEAAJPEAPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler__CreateDocument(class IDocument * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoMediaHandler__CreateDocument(PhotoMediaHandler *self,IDocument **param_1)

{
  code *pcVar1;
  IDocument *pIVar2;
  long lVar3;
  int iVar4;
  undefined8 local_res10;
  IDocument *local_res18 [2];
  
  if (param_1 == (IDocument **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_res18[0] = (IDocument *)0x0;
  lVar3 = ATL__CComCreator__ATL_CComObject_PhotoDocument__CreateInstance
                    (self,(_GUID *)param_1,local_res18);
  pIVar2 = local_res18[0];
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  pcVar1 = *(code **)(*(longlong *)local_res18[0] + 0x90);
  ((undefined1 *)&(local_res10))[0] = 0;
  iVar4 = (**(code **)(*(longlong *)self->field_0x70 + 0x30))
                    ((longlong *)self->field_0x70,&local_res10);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  iVar4 = (((code *)pcVar1))(pIVar2,((undefined1 *)&(local_res10))[0]);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  iVar4 = (**(code **)(*(longlong *)local_res18[0] + 0xc0))(local_res18[0],self->field_0x98);
  pIVar2 = local_res18[0];
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  if (local_res18[0] != (IDocument *)0x0) {
    (**(code **)(*(longlong *)local_res18[0] + 8))(local_res18[0]);
  }
  *param_1 = pIVar2;
  if (pIVar2 != (IDocument *)0x0) {
    (**(code **)(*(longlong *)pIVar2 + 8))(pIVar2);
    (**(code **)(*(longlong *)pIVar2 + 0x10))(pIVar2);
  }
  if (local_res18[0] != (IDocument *)0x0) {
    (**(code **)(*(longlong *)local_res18[0] + 0x10))(local_res18[0]);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandler__GetCurrentDocument
// Address: 18002d020   Size: 82 bytes
// Mangled: ?GetCurrentDocument@PhotoMediaHandler@@UEAAJPEAPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler__GetCurrentDocument(class IDocument * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoMediaHandler__GetCurrentDocument(PhotoMediaHandler *self,IDocument **param_1)

{
  long lVar1;
  longlong *local_res10 [3];
  
  if (param_1 == (IDocument **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    local_res10[0] = (longlong *)self->field_0x90;
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 8))(local_res10[0]);
    }
    ATL__CComPtrBase__INode__CopyTo((CComPtrBase__INode *)local_res10,(INode **)param_1);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res10);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandler__dtor_PhotoMediaHandler
// Address: 1800586f8   Size: 78 bytes
// Mangled: ??1PhotoMediaHandler@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoMediaHandler__dtor_PhotoMediaHandler(void) __ptr64 */

void __thiscall PhotoMediaHandler__dtor_PhotoMediaHandler(PhotoMediaHandler *self)

{
  self->vftable = (PhotoMediaHandler_vtbl *)&CComObject__PhotoMediaHandler___vftable_;
  Base__PtrRef__WorkerGarbageCollector__Release((PtrRef__WorkerGarbageCollector *)&self->field_0x98)
  ;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x90);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x88);
  ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__RemoveAll((CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
               *)&self->field_0x40);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x8);
  return;
}

// ==========================================================================
// PhotoMediaHandler__Activate
// Address: 1800587e0   Size: 76 bytes
// Mangled: ?Activate@PhotoMediaHandler@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler__Activate(void) __ptr64 */

long __thiscall PhotoMediaHandler__Activate(PhotoMediaHandler *self)

{
  int iVar1;
  
  if (*(char *)&self->field_0x80 == '\0') {
    *(undefined1 *)&self->field_0x80 = 1;
    EnsureCanvas(self);
    iVar1 = (**(code **)(*(longlong *)self->field_0x70 + 0x20))
                      ((longlong *)self->field_0x70,self->field_0x88);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandler__AddListener
// Address: 180058840   Size: 110 bytes
// Mangled: ?AddListener@PhotoMediaHandler@@UEAAJPEAVIMediaHandlerEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler__AddListener(class IMediaHandlerEventSink *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandler__AddListener(PhotoMediaHandler *self,IMediaHandlerEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_R8;
  CNode *in_R9;
  
  if (param_1 == (IMediaHandlerEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  this_00 = &self->field_0x40;
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__Find((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                   *)this_00,param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  pCVar2 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__NewNode((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                      *)this_00,param_1,(CNode *)self->field_0x48,in_R9);
  if ((undefined8 *)self->field_0x48 == (undefined8 *)0x0) {
    *this_00 = pCVar2;
  }
  else {
    *(undefined8 *)self->field_0x48 = pCVar2;
  }
  self->field_0x48 = pCVar2;
  return 0;
}

// ==========================================================================
// PhotoMediaHandler__Deactivate
// Address: 180058f90   Size: 19 bytes
// Mangled: ?Deactivate@PhotoMediaHandler@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler__Deactivate(void) __ptr64 */

long __thiscall PhotoMediaHandler__Deactivate(PhotoMediaHandler *self)

{
  if (*(char *)&self->field_0x80 != '\0') {
    *(undefined1 *)&self->field_0x80 = 0;
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandler__EnsureCanvas
// Address: 180058ff4   Size: 136 bytes
// Mangled: ?EnsureCanvas@PhotoMediaHandler@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandler__EnsureCanvas(void) __ptr64 */

void __thiscall PhotoMediaHandler__EnsureCanvas(PhotoMediaHandler *self)

{
  undefined8 *puVar1;
  long lVar2;
  ULONG UVar3;
  _GUID *in_RDX;
  IUnknown *local_res8;
  
  puVar1 = &self->field_0x88;
  if (*puVar1 == 0) {
    local_res8 = (IUnknown *)0x0;
    lVar2 = ATL__CComCreator__ATL_CComObject_PhotoMediaHandlerCanvas__CreateInstance
                      (self,in_RDX,&local_res8);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
    UVar3 = (ULONG)((long (*)(void *, void *, void *, void *))local_res8->lpVtbl[3].AddRef)(
        local_res8, self, (void *)self->field_0x70, (void *)self->field_0x78);
    if ((int)UVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(UVar3);
    }
    if ((IUnknown *)*puVar1 != local_res8) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,local_res8);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandler__GetIsProcessing
// Address: 180059090   Size: 17 bytes
// Mangled: ?GetIsProcessing@PhotoMediaHandler@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler__GetIsProcessing(unsigned char * __ptr64) __ptr64
    */

long __thiscall PhotoMediaHandler__GetIsProcessing(PhotoMediaHandler *self,uchar *param_1)

{
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = '\0';
  return 0;
}

// ==========================================================================
// PhotoMediaHandler__Initialize
// Address: 1800591a0   Size: 113 bytes
// Mangled: ?Initialize@PhotoMediaHandler@@UEAAJPEAUIMediaHandlerFrame@@PEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler__Initialize(struct IMediaHandlerFrame *
   __ptr64,struct IModularWindow * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandler__Initialize
          (PhotoMediaHandler *self,IMediaHandlerFrame *param_1,IModularWindow *param_2)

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
    self->field_0x70 = param_1;
    self->field_0x78 = param_2;
    this_00 = BasePrivate__New(0xe0,true);
    if (this_00 != (WorkerGarbageCollector *)0x0) {
      pWVar2 = (WorkerGarbageCollector *)WorkerGarbageCollector__WorkerGarbageCollector(this_00);
    }
    Base__PtrRef__WorkerGarbageCollector__operator_assign
              ((PtrRef__WorkerGarbageCollector *)&self->field_0x98,pWVar2);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandler__RemoveListener
// Address: 180059460   Size: 120 bytes
// Mangled: ?RemoveListener@PhotoMediaHandler@@UEAAJPEAVIMediaHandlerEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandler__RemoveListener(class IMediaHandlerEventSink *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandler__RemoveListener(PhotoMediaHandler *self,IMediaHandlerEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IMediaHandlerEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  this_00 = &self->field_0x40;
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__Find((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                   *)this_00,param_1,in_R8);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (p_Var1 == (__POSITION *)*this_00) {
    *this_00 = *(undefined8 *)p_Var1;
  }
  else {
    **(undefined8 **)(p_Var1 + 8) = *(undefined8 *)p_Var1;
  }
  if (p_Var1 == (__POSITION *)self->field_0x48) {
    self->field_0x48 = *(undefined8 *)(p_Var1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)p_Var1 + 8) = *(undefined8 *)(p_Var1 + 8);
  }
  ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__FreeNode((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
              *)this_00,(CNode *)p_Var1);
  return 0;
}

// ==========================================================================
// PhotoMediaHandler__SetCurrentDocument
// Address: 1800594f0   Size: 162 bytes
// Mangled: ?SetCurrentDocument@PhotoMediaHandler@@UEAAJPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler__SetCurrentDocument(class IDocument * __ptr64)
   __ptr64 */

long __thiscall PhotoMediaHandler__SetCurrentDocument(PhotoMediaHandler *self,IDocument *param_1)

{
  undefined8 *puVar1;
  void **in_R8;
  IID local_res8;
  
  puVar1 = &self->field_0x90;
  if ((IDocument *)*puVar1 != param_1) {
    IUnknown *pDocQI = (IUnknown *)0x0;
    ATL__CComQIPtr__IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30__CComQIPtr__IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30
              ((CComQIPtr__IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30
                *)&pDocQI,(IUnknown *)param_1);
    if (pDocQI != (IUnknown *)0x0) {
      unsigned char isInit = 0;
      ((long (*)(void *, unsigned char *))pDocQI->lpVtbl[4].QueryInterface)(pDocQI, &isInit);
      if (isInit == 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
    }
    EnsureCanvas(self);
    if ((IUnknown *)*puVar1 != pDocQI) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1, pDocQI);
    }
    (**(code **)(*(longlong *)self->field_0x88 + 0x68))((longlong *)self->field_0x88,*puVar1);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&pDocQI);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandler__Shutdown
// Address: 1800595b0   Size: 122 bytes
// Mangled: ?Shutdown@PhotoMediaHandler@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandler__Shutdown(void) __ptr64 */

long __thiscall PhotoMediaHandler__Shutdown(PhotoMediaHandler *self)

{
  longlong *plVar1;
  
  *(undefined1 *)((longlong)&self->field_0x80 + 1) = 1;
  ((code *)self->vftable->SetCurrentDocument)(self,0);
  (**(code **)(*(longlong *)self->field_0x70 + 0x20))((longlong *)self->field_0x70,0);
  plVar1 = (longlong *)self->field_0x88;
  if (plVar1 != (longlong *)0x0) {
    self->field_0x88 = 0;
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  if ((WorkerGarbageCollector *)self->field_0x98 != (WorkerGarbageCollector *)0x0) {
    WorkerGarbageCollector__Shutdown((WorkerGarbageCollector *)self->field_0x98);
    Base__PtrRef__WorkerGarbageCollector__Release
              ((PtrRef__WorkerGarbageCollector *)&self->field_0x98);
  }
  return 0;
}


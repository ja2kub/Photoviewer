// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker
#include "../compat.h"

// ==========================================================================
// PhotoDocumentLoadWorker::GetThreadHandle
// Address: 1004c8d0   Size: 33 bytes
// Mangled: ?GetThreadHandle@PhotoDocumentLoadWorker@@UAGJPAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_GetThreadHandle(void * *) */

long PhotoDocumentLoadWorker_GetThreadHandle(PhotoDocumentLoadWorker *self,void **param_2)

{
  long lVar1;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(void **)((int)&self->field_0x8 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocumentLoadWorker::PhotoDocumentLoadWorker
// Address: 1004d479   Size: 292 bytes
// Mangled: ??0PhotoDocumentLoadWorker@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker_PhotoDocumentLoadWorker(void) */

PhotoDocumentLoadWorker * __thiscall
PhotoDocumentLoadWorker_PhotoDocumentLoadWorker(PhotoDocumentLoadWorker *self)

{
  byte *pbVar1;
  HANDLE pvVar2;
  int iVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  puVar4 = (undefined4 *)&self->field_0x8;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&self->field_0x30 = 0;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocumentLoadWorker);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IProgressCallback);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_Base_Thread);
  LayerDefinition__LayerDefinition((LayerDefinition *)&self->field_0x38);
  *(undefined4 *)((int)&self->field_0xb8 + 4) = 0;
  *(undefined4 *)&self->field_0xc0 = 0;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  ATL_CCriticalSection_CCriticalSection((CCriticalSection *)((int)&self->field_0xc8 + 4));
  *(undefined4 *)((int)&self->field_0xe0 + 4) = 0;
  *(undefined4 *)&self->field_0xe8 = 0;
  *(undefined4 *)((int)&self->field_0xe8 + 4) = 0;
  *(undefined4 *)&self->field_0xf0 = 0;
  ATL_CCriticalSection_CCriticalSection((CCriticalSection *)((int)&self->field_0xf0 + 4));
  pbVar1 = (byte *)((int)&self->field_0x110 + 1);
  *pbVar1 = *pbVar1 & 0xe0;
  *(undefined4 *)((int)&self->field_0x108 + 4) = 0;
  *(undefined1 *)&self->field_0x110 = 0;
  *(undefined4 *)((int)&self->field_0x110 + 4) = 0;
  *(undefined4 *)&self->field_0x118 = 0;
  *(undefined4 *)((int)&self->field_0x118 + 4) = 0;
  *(undefined4 *)&self->field_0x120 = 0;
  *(undefined4 *)((int)&self->field_0x120 + 4) = 0;
  *(undefined4 *)&self->field_0x128 = 0;
  *(undefined4 *)((int)&self->field_0x128 + 4) = 0;
  ATL_CCriticalSection_CCriticalSection((CCriticalSection *)&self->field_0x130);
  *(undefined4 *)&self->field_0x148 = 0;
  pvVar2 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,2,(LPCWSTR)0x0);
  *(HANDLE *)((int)&self->field_0x118 + 4) = pvVar2;
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)&self->field_0x120 = pvVar2;
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// PhotoDocumentLoadWorker::GhidraQ_vector_deleting_destructor
// Address: 1004d5a8   Size: 39 bytes
// Mangled: ??_EPhotoDocumentLoadWorker@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall
PhotoDocumentLoadWorker___vector_deleting_destructor_(PhotoDocumentLoadWorker *self,uint param_1)

{
  dtor_PhotoDocumentLoadWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x150);
  }
  return self;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1004d5d5   Size: 268 bytes
// Mangled: ??1PhotoDocumentLoadWorker@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoDocumentLoadWorker__dtor_PhotoDocumentLoadWorker(void) */

void __thiscall PhotoDocumentLoadWorker__dtor_PhotoDocumentLoadWorker(PhotoDocumentLoadWorker *self)

{
  undefined8 *this_00;
  HANDLE hObject;
  bool bVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = &self->field_0x8;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocumentLoadWorker);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IProgressCallback);
  *(undefined ***)this_00 = (undefined**)((undefined **)&GhidraVftable_vftable_for_Base_Thread);
  Abort(self);
  while( true ) {
    bVar1 = Base_Thread_IsActive((Thread *)this_00);
    if (!bVar1) break;
    Base_Thread_WaitForDeath((Thread *)this_00);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x130);
  if (*(HANDLE *)&self->field_0x120 != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)&self->field_0x120);
    *(undefined4 *)&self->field_0x120 = 0;
  }
  hObject = *(HANDLE *)((int)&self->field_0x118 + 4);
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
    *(undefined4 *)((int)&self->field_0x118 + 4) = 0;
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x108 + 4));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&self->field_0xf0 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0xf0);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0xe8 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0xe8);
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&self->field_0xc8 + 4));
  ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__dtor_CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
              *)((int)&self->field_0xb8 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x38);
  ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x10 + 4));
  Base__Thread__dtor_Thread((Thread *)this_00);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker::Start
// Address: 1004d6f0   Size: 127 bytes
// Mangled: ?Start@PhotoDocumentLoadWorker@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_Start(void) */

long PhotoDocumentLoadWorker_Start(void)

{
  byte bVar1;
  code *pcVar2;
  long lVar3;
  int *in_stack_00000004;
  _SECURITY_ATTRIBUTES *in_stack_ffffffc0;
  ulong in_stack_ffffffc4;
  ulong in_stack_ffffffc8;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007fae0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  bVar1 = *(byte *)((int)in_stack_00000004 + 0x111);
  if ((bVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if ((bVar1 & 4) == 0) {
    *(byte *)((int)in_stack_00000004 + 0x111) = bVar1 | 4;
    Base_Thread_Create
              ((Thread *)(in_stack_00000004 + 2),in_stack_ffffffc0,in_stack_ffffffc4,
               in_stack_ffffffc8);
    pcVar2 = *(code **)(*in_stack_00000004 + 0x14);
    __empty_global_delete();
    (*pcVar2)();
    lVar3 = FUN_1004d787();
    return lVar3;
  }
  lVar3 = FUN_1004d787();
  return lVar3;
}

// ==========================================================================
// PhotoDocumentLoadWorker::Abort
// Address: 1004d7b0   Size: 51 bytes
// Mangled: ?Abort@PhotoDocumentLoadWorker@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_Abort(void) */

long PhotoDocumentLoadWorker_Abort(PhotoDocumentLoadWorker *self)

{
  *(undefined1 *)&self->field_0x110 = 1;
  ReleaseSemaphore(*(HANDLE *)((int)&self->field_0x118 + 4),1,(LPLONG)0x0);
  SetEvent(*(HANDLE *)&self->field_0x120);
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker::SetThreadPriority
// Address: 1004d7f0   Size: 96 bytes
// Mangled: ?SetThreadPriority@PhotoDocumentLoadWorker@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_SetThreadPriority(int) */

long PhotoDocumentLoadWorker_SetThreadPriority(PhotoDocumentLoadWorker *self,int param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007fb03;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    local_8 = 0;
    Base_Thread_SetPriority((Thread *)&self->field_0x8,param_2);
  }
  *(int *)((int)&self->field_0x110 + 4) = param_2;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker::GetOverallResult
// Address: 1004d880   Size: 290 bytes
// Mangled: ?GetOverallResult@PhotoDocumentLoadWorker@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_GetOverallResult(long *) */

long PhotoDocumentLoadWorker_GetOverallResult(PhotoDocumentLoadWorker *self,long *param_2)

{
  long lVar1;
  LayerDefinition *pLVar2;
  int in_ECX;
  uint uVar3;
  int local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (((*(byte *)((int)&self->field_0x110 + 1) & 1) == 0) || (*(int *)&self->field_0xc0 == 0))
  {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = 0;
    uVar3 = 0;
    local_18 = in_ECX;
    local_14 = in_ECX;
    if (*(int *)&self->field_0xc0 != 0) {
      do {
        pLVar2 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)((int)&self->field_0xb8 + 4),uVar3);
        TryFastLockLayerShared__TryFastLockLayerShared((TryFastLockLayerShared *)&local_18,pLVar2);
        if ((char)local_14 == '\0') {
          *param_2 = -0x7ffffff6;
        }
        else {
          pLVar2 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                            *)((int)&self->field_0xb8 + 4),uVar3);
          if ((*(int *)((int)&pLVar2->field_0x50 + 4) < 0) ||
             (pLVar2 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                                *)((int)&self->field_0xb8 + 4),uVar3),
             *(int *)((int)&pLVar2->field_0x50 + 4) == 0)) {
            pLVar2 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                              *)((int)&self->field_0xb8 + 4),uVar3);
            if (*(int *)((int)&pLVar2->field_0x50 + 4) < 0) {
              pLVar2 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                                *)((int)&self->field_0xb8 + 4),uVar3);
              *param_2 = *(long *)((int)&pLVar2->field_0x50 + 4);
              ReleaseSRWLockShared((PSRWLOCK)(local_18 + 0x70));
              break;
            }
          }
          else {
            *param_2 = -0x7ffffff6;
          }
          ReleaseSRWLockShared((PSRWLOCK)(local_18 + 0x70));
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)&self->field_0xc0);
    }
    lVar1 = 0;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// PhotoDocumentLoadWorker::Initialize
// Address: 1004d9b0   Size: 109 bytes
// Mangled: ?Initialize@PhotoDocumentLoadWorker@@UAGJPAVIEaselPhodeo@@PAUHWND__@@_N@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_Initialize(class IEaselPhodeo *,struct
   HWND__ *,bool) */

long PhotoDocumentLoadWorker_Initialize(IEaselPhodeo *param_1,HWND__ *param_2,bool param_3)

{
  code *pcVar1;
  long lVar2;
  undefined3 in_stack_0000000d;
  char in_stack_00000010;
  IEaselPhodeo *pIVar3;
  
  if ((param_2 == (HWND__ *)0x0) || (_param_3 == 0)) {
    lVar2 = -0x7fffbffd;
  }
  else if ((~(byte)(intptr_t)(intptr_t)(intptr_t)(intptr_t)(void *)&param_1[0x111] & 1) == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)(*(int *)param_1 + 0x44);
    pIVar3 = param_1;
    __empty_global_delete();
    (*pcVar1)(pIVar3,param_2);
    *(int *)(param_1 + 0xe4) = _param_3;
    lVar2 = 0;
    param_1[0x111] = (IEaselPhodeo)((byte)(intptr_t)(intptr_t)(intptr_t)(intptr_t)(void *)&param_1[0x111] & 0xfd | in_stack_00000010 * '\x02' | 1);
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocumentLoadWorker::Trash
// Address: 1004da30   Size: 153 bytes
// Mangled: ?Trash@PhotoDocumentLoadWorker@@UAGJPAVWorkerGarbageCollector@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_Trash(class WorkerGarbageCollector *) */

long PhotoDocumentLoadWorker_Trash(PhotoDocumentLoadWorker *self,WorkerGarbageCollector *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  PhotoDocumentLoadWorker *pPVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007fb26;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (WorkerGarbageCollector *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x34);
    pPVar4 = self;
    __empty_global_delete();
    iVar3 = (*pcVar1)(pPVar4);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x10);
      pPVar4 = self;
      __empty_global_delete();
      iVar3 = (*pcVar1)(pPVar4);
      if (-1 < iVar3) {
        bVar2 = Base_Thread_IsActive((Thread *)&self->field_0x8);
        if (bVar2) {
          WorkerGarbageCollector_Add(param_2,self);
        }
        ExceptionList = local_10;
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar3);
}

// ==========================================================================
// PhotoDocumentLoadWorker::GetPreviewLoadResult
// Address: 1004daf0   Size: 114 bytes
// Mangled: ?GetPreviewLoadResult@PhotoDocumentLoadWorker@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_GetPreviewLoadResult(long *) */

long PhotoDocumentLoadWorker_GetPreviewLoadResult(PhotoDocumentLoadWorker *self,long *param_2)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007fb49;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_2 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if ((*(byte *)((int)&self->field_0x110 + 1) & 1) != 0) {
      *param_2 = *(long *)&self->field_0xb8;
      return 0;
    }
    lVar1 = -0x7fffbffb;
  }
  ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar1);
}

// ==========================================================================
// PhotoDocumentLoadWorker::GetPreviewImageEffect
// Address: 1004db90   Size: 189 bytes
// Mangled: ?GetPreviewImageEffect@PhotoDocumentLoadWorker@@UAGJPAPAUIImageEffect@@PAUMatrix@@PAU_GUID@@PAN3@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_GetPreviewImageEffect(struct IImageEffect
   * *,struct Matrix *,struct _GUID *,double *,double *) */

long PhotoDocumentLoadWorker_GetPreviewImageEffect
               (PhotoDocumentLoadWorker *self,IImageEffect **param_2,Matrix *param_3,_GUID *param_4,
               double *param_5,double *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007fb6c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((((param_2 == (IImageEffect **)0x0) || (param_3 == (Matrix *)0x0)) ||
      (param_4 == (_GUID *)0x0)) || ((param_5 == (double *)0x0 || (param_6 == (double *)0x0)))) {
    lVar4 = -0x7fffbffd;
  }
  else {
    if ((*(byte *)((int)&self->field_0x110 + 1) & 1) != 0) {
      ATL__CComPtrBase_IImageEffect__CopyTo((CComPtrBase_IImageEffect *)&self->field_0x38,param_2)
      ;
      puVar3 = (undefined4 *)((int)&self->field_0x38 + 4);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)param_3 = *puVar3;
        puVar3 = puVar3 + 1;
        param_3 = param_3 + 4;
      }
      param_4->Data1 = *(ulong *)(self->pad_0x58 + 0x24);
      uVar1 = *(undefined4 *)(self->pad_0x58 + 0x28);
      param_4->Data2 = (short)uVar1;
      param_4->Data3 = (short)((uint)uVar1 >> 0x10);
      *(undefined4 *)param_4->Data4 = *(undefined4 *)(self->pad_0x58 + 0x2c);
      *(undefined4 *)(param_4->Data4 + 4) = *(undefined4 *)(self->pad_0x58 + 0x30);
      *param_5 = *(double *)(self->pad_0x58 + 0x38);
      *param_6 = *(double *)(self->pad_0x58 + 0x40);
      ExceptionList = local_10;
      return 0;
    }
    lVar4 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar4);
}

// ==========================================================================
// PhotoDocumentLoadWorker::GetFullResFrameImageEffect
// Address: 1004dc80   Size: 313 bytes
// Mangled: ?GetFullResFrameImageEffect@PhotoDocumentLoadWorker@@UAGJIPAPAUIImageEffect@@PAUMatrix@@PAU_GUID@@PAN3PAJ@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_GetFullResFrameImageEffect(unsigned
   int,struct IImageEffect * *,struct Matrix *,struct _GUID *,double *,double *,long *) */

long PhotoDocumentLoadWorker_GetFullResFrameImageEffect
               (uint param_1,IImageEffect **param_2,Matrix *param_3,_GUID *param_4,double *param_5,
               double *param_6,long *param_7)

{
  LayerDefinition *pLVar1;
  int iVar2;
  CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
  *pCVar3;
  undefined4 *in_stack_00000020;
  long lVar4;
  uint uStack_38;
  int local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007fb9c;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((((param_3 == (Matrix *)0x0) || (param_4 == (_GUID *)0x0)) || (param_5 == (double *)0x0)) ||
     ((param_6 == (double *)0x0 || (param_7 == (long *)0x0)))) {
    lVar4 = -0x7fffbffd;
  }
  else if ((*(byte *)(param_1 + 0x111) & 1) == 0) {
    lVar4 = -0x7fffbffb;
  }
  else {
    if (param_2 < *(IImageEffect ***)(param_1 + 0xc0)) {
      pCVar3 = (CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                *)(param_1 + 0xbc);
      pLVar1 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(pCVar3,(uint)param_2);
      TryFastLockLayerShared__TryFastLockLayerShared((TryFastLockLayerShared *)&local_1c,pLVar1);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      if (local_18 == '\0') {
        lVar4 = FUN_1004ddd1();
        return lVar4;
      }
      pLVar1 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(pCVar3,(uint)param_2);
      ATL__CComPtrBase_IImageEffect__CopyTo((CComPtrBase_IImageEffect *)pLVar1,(IImageEffect **)param_3);
      pLVar1 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(pCVar3,(uint)param_2);
      for (iVar2 = 0x10; pLVar1 = (LayerDefinition *)(pLVar1->pad_0x0 + 4), iVar2 != 0;
          iVar2 = iVar2 + -1) {
        param_4->Data1 = *(ulong *)pLVar1->pad_0x0;
        param_4 = (_GUID *)&param_4->Data2;
      }
      pLVar1 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                        *)(param_1 + 0xbc),(uint)param_2);
      *(undefined4 *)param_5 = *(undefined4 *)((int)&pLVar1->field_0x40 + 4);
      *(undefined4 *)((int)param_5 + 4) = *(undefined4 *)&pLVar1->field_0x48;
      *(undefined4 *)(param_5 + 1) = *(undefined4 *)((int)&pLVar1->field_0x48 + 4);
      *(undefined4 *)((int)param_5 + 0xc) = *(undefined4 *)&pLVar1->field_0x50;
      pCVar3 = (CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                *)(param_1 + 0xbc);
      pLVar1 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(pCVar3,(uint)param_2);
      *param_6 = (double)pLVar1->field_0x58;
      pLVar1 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(pCVar3,(uint)param_2);
      *(undefined8 *)param_7 = pLVar1->field_0x60;
      pLVar1 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(pCVar3,(uint)param_2);
      *in_stack_00000020 = *(undefined4 *)((int)&pLVar1->field_0x50 + 4);
      ReleaseSRWLockShared((PSRWLOCK)(local_1c + 0x70));
      lVar4 = FUN_1004ddd1();
      return lVar4;
    }
    lVar4 = -0x7ff8ffa9;
  }
  local_14 = (undefined1 *)&uStack_38;
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar4);
}

// ==========================================================================
// PhotoDocumentLoadWorker::ClearMessageWindow
// Address: 1004ddf0   Size: 103 bytes
// Mangled: ?ClearMessageWindow@PhotoDocumentLoadWorker@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_ClearMessageWindow(void) */

long PhotoDocumentLoadWorker_ClearMessageWindow(PhotoDocumentLoadWorker *self)

{
  LPCRITICAL_SECTION local_18;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = (LPCRITICAL_SECTION)((int)&self->field_0xc8 + 4);
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  *(undefined4 *)((int)&self->field_0xe0 + 4) = 0;
  if ((char)local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker::GetIsRunning
// Address: 1004de70   Size: 40 bytes
// Mangled: ?GetIsRunning@PhotoDocumentLoadWorker@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_GetIsRunning(bool *) */

long PhotoDocumentLoadWorker_GetIsRunning(PhotoDocumentLoadWorker *self,bool *param_2)

{
  bool bVar1;
  long lVar2;
  
  if (param_2 == (bool *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    bVar1 = Base_Thread_IsActive((Thread *)&self->field_0x8);
    *param_2 = bVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocumentLoadWorker::LoadFrameAsync
// Address: 1004dea0   Size: 120 bytes
// Mangled: ?LoadFrameAsync@PhotoDocumentLoadWorker@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_LoadFrameAsync(void) */

long PhotoDocumentLoadWorker_LoadFrameAsync(PhotoDocumentLoadWorker *self)

{
  HANDLE hSemaphore;
  BOOL BVar1;
  uint uStack_34;
  Exception aEStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007fbbf;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (uint)(aEStack_24 + 0x20);
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  hSemaphore = *(HANDLE *)((int)&self->field_0x118 + 4);
  if (hSemaphore == (HANDLE)0x0) {
    local_14 = (undefined1 *)&uStack_34;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  BVar1 = ReleaseSemaphore(hSemaphore,1,(LPLONG)0x0);
  if (BVar1 == 0) {
    GetLastError();
    Base__ThrowLastError();
    uStack_18 = uStack_20;
    Base__Exception__dtor_Exception(aEStack_24);
    return 0x1004df19;
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker::SetResidentFrame
// Address: 1004df40   Size: 240 bytes
// Mangled: ?SetResidentFrame@PhotoDocumentLoadWorker@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_SetResidentFrame(unsigned int) */

long PhotoDocumentLoadWorker_SetResidentFrame(PhotoDocumentLoadWorker *self,uint param_2)

{
  CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
  *this_00;
  int iVar1;
  long lVar2;
  LayerDefinition *pLVar3;
  int local_20;
  char local_1c;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007ca5b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_2 == 0) && (*(int *)&self->field_0xc0 == 0)) {
    lVar2 = 0;
  }
  else if (param_2 < *(uint *)&self->field_0xc0) {
    local_18 = (LPCRITICAL_SECTION)&self->field_0x130;
    local_14 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
    this_00 = (CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
               *)((int)&self->field_0xb8 + 4);
    *(uint *)&self->field_0x148 = param_2;
    pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_2);
    TryFastLockLayerShared__TryFastLockLayerShared((TryFastLockLayerShared *)&local_20,pLVar3);
    if (local_1c != '\0') {
      pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_2);
      iVar1 = *(int *)((int)&pLVar3->field_0x50 + 4);
      if ((iVar1 != 1) || (*(uint *)((int)&self->field_0x120 + 4) != param_2)) {
        ReleaseSRWLockShared((PSRWLOCK)(local_20 + 0x70));
        if (local_14 != '\0') {
          LeaveCriticalSection(local_18);
        }
        ExceptionList = local_10;
        return iVar1;
      }
      ReleaseSRWLockShared((PSRWLOCK)(local_20 + 0x70));
    }
    if (local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
    lVar2 = -0x7ffffff6;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// PhotoDocumentLoadWorker::ResetImageSource
// Address: 1004e040   Size: 136 bytes
// Mangled: ?ResetImageSource@PhotoDocumentLoadWorker@@UAGJPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentLoadWorker_ResetImageSource(class IEaselPhodeo *) */

long PhotoDocumentLoadWorker_ResetImageSource(PhotoDocumentLoadWorker *self,IEaselPhodeo *param_2)

{
  byte *pbVar1;
  IUnknown **ppIVar2;
  long lVar3;
  IUnknown *unaff_EDI;
  LPCRITICAL_SECTION local_18;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  ppIVar2 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (param_2 == (IEaselPhodeo *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    local_14 = 0;
    local_18 = (LPCRITICAL_SECTION)((int)&self->field_0xf0 + 4);
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
    if (*(IEaselPhodeo **)((int)&self->field_0x108 + 4) != param_2) {
      ATL_AtlComPtrAssign(ppIVar2,unaff_EDI);
    }
    pbVar1 = (byte *)((int)&self->field_0x110 + 1);
    *pbVar1 = *pbVar1 | 0x10;
    if ((char)local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// PhotoDocumentLoadWorker::PercentComplete
// Address: 1004e0e0   Size: 266 bytes
// Mangled: ?PercentComplete@PhotoDocumentLoadWorker@@UAGJI@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1004e1d0) */
/* public: virtual long __stdcall PhotoDocumentLoadWorker_PercentComplete(unsigned int) */

long PhotoDocumentLoadWorker_PercentComplete(PhotoDocumentLoadWorker *self,uint param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  long lVar4;
  LayerDefinition *pLVar5;
  BOOL BVar6;
  uint uVar7;
  ulonglong uVar8;
  bool bVar9;
  uint uStack_78;
  _MEMORYSTATUSEX local_58;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007fbe2;
  local_10 = ExceptionList;
  uStack_78 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_78;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_78;
  if (*(char *)((int)&self->field_0x108 + 4) == '\0') {
    pLVar5 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)&self->field_0xb8,*(uint *)((int)&self->field_0x120 + 4));
    uVar1 = *(uint *)&pLVar5->field_0x68;
    uVar2 = *(uint *)((int)&pLVar5->field_0x68 + 4);
    if ((uVar2 < 0x28f5c28) || ((uVar2 < 0x28f5c29 && (uVar1 < 0xf5c28f5c)))) {
      uVar7 = param_2 - *(int *)((int)&self->field_0x110 + 4);
      *(uint *)((int)&self->field_0x110 + 4) = param_2;
      if (uVar7 < 10) {
        uVar7 = 10;
      }
      if (0x5a < param_2) {
        uVar7 = 100 - param_2;
      }
      lVar3 = (ulonglong)uVar1 * (ulonglong)uVar7;
      uVar8 = __aulldiv((uint)lVar3,uVar2 * uVar7 + (int)((ulonglong)lVar3 >> 0x20),100,0);
      local_58.dwLength = 0x40;
      BVar6 = GlobalMemoryStatusEx(&local_58);
      if ((BVar6 == 0) ||
         (CONCAT44(GhidraSub(&(local_58.ullAvailPhys), 4, 4),GhidraSub(&(local_58.ullAvailPhys), 0, 4)) < uVar8)) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
      SetBackgroundMode((PhotoDocumentLoadWorker *)((int)&self[-1].field_0x148 + 4),bVar9);
    }
  }
  else {
    local_14 = (undefined1 *)&uStack_78;
    SetBackgroundMode((PhotoDocumentLoadWorker *)((int)&self[-1].field_0x148 + 4),false);
  }
  ExceptionList = local_10;
  lVar4 = GhidraSecurityCheck(local_18 ^ (int)register0x00000010 - 4U);
  return lVar4;
}

// ==========================================================================
// PhotoDocumentLoadWorker::ThreadProc
// Address: 1004e210   Size: 234 bytes
// Mangled: ?ThreadProc@PhotoDocumentLoadWorker@@EAEXXZ
// ==========================================================================
/* private: virtual void __thiscall PhotoDocumentLoadWorker_ThreadProc(void) */

void __thiscall PhotoDocumentLoadWorker_ThreadProc(PhotoDocumentLoadWorker *self)

{
  code *pcVar1;
  HRESULT HVar2;
  long lVar3;
  undefined8 *this_00;
  IUnknown *unaff_EDI;
  int *piVar4;
  uint *puVar5;
  uint uStack_40;
  uint local_1c;
  byte local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007fc1c;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  local_1c = 0;
  HVar2 = CoInitialize((LPVOID)0x0);
  local_15 = (byte)((uint)HVar2 >> 0x1f) ^ 1;
  local_8 = 1;
  lVar3 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                           (LPVOID *)&self->field_0xe0);
  if (lVar3 < 0) {
LAB_1004e27e:
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  EnsureDecoder((PhotoDocumentLoadWorker *)&self[-1].field_0x148);
  if ((*(byte *)((int)&self->field_0x108 + 1) & 2) == 0) {
    piVar4 = *(int **)((int)&self->field_0xe0 + 4);
    pcVar1 = *(code **)(*piVar4 + 0x30);
    puVar5 = &local_1c;
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,puVar5);
    if (lVar3 < 0) goto LAB_1004e27e;
  }
  else {
    local_1c = 1;
  }
  this_00 = &self[-1].field_0x148;
  ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__SetCount((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
              *)(self->pad_0x58 + 0x5c),local_1c,(int)(self->pad_0x58 + 0x5c));
  if ((*(char *)&self->field_0x108 == '\0') &&
     (LoadPreview((PhotoDocumentLoadWorker *)this_00), *(char *)&self->field_0x108 == '\0')) {
    LoadFullRes((PhotoDocumentLoadWorker *)this_00);
  }
  UpdateEditableStatus((PhotoDocumentLoadWorker *)this_00);
  FUN_1004e328(unaff_EDI);
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker::EnsureDecoder
// Address: 1004e393   Size: 343 bytes
// Mangled: ?EnsureDecoder@PhotoDocumentLoadWorker@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocumentLoadWorker_EnsureDecoder(void) */

void __thiscall PhotoDocumentLoadWorker_EnsureDecoder(PhotoDocumentLoadWorker *self)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int **ppiVar8;
  undefined4 *puVar9;
  int *piVar10;
  IUnknown **in_stack_ffffffb4;
  IUnknown *in_stack_ffffffb8;
  LPCRITICAL_SECTION local_30;
  char local_2c;
  PhotoDocumentLoadWorker *local_28;
  int *local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8 = 0x1004e39f;
  local_24 = (int *)((int)&self->field_0xe8 + 4);
  local_28 = self;
  if ((*(byte *)((int)&self->field_0x110 + 1) & 0x10) != 0) {
    if (*local_24 != 0) {
      ATL_AtlComPtrAssign(in_stack_ffffffb4,in_stack_ffffffb8);
    }
    pbVar1 = (byte *)((int)&self->field_0x110 + 1);
    *pbVar1 = *pbVar1 & 0xef;
  }
  if (*(int *)((int)&self->field_0xe8 + 4) != 0) {
    return;
  }
  local_18[0] = (int *)0x0;
  GhidraSub(&(local_8), 0, 1) = 1;
  GhidraSub(&(local_8), 1, 3) = 0;
  piVar4 = *(int **)&self->field_0xe8;
  pcVar2 = *(code **)(*piVar4 + 0x38);
  ppiVar8 = local_18;
  __empty_global_delete();
  iVar3 = (*pcVar2)(piVar4,ppiVar8);
  if (-1 < iVar3) {
    local_30 = (LPCRITICAL_SECTION)((int)&self->field_0xf0 + 4);
    local_2c = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_30);
    local_1c = 0;
    GhidraSub(&(local_8), 0, 1) = 3;
    local_20 = 10;
    while( true ) {
      piVar4 = *(int **)((int)&self->field_0x108 + 4);
      pcVar2 = *(code **)(*piVar4 + 0x1c);
      puVar9 = &local_1c;
      __empty_global_delete();
      iVar3 = (*pcVar2)(piVar4,puVar9);
      if (iVar3 != -0x7ff8ff56) break;
      if ((local_20 == 0) || (*(char *)&self->field_0x110 != '\0')) {
        iVar3 = -0x7ff8ff56;
        local_20 = local_20 + -1;
        goto LAB_1004e408;
      }
      local_20 = local_20 + -1;
      Sleep(1000);
    }
    if (-1 < iVar3) {
      pcVar2 = *(code **)(*local_18[0] + 0x38);
      piVar4 = local_18[0];
      uVar6 = local_1c;
      __empty_global_delete();
      iVar3 = (*pcVar2)(piVar4,uVar6);
      if (-1 < iVar3) {
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
        GhidraSub(&(local_8), 0, 1) = 1;
        if (local_2c != '\0') {
          LeaveCriticalSection(local_30);
        }
        piVar4 = *(int **)&self->field_0xe8;
        uVar7 = 0;
        uVar6 = 0;
        pcVar2 = *(code **)(*piVar4 + 0x10);
        piVar5 = local_18[0];
        piVar10 = local_24;
        __empty_global_delete();
        iVar3 = (*pcVar2)(piVar4,piVar5,uVar6,uVar7,piVar10);
        if (-1 < iVar3) {
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_18);
          return;
        }
      }
    }
  }
LAB_1004e408:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar3);
}

// ==========================================================================
// PhotoDocumentLoadWorker::LoadPreview
// Address: 1004e549   Size: 672 bytes
// Mangled: ?LoadPreview@PhotoDocumentLoadWorker@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: void __thiscall PhotoDocumentLoadWorker_LoadPreview(void) */

void __thiscall PhotoDocumentLoadWorker_LoadPreview(PhotoDocumentLoadWorker *self)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  IWICImagingFactory *pIVar6;
  IWICImagingFactory *pIVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  IWICImagingFactory **ppIVar11;
  undefined1 *puVar12;
  IWICMetadataQueryReader *in_stack_ffffff98;
  IUnknown *in_stack_ffffff9c;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  int local_3c;
  int local_38 [2];
  PhotoDocumentLoadWorker *local_30;
  int local_2c;
  int local_28;
  IWICImagingFactory *local_24;
  int *local_20;
  int local_1c;
  IWICImagingFactory *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x48;
  local_8 = 0;
  *(undefined4 *)&self->field_0xb8 = 1;
  local_30 = self;
  bVar2 = CodecUtil_IsRawImage((IWICBitmapDecoder *)in_stack_ffffff98);
  if (bVar2) {
    local_1c = 0;
    GhidraSub(&(local_8), 0, 1) = 1;
    piVar8 = *(int **)((int)&self->field_0xe8 + 4);
    pcVar1 = *(code **)(*piVar8 + 0x24);
    piVar4 = &local_1c;
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar8,piVar4);
    if (lVar3 < 0) goto LAB_1004e5a1;
    local_28 = 0;
    local_2c = 0;
    local_24 = (IWICImagingFactory *)0x0;
    if (*(char *)&self->field_0x110 == '\0') {
      local_18[0] = (IWICImagingFactory *)0x0;
      GhidraSub(&(local_8), 0, 1) = 3;
      piVar4 = *(int **)((int)&self->field_0xe8 + 4);
      pcVar1 = *(code **)(*piVar4 + 0x34);
      ppIVar11 = local_18;
      uVar9 = 0;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,uVar9,ppIVar11);
      if (lVar3 < 0) goto LAB_1004e5a1;
      pcVar1 = *(code **)(*(int *)local_18[0] + 0x20);
      ppIVar11 = &local_24;
      pIVar7 = local_18[0];
      __empty_global_delete();
      lVar3 = (*pcVar1)(pIVar7,ppIVar11);
      if (lVar3 < 0) goto LAB_1004e5a1;
      local_20 = (int *)0x0;
      GhidraSub(&(local_8), 0, 1) = 4;
      lVar3 = WICOrientateFrame(local_18[0],(IWICBitmapDecoder *)0x0,
                                (IWICBitmapFrameDecode *)&local_20,SUB41(in_stack_ffffff98,0),
                                (IWICBitmapSource **)in_stack_ffffff9c);
      if (lVar3 < 0) goto LAB_1004e5a1;
      pcVar1 = *(code **)(*local_20 + 0xc);
      piVar4 = &local_2c;
      piVar8 = &local_28;
      piVar5 = local_20;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar5,piVar8,piVar4);
      if (lVar3 < 0) goto LAB_1004e5a1;
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_20);
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_18);
    }
    local_18[0] = (IWICImagingFactory *)0x0;
    GhidraSub(&(local_8), 0, 1) = 5;
    if (*(char *)&self->field_0x110 == '\0') {
      bVar2 = WICIsOrientationSupported((IWICBitmapDecoder *)in_stack_ffffff98);
      if (bVar2) {
        lVar3 = WICCreateCachedOrientedBitmapSource
                          (local_24,(IWICBitmapSource *)local_18,in_stack_ffffff98,
                           (IWICBitmapSource **)in_stack_ffffff9c);
        if (lVar3 < 0) goto LAB_1004e5a1;
      }
      else if (local_1c != 0) {
        ATL_AtlComPtrAssign((IUnknown **)in_stack_ffffff98,in_stack_ffffff9c);
      }
      CreateImageEffectFromBitmapSource
                (self,(IWICBitmapSource *)local_18[0],(IWICBitmapFrameDecode *)0x0,
                 (IImageEffect **)&self->field_0x38);
      pIVar7 = local_18[0];
      if (*(char *)&self->field_0x110 == '\0') {
        pcVar1 = *(code **)(*(int *)local_18[0] + 0x10);
        puVar12 = self->pad_0x58 + 0x24;
        pIVar6 = local_18[0];
        __empty_global_delete();
        lVar3 = (*pcVar1)(pIVar6,puVar12);
        if (lVar3 < 0) {
LAB_1004e5a1:
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar3);
        }
        pcVar1 = *(code **)(*(int *)pIVar7 + 0xc);
        piVar4 = &local_3c;
        piVar8 = local_38;
        pIVar6 = pIVar7;
        __empty_global_delete();
        lVar3 = (*pcVar1)(pIVar6,piVar8,piVar4);
        if (lVar3 < 0) goto LAB_1004e5a1;
        pcVar1 = *(code **)(*(int *)pIVar7 + 0x14);
        puVar12 = local_44;
        puVar10 = local_4c;
        __empty_global_delete();
        lVar3 = (*pcVar1)(pIVar7,puVar10,puVar12);
        if (lVar3 < 0) goto LAB_1004e5a1;
        if ((((local_28 != 0) && (local_2c != 0)) && (local_38[0] != 0)) && (local_3c != 0)) {
          *(float *)((int)&self->field_0x38 + 4) =
               ((float)((double)local_28 +
                       *(double *)
                        (&__xmm_41f00000000000000000000000000000 + (local_28 >> 0x1f) * -8)) /
               (float)((double)local_38[0] +
                      *(double *)
                       (&__xmm_41f00000000000000000000000000000 + (local_38[0] >> 0x1f) * -8))) *
               *(float *)((int)&self->field_0x38 + 4);
          *(float *)&self->field_0x50 =
               ((float)((double)local_2c +
                       *(double *)
                        (&__xmm_41f00000000000000000000000000000 + (local_2c >> 0x1f) * -8)) /
               (float)((double)local_3c +
                      *(double *)(&__xmm_41f00000000000000000000000000000 + (local_3c >> 0x1f) * -8)
                      )) * *(float *)&self->field_0x50;
        }
        *(undefined4 *)&self->field_0xb8 = 0;
      }
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_18);
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_24);
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
  }
  local_8 = 0xffffffff;
  FUN_1004e80b();
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker::LoadFullRes
// Address: 1004e86e   Size: 305 bytes
// Mangled: ?LoadFullRes@PhotoDocumentLoadWorker@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocumentLoadWorker_LoadFullRes(void) */

void __thiscall PhotoDocumentLoadWorker_LoadFullRes(PhotoDocumentLoadWorker *self)

{
  CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
  *this_00;
  uint uVar1;
  bool bVar2;
  DWORD DVar3;
  LayerDefinition *pLVar4;
  uint uVar5;
  IUnknown **in_stack_ffffffa8;
  IUnknown *in_stack_ffffffac;
  uint local_28;
  LockLayerExclusive local_24 [4];
  int local_20;
  uint local_1c;
  char local_15;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0x1004e87a;
  local_20 = 1;
  uVar5 = 7;
  if (*(uint *)&self->field_0xc0 < 7) {
    uVar5 = *(uint *)&self->field_0xc0;
  }
  local_15 = '\0';
  local_28 = 0;
  while( true ) {
    if (((uVar5 <= local_28) || (local_20 < 0)) || (*(char *)&self->field_0x110 != '\0'))
    goto LAB_1004e97c;
    local_1c = local_28;
    DVar3 = WaitForSingleObject(*(HANDLE *)((int)&self->field_0x118 + 4),0);
    if ((DVar3 == 0) && (local_1c = *(uint *)((int)&self->field_0x120 + 4), local_1c != local_28)) {
      local_28 = local_28 - 1;
    }
    this_00 = (CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
               *)((int)&self->field_0xb8 + 4);
    pLVar4 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,local_1c);
    LockLayerExclusive__LockLayerExclusive(local_24,pLVar4);
    local_8 = 0;
    pLVar4 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,local_1c);
    uVar1 = local_1c;
    if (*(int *)((int)&pLVar4->field_0x50 + 4) != 0) break;
    local_8 = 0xffffffff;
    LockLayerExclusive__dtor_LockLayerExclusive(local_24);
    local_28 = local_28 + 1;
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (local_15 == '\0') {
    HandleLowMemory(self,local_1c);
  }
  else {
    bVar2 = EnoughMemoryForFrame(self,local_1c);
    if (!bVar2) {
      if (DVar3 == 0) {
        ReleaseSemaphore(*(HANDLE *)((int)&self->field_0x118 + 4),1,(LPLONG)0x0);
      }
      LockLayerExclusive__dtor_LockLayerExclusive(local_24);
      local_8 = 0xffffffff;
LAB_1004e97c:
      if (*(int *)((int)&self->field_0xe8 + 4) != 0) {
        ATL_AtlComPtrAssign(in_stack_ffffffa8,in_stack_ffffffac);
      }
      if (local_20 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_20);
      }
      return;
    }
  }
  LoadFrame(self,uVar1);
  SetBackgroundMode(self,false);
  local_15 = 1;
  FUN_1004e9e6(in_stack_ffffffac);
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker::LazyLoadFullRes
// Address: 1004ea6d   Size: 145 bytes
// Mangled: ?LazyLoadFullRes@PhotoDocumentLoadWorker@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoDocumentLoadWorker_LazyLoadFullRes(void) */

void __thiscall PhotoDocumentLoadWorker_LazyLoadFullRes(PhotoDocumentLoadWorker *self)

{
  DWORD DVar1;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  bool bVar2;
  HANDLE local_10;
  void *local_c;
  
  local_c = OpenLowMemoryEventHandle(self);
  local_10 = *(HANDLE *)((int)&self->field_0x118 + 4);
  if (local_10 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  bVar2 = local_c != (void *)0x0;
  if (*(char *)&self->field_0x110 == '\0') {
    do {
      if (*(int *)((int)&self->field_0xe8 + 4) != 0) {
        ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
      }
      DVar1 = WaitForMultipleObjects(bVar2 + 1,&local_10,0,0xffffffff);
      if (DVar1 == 0) {
        HandleAsyncLoadRequest(self);
      }
      else if (DVar1 == 1) {
        HandleAsyncUnloadRequest(self);
      }
    } while (*(char *)&self->field_0x110 == '\0');
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker::HandleAsyncLoadRequest
// Address: 1004eb04   Size: 443 bytes
// Mangled: ?HandleAsyncLoadRequest@PhotoDocumentLoadWorker@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocumentLoadWorker_HandleAsyncLoadRequest(void) */

void __thiscall PhotoDocumentLoadWorker_HandleAsyncLoadRequest(PhotoDocumentLoadWorker *self)

{
  uint uVar1;
  HWND hWnd;
  LayerDefinition *pLVar2;
  BOOL BVar3;
  uint uVar4;
  UINT Msg;
  uint uVar5;
  int iVar6;
  LPCRITICAL_SECTION local_38;
  char local_34;
  uint local_30;
  LockLayerExclusive local_2c [4];
  PhotoDocumentLoadWorker *local_28;
  uint local_24;
  CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
  *local_20;
  int local_1c;
  undefined1 local_16;
  char local_15;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x34;
  local_8 = 0x1004eb10;
  if (*(char *)&self->field_0x110 != '\0') {
    return;
  }
  local_28 = self;
  EnsureDecoder(self);
  uVar5 = *(uint *)&self->field_0xc0;
  uVar1 = *(uint *)&self->field_0x148;
  if ((uVar5 == 0) || (uVar5 <= uVar1)) {
    iVar6 = -0x7fffbffb;
  }
  else {
    uVar4 = -(uint)(3 < uVar1) & uVar1 - 3;
    local_30 = uVar5 - 1;
    if (3 < (uVar5 - uVar1) - 1) {
      local_30 = uVar1 + 3;
    }
    local_1c = 0;
    while (local_24 = uVar4, *(char *)&self->field_0x110 != '\x01') {
      if (local_1c < 0) goto LAB_1004ece3;
      if (local_30 < uVar4) {
        return;
      }
      *(uint *)((int)&self->field_0x120 + 4) = uVar4;
      local_15 = '\0';
      local_16 = 0;
      local_20 = (CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                  *)((int)&self->field_0xb8 + 4);
      pLVar2 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(local_20,uVar4);
      LockLayerExclusive__LockLayerExclusive(local_2c,pLVar2);
      local_8 = 0;
      pLVar2 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(local_20,uVar4);
      if (*(int *)((int)&pLVar2->field_0x50 + 4) == 0) {
        local_8 = 0xffffffff;
        LockLayerExclusive__dtor_LockLayerExclusive(local_2c);
      }
      else {
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
        pLVar2 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(local_20,uVar4);
        if (*(int *)((int)&pLVar2->field_0x50 + 4) == 1) {
          if (6 < *(uint *)((int)&self->field_0x128 + 4)) {
            DoUnloadFramePolicy(self,uVar4);
          }
          HandleLowMemory(self,uVar4);
          LoadFrame(self,uVar4);
          local_15 = '\x01';
        }
        local_8 = 0;
        SetBackgroundMode(self,false);
        pLVar2 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(local_20,uVar4);
        local_1c = *(int *)((int)&pLVar2->field_0x50 + 4);
        local_8 = 0xffffffff;
        LockLayerExclusive__dtor_LockLayerExclusive(local_2c);
        local_38 = (LPCRITICAL_SECTION)((int)&self->field_0xc8 + 4);
        local_34 = '\0';
        ATL_CCritSecLock_Lock((CCritSecLock *)&local_38);
        hWnd = *(HWND *)((int)&self->field_0xe0 + 4);
        if ((hWnd != (HWND)0x0) && (BVar3 = IsWindow(hWnd), BVar3 != 0)) {
          if (local_15 == '\0') {
            if (local_1c != 0) goto LAB_1004ecae;
          }
          else {
            if (local_1c == 0) {
              Msg = 0x401;
              uVar5 = uVar4;
            }
            else {
LAB_1004ecae:
              uVar5 = 0;
              Msg = 0x402;
            }
            PostMessageW(*(HWND *)((int)&self->field_0xe0 + 4),Msg,uVar5,0);
          }
        }
        if (local_34 != '\0') {
          LeaveCriticalSection(local_38);
          local_34 = '\0';
        }
      }
      uVar4 = uVar4 + 1;
    }
    if (-1 < local_1c) {
      return;
    }
LAB_1004ece3:
    iVar6 = local_1c;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar6);
}

// ==========================================================================
// PhotoDocumentLoadWorker::HandleAsyncUnloadRequest
// Address: 1004ecfd   Size: 178 bytes
// Mangled: ?HandleAsyncUnloadRequest@PhotoDocumentLoadWorker@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoDocumentLoadWorker_HandleAsyncUnloadRequest(void) */

void __thiscall PhotoDocumentLoadWorker_HandleAsyncUnloadRequest(PhotoDocumentLoadWorker *self)

{
  HWND hWnd;
  bool bVar1;
  BOOL BVar2;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  WPARAM local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)&self->field_0x110 == '\0') {
    bVar1 = UnloadFurthestFrame(self,&local_14);
    if (bVar1) {
      local_1c = (LPCRITICAL_SECTION)((int)&self->field_0xc8 + 4);
      local_18 = '\0';
      ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
      hWnd = *(HWND *)((int)&self->field_0xe0 + 4);
      if (hWnd != (HWND)0x0) {
        BVar2 = IsWindow(hWnd);
        if (BVar2 != 0) {
          PostMessageW(*(HWND *)((int)&self->field_0xe0 + 4),0x403,local_14,
                       *(LPARAM *)&self->field_0x120);
        }
      }
      WaitForSingleObject(*(HANDLE *)&self->field_0x120,1000);
      if (local_18 != '\0') {
        LeaveCriticalSection(local_1c);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker::LoadFrame
// Address: 1004edba   Size: 523 bytes
// Mangled: ?LoadFrame@PhotoDocumentLoadWorker@@AAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocumentLoadWorker_LoadFrame(unsigned int) */

void __thiscall PhotoDocumentLoadWorker_LoadFrame(PhotoDocumentLoadWorker *self,uint param_1)

{
  CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
  *this_00;
  code *pcVar1;
  long lVar2;
  LayerDefinition *pLVar3;
  IWICBitmapSource *pIVar4;
  IWICBitmapSource *pIVar5;
  double *pdVar6;
  undefined1 *puVar7;
  double *pdVar8;
  int *piVar9;
  IWICBitmapSource **ppIVar10;
  IWICImagingFactory **ppIVar11;
  double local_38;
  double local_30;
  double local_28;
  IWICImagingFactory *local_1c;
  IWICBitmapSource *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_1c = (IWICImagingFactory *)0x0;
  local_8 = 0;
  piVar9 = *(int **)((int)&self->field_0xe8 + 4);
  pcVar1 = *(code **)(*piVar9 + 0x34);
  ppIVar11 = &local_1c;
  ppIVar10 = (IWICBitmapSource **)param_1;
  __empty_global_delete();
  lVar2 = (*pcVar1)(piVar9,ppIVar10,ppIVar11);
  if (-1 < lVar2) {
    local_18[0] = (IWICBitmapSource *)0x0;
    *(uint *)&self->field_0x128 = param_1;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    lVar2 = WICOrientateFrame(local_1c,(IWICBitmapDecoder *)0x1,(IWICBitmapFrameDecode *)local_18,
                              SUB41(piVar9,0),ppIVar10);
    if (-1 < lVar2) {
      if (*(char *)&self->field_0x110 == '\0') {
        pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)((int)&self->field_0xb8 + 4),param_1);
        CreateImageEffectFromBitmapSource
                  (self,local_18[0],(IWICBitmapFrameDecode *)local_1c,(IImageEffect **)pLVar3);
        pIVar4 = local_18[0];
        if (*(char *)&self->field_0x110 == '\0') {
          pcVar1 = *(code **)(*(int *)local_18[0] + 0x10);
          pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                            *)((int)&self->field_0xb8 + 4),param_1);
          puVar7 = (undefined1 *)((int)&pLVar3->field_0x40 + 4);
          pIVar5 = pIVar4;
          __empty_global_delete();
          lVar2 = (*pcVar1)(pIVar5,puVar7);
          if (-1 < lVar2) {
            pcVar1 = *(code **)(*(int *)pIVar4 + 0x14);
            pdVar8 = &local_38;
            pdVar6 = &local_28;
            __empty_global_delete();
            lVar2 = (*pcVar1)(pIVar4,pdVar6,pdVar8);
            if (-1 < lVar2) {
              if (((local_28 != local_38) && (local_28 != 0.0)) && (local_38 != 0.0)) {
                this_00 = (CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                           *)((int)&self->field_0xb8 + 4);
                if (local_28 <= local_38) {
                  local_30 = local_38 / local_28;
                  pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
                  *(float *)(pLVar3->pad_0x0 + 4) =
                       (float)local_30 * *(float *)(pLVar3->pad_0x0 + 4);
                  local_30 = local_38;
                  pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
                  pLVar3->field_0x60 = local_30;
                  pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
                  pLVar3->field_0x58 = local_30;
                }
                else {
                  local_30 = local_28 / local_38;
                  pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
                  *(float *)&pLVar3->field_0x14 = (float)local_30 * *(float *)&pLVar3->field_0x14;
                  local_30 = local_28;
                  pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
                  pLVar3->field_0x58 = local_30;
                  pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
                  pLVar3->field_0x60 = local_30;
                }
              }
              pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                                *)((int)&self->field_0xb8 + 4),param_1);
              *(undefined4 *)((int)&pLVar3->field_0x50 + 4) = 0;
              LOCK();
              piVar9 = (int *)((int)&self->field_0x128 + 4);
              *piVar9 = *piVar9 + 1;
              UNLOCK();
              goto LAB_1004efad;
            }
          }
          goto LAB_1004edf2;
        }
      }
LAB_1004efad:
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_18);
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
      return;
    }
  }
LAB_1004edf2:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// PhotoDocumentLoadWorker::UnloadFurthestFrame
// Address: 1004efcb   Size: 297 bytes
// Mangled: ?UnloadFurthestFrame@PhotoDocumentLoadWorker@@AAE_NPAI@Z
// ==========================================================================
/* private: bool __thiscall PhotoDocumentLoadWorker_UnloadFurthestFrame(unsigned int *) */

bool __thiscall
PhotoDocumentLoadWorker_UnloadFurthestFrame(PhotoDocumentLoadWorker *self,uint *param_1)

{
  CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
  *this_00;
  int *piVar1;
  uint uVar2;
  IUnknown **ppIVar3;
  LayerDefinition *pLVar4;
  uint uVar5;
  uint uVar6;
  IUnknown *unaff_EDI;
  LPCRITICAL_SECTION local_24;
  char local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007fd8a;
  local_10 = ExceptionList;
  ppIVar3 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_24 = (LPCRITICAL_SECTION)&self->field_0x130;
  local_20 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_24);
  local_1c = *(uint *)&self->field_0xc0;
  local_18 = 0;
  uVar6 = 0;
  if (local_1c != 0) {
    do {
      pLVar4 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                        *)((int)&self->field_0xb8 + 4),uVar6);
      if (*(int *)((int)&pLVar4->field_0x50 + 4) == 0) {
        uVar2 = *(uint *)&self->field_0x148;
        uVar5 = uVar6 - uVar2;
        if (uVar6 <= uVar2) {
          uVar5 = uVar2 - uVar6;
        }
        if (local_18 < uVar5) {
          *param_1 = uVar6;
          local_18 = uVar5;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_1c);
    if (local_18 != 0) {
      this_00 = (CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                 *)((int)&self->field_0xb8 + 4);
      pLVar4 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,*param_1);
      LockLayerExclusive__LockLayerExclusive((LockLayerExclusive *)&local_1c,pLVar4);
      pLVar4 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,*param_1);
      if (*(int *)pLVar4->pad_0x0 != 0) {
        ATL_AtlComPtrAssign(ppIVar3,unaff_EDI);
      }
      pLVar4 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,*param_1);
      *(undefined4 *)((int)&pLVar4->field_0x50 + 4) = 1;
      LOCK();
      piVar1 = (int *)((int)&self->field_0x128 + 4);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      LockLayerExclusive__dtor_LockLayerExclusive((LockLayerExclusive *)&local_1c);
      if (local_20 != '\0') {
        LeaveCriticalSection(local_24);
      }
      ExceptionList = local_10;
      return true;
    }
  }
  if (local_20 != '\0') {
    LeaveCriticalSection(local_24);
  }
  ExceptionList = local_10;
  return false;
}

// ==========================================================================
// PhotoDocumentLoadWorker::DoUnloadFramePolicy
// Address: 1004f0ff   Size: 206 bytes
// Mangled: ?DoUnloadFramePolicy@PhotoDocumentLoadWorker@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall PhotoDocumentLoadWorker_DoUnloadFramePolicy(unsigned int) */

void __thiscall
PhotoDocumentLoadWorker_DoUnloadFramePolicy(PhotoDocumentLoadWorker *self,uint param_1)

{
  HWND hWnd;
  bool bVar1;
  BOOL BVar2;
  uint uStack_40;
  LPCRITICAL_SECTION local_24;
  char local_20;
  WPARAM local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  WPARAM local_8;
  
  puStack_c = &DAT_1007fdad;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 6);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  local_8 = 0;
  do {
    bVar1 = UnloadFurthestFrame(self,local_1c);
    if (!bVar1) {
      ExceptionList = local_10;
      return;
    }
    local_24 = (LPCRITICAL_SECTION)((int)&self->field_0xc8 + 4);
    local_20 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_24);
    hWnd = *(HWND *)((int)&self->field_0xe0 + 4);
    if ((hWnd != (HWND)0x0) && (BVar2 = IsWindow(hWnd), BVar2 != 0)) {
      PostMessageW(*(HWND *)((int)&self->field_0xe0 + 4),0x403,local_1c[0],
                   *(LPARAM *)&self->field_0x120);
    }
    WaitForSingleObject(*(HANDLE *)&self->field_0x120,1000);
    if (local_20 != '\0') {
      LeaveCriticalSection(local_24);
      local_20 = '\0';
    }
    bVar1 = EnoughMemoryForFrame(self,param_1);
  } while (!bVar1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker::HandleLowMemory
// Address: 1004f1e7   Size: 77 bytes
// Mangled: ?HandleLowMemory@PhotoDocumentLoadWorker@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall PhotoDocumentLoadWorker_HandleLowMemory(unsigned int) */

void __thiscall PhotoDocumentLoadWorker_HandleLowMemory(PhotoDocumentLoadWorker *self,uint param_1)

{
  bool bVar1;
  void *hEvent;
  PhotoDocumentLoadWorker *this_00;
  
  bVar1 = EnoughMemoryForFrame(self,param_1);
  if (!bVar1) {
    hEvent = OpenLowMemoryEventHandle(this_00);
    PulseEvent(hEvent);
    Sleep(200);
  }
  bVar1 = EnoughMemoryForFrame(self,param_1);
  if (!bVar1) {
    SetBackgroundMode(self,true);
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker::EnoughMemoryForFrame
// Address: 1004f23a   Size: 392 bytes
// Mangled: ?EnoughMemoryForFrame@PhotoDocumentLoadWorker@@AAE_NI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: bool __thiscall PhotoDocumentLoadWorker_EnoughMemoryForFrame(unsigned int) */

bool __thiscall
PhotoDocumentLoadWorker_EnoughMemoryForFrame(PhotoDocumentLoadWorker *self,uint param_1)

{
  code *pcVar1;
  uint uVar2;
  LayerDefinition *pLVar3;
  SafeInt_unsigned_int64 *pSVar4;
  uint *puVar5;
  BOOL BVar6;
  int iVar7;
  CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
  *this_00;
  undefined8 uVar8;
  int *piVar9;
  IWICImagingFactory **ppIVar10;
  IWICImagingFactory *in_stack_ffffff68;
  _GUID *in_stack_ffffff6c;
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  SafeInt_unsigned_int64 local_78 [8];
  CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
  *local_70;
  uint local_6c;
  _GUID *local_68;
  PhotoDocumentLoadWorker *local_64;
  undefined1 local_60 [4];
  IWICImagingFactory *local_5c;
  _MEMORYSTATUSEX local_58;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x78;
  local_8 = 0x1004f246;
  this_00 = (CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
             *)((int)&self->field_0xb8 + 4);
  local_6c = param_1;
  local_70 = this_00;
  local_64 = self;
  pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
  if (*(int *)&pLVar3->field_0x68 == 0 && *(int *)((int)&pLVar3->field_0x68 + 4) == 0) {
    GetFrameNumPixels(self,(uint)local_78);
    pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
    local_68 = (_GUID *)((int)&pLVar3->field_0x40 + 4);
    pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
    iVar7 = 0;
    do {
      if (*(int *)(pLVar3->pad_0x20 + iVar7 * 4 + 0x24) != (&_GUID_NULL)[iVar7]) goto LAB_1004f315;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 4);
    local_5c = (IWICImagingFactory *)0x0;
    local_8 = 0;
    piVar9 = *(int **)((int)&local_64->field_0xe8 + 4);
    pcVar1 = *(code **)(*piVar9 + 0x34);
    ppIVar10 = &local_5c;
    __empty_global_delete();
    iVar7 = (*pcVar1)(piVar9,param_1,ppIVar10);
    if (-1 < iVar7) {
      pcVar1 = *(code **)(*(int *)local_5c + 0x10);
      in_stack_ffffff68 = local_5c;
      in_stack_ffffff6c = local_68;
      __empty_global_delete();
      iVar7 = (*pcVar1)();
      if (-1 < iVar7) {
        local_8 = 0xffffffff;
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_5c);
LAB_1004f315:
        CodecUtil_GetWICPixelFormatChannelDepth(in_stack_ffffff68,in_stack_ffffff6c);
        pSVar4 = (SafeInt_unsigned_int64 *)
                 GhidraTemplateOp(local_78,(uint)local_60);
        pSVar4 = (SafeInt_unsigned_int64 *)
                 GhidraTemplateOp(pSVar4,(int)local_80);
        puVar5 = (uint *)GhidraTemplateOp(pSVar4,(int)local_88);
        uVar8 = __aulldiv(*puVar5,puVar5[1],3,0);
        this_00 = local_70;
        pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(local_70,local_6c);
        pLVar3->field_0x68 = uVar8;
        param_1 = local_6c;
        goto LAB_1004f380;
      }
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_5c);
  }
  else {
LAB_1004f380:
    local_58.dwLength = 0x40;
    BVar6 = GlobalMemoryStatusEx(&local_58);
    if (BVar6 != 0) {
      pLVar3 = ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(this_00,param_1);
      uVar2 = *(uint *)((int)&pLVar3->field_0x68 + 4);
      if ((uVar2 <= GhidraSub(&(local_58.ullAvailPhys), 4, 4)) &&
         ((uVar2 < GhidraSub(&(local_58.ullAvailPhys), 4, 4) ||
          (*(uint *)&pLVar3->field_0x68 < GhidraSub(&(local_58.ullAvailPhys), 0, 4))))) {
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// PhotoDocumentLoadWorker::SetBackgroundMode
// Address: 1004f3c8   Size: 82 bytes
// Mangled: ?SetBackgroundMode@PhotoDocumentLoadWorker@@AAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocumentLoadWorker_SetBackgroundMode(bool) */

void __thiscall
PhotoDocumentLoadWorker_SetBackgroundMode(PhotoDocumentLoadWorker *self,bool param_1)

{
  if ((bool)(*(byte *)((int)&self->field_0x110 + 1) >> 3 & 1) != param_1) {
    Base_Thread_SetPriority((Thread *)&self->field_0x8,((param_1 ^ 1) + 1) * 0x10000);
    *(byte *)((int)&self->field_0x110 + 1) =
         *(byte *)((int)&self->field_0x110 + 1) & 0xf7 | param_1 << 3;
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker::GetFrameNumPixels
// Address: 1004f443   Size: 181 bytes
// Mangled: ?GetFrameNumPixels@PhotoDocumentLoadWorker@@AAE?AV?$SafeInt@_K@Base@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class Base::SafeInt<unsigned __int64> __thiscall
   PhotoDocumentLoadWorker_GetFrameNumPixels(unsigned int) */

uint __thiscall
PhotoDocumentLoadWorker_GetFrameNumPixels(PhotoDocumentLoadWorker *self,uint param_1)

{
  code *pcVar1;
  long lVar2;
  __uint64 _Var3;
  IWICBitmapSource **in_stack_00000008;
  int *piVar4;
  uint *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 local_20 [4];
  uint local_1c;
  IWICImagingFactory *local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_18 = (IWICImagingFactory *)0x0;
  local_8 = 0;
  piVar7 = *(int **)((int)&self->field_0xe8 + 4);
  pcVar1 = *(code **)(*piVar7 + 0x34);
  __empty_global_delete();
  lVar2 = (*pcVar1)();
  if (-1 < lVar2) {
    local_14[0] = (int *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    lVar2 = WICOrientateFrame(local_18,(IWICBitmapDecoder *)0x0,(IWICBitmapFrameDecode *)local_14,
                              SUB41(piVar7,0),in_stack_00000008);
    if (-1 < lVar2) {
      pcVar1 = *(code **)(*local_14[0] + 0xc);
      puVar6 = local_20;
      puVar5 = &local_1c;
      piVar4 = local_14[0];
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar4,puVar5,puVar6);
      if (-1 < lVar2) {
        *(uint *)param_1 = local_1c;
        *(undefined4 *)(param_1 + 4) = 0;
        _Var3 = Base_UInt64Helper_unsigned_int64((ulonglong)local_1c,(uint)piVar7);
        *(__uint64 *)param_1 = _Var3;
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
        return param_1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// PhotoDocumentLoadWorker::CreateImageEffectFromBitmapSource
// Address: 1004f4fe   Size: 194 bytes
// Mangled: ?CreateImageEffectFromBitmapSource@PhotoDocumentLoadWorker@@AAEXPAUIWICBitmapSource@@PAUIWICBitmapFrameDecode@@PAPAUIImageEffect@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocumentLoadWorker_CreateImageEffectFromBitmapSource(struct
   IWICBitmapSource *,struct IWICBitmapFrameDecode *,struct IImageEffect * *) */

void __thiscall
PhotoDocumentLoadWorker_CreateImageEffectFromBitmapSource
          (PhotoDocumentLoadWorker *self,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IImageEffect **param_3)

{
  code *pcVar1;
  IEngine *pIVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  IUnknown **ppIVar6;
  IUnknown *local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1004f50a;
  if ((param_1 == (IWICBitmapSource *)0x0) || (param_3 == (IImageEffect **)0x0)) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *(undefined4 *)&self->field_0x118 = 0;
    local_18 = (IUnknown *)0x0;
    local_8 = 0;
    pIVar2 = PhotoEngine_GetEngine((PhotoEngine *)self);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0xc);
    ppIVar6 = &local_18;
    puVar5 = &__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be;
    __empty_global_delete();
    iVar3 = (*pcVar1)(pIVar2,puVar5,ppIVar6);
    if (-1 < iVar3) {
      if (*(char *)&self->field_0x110 == '\0') {
        ATL__CComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be((CComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
                    *)local_14,local_18);
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
        pcVar1 = *(code **)(*local_14[0] + 0x4c);
        uVar4 = -(uint)(self != (PhotoDocumentLoadWorker *)0x0) & (uint)(self->pad_0x0 + 4);
        __empty_global_delete();
        iVar3 = (*pcVar1)(local_14[0],param_1,param_2,uVar4);
        if (iVar3 < 0) goto LAB_1004f551;
        ATL__CComPtrBase_IImageEffect__CopyTo((CComPtrBase_IImageEffect *)local_14,param_3);
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
      }
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
      return;
    }
  }
LAB_1004f551:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar3);
}

// ==========================================================================
// PhotoDocumentLoadWorker::OpenLowMemoryEventHandle
// Address: 1004f5c6   Size: 124 bytes
// Mangled: ?OpenLowMemoryEventHandle@PhotoDocumentLoadWorker@@AAEPAXXZ
// ==========================================================================
/* private: void * __thiscall PhotoDocumentLoadWorker_OpenLowMemoryEventHandle(void) */

void * __thiscall PhotoDocumentLoadWorker_OpenLowMemoryEventHandle(PhotoDocumentLoadWorker *self)

{
  BOOL BVar1;
  PhotoDocumentLoadWorker *local_c;
  PhotoDocumentLoadWorker *local_8;
  
  local_c = self;
  local_8 = self;
  BVar1 = InitOnceBeginInitialize(&m_sLowMemoryInitOnce,2,(PBOOL)&local_c,&local_8);
  if (BVar1 != 0) {
    if (local_c == (PhotoDocumentLoadWorker *)0x0) goto LAB_1004f63f;
    local_8 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,
                           L"Local\\PhotoDocumentLoadWorkerUnloadCachedFramesEvent");
    if (local_8 != (PhotoDocumentLoadWorker *)0x0) {
      BVar1 = InitOnceComplete(&m_sLowMemoryInitOnce,2,local_8);
      if (BVar1 != 0) goto LAB_1004f63f;
      CloseHandle(local_8);
      BVar1 = InitOnceBeginInitialize(&m_sLowMemoryInitOnce,1,(PBOOL)&local_c,&local_8);
      if ((BVar1 != 0) && (local_c == (PhotoDocumentLoadWorker *)0x0)) goto LAB_1004f63f;
    }
  }
  local_8 = (PhotoDocumentLoadWorker *)0x0;
LAB_1004f63f:
  return local_8;
}

// ==========================================================================
// PhotoDocumentLoadWorker::UpdateEditableStatus
// Address: 1004f648   Size: 178 bytes
// Mangled: ?UpdateEditableStatus@PhotoDocumentLoadWorker@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocumentLoadWorker_UpdateEditableStatus(void) */

void __thiscall PhotoDocumentLoadWorker_UpdateEditableStatus(PhotoDocumentLoadWorker *self)

{
  code *pcVar1;
  HWND hWnd;
  long lVar2;
  BOOL BVar3;
  ulong uVar4;
  ulong uVar5;
  _SECURITY_ATTRIBUTES *p_Var6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  BSTR *ppOVar10;
  void *pvVar11;
  int *piVar12;
  undefined1 local_34 [12];
  LPCRITICAL_SECTION p_Stack_28;
  char cStack_24;
  PhotoDocumentLoadWorker *local_20;
  int local_1c;
  BSTR local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x1004f654;
  piVar12 = *(int **)((int)&self->field_0x108 + 4);
  local_1c = 0;
  pcVar1 = *(code **)(*piVar12 + 0x14);
  piVar8 = &local_1c;
  local_20 = self;
  __empty_global_delete();
  lVar2 = (*pcVar1)(piVar12,piVar8);
  if (-1 < lVar2) {
    local_18[0] = (BSTR)0x0;
    local_8 = 0;
    if (local_1c != 1) {
      p_Stack_28 = (LPCRITICAL_SECTION)((int)&self->field_0xc8 + 4);
      cStack_24 = '\0';
      ATL_CCritSecLock_Lock((CCritSecLock *)&p_Stack_28);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
      hWnd = *(HWND *)((int)&self->field_0xe0 + 4);
      if (hWnd != (HWND)0x0) {
        BVar3 = IsWindow(hWnd);
        if (BVar3 != 0) {
          BVar3 = PostMessageW(*(HWND *)((int)&self->field_0xe0 + 4),0x405,0,
                               *(LPARAM *)&self->field_0x120);
          if (BVar3 == 0) {
            Base__ThrowLastError();
          }
        }
      }
      if (cStack_24 != '\0') {
        LeaveCriticalSection(p_Stack_28);
      }
      WaitForSingleObject(*(HANDLE *)&self->field_0x120,0xffffffff);
      SysFreeString(local_18[0]);
      return;
    }
    piVar8 = *(int **)((int)&self->field_0x108 + 4);
    pcVar1 = *(code **)(*piVar8 + 0x18);
    ppOVar10 = local_18;
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar8,ppOVar10);
    if (-1 < lVar2) {
      GhidraSub(&(local_34), 4, 4) = 0xffffffff;
      GhidraSub(&(local_34), 0, 4) = &GhidraStatic_Base_GhidraVftable_File;
      GhidraSub(&(local_8), 0, 1) = 1;
      Base_String_String((String *)(local_34 + 8),(ushort *)local_18[0]);
      pvVar11 = (void *)0x0;
      uVar9 = 0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
      uVar7 = 3;
      p_Var6 = (_SECURITY_ATTRIBUTES *)0x0;
      uVar5 = 0;
      uVar4 = 0x40000000;
      __empty_global_delete();
      Base_File_OpenImpl((File *)local_34,uVar4,uVar5,p_Var6,uVar7,uVar9,pvVar11);
      local_8 = 2;
      FUN_1004f71e();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// PhotoDocumentLoadWorker::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 1004f9c0   Size: 8 bytes
// Mangled: ??_EPhotoDocumentLoadWorker@@W7AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructorGhidraQ_adjustor_8(unsigned int) */

void * __thiscall
PhotoDocumentLoadWorker___vector_deleting_destructor__adjustor_8__
          (PhotoDocumentLoadWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoDocumentLoadWorker *)&self[-1].field_0x148,param_1);
  return pvVar1;
}



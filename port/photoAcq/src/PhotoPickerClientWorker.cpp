// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerClientWorker
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 100155f0   Size: 332 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerClientWorker@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerClientWorker_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerClientWorker_ProcessWindowMessage
          (PhotoPickerClientWorker *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  uint unaff_ESI;
  code *pcVar2;
  ItemData *unaff_EDI;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x400) {
    pcVar2 = *(code **)**(undefined4 **)((int)&self->field_0x68 + 4);
  }
  else {
    if (param_2 != 0x401) {
      if (param_2 == 0x402) {
        pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 8);
      }
      else if (param_2 == 0x403) {
        pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0xc);
      }
      else {
        if (param_2 == 0x404) {
          pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0x10);
          goto LAB_10015612;
        }
        if (param_2 == 0x405) {
          pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0x14);
        }
        else if (param_2 == 0x406) {
          pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0x18);
        }
        else if (param_2 == 0x407) {
          pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0x1c);
        }
        else if (param_2 == 0x408) {
          pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0x20);
        }
        else {
          if (param_2 == 0x409) {
            lVar1 = OnErrorAdvise((PhotoPickerClientWorker *)((int)&self[-1].field_0x70 + 4),
                                  (uint)self,param_3,param_4,(int *)self);
            *param_5 = lVar1;
            return 1;
          }
          if (param_2 == 0x40a) {
            pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0x24);
            goto LAB_10015612;
          }
          if (param_2 == 0x40b) {
            pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0x28);
          }
          else {
            if (param_2 != 0x40c) {
              if (param_2 != 0x40d) {
                return 0;
              }
              pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0x30);
              goto LAB_10015612;
            }
            pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 0x2c);
          }
        }
      }
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_4,(uint)unaff_EDI);
      (*pcVar2)();
      goto LAB_1001561e;
    }
    pcVar2 = *(code **)(**(int **)((int)&self->field_0x68 + 4) + 4);
  }
LAB_10015612:
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar2)();
LAB_1001561e:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// PhotoPickerClientWorker
// Address: 10043eb4   Size: 135 bytes
// Mangled: ??0PhotoPickerClientWorker@@IAE@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: __thiscall PhotoPickerClientWorker_PhotoPickerClientWorker(void) */

PhotoPickerClientWorker * __thiscall__PhotoPickerClientWorker_PhotoPickerClientWorker(PhotoPickerClientWorker *self)

{
  code *pcVar1;
  
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  pcVar1 = DefWindowProcW_exref;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(code **)((int)&self->field_0x28 + 4) = pcVar1;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_Base__Thread__;
  *(undefined ***)((int)&self->field_0x8 + 4) =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  *(undefined1 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  ATL_CCriticalSection_CCriticalSection((CCriticalSection *)((int)&self->field_0x38 + 4));
  *(undefined4 *)(self->pad_0x40 + 0x14) = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 10;
  *(undefined4 *)&self->field_0x70 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 2;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined1 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x78 + 5) = 0;
  return self;
}

// ==========================================================================
// PhotoPickerClientWorker__GhidraQ_scalar_deleting_destructor
// Address: 10043f50   Size: 39 bytes
// Mangled: ??_GPhotoPickerClientWorker@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall PhotoPickerClientWorker__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall__PhotoPickerClientWorker___scalar_deleting_destructor_(PhotoPickerClientWorker *self,uint param_1)

{
  dtor_PhotoPickerClientWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x80);
  }
  return self;
}

// ==========================================================================
// PhotoPickerClientWorker__dtor_PhotoPickerClientWorker
// Address: 10043fcc   Size: 172 bytes
// Mangled: ??1PhotoPickerClientWorker@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall PhotoPickerClientWorker__dtor_PhotoPickerClientWorker(void) */

void __thiscall PhotoPickerClientWorker__dtor_PhotoPickerClientWorker(PhotoPickerClientWorker *self)

{
  HWND hWnd;
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cb89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  hWnd = *(HWND *)&self->field_0x10;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_Base__Thread__;
  *(undefined ***)((int)&self->field_0x8 + 4) =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  BVar1 = IsWindow(hWnd);
  if (BVar1 != 0) {
    SendMessageW(*(HWND *)&self->field_0x10,0x10,0,0);
  }
  ATL__CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__RemoveAll((CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob *
            )(self->pad_0x40 + 0x14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&self->field_0x38 + 4));
  if (*(int *)&self->field_0x38 != 0) {
    CloseHandle(*(HANDLE *)&self->field_0x38);
    *(undefined4 *)&self->field_0x38 = 0;
  }
  if (*(int *)((int)&self->field_0x30 + 4) != 0) {
    CloseHandle(*(HANDLE *)((int)&self->field_0x30 + 4));
    *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  }
  local_8 = 0;
  if (*(int *)&self->field_0x20 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x20);
  }
  Base__Thread__dtor_Thread((Thread *)self);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// OnErrorAdvise
// Address: 10044083   Size: 72 bytes
// Mangled: ?OnErrorAdvise@PhotoPickerClientWorker@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerClientWorker_OnErrorAdvise(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerClientWorker_OnErrorAdvise
          (PhotoPickerClientWorker *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  void *unaff_ESI;
  ulong unaff_EDI;
  
  if ((param_2 != 0) || (*(char *)((int)&self->field_0x78 + 4) == '\0')) {
    AcquisitionHelpers_MsgWaitForSingleHandle(unaff_ESI,unaff_EDI);
    pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x3c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,param_3);
    iVar2 = (*pcVar1)();
    if (iVar2 != 4) {
      return iVar2;
    }
    *(undefined1 *)((int)&self->field_0x78 + 4) = 1;
  }
  return 3;
}

// ==========================================================================
// PhotoPickerClientWorker__Start
// Address: 100440e0   Size: 153 bytes
// Mangled: ?Start@PhotoPickerClientWorker@@UAEXPAUIPhotoPickerClientWorkerCallback@@@Z
// ==========================================================================
/* public: virtual void __thiscall PhotoPickerClientWorker_Start(struct
   IPhotoPickerClientWorkerCallback *) */

void __thiscall
PhotoPickerClientWorker_Start
          (PhotoPickerClientWorker *self,IPhotoPickerClientWorkerCallback *param_1)

{
  code *pcVar1;
  ushort uVar2;
  HWND__ *pHVar3;
  HANDLE pvVar4;
  undefined4 extraout_ECX;
  _SECURITY_ATTRIBUTES *p_Var5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1 == (IPhotoPickerClientWorkerCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (DAT_100a40c0 == 0) {
    DAT_100a40c0 = 0;
  }
  uVar2 = ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
                    (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_ATL__CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__GetWndClassInfo_void__wc,(undefined1 *)((int)&self->field_0x28 + 4),self);
  pHVar3 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0__Create
                     ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0 *)
                      ((int)&self->field_0x8 + 4),0xfffffffd,0,0,0x56000000,0,0,uVar2,extraout_ECX);
  if (pHVar3 != (HWND__ *)0x0) {
    pvVar4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    *(HANDLE *)((int)&self->field_0x30 + 4) = pvVar4;
    if (pvVar4 != (HANDLE)0x0) {
      uVar7 = 0;
      uVar6 = 1;
      p_Var5 = (_SECURITY_ATTRIBUTES *)0x1;
      pvVar4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCWSTR)0x0);
      *(HANDLE *)&self->field_0x38 = pvVar4;
      if (pvVar4 != (HANDLE)0x0) {
        Base_Thread_Create((Thread *)self,p_Var5,uVar6,uVar7);
        *(IPhotoPickerClientWorkerCallback **)&self->field_0x78 = param_1;
        return;
      }
    }
  }
  Base__ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// PhotoPickerClientWorker__Stop
// Address: 10044180   Size: 126 bytes
// Mangled: ?Stop@PhotoPickerClientWorker@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall PhotoPickerClientWorker_Stop(void) */

void __thiscall PhotoPickerClientWorker_Stop(PhotoPickerClientWorker *self)

{
  int iVar1;
  bool bVar2;
  DWORD DVar3;
  BOOL BVar4;
  long lVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar2 = Base_Thread_IsActive((Thread *)self);
  if (bVar2) {
    local_c = 0xffffffff;
    local_10 = 9;
    local_8 = 2;
    QueueJob(self,(PhotoPickerClientWorkerJob *)&local_10);
    iVar1 = *(int *)(self->pad_0x0 + 4);
    *(undefined1 *)((int)&self->field_0x78 + 5) = 1;
    if (iVar1 == 0) {
      lVar5 = -0x7ff8fffa;
LAB_100441c0:
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar5);
    }
    DVar3 = GetCurrentThreadId();
    if (*(DWORD *)&self->field_0x8 == DVar3) {
      lVar5 = -0x7fffbffb;
      goto LAB_100441c0;
    }
    DVar3 = WaitForSingleObject(*(HANDLE *)(self->pad_0x0 + 4),0xffffffff);
    if (DVar3 == 0xffffffff) goto LAB_100441f5;
  }
  BVar4 = DestroyWindow(*(HWND *)&self->field_0x10);
  if (BVar4 != 0) {
    return;
  }
LAB_100441f5:
  Base__ThrowLastError();
  return;
}

// ==========================================================================
// PhotoPickerClientWorker__QueueRequestThumbnail
// Address: 10044204   Size: 41 bytes
// Mangled: ?QueueRequestThumbnail@PhotoPickerClientWorker@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerClientWorker_QueueRequestThumbnail(unsigned long) */

void __thiscall__PhotoPickerClientWorker_QueueRequestThumbnail(PhotoPickerClientWorker *self,ulong param_1)

{
  undefined4 local_10;
  ulong local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_10 = 5;
  local_8 = 2;
  QueueJob(self,(PhotoPickerClientWorkerJob *)&local_10);
  return;
}

// ==========================================================================
// PhotoPickerClientWorker__QueuePrecacheItem
// Address: 10044233   Size: 40 bytes
// Mangled: ?QueuePrecacheItem@PhotoPickerClientWorker@@QAEXKW4JobPriority@PhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerClientWorker_QueuePrecacheItem(unsigned long,enum__JobPriority) */

void __thiscall
PhotoPickerClientWorker_QueuePrecacheItem
          (PhotoPickerClientWorker *self,ulong param_1,JobPriority param_2)

{
  undefined4 local_10;
  ulong local_c;
  JobPriority local_8;
  
  local_c = param_1;
  local_8 = param_2;
  local_10 = 7;
  QueueJob(self,(PhotoPickerClientWorkerJob *)&local_10);
  return;
}

// ==========================================================================
// PhotoPickerClientWorker__AttemptCancel
// Address: 10044261   Size: 165 bytes
// Mangled: ?AttemptCancel@PhotoPickerClientWorker@@QAE_NH@Z
// ==========================================================================
/* public: bool __thiscall PhotoPickerClientWorker_AttemptCancel(int) */

bool __thiscall PhotoPickerClientWorker_AttemptCancel(PhotoPickerClientWorker *self,int param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  ItemData *pIVar4;
  uint unaff_EDI;
  undefined1 auStackY_b8 [128];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1009060c;
  local_10 = ExceptionList;
  pIVar4 = (ItemData *)(___security_cookie ^ (uint)(auStackY_b8 + 0xb4));
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  cVar3 = '\x01';
  local_15 = '\x01';
  puVar2 = auStackY_b8 + 0x84;
  if (param_1 == 0) {
    ResetEvent(*(HANDLE *)&self->field_0x38);
    pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x38);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,unaff_EDI);
    cVar3 = (*pcVar1)();
    local_15 = cVar3;
    SetEvent(*(HANDLE *)&self->field_0x38);
    puVar2 = local_14;
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return false;
    }
  }
  local_14 = puVar2;
  *(undefined1 *)&self->field_0x30 = 1;
  local_8 = 0;
  local_20 = 0xffffffff;
  local_24 = 9;
  local_1c = 2;
  QueueJob(self,(PhotoPickerClientWorkerJob *)&local_24);
  *(undefined1 *)((int)&self->field_0x78 + 5) = 1;
  ExceptionList = local_10;
  return (bool)cVar3;
}

// ==========================================================================
// PhotoPickerClientWorker__ExecuteJob
// Address: 10044320   Size: 158 bytes
// Mangled: ?ExecuteJob@PhotoPickerClientWorker@@MAE_NABUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: virtual bool __thiscall PhotoPickerClientWorker_ExecuteJob(struct
   PhotoPickerClientWorkerJob const &) */

bool __thiscall
PhotoPickerClientWorker_ExecuteJob
          (PhotoPickerClientWorker *self,PhotoPickerClientWorkerJob *param_1)

{
  bool bVar2;
  bool bVar1;
  code *pcVar3;
  ItemData *in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  
  bVar2 = false;
  bVar1 = false;
  switch(*(undefined4 *)param_1) {
  case 1:
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x14);
    bVar1 = bVar2;
    break;
  case 2:
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x18);
    bVar1 = bVar2;
    break;
  case 3:
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x1c);
    bVar1 = bVar2;
    break;
  case 4:
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x20);
    bVar1 = bVar2;
    break;
  case 5:
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x24);
    goto LAB_1004436d;
  case 6:
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x28);
    bVar1 = bVar2;
    break;
  case 7:
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x34);
LAB_1004436d:
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)(param_1 + 4),(uint)in_stack_ffffffd8);
    (*pcVar3)();
    return false;
  case 8:
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x2c);
    bVar1 = bVar2;
    break;
  case 9:
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x30);
    bVar1 = true;
    break;
  default:
    goto switchD_10044342_default;
  }
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(in_stack_ffffffd8,in_stack_ffffffdc);
  (*pcVar3)();
switchD_10044342_default:
  return bVar1;
}

// ==========================================================================
// ThreadProc
// Address: 10044410   Size: 226 bytes
// Mangled: ?ThreadProc@PhotoPickerClientWorker@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall PhotoPickerClientWorker_ThreadProc(void) */

void __thiscall PhotoPickerClientWorker_ThreadProc(PhotoPickerClientWorker *self)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  ItemData *pIVar5;
  long lVar6;
  ulong unaff_EDI;
  undefined1 auStack_26 [14];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009065f;
  local_10 = ExceptionList;
  pIVar5 = (ItemData *)(___security_cookie ^ (uint)(auStack_26 + 0x22));
  local_14 = auStack_26 + -0x12;
  ExceptionList = &local_10;
  local_18 = -0x7fffbffb;
  local_8 = 1;
  lVar6 = ComHelpers_CCoInit_Initialize((CCoInit *)&local_18);
  if (lVar6 < 0) {
LAB_1004445d:
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar6);
  }
  cVar4 = '\0';
  do {
    if (cVar4 != '\0') {
LAB_100444bd:
      if (-1 < local_18) {
        CoUninitialize();
        local_18 = -0x7fffbffb;
      }
      iVar2 = *(int *)self->pad_0x0;
      *(undefined1 *)((int)&self->field_0x78 + 5) = 1;
      pcVar1 = *(code **)(iVar2 + 0x40);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,unaff_EDI);
      (*pcVar1)();
      if (*(char *)&self->field_0x30 != '\0') {
        PostMessageW(*(HWND *)&self->field_0x10,0x40a,0,0);
      }
      ExceptionList = local_10;
      return;
    }
    lVar6 = AcquisitionHelpers_MsgWaitForSingleHandle(pIVar5,unaff_EDI);
    if (lVar6 < 0) goto LAB_1004445d;
    while( true ) {
      if (cVar4 != '\0') goto LAB_100444bd;
      bVar3 = DequeueJob(self,(PhotoPickerClientWorkerJob *)((int)&self->field_0x68 + 4));
      if (!bVar3) break;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x10);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)((int)&self->field_0x68 + 4),(uint)pIVar5);
      cVar4 = (*pcVar1)();
    }
  } while( true );
}

// ==========================================================================
// QueueJob
// Address: 10044513   Size: 303 bytes
// Mangled: ?QueueJob@PhotoPickerClientWorker@@IAEXABUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: void __thiscall PhotoPickerClientWorker_QueueJob(struct PhotoPickerClientWorkerJob
   const &) */

void __thiscall__PhotoPickerClientWorker_QueueJob(PhotoPickerClientWorker *self,PhotoPickerClientWorkerJob *param_1)

{
  int iVar1;
  CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob *this_00;
  __POSITION *p_Var2;
  __POSITION *p_Var3;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  PhotoPickerClientWorkerJob *local_18;
  __POSITION *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1004451f;
  if (*(char *)((int)&self->field_0x78 + 5) != '\0') {
    return;
  }
  local_20 = (LPCRITICAL_SECTION)((int)&self->field_0x38 + 4);
  local_1c = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  local_18 = param_1 + 4;
  p_Var3 = (__POSITION *)0x0;
  local_14 = (__POSITION *)0x0;
  if ((*(int *)param_1 == *(int *)((int)&self->field_0x68 + 4)) &&
     (*(int *)local_18 == *(int *)&self->field_0x70)) goto LAB_1004462b;
  p_Var2 = *(__POSITION **)(self->pad_0x40 + 0x14);
  if (p_Var2 != (__POSITION *)0x0) {
    do {
      GhidraSub(&(local_8), 0, 1) = 0;
      if ((*(int *)param_1 == *(int *)(p_Var2 + 8)) &&
         (*(int *)(param_1 + 4) == *(int *)(p_Var2 + 0xc))) {
        iVar1 = *(int *)(param_1 + 8);
        if (iVar1 == 2) {
          ATL__CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__MoveToHead((CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
                        *)(self->pad_0x40 + 0x14),p_Var2);
          goto LAB_1004462b;
        }
        if (iVar1 == 1) {
          p_Var3 = local_14;
        }
        else if (iVar1 != 0) goto LAB_1004462b;
        if (p_Var3 != (__POSITION *)0x0) {
          ATL__CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__RemoveAt((CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
                      *)(self->pad_0x40 + 0x14),p_Var2);
          ATL__CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__InsertBefore((CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
                          *)(self->pad_0x40 + 0x14),p_Var3,param_1);
        }
        goto LAB_1004462b;
      }
      if (*(int *)(p_Var2 + 0x10) == 0) {
        if (p_Var3 == (__POSITION *)0x0) {
          p_Var3 = p_Var2;
        }
      }
      else if ((*(int *)(p_Var2 + 0x10) == 1) && (local_14 == (__POSITION *)0x0)) {
        local_14 = p_Var2;
      }
      p_Var2 = *(__POSITION **)p_Var2;
    } while (p_Var2 != (__POSITION *)0x0);
  }
  GhidraSub(&(local_8), 0, 1) = 0;
  this_00 = (CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob *
            )(self->pad_0x40 + 0x14);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
LAB_10044610:
    if (p_Var3 == (__POSITION *)0x0) {
      ATL__CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__AddTail(this_00,param_1);
    }
    else {
LAB_10044616:
      ATL__CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__InsertBefore(this_00,p_Var3,param_1);
    }
  }
  else {
    if (iVar1 == 1) {
      if (local_14 == (__POSITION *)0x0) goto LAB_10044610;
      p_Var3 = local_14;
      goto LAB_10044616;
    }
    if (iVar1 == 2) {
      ATL__CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__AddHead(this_00,param_1);
    }
  }
  SetEvent(*(HANDLE *)((int)&self->field_0x30 + 4));
LAB_1004462b:
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  return;
}

// ==========================================================================
// DequeueJob
// Address: 10044648   Size: 128 bytes
// Mangled: ?DequeueJob@PhotoPickerClientWorker@@IAE_NPAUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: bool __thiscall PhotoPickerClientWorker_DequeueJob(struct PhotoPickerClientWorkerJob
   *) */

bool __thiscall
PhotoPickerClientWorker_DequeueJob
          (PhotoPickerClientWorker *self,PhotoPickerClientWorkerJob *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  CNode *extraout_EAX;
  CNode *pCVar5;
  CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
  *extraout_ECX;
  CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob *this_00;
  bool bVar6;
  LPCRITICAL_SECTION local_18;
  char local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10044654;
  local_18 = (LPCRITICAL_SECTION)((int)&self->field_0x38 + 4);
  bVar6 = false;
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  if (*(int *)((int)&self->field_0x58 + 4) != 0) {
    this_00 = (CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
               *)(self->pad_0x40 + 0x14);
    pCVar5 = *(CNode **)this_00->pad_0x0;
    if (pCVar5 == (CNode *)0x0) {
      ATL__BaseAtlThrow(-0x7fffbffb);
      pCVar5 = extraout_EAX;
      this_00 = extraout_ECX;
    }
    iVar4 = *(int *)pCVar5;
    uVar1 = *(undefined4 *)(pCVar5 + 8);
    uVar2 = *(undefined4 *)(pCVar5 + 0xc);
    uVar3 = *(undefined4 *)(pCVar5 + 0x10);
    *(int *)this_00->pad_0x0 = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(this_00->pad_0x0 + 4) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 4) = 0;
    }
    ATL__CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__FreeNode(this_00,pCVar5);
    bVar6 = true;
    *(undefined4 *)param_1 = uVar1;
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  return bVar6;
}

// ==========================================================================
// PhotoPickerClientWorker__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
// Address: 10044960   Size: 8 bytes
// Mangled: ??_EPhotoPickerClientWorker@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall PhotoPickerClientWorker__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_12 (unsigned int) */

void * __thiscall
PhotoPickerClientWorker___vector_deleting_destructor__adjustor_12__
          (PhotoPickerClientWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerClientWorker *)((int)&self[-1].field_0x70 + 4),param_1);
  return pvVar1;
}


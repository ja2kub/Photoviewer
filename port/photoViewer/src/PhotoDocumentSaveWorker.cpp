// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentSaveWorker
#include "../compat.h"

// ==========================================================================
// PhotoDocumentSaveWorker::GhidraQ_vector_deleting_destructor
// Address: 1004c42c   Size: 36 bytes
// Mangled: ??_EPhotoDocumentSaveWorker@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall
PhotoDocumentSaveWorker___vector_deleting_destructor_(PhotoDocumentSaveWorker *self,uint param_1)

{
  dtor_PhotoDocumentSaveWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x68);
  }
  return self;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1004c456   Size: 154 bytes
// Mangled: ??1PhotoDocumentSaveWorker@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoDocumentSaveWorker__dtor_PhotoDocumentSaveWorker(void) */

void __thiscall PhotoDocumentSaveWorker__dtor_PhotoDocumentSaveWorker(PhotoDocumentSaveWorker *self)

{
  undefined8 *this_00;
  bool bVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = &self->field_0x8;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocumentSaveWorker);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IProgressCallback);
  *(undefined ***)this_00 = (undefined**)((undefined **)&GhidraVftable_vftable_for_Base_Thread);
  self[1].pad_0x0[4] = 1;
  while( true ) {
    bVar1 = Base_Thread_IsActive((Thread *)this_00);
    if (!bVar1) break;
    Base_Thread_WaitForDeath((Thread *)this_00);
  }
  ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__dtor_CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
              *)&self->field_0x40);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x38 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x38 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)(self->pad_0x10 + 0x24) + -0x10));
  ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x10 + 4));
  Base__Thread__dtor_Thread((Thread *)this_00);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoDocumentSaveWorker::Initialize
// Address: 1004c500   Size: 184 bytes
// Mangled: ?Initialize@PhotoDocumentSaveWorker@@UAGJPAUIWICBitmapDecoder@@PAG1PAU_GUID@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentSaveWorker_Initialize(struct IWICBitmapDecoder
   *,unsigned short *,unsigned short *,struct _GUID *) */

long PhotoDocumentSaveWorker_Initialize
               (IWICBitmapDecoder *param_1,ushort *param_2,ushort *param_3,_GUID *param_4)

{
  code *pcVar1;
  IUnknown **ppIVar2;
  long lVar3;
  IUnknown *unaff_EDI;
  undefined4 *in_stack_00000014;
  undefined1 auStackY_bc [128];
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f944;
  local_10 = ExceptionList;
  ppIVar2 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_bc + 0xb8));
  local_14 = auStackY_bc + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((((param_2 == (ushort *)0x0) || (param_3 == (ushort *)0x0)) || (param_4 == (_GUID *)0x0)) ||
     (in_stack_00000014 == (undefined4 *)0x0)) {
    iVar5 = -0x7fffbffd;
    local_14 = auStackY_bc + 0x88;
  }
  else {
    Base_String_operator((String *)(param_1 + 0x34),param_3);
    Base_String_operator((String *)(param_1 + 0x38),(ushort *)param_4);
    if (*(ushort **)(param_1 + 0x3c) != param_2) {
      ATL_AtlComPtrAssign(ppIVar2,unaff_EDI);
    }
    piVar4 = *(int **)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x50) = *in_stack_00000014;
    *(undefined4 *)(param_1 + 0x54) = in_stack_00000014[1];
    *(undefined4 *)(param_1 + 0x58) = in_stack_00000014[2];
    *(undefined4 *)(param_1 + 0x5c) = in_stack_00000014[3];
    pcVar1 = *(code **)(*piVar4 + 0x30);
    puVar6 = &local_18;
    __empty_global_delete();
    iVar5 = (*pcVar1)(piVar4,puVar6);
    if (-1 < iVar5) {
      ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__SetCount((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                  *)(param_1 + 0x40),local_18,(int)(param_1 + 0x40));
      lVar3 = FUN_1004c5d0();
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar5);
}

// ==========================================================================
// PhotoDocumentSaveWorker::InitializeFrame
// Address: 1004c5f0   Size: 88 bytes
// Mangled: ?InitializeFrame@PhotoDocumentSaveWorker@@UAGJIW4WICBitmapTransformOptions@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentSaveWorker_InitializeFrame(unsigned int,enum
   WICBitmapTransformOptions) */

long PhotoDocumentSaveWorker_InitializeFrame(uint param_1,WICBitmapTransformOptions param_2)

{
  FrameData *pFVar1;
  long lVar2;
  undefined4 in_stack_0000000c;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f967;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  pFVar1 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                    *)(param_1 + 0x40),param_2);
  *(undefined4 *)(pFVar1 + 0xc) = in_stack_0000000c;
  pFVar1 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                    *)(param_1 + 0x40),param_2);
  pFVar1[0x10] = FrameData();
  lVar2 = FUN_1004c660();
  return lVar2;
}

// ==========================================================================
// PhotoDocumentSaveWorker::InitializeFrame
// Address: 1004c680   Size: 244 bytes
// Mangled: ?InitializeFrame@PhotoDocumentSaveWorker@@UAGJIPAUISaveView@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentSaveWorker_InitializeFrame(unsigned int,struct
   ISaveView *) */

long PhotoDocumentSaveWorker_InitializeFrame(uint param_1,ISaveView *param_2)

{
  IUnknownVtbl *pIVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  FrameData *pFVar5;
  long lVar6;
  IUnknown **in_stack_0000000c;
  IUnknown IVar7;
  undefined4 uVar8;
  int *piVar9;
  IUnknown **ppIVar10;
  IUnknown *pIVar11;
  uint uStack_50;
  IUnknown local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f997;
  local_10 = ExceptionList;
  uStack_50 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_8 = 0;
  local_2c = param_1;
  local_18 = uStack_50;
  if (in_stack_0000000c == (IUnknown **)0x0) {
    local_14 = (undefined1 *)&uStack_50;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_30.lpVtbl = (IUnknownVtbl *)0x0;
  local_8 = 1;
  pIVar1 = (*in_stack_0000000c)[3].lpVtbl;
  pIVar11 = &local_30;
  ppIVar10 = in_stack_0000000c;
  __empty_global_delete();
  iVar4 = ((code)pIVar1)();
  if (-1 < iVar4) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    pcVar2 = *(code **)((local_30.lpVtbl)->QueryInterface + 0x1c);
    piVar9 = &local_28;
    uVar8 = 0;
    IVar7.lpVtbl = local_30.lpVtbl;
    __empty_global_delete();
    iVar4 = (*pcVar2)(IVar7.lpVtbl,uVar8,piVar9);
    uVar3 = local_2c;
    if (-1 < iVar4) {
      pFVar5 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                        *)(local_2c + 0x40),(uint)param_2);
      *(int *)(pFVar5 + 4) = local_20 - local_28;
      pFVar5 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                        *)(uVar3 + 0x40),(uint)param_2);
      *(int *)(pFVar5 + 8) = local_1c - local_24;
    }
  }
  uVar3 = local_2c;
  pFVar5 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                    *)(local_2c + 0x40),(uint)param_2);
  if (*(IUnknown ***)pFVar5 != in_stack_0000000c) {
    ATL_AtlComPtrAssign(ppIVar10,pIVar11);
  }
  pFVar5 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                    *)(uVar3 + 0x40),(uint)param_2);
  pFVar5[0x10] = FrameData();
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_30);
  lVar6 = FUN_1004c78c();
  return lVar6;
}

// ==========================================================================
// PhotoDocumentSaveWorker::Start
// Address: 1004c7b0   Size: 67 bytes
// Mangled: ?Start@PhotoDocumentSaveWorker@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentSaveWorker_Start(void) */

long PhotoDocumentSaveWorker_Start(void)

{
  long lVar1;
  int in_stack_00000004;
  _SECURITY_ATTRIBUTES *in_stack_ffffffc0;
  ulong in_stack_ffffffc4;
  ulong in_stack_ffffffc8;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f9c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_Thread_Create
            ((Thread *)(in_stack_00000004 + 8),in_stack_ffffffc0,in_stack_ffffffc4,in_stack_ffffffc8
            );
  lVar1 = FUN_1004c811();
  return lVar1;
}

// ==========================================================================
// PhotoDocumentSaveWorker::Abort
// Address: 1004c830   Size: 18 bytes
// Mangled: ?Abort@PhotoDocumentSaveWorker@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentSaveWorker_Abort(void) */

long PhotoDocumentSaveWorker_Abort(PhotoDocumentSaveWorker *self)

{
  self[1].pad_0x0[4] = 1;
  return 0;
}

// ==========================================================================
// PhotoDocumentSaveWorker::SetThreadPriority
// Address: 1004c850   Size: 67 bytes
// Mangled: ?SetThreadPriority@PhotoDocumentSaveWorker@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentSaveWorker_SetThreadPriority(int) */

long PhotoDocumentSaveWorker_SetThreadPriority(int param_1)

{
  long lVar1;
  int in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f9e7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_Thread_SetPriority((Thread *)(param_1 + 8),in_stack_00000008);
  lVar1 = FUN_1004c8ab();
  return lVar1;
}

// ==========================================================================
// PhotoDocumentSaveWorker::GetOverallResult
// Address: 1004c900   Size: 33 bytes
// Mangled: ?GetOverallResult@PhotoDocumentSaveWorker@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentSaveWorker_GetOverallResult(long *) */

long PhotoDocumentSaveWorker_GetOverallResult(PhotoDocumentSaveWorker *self,long *param_2)

{
  long lVar1;
  
  if (param_2 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(long *)self[1].pad_0x0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocumentSaveWorker::PercentComplete
// Address: 1004c930   Size: 22 bytes
// Mangled: ?PercentComplete@PhotoDocumentSaveWorker@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoDocumentSaveWorker_PercentComplete(unsigned int) */

long PhotoDocumentSaveWorker_PercentComplete(PhotoDocumentSaveWorker *self,uint param_2)

{
  return (uint)(self[1].pad_0x0[0] != '\0');
}

// ==========================================================================
// PhotoDocumentSaveWorker::ThreadProc
// Address: 1004c950   Size: 196 bytes
// Mangled: ?ThreadProc@PhotoDocumentSaveWorker@@EAEXXZ
// ==========================================================================
/* private: virtual void __thiscall PhotoDocumentSaveWorker_ThreadProc(void) */

void __thiscall PhotoDocumentSaveWorker_ThreadProc(PhotoDocumentSaveWorker *self)

{
  code *pcVar1;
  HRESULT HVar2;
  int iVar3;
  FrameData *pFVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint uStack_3c;
  uint local_1c;
  byte local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007fa17;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  HVar2 = CoInitialize((LPVOID)0x0);
  local_15 = (byte)((uint)HVar2 >> 0x1f) ^ 1;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  piVar6 = *(int **)(self->pad_0x10 + 0x24);
  pcVar1 = *(code **)(*piVar6 + 0x30);
  puVar7 = &local_1c;
  __empty_global_delete();
  iVar3 = (*pcVar1)(piVar6,puVar7);
  if (-1 < iVar3) {
    if (*(uint *)((int)&self->field_0x38 + 4) == local_1c) {
      uVar5 = 0;
      while( true ) {
        if (local_1c <= uVar5) {
          if (*(char *)((int)&self->field_0x58 + 4) == '\0') {
            Save((PhotoDocumentSaveWorker *)&self[-1].field_0x58);
          }
          *(undefined4 *)&self->field_0x58 = 0;
          if (local_15 != 0) {
            CoUninitialize();
          }
          ExceptionList = local_10;
          return;
        }
        pFVar4 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                          *)&self->field_0x38,uVar5);
        if (pFVar4[0x10] == GhidraCall_FrameData()) break;
        uVar5 = uVar5 + 1;
      }
    }
    iVar3 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar3);
}

// ==========================================================================
// PhotoDocumentSaveWorker::SaveInternal
// Address: 1004ca32   Size: 1358 bytes
// Mangled: ?SaveInternal@PhotoDocumentSaveWorker@@AAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: void __thiscall PhotoDocumentSaveWorker_SaveInternal(bool) */

void __thiscall PhotoDocumentSaveWorker_SaveInternal(PhotoDocumentSaveWorker *self,bool param_1)

{
  code *pcVar1;
  _func_5232 *p_Var2;
  IWICBitmapFrameEncode *pIVar3;
  _func_5234 *p_Var4;
  _func_5240 *p_Var5;
  _GUID _Var6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  FrameData *pFVar10;
  _GUID *p_Var11;
  BOOL BVar12;
  ulong uVar13;
  ulong extraout_ECX;
  uint uVar14;
  undefined3 in_stack_00000005;
  int *piVar15;
  IWICBitmapDecoder *pIVar16;
  ulong *puVar17;
  undefined8 *puVar18;
  IStream *pIVar19;
  IWICImagingFactory *pIVar20;
  undefined4 *puVar21;
  undefined1 uVar22;
  undefined4 uVar23;
  IID *riid;
  IWICBitmapDecoder **ppIVar24;
  IWICBitmapFrameEncode **ppIVar25;
  IWICImagingFactory **ppIVar26;
  int **ppiVar27;
  IStream **ppIVar28;
  IWICBitmapFrameEncode **ppIVar29;
  undefined1 *puVar30;
  DWORD grfCommitFlags;
  _GUID *in_stack_ffffff50;
  IWICBitmapFrameEncode *in_stack_ffffff54;
  _GUID local_a0;
  Exception aEStack_90 [12];
  undefined4 local_84;
  IWICBitmapFrameEncode *local_80;
  uint local_7c;
  IWICBitmapFrameEncode *local_78;
  uint local_74;
  uint local_70;
  int *local_6c;
  IStream *local_68;
  IStream *local_64;
  IWICImagingFactory *local_60;
  int *local_5c;
  IWICImagingFactory *local_58;
  IWICBitmapDecoder *local_54;
  char local_4d;
  ulong local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x90;
  local_7c = 2;
  local_6c = (int *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  uVar8 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_6c);
  if (-1 < (int)uVar8) {
    local_58 = (IWICImagingFactory *)0x0;
    local_8 = 1;
    ppIVar26 = &local_58;
    uVar23 = 0;
    pcVar1 = *(code **)(*local_6c + 0x20);
    puVar18 = &self->field_0x50;
    piVar15 = local_6c;
    __empty_global_delete();
    uVar8 = (*pcVar1)(piVar15,puVar18,uVar23,ppIVar26);
    if (-1 < (int)uVar8) {
      local_74 = *(uint *)((int)&self->field_0x40 + 4);
      local_68 = (IStream *)0x0;
      local_64 = (IStream *)0x0;
      local_8 = 3;
      iVar9 = o__wcsicmp(*(undefined4 *)(self->pad_0x10 + 0x24),*(undefined4 *)&self->field_0x38);
      if (iVar9 == 0) {
        uVar8 = SHCreateStreamOnFileEx
                          (*(LPCWSTR *)&self->field_0x38,2,0x80,0,(IStream *)0x0,&local_68);
        if ((int)uVar8 < 0) goto LAB_1004ca6c;
        local_5c = (int *)0x0;
        local_8 = 4;
        p_Var2 = local_68->lpVtbl->QueryInterface;
        ppiVar27 = &local_5c;
        riid = (IID *)&__GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9;
        pIVar19 = local_68;
        __empty_global_delete();
        uVar8 = (*p_Var2)(pIVar19,riid,ppiVar27);
        if ((int)uVar8 < 0) goto LAB_1004ca6c;
        pcVar1 = *(code **)(*local_5c + 0xc);
        ppIVar28 = &local_64;
        piVar15 = local_5c;
        __empty_global_delete();
        uVar8 = (*pcVar1)(piVar15,ppIVar28);
        if ((int)uVar8 < 0) goto LAB_1004ca6c;
        local_8 = 3;
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_5c);
      }
      else {
        uVar8 = SHCreateStreamOnFileEx
                          (*(LPCWSTR *)&self->field_0x38,1,0x80,1,(IStream *)0x0,&local_64);
        if ((int)uVar8 < 0) goto LAB_1004ca6c;
      }
      uVar23 = 2;
      pcVar1 = *(code **)(*(int *)local_58 + 0xc);
      pIVar20 = local_58;
      pIVar19 = local_64;
      __empty_global_delete();
      uVar8 = (*pcVar1)(pIVar20,pIVar19,uVar23);
      if (-1 < (int)uVar8) {
        if ((local_74 == 1) &&
           (pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                               *)&self->field_0x40,0), *(int *)pFVar10 == 0)) {
          local_4d = '\0';
          pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                             *)&self->field_0x40,0);
          CodecUtil_CopyImageWithRotation
                    (local_58,*(IWICBitmapDecoder **)(pFVar10 + 0xc),_param_1,
                     (WICBitmapTransformOptions)(intptr_t)&local_4d,SUB41(in_stack_ffffff50,0),
                     (bool *)in_stack_ffffff54);
          local_7c = (uint)(local_4d == '\0');
        }
        else {
          CodecUtil_CopyFrameMetaData((IWICBitmapFrameDecode *)in_stack_ffffff50,in_stack_ffffff54)
          ;
          local_70 = 0;
          if (local_74 != 0) {
            do {
              uVar14 = local_70;
              local_54 = (IWICBitmapDecoder *)0x0;
              local_5c = (int *)0x0;
              local_8 = 6;
              pcVar1 = *(code **)(*(int *)local_58 + 0x28);
              ppiVar27 = &local_5c;
              ppIVar24 = &local_54;
              pIVar20 = local_58;
              __empty_global_delete();
              uVar8 = (*pcVar1)(pIVar20,ppIVar24,ppiVar27);
              if ((int)uVar8 < 0) goto LAB_1004ca6c;
              CodecUtil_ApplyDefaultImageQualitySettings
                        (in_stack_ffffff50,(IPropertyBag2 *)in_stack_ffffff54);
              pcVar1 = *(code **)(*(int *)local_54 + 0xc);
              pIVar16 = local_54;
              piVar15 = local_5c;
              __empty_global_delete();
              uVar8 = (*pcVar1)(pIVar16,piVar15);
              if ((int)uVar8 < 0) goto LAB_1004ca6c;
              local_60 = (IWICImagingFactory *)0x0;
              local_8 = 7;
              piVar15 = *(int **)((int)&self->field_0x38 + 4);
              pcVar1 = *(code **)(*piVar15 + 0x34);
              ppIVar26 = &local_60;
              uVar8 = uVar14;
              __empty_global_delete();
              uVar8 = (*pcVar1)(piVar15,uVar8,ppIVar26);
              if ((int)uVar8 < 0) goto LAB_1004ca6c;
              CodecUtil_CopyAndSetUpFrameMetaData
                        ((IWICBitmapFrameDecode *)_param_1,
                         (IWICBitmapFrameEncode *)in_stack_ffffff50,SUB41(in_stack_ffffff54,0));
              pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                                 *)&self->field_0x40,uVar14);
              if (*(int *)pFVar10 == 0) {
                pcVar1 = *(code **)(*(int *)local_60 + 0xc);
                ppIVar29 = &local_78;
                ppIVar25 = &local_80;
                pIVar20 = local_60;
                __empty_global_delete();
                iVar9 = (*pcVar1)(pIVar20,ppIVar25,ppIVar29);
                puVar18 = &self->field_0x40;
                if (-1 < iVar9) {
                  pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                                     *)puVar18,uVar14);
                  if ((*(int *)(pFVar10 + 0xc) == 1) ||
                     (pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                                         *)puVar18,uVar14), *(int *)(pFVar10 + 0xc) == 3)) {
                    bVar7 = true;
                  }
                  else {
                    bVar7 = false;
                  }
                  pIVar3 = local_78;
                  if (bVar7) {
                    pIVar3 = local_80;
                  }
                  CodecUtil_WriteFrameDimensionMetaData(pIVar3,(uint)pIVar20,(uint)ppIVar25);
                }
                uVar22 = SUB41(ppIVar25,0);
                pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                                   *)puVar18,uVar14);
                CodecUtil_CopyFrameImageDataWithRotation
                          (local_60,local_54,*(IWICBitmapFrameDecode **)(pFVar10 + 0xc),
                           (IWICBitmapFrameEncode *)_param_1,(WICBitmapTransformOptions)(intptr_t)pIVar20,
                           (bool)uVar22);
                pcVar1 = *(code **)(*(int *)local_54 + 0x30);
                pIVar16 = local_54;
                __empty_global_delete();
                uVar8 = (*pcVar1)(pIVar16);
              }
              else {
                pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                                   *)&self->field_0x40,uVar14);
                pIVar3 = *(IWICBitmapFrameEncode **)(pFVar10 + 8);
                ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                         *)&self->field_0x40,uVar14);
                CodecUtil_WriteFrameDimensionMetaData
                          (pIVar3,(uint)in_stack_ffffff50,(uint)in_stack_ffffff54);
                pcVar1 = *(code **)(*(int *)local_60 + 0x10);
                puVar17 = &local_4c;
                pIVar20 = local_60;
                __empty_global_delete();
                uVar8 = (*pcVar1)(pIVar20,puVar17);
                if ((int)uVar8 < 0) goto LAB_1004ca6c;
                _Var6.Data2 = (undefined2)uStack_48;
                _Var6.Data3 = GhidraSub(&(uStack_48), 2, 2);
                _Var6.Data1 = local_4c;
                _Var6.Data4[0] = (undefined1)uStack_44;
                _Var6.Data4[1] = GhidraSub(&(uStack_44), 1, 1);
                _Var6.Data4[2] = GhidraSub(&(uStack_44), 2, 1);
                _Var6.Data4[3] = GhidraSub(&(uStack_44), 3, 1);
                _Var6.Data4[4] = (undefined1)uStack_40;
                _Var6.Data4[5] = GhidraSub(&(uStack_40), 1, 1);
                _Var6.Data4[6] = GhidraSub(&(uStack_40), 2, 1);
                _Var6.Data4[7] = GhidraSub(&(uStack_40), 3, 1);
                p_Var11 = CodecUtil_UpsampleGrayscaleWICPixelFormat(&local_a0,_Var6);
                local_4c = p_Var11->Data1;
                GhidraSub(&(uStack_48), 0, 2) = p_Var11->Data2;
                GhidraSub(&(uStack_48), 2, 2) = p_Var11->Data3;
                uStack_44 = *(undefined4 *)p_Var11->Data4;
                uStack_40 = *(undefined4 *)(p_Var11->Data4 + 4);
                bVar7 = CodecUtil_IsWICPixelFormatIndexed(in_stack_ffffff50);
                uVar14 = local_70;
                if (bVar7) {
                  local_4c = 0x6fddc324;
                  uStack_48 = 0x4bfe4e03;
                  uStack_44 = 0x773d85b1;
                  uStack_40 = 0xcc98d76;
                }
                pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                                   *)&self->field_0x40,local_70);
                piVar15 = *(int **)pFVar10;
                pcVar1 = *(code **)(*piVar15 + 0x40);
                uVar8 = param_1 ^ 1;
                __empty_global_delete();
                uVar8 = (*pcVar1)(piVar15,uVar8);
                if ((int)uVar8 < 0) goto LAB_1004ca6c;
                pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                                   *)&self->field_0x40,uVar14);
                piVar15 = *(int **)pFVar10;
                pcVar1 = *(code **)(*piVar15 + 0x48);
                puVar30 = self->pad_0x0 + 4;
                __empty_global_delete();
                (*pcVar1)(piVar15,puVar30);
                local_84 = 0;
                pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                                   *)&self->field_0x40,uVar14);
                piVar15 = *(int **)pFVar10;
                pcVar1 = *(code **)(*piVar15 + 0x3c);
                puVar21 = &local_84;
                puVar17 = &local_4c;
                pIVar16 = local_54;
                __empty_global_delete();
                local_70 = (*pcVar1)(piVar15,pIVar16,puVar17,puVar21);
                pFVar10 = ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt((CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
                                   *)&self->field_0x40,uVar14);
                uVar23 = 0;
                piVar15 = *(int **)pFVar10;
                pcVar1 = *(code **)(*piVar15 + 0x48);
                __empty_global_delete();
                (*pcVar1)(piVar15,uVar23);
                uVar8 = local_70;
              }
              if ((int)uVar8 < 0) goto LAB_1004ca6c;
              ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_60);
              ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_5c);
              local_8 = 3;
              ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_54);
              local_70 = uVar14 + 1;
            } while (local_70 < local_74);
          }
          pcVar1 = *(code **)(*(int *)local_58 + 0x2c);
          pIVar20 = local_58;
          __empty_global_delete();
          uVar8 = (*pcVar1)(pIVar20);
          if ((int)uVar8 < 0) goto LAB_1004ca6c;
        }
        ATL__CComPtrBase_IWICBitmapDecoder__Release((CComPtrBase_IWICBitmapDecoder *)((int)&self->field_0x38 + 4));
        pIVar20 = local_58;
        local_8 = 8;
        if (local_58 != (IWICImagingFactory *)0x0) {
          local_58 = (IWICImagingFactory *)0x0;
          pcVar1 = *(code **)(*(int *)pIVar20 + 8);
          __empty_global_delete();
          (*pcVar1)(pIVar20);
        }
        pIVar19 = local_64;
        local_8 = 9;
        if (local_64 != (IStream *)0x0) {
          local_64 = (IStream *)0x0;
          p_Var4 = pIVar19->lpVtbl->Release;
          __empty_global_delete();
          (*p_Var4)(pIVar19);
        }
        local_8 = 3;
        if ((self[1].pad_0x0[4] == '\0') && (local_68 != (IStream *)0x0)) {
          grfCommitFlags = 0;
          p_Var5 = local_68->lpVtbl->Commit;
          pIVar19 = local_68;
          __empty_global_delete();
          uVar8 = (*p_Var5)(pIVar19,grfCommitFlags);
          pIVar19 = local_68;
          if ((int)uVar8 < 0) goto LAB_1004ca6c;
          local_8 = 10;
          if (local_68 != (IStream *)0x0) {
            local_68 = (IStream *)0x0;
            p_Var4 = pIVar19->lpVtbl->Release;
            __empty_global_delete();
            (*p_Var4)(pIVar19);
          }
          local_8 = 3;
          SHChangeNotify(0x2000,5,*(LPCVOID *)&self->field_0x38,(LPCVOID)0x0);
        }
        bVar7 = Sqm__IsStreamTimerActive(0x948,0);
        if (bVar7) {
          local_8 = 0xb;
          BVar12 = GetFileAttributesExW
                             (*(LPCWSTR *)&self->field_0x38,GetFileExInfoStandard,local_3c);
          if (BVar12 == 0) {
            Base__ThrowLastError();
            Base__Exception__dtor_Exception(aEStack_90);
            return;
          }
          uVar13 = TweakerUtility_ConvertBytesToMegaBytes(CONCAT44(local_20,local_1c));
          SetPixPerfSqmEventData
                    (uVar13,extraout_ECX,local_7c,(ulong)in_stack_ffffff50,(ulong)in_stack_ffffff54)
          ;
        }
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_64);
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_68);
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_58);
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_6c);
        __EH_epilog3_catch_GS();
        return;
      }
    }
  }
LAB_1004ca6c:
                    /* WARNING: Subroutine does not return */
  Base__Throw(uVar8);
}

// ==========================================================================
// PhotoDocumentSaveWorker::Save
// Address: 1004cf98   Size: 32 bytes
// Mangled: ?Save@PhotoDocumentSaveWorker@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocumentSaveWorker_Save(void) */

void __thiscall PhotoDocumentSaveWorker_Save(PhotoDocumentSaveWorker *self)

{
  SaveInternal(self,false);
  return;
}

// ==========================================================================
// PhotoDocumentSaveWorker::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 1004d1a0   Size: 8 bytes
// Mangled: ??_EPhotoDocumentSaveWorker@@W7AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructorGhidraQ_adjustor_8(unsigned int) */

void * __thiscall
PhotoDocumentSaveWorker___vector_deleting_destructor__adjustor_8__
          (PhotoDocumentSaveWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoDocumentSaveWorker *)&self[-1].field_0x58,param_1);
  return pvVar1;
}



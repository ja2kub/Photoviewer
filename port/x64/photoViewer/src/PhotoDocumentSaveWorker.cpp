// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentSaveWorker
#include "../types.h"

// ==========================================================================
// PhotoDocumentSaveWorker__PhotoDocumentSaveWorker
// Address: 180060570   Size: 201 bytes
// Mangled: ??0PhotoDocumentSaveWorker@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocumentSaveWorker__PhotoDocumentSaveWorker(void) __ptr64 */

PhotoDocumentSaveWorker * __thiscall
PhotoDocumentSaveWorker__PhotoDocumentSaveWorker(PhotoDocumentSaveWorker *self)

{
  CAtlStringMgr *pCVar1;
  
  self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  *(undefined1 *)&self->field_0x58 = 0;
  *(undefined ***)self->pad_0x0 = &PhotoDocumentSaveWorker___vftable__for__IPhotoDocumentSaveWorker__;
  self->field_0x8 = &PhotoDocumentSaveWorker___vftable__for__IProgressCallback__;
  self->field_0x10 = &PhotoDocumentSaveWorker___vftable__for__Base__Thread__;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x60,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x68,(IAtlStringMgr *)pCVar1);
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  *(undefined4 *)&self->field_0xa8 = 1;
  *(undefined1 *)((longlong)&self->field_0xa8 + 4) = 0;
  *(undefined1 *)((longlong)&self->field_0xa8 + 5) = 0;
  return self;
}

// ==========================================================================
// PhotoDocumentSaveWorker__dtor_PhotoDocumentSaveWorker
// Address: 180060678   Size: 140 bytes
// Mangled: ??1PhotoDocumentSaveWorker@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoDocumentSaveWorker__dtor_PhotoDocumentSaveWorker(void) __ptr64 */

void __thiscall PhotoDocumentSaveWorker__dtor_PhotoDocumentSaveWorker(PhotoDocumentSaveWorker *self)

{
  undefined8 *this_00;
  bool bVar1;
  
  *(undefined ***)self->pad_0x0 = &PhotoDocumentSaveWorker___vftable__for__IPhotoDocumentSaveWorker__;
  self->field_0x8 = &PhotoDocumentSaveWorker___vftable__for__IProgressCallback__;
  this_00 = &self->field_0x10;
  *this_00 = &PhotoDocumentSaveWorker___vftable__for__Base__Thread__;
  *(undefined1 *)((longlong)&self->field_0xa8 + 4) = 1;
  while( true ) {
    bVar1 = Base__Thread__IsActive((Thread *)this_00);
    if (!bVar1) break;
    Base__Thread__WaitForDeath((Thread *)this_00);
  }
  ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__dtor_CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
            ((CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
              *)&self->field_0x78);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x70);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x68);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x60);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x28);
  Base__Thread__dtor_Thread((Thread *)this_00);
  return;
}

// ==========================================================================
// PhotoDocumentSaveWorker__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 180060710   Size: 9 bytes
// Mangled: ??_EPhotoDocumentSaveWorker@@WBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoDocumentSaveWorker::`vector deleting
   destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
PhotoDocumentSaveWorker___vector_deleting_destructor__adjustor_16__
          (PhotoDocumentSaveWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoDocumentSaveWorker *)&self[-1].field_0xa0,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoDocumentSaveWorker__GhidraQ_scalar_deleting_destructor
// Address: 180060720   Size: 52 bytes
// Mangled: ??_GPhotoDocumentSaveWorker@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoDocumentSaveWorker::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoDocumentSaveWorker___scalar_deleting_destructor_(PhotoDocumentSaveWorker *self,uint param_1)

{
  PhotoDocumentSaveWorker__dtor_PhotoDocumentSaveWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb0);
  }
  return self;
}

// ==========================================================================
// PhotoDocumentSaveWorker__Abort
// Address: 1800607a0   Size: 10 bytes
// Mangled: ?Abort@PhotoDocumentSaveWorker@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentSaveWorker__Abort(void) __ptr64 */

long __thiscall PhotoDocumentSaveWorker__Abort(PhotoDocumentSaveWorker *self)

{
  *(undefined1 *)((longlong)&self->field_0xa8 + 4) = 1;
  return 0;
}

// ==========================================================================
// PhotoDocumentSaveWorker__GetOverallResult
// Address: 180060900   Size: 22 bytes
// Mangled: ?GetOverallResult@PhotoDocumentSaveWorker@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentSaveWorker__GetOverallResult(long * __ptr64) __ptr64 */

long __thiscall
PhotoDocumentSaveWorker__GetOverallResult(PhotoDocumentSaveWorker *self,long *param_1)

{
  if (param_1 == (long *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(long *)&self->field_0xa8;
  return 0;
}

// ==========================================================================
// PhotoDocumentSaveWorker__Initialize
// Address: 180060940   Size: 237 bytes
// Mangled: ?Initialize@PhotoDocumentSaveWorker@@UEAAJPEAUIWICBitmapDecoder@@PEAG1PEAU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocumentSaveWorker__Initialize(struct IWICBitmapDecoder *
   __ptr64,unsigned short * __ptr64,unsigned short * __ptr64,struct _GUID * __ptr64) __ptr64 */

long __thiscall
PhotoDocumentSaveWorker__Initialize
          (PhotoDocumentSaveWorker *self,IWICBitmapDecoder *param_1,ushort *param_2,ushort *param_3,
          _GUID *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint local_res10 [2];
  
  iVar6 = (int)param_2;
  if (param_1 == (IWICBitmapDecoder *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_2 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_3 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_4 == (_GUID *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x60,param_2);
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x68,param_3);
  puVar1 = &self->field_0x70;
  if ((IWICBitmapDecoder *)*puVar1 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
  }
  uVar2 = *(undefined4 *)&param_4->Data2;
  uVar3 = *(undefined4 *)param_4->Data4;
  uVar4 = *(undefined4 *)(param_4->Data4 + 4);
  *(ulong *)&self->field_0x98 = param_4->Data1;
  *(undefined4 *)((longlong)&self->field_0x98 + 4) = uVar2;
  *(undefined4 *)&self->field_0xa0 = uVar3;
  *(undefined4 *)((longlong)&self->field_0xa0 + 4) = uVar4;
  local_res10[0] = 0;
  iVar5 = (**(code **)(*(longlong *)*puVar1 + 0x60))((longlong *)*puVar1,local_res10);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__SetCount((CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
              *)&self->field_0x78,(ulonglong)local_res10[0],iVar6);
  return 0;
}

// ==========================================================================
// PhotoDocumentSaveWorker__InitializeFrame
// Address: 180060a60   Size: 252 bytes
// Mangled: ?InitializeFrame@PhotoDocumentSaveWorker@@UEAAJIPEAUISaveView@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoDocumentSaveWorker__InitializeFrame(unsigned int,struct
   ISaveView * __ptr64) __ptr64 */

long __thiscall
PhotoDocumentSaveWorker__InitializeFrame
          (PhotoDocumentSaveWorker *self,uint param_1,ISaveView *param_2)

{
  int iVar1;
  NavigationBarButton *pNVar2;
  ulonglong uVar3;
  undefined1 auStack_78[32];
  longlong *local_58 [3];
  undefined8 local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_78;
  uVar3 = (ulonglong)param_1;
  if (param_2 == (ISaveView *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_58[0] = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2,local_58);
  if (-1 < iVar1) {
    local_40 = 0;
    uStack_38 = 0;
    iVar1 = (**(code **)(*local_58[0] + 0x38))(local_58[0],0,&local_40);
    if (-1 < iVar1) {
      pNVar2 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)&self->field_0x78,uVar3);
      *(int *)(pNVar2 + 8) = (int)uStack_38 - (int)local_40;
      pNVar2 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)&self->field_0x78,uVar3);
      *(int *)(pNVar2 + 0xc) = GhidraSub((void *)&(uStack_38), 4, 4) - GhidraSub((void *)&(local_40), 4, 4);
    }
  }
  pNVar2 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index
                     ((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton *)
                      &self->field_0x78,uVar3);
  if (*(ISaveView **)pNVar2 != param_2) {
    ATL__AtlComPtrAssign((IUnknown **)pNVar2,(IUnknown *)param_2);
  }
  pNVar2 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index
                     ((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton *)
                      &self->field_0x78,uVar3);
  pNVar2[0x14] = GhidraCast<NavigationBarButton>(0x1);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_58);
  return 0;
}

// ==========================================================================
// PhotoDocumentSaveWorker__InitializeFrame
// Address: 180060b70   Size: 71 bytes
// Mangled: ?InitializeFrame@PhotoDocumentSaveWorker@@UEAAJIW4WICBitmapTransformOptions@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentSaveWorker__InitializeFrame(unsigned int,enum
   WICBitmapTransformOptions) __ptr64 */

long __thiscall
PhotoDocumentSaveWorker__InitializeFrame
          (PhotoDocumentSaveWorker *self,uint param_1,WICBitmapTransformOptions param_2)

{
  NavigationBarButton *pNVar1;
  
  pNVar1 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index
                     ((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton *)
                      &self->field_0x78,(ulonglong)param_1);
  *(WICBitmapTransformOptions *)(pNVar1 + 0x10) = param_2;
  pNVar1 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index
                     ((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton *)
                      &self->field_0x78,(ulonglong)param_1);
  pNVar1[0x14] = GhidraCast<NavigationBarButton>(0x1);
  return 0;
}

// ==========================================================================
// PhotoDocumentSaveWorker__PercentComplete
// Address: 180060c60   Size: 14 bytes
// Mangled: ?PercentComplete@PhotoDocumentSaveWorker@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentSaveWorker__PercentComplete(unsigned int) __ptr64 */

long __thiscall PhotoDocumentSaveWorker__PercentComplete(PhotoDocumentSaveWorker *self,uint param_1)

{
  return (long)(*(char *)((longlong)&self->field_0xa0 + 4) != '\0');
}

// ==========================================================================
// PhotoDocumentSaveWorker__Save
// Address: 180060c78   Size: 22 bytes
// Mangled: ?Save@PhotoDocumentSaveWorker@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoDocumentSaveWorker__Save(void) __ptr64 */

void __thiscall PhotoDocumentSaveWorker__Save(PhotoDocumentSaveWorker *self)

{
  SaveInternal(self,false);
  return;
}

// ==========================================================================
// PhotoDocumentSaveWorker__SaveInternal
// Address: 180060c98   Size: 1892 bytes
// Mangled: ?SaveInternal@PhotoDocumentSaveWorker@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoDocumentSaveWorker__SaveInternal(bool) __ptr64 */

void __thiscall PhotoDocumentSaveWorker__SaveInternal(PhotoDocumentSaveWorker *self,bool param_1)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  LPCWSTR pszFile;
  IWICBitmapFrameDecode *pIVar2;
  bool bVar3;
  HRESULT HVar4;
  int iVar5;
  WICBitmapTransformOptions WVar6;
  BOOL BVar7;
  ulong uVar8;
  NavigationBarButton *pNVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  uint uVar15;
  ulong uVar16;
  longlong extraout_XMM0_Qa;
  uchar extraout_XMM0_Qb [8];
  undefined1 auStackY_118[32];
  bool local_e8 [8];
  undefined8 local_e0;
  IWICBitmapFrameEncode *local_d8;
  IWICBitmapEncoder *local_d0;
  uint local_c8;
  uint local_c4;
  IWICBitmapFrameDecode *local_c0;
  uint local_b8;
  IStream *local_b0;
  IStream *local_a8;
  IWICImagingFactory *local_a0;
  undefined4 local_98 [2];
  IWICBitmapFrameEncode *local_90;
  IWICImagingFactory *local_88;
  _GUID local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_118;
  uVar16 = 2;
  uVar15 = 0;
  local_a0 = (IWICImagingFactory *)0x0;
  local_e8[0] = param_1;
  HVar4 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_a0);
  if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar4);
  }
  local_d0 = (IWICBitmapEncoder *)0x0;
  iVar5 = (**(code **)(*(longlong *)local_a0 + 0x40))(local_a0,&self->field_0x98,0);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  uVar12 = *(uint *)&self->field_0x80;
  local_a8 = (IStream *)0x0;
  local_b0 = (IStream *)0x0;
  local_b8 = uVar12;
  bVar3 = Base__operator_eq((Path *)&self->field_0x60,(Path *)&self->field_0x68);
  pszFile = (LPCWSTR)self->field_0x68;
  if (bVar3) {
    puVar14 = (undefined4 *)0x0;
    HVar4 = SHCreateStreamOnFileEx(pszFile,2,0x80,0,(IStream *)0x0,&local_a8);
    if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar4);
    }
    local_e0 = (IPropertyBag2 *)0x0;
    HVar4 = (*local_a8->lpVtbl->QueryInterface)
                      (local_a8,(IID *)&_GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9,
                       (void **)&local_e0);
    if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar4);
    }
    iVar5 = (**(code **)(*(longlong *)local_e0 + 0x18))(local_e0,&local_b0);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_e0);
  }
  else {
    puVar14 = (undefined4 *)0x1;
    HVar4 = SHCreateStreamOnFileEx(pszFile,1,0x80,1,(IStream *)0x0,&local_b0);
    if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar4);
    }
  }
  iVar5 = (**(code **)(*(longlong *)local_d0 + 0x18))(local_d0,local_b0,2);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  if (uVar12 == 1) {
    pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton *)
                        &self->field_0x78,0);
    if (*(longlong *)pNVar9 == 0) {
      local_e8[0] = false;
      pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)&self->field_0x78,0);
      WVar6 = *(WICBitmapTransformOptions *)(pNVar9 + 0x10);
      CodecUtil__CopyImageWithRotation
                (local_a0,(IWICBitmapDecoder *)self->field_0x70,local_d0,WVar6,param_1,local_e8);
      uVar16 = (ulong)(local_e8[0] == false);
      goto LAB_1800612fe;
    }
    uVar12 = local_b8;
  }
  puVar1 = &self->field_0x70;
  CodecUtil__CopyGlobalMetaData((IWICBitmapDecoder *)*puVar1,local_d0);
  for (; WVar6 = GhidraCast<WICBitmapTransformOptions>(puVar14), uVar15 < uVar12; uVar15 = uVar15 + 1) {
    local_d8 = (IWICBitmapFrameEncode *)0x0;
    local_e0 = (IPropertyBag2 *)0x0;
    iVar5 = (**(code **)(*(longlong *)local_d0 + 0x50))(local_d0,&local_d8,&local_e0);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    CodecUtil__ApplyDefaultImageQualitySettings((_GUID *)&self->field_0x98,local_e0);
    iVar5 = (**(code **)(*(longlong *)local_d8 + 0x18))(local_d8,local_e0);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    local_c0 = (IWICBitmapFrameDecode *)0x0;
    iVar5 = (**(code **)(*(longlong *)*puVar1 + 0x68))((longlong *)*puVar1,uVar15,&local_c0);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    CodecUtil__CopyAndSetUpFrameMetaData(local_c0,local_d8,param_1);
    this_00 = &self->field_0x78;
    uVar13 = (ulonglong)uVar15;
    pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton *)
                        this_00,(ulonglong)uVar15);
    if (*(longlong *)pNVar9 == 0) {
      local_c8 = 0;
      local_c4 = 0;
      iVar5 = (**(code **)(*(longlong *)local_c0 + 0x18))(local_c0,&local_c8,&local_c4);
      if (-1 < iVar5) {
        pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                             *)this_00,uVar13);
        if ((*(int *)(pNVar9 + 0x10) == 1) ||
           (pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                                 *)this_00,(ulonglong)uVar15), *(int *)(pNVar9 + 0x10) == 3)) {
          uVar12 = local_c8;
          uVar11 = local_c4;
        }
        else {
          uVar12 = local_c4;
          uVar11 = local_c8;
        }
        CodecUtil__WriteFrameDimensionMetaData(local_d8,uVar11,uVar12);
      }
      pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)this_00,uVar13);
      pIVar2 = local_c0;
      WVar6 = *(WICBitmapTransformOptions *)(pNVar9 + 0x10);
      local_90 = local_d8;
      local_88 = local_a0;
      bVar3 = WICIsOrientationSupported((IWICBitmapDecoder *)*puVar1);
      if (bVar3) {
        WVar6 = CodecUtilPrivate__OrientateRotation(pIVar2,WVar6);
      }
      param_1 = local_e8[0];
      puVar14 = (undefined4 *)(ulonglong)WVar6;
      CodecUtilPrivate__CopyFrameImageDataWithRotationInternal
                (local_88,pIVar2,local_90,WVar6,WVar6,local_e8[0]);
      iVar5 = (**(code **)(*(longlong *)local_d8 + 0x60))((void *)(local_d8));
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar5);
      }
    }
    else {
      pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)this_00,uVar13);
      uVar12 = *(uint *)(pNVar9 + 0xc);
      pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)this_00,uVar13);
      CodecUtil__WriteFrameDimensionMetaData(local_d8,*(uint *)(pNVar9 + 8),uVar12);
      local_68.Data1 = 0;
      local_68.Data2 = 0;
      local_68.Data3 = 0;
      local_68.Data4[0] = '\0';
      local_68.Data4[1] = '\0';
      local_68.Data4[2] = '\0';
      local_68.Data4[3] = '\0';
      local_68.Data4[4] = '\0';
      local_68.Data4[5] = '\0';
      local_68.Data4[6] = '\0';
      local_68.Data4[7] = '\0';
      iVar5 = (**(code **)(*(longlong *)local_c0 + 0x20))(local_c0,&local_68);
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar5);
      }
      lVar10 = 0x4bfe4e036fddc324 - GhidraSub((void *)&(local_68), 0, 8);
      if (lVar10 == 0) {
        lVar10 = 0x8c98d76773d85b1 - (longlong)local_68.Data4;
      }
      if (lVar10 == 0) {
        GhidraSub((void *)&(local_68), 0, 8) = 0x4bfe4e036fddc324;
        local_68.Data4[0] = 0xb1;
        local_68.Data4[1] = 0x85;
        local_68.Data4[2] = '=';
        local_68.Data4[3] = 'w';
        local_68.Data4[4] = 'v';
        local_68.Data4[5] = 0x8d;
        local_68.Data4[6] = 0xc9;
        local_68.Data4[7] = '\f';
      }
      else {
        lVar10 = 0x4bfe4e036fddc324 - GhidraSub((void *)&(local_68), 0, 8);
        if (lVar10 == 0) {
          lVar10 = 0xbc98d76773d85b1 - (longlong)local_68.Data4;
        }
        if (lVar10 == 0) {
          GhidraSub((void *)&(local_68), 0, 8) = 0x4bfe4e036fddc324;
          local_68.Data4[0] = 0xb1;
          local_68.Data4[1] = 0x85;
          local_68.Data4[2] = '=';
          local_68.Data4[3] = 'w';
          local_68.Data4[4] = 'v';
          local_68.Data4[5] = 0x8d;
          local_68.Data4[6] = 0xc9;
          local_68.Data4[7] = '\x15';
        }
      }
      bVar3 = CodecUtil__IsWICPixelFormatIndexed(&local_68);
      if (bVar3) {
        GhidraSub((void *)&(local_68), 0, 8) = extraout_XMM0_Qa;
        memcpy(&(local_68.Data4), &(extraout_XMM0_Qb), sizeof(local_68.Data4));
      }
      pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)this_00,uVar13);
      iVar5 = (**(code **)(**(longlong **)pNVar9 + 0x80))(*(longlong **)pNVar9,local_e8[0] ^ 1);
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar5);
      }
      pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)this_00,uVar13);
      (**(code **)(**(longlong **)pNVar9 + 0x90))(*(longlong **)pNVar9,&self->field_0x8);
      local_98[0] = 0;
      pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)this_00,uVar13);
      puVar14 = local_98;
      iVar5 = (**(code **)(**(longlong **)pNVar9 + 0x78))(*(longlong **)pNVar9,local_d8,&local_68);
      pNVar9 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton
                           *)this_00,uVar13);
      (**(code **)(**(longlong **)pNVar9 + 0x90))(*(void **)(pNVar9));
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar5);
      }
      param_1 = local_e8[0];
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_c0);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_e0);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_d8);
    uVar12 = local_b8;
  }
  iVar5 = (**(code **)(*(longlong *)local_d0 + 0x58))((void *)(local_d0));
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
LAB_1800612fe:
  ATL__CComPtrBase__IImageLayer__Release((CComPtrBase__IImageLayer *)&self->field_0x70);
  ATL__CComPtrBase__IImageLayer__Release((CComPtrBase__IImageLayer *)&local_d0);
  ATL__CComPtrBase__IImageLayer__Release((CComPtrBase__IImageLayer *)&local_b0);
  if ((*(char *)((longlong)&self->field_0xa8 + 4) == '\0') && (local_a8 != (IStream *)0x0)) {
    HVar4 = (*local_a8->lpVtbl->Commit)(local_a8,0);
    if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar4);
    }
    ATL__CComPtrBase__IImageLayer__Release((CComPtrBase__IImageLayer *)&local_a8);
    WVar6 = 0;
    SHChangeNotify(0x2000,5,(LPCVOID)self->field_0x68,(LPCVOID)0x0);
  }
  bVar3 = Sqm__IsStreamTimerActive(0x948,0);
  if (bVar3) {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    BVar7 = GetFileAttributesExW((LPCWSTR)self->field_0x68,GetFileExInfoStandard,&local_58);
    if (BVar7 == 0) {
      Base__ThrowLastError();
    }
    local_e0 = (IPropertyBag2 *)CONCAT44(GhidraSub((void *)&(uStack_40), 4, 4),local_38);
    uVar8 = TweakerUtility__ConvertBytesToMegaBytes((__uint64)local_e0);
    SetPixPerfSqmEventData(0,uVar8,uVar8,WVar6,uVar16);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_b0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_a8);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_d0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_a0);
  return;
}

// ==========================================================================
// PhotoDocumentSaveWorker__SetThreadPriority
// Address: 180061520   Size: 23 bytes
// Mangled: ?SetThreadPriority@PhotoDocumentSaveWorker@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentSaveWorker__SetThreadPriority(int) __ptr64 */

long __thiscall
PhotoDocumentSaveWorker__SetThreadPriority(PhotoDocumentSaveWorker *self,int param_1)

{
  Base__Thread__SetPriority((Thread *)&self->field_0x10,param_1);
  return 0;
}

// ==========================================================================
// PhotoDocumentSaveWorker__Start
// Address: 180061550   Size: 28 bytes
// Mangled: ?Start@PhotoDocumentSaveWorker@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentSaveWorker__Start(void) __ptr64 */

long __thiscall PhotoDocumentSaveWorker__Start(PhotoDocumentSaveWorker *self)

{
  _SECURITY_ATTRIBUTES *in_RDX;
  ulong in_R8D;
  ulong in_R9D;
  
  Base__Thread__Create((Thread *)&self->field_0x10,in_RDX,in_R8D,in_R9D);
  return 0;
}

// ==========================================================================
// PhotoDocumentSaveWorker__ThreadProc
// Address: 180061580   Size: 202 bytes
// Mangled: ?ThreadProc@PhotoDocumentSaveWorker@@EEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: virtual void __cdecl PhotoDocumentSaveWorker__ThreadProc(void) __ptr64 */

void __thiscall PhotoDocumentSaveWorker__ThreadProc(PhotoDocumentSaveWorker *self)

{
  HRESULT HVar1;
  int iVar2;
  NavigationBarButton *pNVar3;
  ulonglong uVar4;
  uint uVar5;
  uint local_res18 [2];
  
  HVar1 = CoInitialize((LPVOID)0x0);
  local_res18[0] = 0;
  iVar2 = (**(code **)(*(longlong *)self->field_0x60 + 0x60))
                    ((longlong *)self->field_0x60,local_res18);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  uVar4 = (ulonglong)local_res18[0];
  if (self->field_0x70 != uVar4) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  uVar5 = 0;
  while( true ) {
    if ((uint)uVar4 <= uVar5) {
      if (*(char *)((longlong)&self->field_0x98 + 4) == '\0') {
        PhotoDocumentSaveWorker__Save((PhotoDocumentSaveWorker *)&self[-1].field_0xa0);
      }
      *(undefined4 *)&self->field_0x98 = 0;
      if (-1 < HVar1) {
        CoUninitialize();
      }
      return;
    }
    pNVar3 = ATL__CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index((CAtlArray__NavigationBarButton_ATL_CElementTraits_NavigationBarButton *)
                        &self->field_0x68,(ulonglong)uVar5);
    if (pNVar3[0x14] == GhidraCast<NavigationBarButton>(0x0)) break;
    uVar5 = uVar5 + 1;
    uVar4 = (ulonglong)local_res18[0];
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fffbffb);
}


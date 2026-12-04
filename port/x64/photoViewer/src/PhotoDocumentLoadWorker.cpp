// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker
#include "../types.h"
extern "C" long pv_TryCreateWebPDecoderFromStream(void *pWicFactory, void *pStream, void **ppDecoder);

// ==========================================================================
// PhotoDocumentLoadWorker__CreateImageEffectFromBitmapSource
// Address: 18000b99c   Size: 269 bytes
// Mangled: ?CreateImageEffectFromBitmapSource@PhotoDocumentLoadWorker@@AEAAXPEAUIWICBitmapSource@@PEAUIWICBitmapFrameDecode@@PEAPEAUIImageEffect@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocumentLoadWorker__CreateImageEffectFromBitmapSource(struct
   IWICBitmapSource * __ptr64,struct IWICBitmapFrameDecode * __ptr64,struct IImageEffect * __ptr64 *
   __ptr64) __ptr64 */

void __thiscall
PhotoDocumentLoadWorker__CreateImageEffectFromBitmapSource
          (PhotoDocumentLoadWorker *self,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IImageEffect **param_3)

{
  int iVar1;
  IEngine *pIVar2;
  longlong *local_res10;
  IUnknown *local_18 [2];
  
  if ((param_1 == (IWICBitmapSource *)0x0) || (param_3 == (IImageEffect **)0x0)) {
    return;
  }
  *(undefined4 *)&self->field_0x198 = 0;
  local_18[0] = (IUnknown *)0x0;
  pIVar2 = PhotoEngine__GetEngine((PhotoEngine *)self);
  if (pIVar2 == (IEngine *)0x0) {
    return;
  }
  iVar1 = (**(code **)(*(longlong *)pIVar2 + 0x18))
                    (pIVar2,&_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be,local_18);
  if (iVar1 < 0) {
    if (local_18[0] != (IUnknown *)0x0) {
      (*local_18[0]->lpVtbl->Release)(local_18[0]);
    }
    return;
  }
  if (*(char *)&self->field_0x190 == '\0') {
    local_res10 = (longlong *)0x0;
    ATL__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
              ((CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
                *)&local_res10,local_18[0]);
    if (local_res10 != (longlong *)0x0) {
      iVar1 = (**(code **)(*local_res10 + 0x98))
                        (local_res10,param_1,param_2,
                         -(ulonglong)(self != (PhotoDocumentLoadWorker *)0x0) &
                         (ulonglong)&self->field_0x8);
      if (iVar1 >= 0 && *(char *)&self->field_0x190 == '\0') {
        ATL__CComPtrBase__IImageLayer__CopyTo
                  ((CComPtrBase__IImageLayer *)&local_res10,(IImageLayer **)param_3);
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res10);
    }
  }
  if (local_18[0] != (IUnknown *)0x0) {
    (*local_18[0]->lpVtbl->Release)(local_18[0]);
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__LoadFrame
// Address: 18001de08   Size: 1038 bytes
// Mangled: ?LoadFrame@PhotoDocumentLoadWorker@@AEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocumentLoadWorker__LoadFrame(unsigned int) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__LoadFrame(PhotoDocumentLoadWorker *self,uint param_1)

{
  undefined8 *this_00;
  longlong *plVar1;
  double dVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  LayerDefinition *pLVar7;
  IWICBitmapSource *pIVar8;
  undefined4 in_register_00000014;
  uint uVar9;
  ulonglong uVar10;
  double dVar11;
  IWICBitmapSource *local_res8;
  IWICBitmapSource *local_res18;
  IWICBitmapSource *local_res20;
  longlong *local_88;
  IWICBitmapSource *local_80;
  double local_78;
  double local_70;
  short local_68 [24];
  
  uVar10 = (ulonglong)param_1;
  local_res20 = (IWICBitmapSource *)0x0;
  iVar4 = (**(code **)(*(longlong *)self->field_0x150 + 0x68))
                    ((longlong *)self->field_0x150,CONCAT44(in_register_00000014,param_1),
                     &local_res20);
  pIVar8 = local_res20;
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  *(uint *)((longlong)&self->field_0x1b0 + 4) = param_1;
  plVar1 = (longlong *)self->field_0x148;
  iVar4 = 0;
  bVar3 = WICIsOrientationSupported((IWICBitmapDecoder *)self->field_0x150);
  if (!bVar3) {
    local_res8 = pIVar8;
    (**(code **)(*(longlong *)pIVar8 + 8))(pIVar8);
    goto LAB_18001e072;
  }
  local_80 = (IWICBitmapSource *)0x0;
  iVar5 = (**(code **)(*(longlong *)pIVar8 + 0x40))(pIVar8,&local_80);
  if (iVar5 < 0) {
    local_res8 = pIVar8;
    pcVar6 = *(code **)(*(longlong *)pIVar8 + 8);
  }
  else {
    local_res8 = (IWICBitmapSource *)0x0;
    uVar9 = 0;
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    local_68[4] = 0;
    local_68[5] = 0;
    local_68[6] = 0;
    local_68[7] = 0;
    local_68[8] = 0;
    local_68[9] = 0;
    local_68[10] = 0;
    local_68[0xb] = 0;
    iVar4 = (**(code **)(*(longlong *)local_80 + 0x28))
                      (local_80,L"System.Photo.Orientation",local_68);
    if ((iVar4 == -0x7767d0c0) || (local_68[0] != 0x12)) {
      iVar4 = 0;
    }
    else if ((-1 < iVar4) && (local_68[4] != 1)) {
      if (local_68[4] == 2) {
        uVar9 = 8;
      }
      else if (local_68[4] == 3) {
        uVar9 = 2;
      }
      else if (local_68[4] == 4) {
        uVar9 = 0x10;
      }
      else if (local_68[4] == 5) {
        uVar9 = 0x11;
      }
      else if (local_68[4] == 6) {
        uVar9 = 1;
      }
      else if (local_68[4] == 7) {
        uVar9 = 0x13;
      }
      else if (local_68[4] == 8) {
        uVar9 = 3;
      }
    }
    PropVariantClear((PROPVARIANT *)local_68);
    if (-1 < iVar4) {
      if (uVar9 == 0) {
        local_res8 = pIVar8;
        pcVar6 = *(code **)(*(longlong *)pIVar8 + 8);
      }
      else {
        local_res18 = (IWICBitmapSource *)0x0;
        iVar4 = (**(code **)(*plVar1 + 0x68))(plVar1,&local_res18);
        if (iVar4 < 0) goto LAB_18001e032;
        if (((uVar9 & 0x11) == 0) && (uVar9 != 2)) {
          iVar4 = (**(code **)(*(longlong *)local_res18 + 0x40))(local_res18,pIVar8,uVar9);
LAB_18001e00a:
          if (-1 < iVar4) {
            local_res8 = local_res18;
            (**(code **)(*(longlong *)local_res18 + 8))(local_res18);
          }
        }
        else {
          local_88 = (longlong *)0x0;
          iVar4 = (**(code **)(*plVar1 + 0x90))(plVar1,pIVar8,2,&local_88);
          if (-1 < iVar4) {
            iVar4 = (**(code **)(*(longlong *)local_res18 + 0x40))(local_res18,local_88,uVar9);
            (**(code **)(*local_88 + 0x10))(local_88);
            goto LAB_18001e00a;
          }
        }
        pcVar6 = *(code **)(*(longlong *)local_res18 + 0x10);
        pIVar8 = local_res18;
      }
      (((code *)pcVar6))(pIVar8);
    }
LAB_18001e032:
    pcVar6 = *(code **)(*(longlong *)local_80 + 0x10);
    pIVar8 = local_80;
  }
  (((code *)pcVar6))(pIVar8);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
LAB_18001e072:
  this_00 = &self->field_0xf8;
  LayerDefinition *pLoadedLayer = (LayerDefinition *)0x0;
  if (*(char *)&self->field_0x190 == '\0') {
    pLVar7 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)this_00,uVar10);
    pLoadedLayer = pLVar7;
    CreateImageEffectFromBitmapSource
              (self,local_res8,(IWICBitmapFrameDecode *)local_res20,(IImageEffect **)pLVar7);
  }
  if ((*(char *)&self->field_0x190 == '\0') && (pLoadedLayer != (LayerDefinition *)0x0) &&
      (*(void **)pLoadedLayer != (void *)0x0)) {
    pcVar6 = *(code **)(*(longlong *)local_res8 + 0x20);
    pLVar7 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)this_00,uVar10);
    iVar4 = (((code *)pcVar6))(local_res8,&pLVar7->field_0x48);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    local_78 = 0.0;
    local_70 = 0.0;
    iVar4 = (**(code **)(*(longlong *)local_res8 + 0x28))(local_res8,&local_78,&local_70);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    if (((local_78 != local_70) && (local_78 != 0.0)) && (local_70 != 0.0)) {
      if (local_78 <= local_70) {
        dVar11 = local_70 / local_78;
        pLVar7 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,uVar10);
        dVar2 = local_70;
        *(float *)&pLVar7->field_0x8 = (float)dVar11 * *(float *)&pLVar7->field_0x8;
        pLVar7 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,uVar10);
        pLVar7->field_0x68 = dVar2;
        pLVar7 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,uVar10);
        pLVar7->field_0x60 = dVar2;
      }
      else {
        dVar2 = local_78 / local_70;
        pLVar7 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,uVar10);
        dVar11 = local_78;
        *(float *)(pLVar7->pad_0x10 + 0xc) = (float)dVar2 * *(float *)(pLVar7->pad_0x10 + 0xc);
        pLVar7 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,uVar10);
        pLVar7->field_0x60 = dVar11;
        pLVar7 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,uVar10);
        pLVar7->field_0x68 = dVar11;
      }
    }
    pLVar7 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)this_00,uVar10);
    *(undefined4 *)&pLVar7->field_0x58 = 0;
    LOCK();
    *(int *)&self->field_0x1b8 = *(int *)&self->field_0x1b8 + 1;
    UNLOCK();
  }
  if (local_res8 != (IWICBitmapSource *)0x0) {
    (**(code **)(*(longlong *)local_res8 + 0x10))(local_res8);
  }
  if (local_res20 != (IWICBitmapSource *)0x0) {
    (**(code **)(*(longlong *)local_res20 + 0x10))(local_res20);
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__EnoughMemoryForFrame
// Address: 18001e5d8   Size: 1042 bytes
// Mangled: ?EnoughMemoryForFrame@PhotoDocumentLoadWorker@@AEAA_NI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PhotoDocumentLoadWorker__EnoughMemoryForFrame(unsigned int) __ptr64 */

bool __thiscall
PhotoDocumentLoadWorker__EnoughMemoryForFrame(PhotoDocumentLoadWorker *self,uint param_1)

{
  undefined8 *this_00;
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  BOOL BVar6;
  code *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  SafeInt__unsigned_int64 *this_01;
  ulonglong *puVar10;
  LayerDefinition *pLVar11;
  longlong *plVar12;
  undefined4 in_register_00000014;
  longlong *plVar13;
  longlong lVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 auStack_108[32];
  longlong *local_e8;
  uint local_e0;
  uint local_dc;
  longlong *local_d8;
  longlong *local_d0;
  uint local_c8;
  longlong *local_c0;
  __uint64 local_b8;
  longlong *local_b0;
  short local_a8 [16];
  _MEMORYSTATUSEX local_88;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_108;
  this_00 = &self->field_0xf8;
  uVar17 = (ulonglong)param_1;
  local_c8 = param_1;
  if ((ulonglong)self->field_0x100 <= uVar17) {
LAB_18001e9eb:
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar7 = (code *)swi(3);
    uVar2 = (((code *)pcVar7))();
    return (bool)uVar2;
  }
  local_b8 = uVar17 * 0x90;
  iVar4 = 0;
  if (*(longlong *)(local_b8 + 0x70 + *this_00) == 0) {
    local_d0 = (longlong *)0x0;
    iVar3 = (**(code **)(*(longlong *)self->field_0x150 + 0x68))
                      ((longlong *)self->field_0x150,CONCAT44(in_register_00000014,param_1),
                       &local_d0);
    plVar12 = local_d0;
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    local_b0 = (longlong *)self->field_0x148;
    local_e8 = (longlong *)0x0;
    bVar1 = WICIsOrientationSupported((IWICBitmapDecoder *)self->field_0x150);
    if (bVar1) {
      local_c0 = (longlong *)0x0;
      iVar3 = (**(code **)(*plVar12 + 0x40))(plVar12,&local_c0);
      if (iVar3 < 0) {
        local_e8 = plVar12;
        pcVar7 = *(code **)(*plVar12 + 8);
        plVar13 = plVar12;
      }
      else {
        plVar13 = (longlong *)0x0;
        local_e8 = (longlong *)0x0;
        uVar15 = 0;
        local_a8[0] = 0;
        local_a8[1] = 0;
        local_a8[2] = 0;
        local_a8[3] = 0;
        local_a8[4] = 0;
        local_a8[5] = 0;
        local_a8[6] = 0;
        local_a8[7] = 0;
        local_a8[8] = 0;
        local_a8[9] = 0;
        local_a8[10] = 0;
        local_a8[0xb] = 0;
        iVar4 = (**(code **)(*local_c0 + 0x28))(local_c0,L"System.Photo.Orientation",local_a8);
        if ((iVar4 == -0x7767d0c0) || (local_a8[0] != 0x12)) {
          iVar4 = 0;
        }
        else if ((-1 < iVar4) && (local_a8[4] != 1)) {
          if (local_a8[4] == 2) {
            uVar15 = 8;
          }
          else if (local_a8[4] == 3) {
            uVar15 = 2;
          }
          else if (local_a8[4] == 4) {
            uVar15 = 0x10;
          }
          else if (local_a8[4] == 5) {
            uVar15 = 0x11;
          }
          else if (local_a8[4] == 6) {
            uVar15 = 1;
          }
          else if (local_a8[4] == 7) {
            uVar15 = 0x13;
          }
          else if (local_a8[4] == 8) {
            uVar15 = 3;
          }
        }
        PropVariantClear((PROPVARIANT *)local_a8);
        if (-1 < iVar4) {
          local_d8 = (longlong *)0x0;
          iVar4 = (**(code **)(*local_b0 + 0x68))(local_b0,&local_d8);
          if (-1 < iVar4) {
            iVar4 = (**(code **)(*local_d8 + 0x40))(local_d8,plVar12,uVar15);
            plVar12 = local_d8;
            if (-1 < iVar4) {
              local_e8 = local_d8;
              (**(code **)(*local_d8 + 8))(local_d8);
              plVar13 = plVar12;
            }
            (**(code **)(*local_d8 + 0x10))(local_d8);
          }
        }
        pcVar7 = *(code **)(*local_c0 + 0x10);
        plVar12 = local_c0;
      }
      (((code *)pcVar7))(plVar12);
      plVar12 = plVar13;
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
    }
    else {
      local_e8 = plVar12;
      (**(code **)(*plVar12 + 8))(plVar12);
    }
    local_dc = 0;
    local_e0 = 0;
    iVar4 = (**(code **)(*plVar12 + 0x18))(plVar12,&local_dc,&local_e0);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    uVar16 = (ulonglong)local_e0;
    uVar8 = (ulonglong)local_dc;
    if (plVar12 != (longlong *)0x0) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
    }
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x10))(local_d0);
    }
    if ((ulonglong)self->field_0x100 <= uVar17) goto LAB_18001e9eb;
    lVar14 = local_b8 + *this_00;
    lVar9 = *(longlong *)(lVar14 + 0x48);
    if (lVar9 == 0) {
      lVar9 = *(longlong *)(lVar14 + 0x50);
    }
    if (lVar9 == 0) {
      local_e8 = (longlong *)0x0;
      iVar4 = (**(code **)(*(longlong *)self->field_0x150 + 0x68))
                        ((longlong *)self->field_0x150,local_c8,&local_e8);
      if ((iVar4 < 0) ||
         (iVar4 = (**(code **)(*local_e8 + 0x20))(local_e8,lVar14 + 0x48), iVar4 < 0)) {
        if (local_e8 == (longlong *)0x0) {
          return false;
        }
        (**(code **)(*local_e8 + 0x10))(local_e8);
        return false;
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_e8);
    }
    uVar5 = CodecUtil__GetWICPixelFormatChannelDepth
                      ((IWICImagingFactory *)self->field_0x148,(_GUID *)(lVar14 + 0x48));
    if (uVar5 < 0x11) {
      uVar5 = (8 < uVar5) + 1;
    }
    else {
      uVar5 = 4;
    }
    local_b8 = Base__UInt64Helper__unsigned_int64(uVar16 * uVar8,uVar5);
    uVar8 = Base__UInt64Helper__unsigned_int64(Base__UInt64Helper__unsigned_int64(local_b8, 4), 4);
    pLVar11 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                       *)this_00,uVar17);
    pLVar11->field_0x70 = uVar8 / 3;
  }
  memset(&local_88,0,0x40);
  local_88.dwLength = 0x40;
  BVar6 = GlobalMemoryStatusEx(&local_88);
  if (BVar6 == 0) {
    return false;
  }
  pLVar11 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                     *)this_00,uVar17);
  return (ulonglong)pLVar11->field_0x70 < local_88.ullAvailPhys;
}

// ==========================================================================
// PhotoDocumentLoadWorker__dtor_PhotoDocumentLoadWorker
// Address: 18001f9f0   Size: 252 bytes
// Mangled: ??1PhotoDocumentLoadWorker@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoDocumentLoadWorker__dtor_PhotoDocumentLoadWorker(void) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__dtor_PhotoDocumentLoadWorker(PhotoDocumentLoadWorker *self)

{
  undefined8 *this_00;
  bool bVar1;
  
  *(undefined ***)self->pad_0x0 = &PhotoDocumentLoadWorker___vftable__for__IPhotoDocumentLoadWorker__;
  self->field_0x8 = &PhotoDocumentLoadWorker___vftable__for__IProgressCallback__;
  this_00 = &self->field_0x10;
  *this_00 = &PhotoDocumentLoadWorker___vftable__for__Base__Thread__;
  PhotoDocumentLoadWorker__Abort(self);
  while( true ) {
    bVar1 = Base__Thread__IsActive((Thread *)this_00);
    if (!bVar1) break;
    Base__Thread__WaitForDeath((Thread *)this_00);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x1c0);
  ATL__CHandle__dtor_CHandle((CHandle *)&self->field_0x1a8);
  ATL__CHandle__dtor_CHandle((CHandle *)&self->field_0x1a0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x188);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x160);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x158);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x150);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x148);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x118);
  ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__dtor_CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
            ((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
              *)&self->field_0xf8);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x60);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x28);
  Base__Thread__dtor_Thread((Thread *)this_00);
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__Initialize
// Address: 180020d70   Size: 147 bytes
// Mangled: ?Initialize@PhotoDocumentLoadWorker@@UEAAJPEAVIEaselPhodeo@@PEAUHWND__@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocumentLoadWorker__Initialize(class IEaselPhodeo *
   __ptr64,struct HWND__ * __ptr64,bool) __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__Initialize
          (PhotoDocumentLoadWorker *self,IEaselPhodeo *param_1,HWND__ *param_2,bool param_3)

{
  byte *pbVar1;
  
  if ((param_1 == (IEaselPhodeo *)0x0) || (param_2 == (HWND__ *)0x0)) {
    return -0x7fffbffd;
  }
  if ((*(byte *)((longlong)&self->field_0x190 + 1) & 1) == 0) {
    (**(code **)(*(longlong *)self->pad_0x0 + 0x88))((void *)(self->pad_0x0), param_1);
    pbVar1 = (byte *)((longlong)&self->field_0x190 + 1);
    *pbVar1 = *pbVar1 & 0xfd;
    self->field_0x140 = param_2;
    pbVar1 = (byte *)((longlong)&self->field_0x190 + 1);
    *pbVar1 = *pbVar1 | param_3 * '\x02' | 1U;
    return 0;
  }
  return -0x7fffbffb;
}

// ==========================================================================
// PhotoDocumentLoadWorker__ThreadProc
// Address: 180024fa0   Size: 352 bytes
// Mangled: ?ThreadProc@PhotoDocumentLoadWorker@@EEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: virtual void __cdecl PhotoDocumentLoadWorker__ThreadProc(void) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__ThreadProc(PhotoDocumentLoadWorker *self)

{
  PhotoDocumentLoadWorker *this_00;
  longlong *plVar1;
  HRESULT HVar2;
  HRESULT HVar3;
  int iVar4;
  int iVar5;
  uint local_res18 [2];
  longlong *local_res20;
  
  local_res18[0] = 0;
  HVar2 = CoInitialize((LPVOID)0x0);
  local_res20 = &self->field_0x138;
  iVar5 = 1;
  HVar3 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,(LPVOID *)local_res20)
  ;
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar3);
  }
  this_00 = (PhotoDocumentLoadWorker *)(self[-1].pad_0x1c8 + 0x18);
  EnsureDecoder(this_00);
  if (self->field_0x140 != 0) {
    if ((*(byte *)((longlong)&self->field_0x180 + 1) & 2) == 0) {
      iVar4 = (**(code **)(*(longlong *)self->field_0x140 + 0x60))
                        ((longlong *)self->field_0x140,local_res18);
      if (iVar4 < 0) {
        local_res18[0] = 0;
      }
    }
    else {
      local_res18[0] = 1;
    }
    if (local_res18[0] > 0) {
      ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__SetCount((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                  *)&self->field_0xe8,(ulonglong)local_res18[0],iVar5);
      if (*(char *)&self->field_0x180 == '\0') {
        LoadPreview(this_00);
      }
      if (*(char *)&self->field_0x180 == '\0') {
        LoadFullRes(this_00);
      }
      PhotoDocumentLoadWorker__UpdateEditableStatus(this_00);
      if ((*(char *)&self->field_0x180 == '\0') && (1 < local_res18[0])) {
        LazyLoadFullRes(this_00);
      }
    }
  }
  if ((longlong *)self->field_0x140 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x140 + 0x10))(self->field_0x140);
    self->field_0x140 = 0;
  }
  plVar1 = local_res20;
  if ((longlong *)*local_res20 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*local_res20 + 0x10))((void *)(*local_res20));
    *plVar1 = 0;
  }
  if (-1 < HVar2) {
    CoUninitialize();
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__EnsureDecoder
// Address: 180025120   Size: 413 bytes
// Mangled: ?EnsureDecoder@PhotoDocumentLoadWorker@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocumentLoadWorker__EnsureDecoder(void) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__EnsureDecoder(PhotoDocumentLoadWorker *self)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  longlong *local_res10;
  longlong *local_res18 [2];
  CCritSecLock local_38 [2];
  
  puVar1 = &self->field_0x150;
  if ((*(byte *)((longlong)&self->field_0x190 + 1) & 0x10) != 0) {
    if (*puVar1 != 0) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)0x0);
    }
    pbVar2 = (byte *)((longlong)&self->field_0x190 + 1);
    *pbVar2 = *pbVar2 & 0xef;
  }
  if (*puVar1 == 0) {
    local_res10 = (longlong *)0x0;
    iVar3 = (**(code **)(*(longlong *)self->field_0x148 + 0x70))
                      ((longlong *)self->field_0x148,&local_res10);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    GhidraArrFill((void *)&(local_38[0].pad_0x0), (undefined8)&self->field_0x160, 8);
    GhidraSub((void *)&(local_38[0].field_0x8), 0, 1) = '\0';
    ATL__CCritSecLock__Lock(local_38);
    local_res18[0] = (longlong *)0x0;
    iVar3 = 10;
    while( true ) {
      iVar4 = (**(code **)(*(longlong *)self->field_0x188 + 0x38))
                        ((longlong *)self->field_0x188,local_res18);
      if (iVar4 != -0x7ff8ff56) break;
      if ((iVar3 == 0) || (*(char *)&self->field_0x190 != '\0')) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8ff56);
      }
      Sleep(1000);
      iVar3 = iVar3 + -1;
    }
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    iVar3 = (**(code **)(*local_res10 + 0x70))(local_res10,local_res18[0]);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x10))(local_res18[0]);
    }
    if ((char)local_38[0].field_0x8 != '\0') {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)local_38[0].pad_0x0);
    }
    iVar3 = (**(code **)(*(longlong *)self->field_0x148 + 0x20))
                      ((longlong *)self->field_0x148,local_res10,0,0,puVar1);
    if (iVar3 < 0) {
      long webpRes = pv_TryCreateWebPDecoderFromStream((void *)self->field_0x148, local_res10, (void **)puVar1);
      if (webpRes >= 0 && *puVar1 != 0) {
        iVar3 = webpRes;
      }
    }
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x10))(local_res10);
    }
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__PercentComplete
// Address: 180025d50   Size: 327 bytes
// Mangled: ?PercentComplete@PhotoDocumentLoadWorker@@UEAAJI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoDocumentLoadWorker__PercentComplete(unsigned int) __ptr64 */

long __thiscall PhotoDocumentLoadWorker__PercentComplete(PhotoDocumentLoadWorker *self,uint param_1)

{
  undefined1 auVar1[16];
  long lVar2;
  uint uVar3;
  BOOL BVar4;
  ulonglong extraout_RAX;
  PhotoDocumentLoadWorker *pPVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 auStack_88[48];
  _MEMORYSTATUSEX local_58;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  if (*(char *)&self->field_0x188 == '\0') {
    uVar7 = (ulonglong)*(uint *)((longlong)&self->field_0x1a8 + 4);
    pPVar5 = self;
    if ((ulonglong)self->field_0xf8 <= uVar7) {
      pPVar5 = (PhotoDocumentLoadWorker *)&DAT_80070057;
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      uVar7 = extraout_RAX;
    }
    uVar7 = *(ulonglong *)(uVar7 * 0x90 + pPVar5->field_0xf0 + 0x70);
    if (uVar7 < 0x28f5c28f5c28f5c) {
      uVar3 = param_1 - *(int *)&self->field_0x190;
      *(uint *)&self->field_0x190 = param_1;
      if (param_1 < 0x5b) {
        if (uVar3 < 10) {
          uVar3 = 10;
        }
      }
      else {
        uVar3 = 100 - param_1;
      }
      uVar7 = uVar3 * uVar7;
      GhidraSub((void *)&(auVar1), 8, 8) = 0;
      GhidraSub((void *)&(auVar1), 0, 8) = uVar7;
      lVar6 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar1,8);
      local_58.ullTotalPhys = 0;
      local_58.ullAvailPhys = 0;
      local_58.ullTotalPageFile = 0;
      local_58.ullAvailPageFile = 0;
      local_58.ullTotalVirtual = 0;
      local_58.ullAvailVirtual = 0;
      local_58.ullAvailExtendedVirtual = 0;
      local_58.dwLength = 0x40;
      local_58.dwMemoryLoad = 0;
      BVar4 = GlobalMemoryStatusEx(&local_58);
      if ((BVar4 == 0) || (local_58.ullAvailPhys < (uVar7 - lVar6 >> 1) + lVar6 >> 6)) {
        SetBackgroundMode((PhotoDocumentLoadWorker *)&self[-1].field_0x1e8,true);
      }
      else {
        SetBackgroundMode((PhotoDocumentLoadWorker *)&self[-1].field_0x1e8,false);
      }
      lVar2 = 0;
    }
    else {
      lVar2 = 1;
    }
  }
  else {
    SetBackgroundMode((PhotoDocumentLoadWorker *)&self[-1].field_0x1e8,false);
    lVar2 = 1;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocumentLoadWorker__SetResidentFrame
// Address: 180029480   Size: 290 bytes
// Mangled: ?SetResidentFrame@PhotoDocumentLoadWorker@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__SetResidentFrame(unsigned int) __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__SetResidentFrame(PhotoDocumentLoadWorker *self,uint param_1)

{
  undefined8 auVar1;
  LayerDefinition *pLVar2;
  ulonglong uVar3;
  int iVar4;
  bool in_R8B;
  bool bVar5;
  TryFastLockLayerShared local_38;
  CCritSecLock local_28;
  
  uVar3 = (ulonglong)param_1;
  if ((param_1 == 0) && (self->field_0x100 == 0)) {
    return 0;
  }
  if ((ulonglong)self->field_0x100 <= uVar3) {
    return -0x7ff8ffa9;
  }
  ATL__CCritSecLock__CCritSecLock(&local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x1c0,in_R8B);
  *(uint *)&self->field_0x1e8 = param_1;
  auVar1 = (undefined8)
           ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                    *)&self->field_0xf8,uVar3);
  GhidraArrFill((void *)&(local_38.pad_0x0), auVar1, 8);
  AcquireSRWLockShared((PSRWLOCK)((longlong)auVar1 + 0x80));
  bVar5 = *(int *)((longlong)auVar1 + 0x88) == 0;
  if (bVar5) {
    AcquireSRWLockShared((PSRWLOCK)((longlong)auVar1 + 0x78));
  }
  ReleaseSRWLockShared((PSRWLOCK)((longlong)auVar1 + 0x80));
  GhidraSub((void *)&(local_38.field_0x8), 0, 1) = bVar5;
  if (bVar5) {
    pLVar2 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)&self->field_0xf8,uVar3);
    iVar4 = *(int *)&pLVar2->field_0x58;
    if ((iVar4 != 1) || (*(uint *)&self->field_0x1b0 != param_1)) goto LAB_18002956d;
  }
  iVar4 = -0x7ffffff6;
LAB_18002956d:
  TryFastLockLayerShared__dtor_TryFastLockLayerShared(&local_38);
  ATL__CCritSecLock__dtor_CCritSecLock(&local_28);
  return iVar4;
}

// ==========================================================================
// PhotoDocumentLoadWorker__LazyLoadFullRes
// Address: 18002b6e8   Size: 181 bytes
// Mangled: ?LazyLoadFullRes@PhotoDocumentLoadWorker@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoDocumentLoadWorker__LazyLoadFullRes(void) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__LazyLoadFullRes(PhotoDocumentLoadWorker *self)

{
  DWORD DVar1;
  bool bVar2;
  HANDLE local_18;
  void *local_10;
  
  local_10 = OpenLowMemoryEventHandle(self);
  local_18 = (HANDLE)self->field_0x1a0;
  if (local_18 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  bVar2 = local_10 != (void *)0x0;
  if (*(char *)&self->field_0x190 == '\0') {
    do {
      if (self->field_0x150 != 0) {
        ATL__AtlComPtrAssign((IUnknown **)&self->field_0x150,(IUnknown *)0x0);
      }
      DVar1 = WaitForMultipleObjects(bVar2 + 1,&local_18,0,0xffffffff);
      if (DVar1 == 0) {
        HandleAsyncLoadRequest(self);
      }
      else if (DVar1 == 1) {
        HandleAsyncUnloadRequest(self);
      }
    } while (*(char *)&self->field_0x190 == '\0');
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__PhotoDocumentLoadWorker
// Address: 18002fdac   Size: 312 bytes
// Mangled: ??0PhotoDocumentLoadWorker@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocumentLoadWorker__PhotoDocumentLoadWorker(void) __ptr64 */

PhotoDocumentLoadWorker * __thiscall
PhotoDocumentLoadWorker__PhotoDocumentLoadWorker(PhotoDocumentLoadWorker *self)

{
  byte *pbVar1;
  HANDLE pvVar2;
  
  self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  *(undefined1 *)&self->field_0x58 = 0;
  *(undefined ***)self->pad_0x0 = &PhotoDocumentLoadWorker___vftable__for__IPhotoDocumentLoadWorker__;
  self->field_0x8 = &PhotoDocumentLoadWorker___vftable__for__IProgressCallback__;
  self->field_0x10 = &PhotoDocumentLoadWorker___vftable__for__Base__Thread__;
  LayerDefinition__LayerDefinition((LayerDefinition *)&self->field_0x60);
  self->field_0xf8 = 0;
  self->field_0x100 = 0;
  self->field_0x108 = 0;
  *(undefined4 *)&self->field_0x110 = 0;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x118);
  self->field_0x140 = 0;
  self->field_0x148 = 0;
  self->field_0x150 = 0;
  self->field_0x158 = 0;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x160);
  self->field_0x188 = 0;
  *(undefined1 *)&self->field_0x190 = 0;
  pbVar1 = (byte *)((longlong)&self->field_0x190 + 1);
  *pbVar1 = *pbVar1 & 0xe0;
  *(undefined8 *)((longlong)&self->field_0x190 + 4) = 0;
  self->field_0x1a0 = 0;
  self->field_0x1a8 = 0;
  *(undefined4 *)&self->field_0x1b0 = 0;
  *(undefined8 *)((longlong)&self->field_0x1b0 + 4) = 0;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x1c0);
  *(undefined4 *)&self->field_0x1e8 = 0;
  pvVar2 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,2,(LPCWSTR)0x0);
  self->field_0x1a0 = pvVar2;
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  self->field_0x1a8 = pvVar2;
  return self;
}

// ==========================================================================
// PhotoDocumentLoadWorker__UpdateEditableStatus
// Address: 18002ff78   Size: 348 bytes
// Mangled: ?UpdateEditableStatus@PhotoDocumentLoadWorker@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x00018002ffcb) */
/* WARNING: Removing unreachable block (ram,0x00018002ffea) */
/* WARNING: Removing unreachable block (ram,0x00018002fff9) */
/* private: void __cdecl PhotoDocumentLoadWorker__UpdateEditableStatus(void) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__UpdateEditableStatus(PhotoDocumentLoadWorker *self)

{
  int iVar1;
  BOOL BVar2;
  CCritSecLock local_48 [3];
  
  int sourceType = 0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x188 + 0x28))((void *)(self->field_0x188), &sourceType);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  GhidraArrFill((void *)&(local_48[0].pad_0x0), (undefined8)&self->field_0x118, 8);
  GhidraSub((void *)&(local_48[0].field_0x8), 0, 1) = '\0';
  ATL__CCritSecLock__Lock(local_48);
  if ((((HWND)self->field_0x140 != (HWND)0x0) &&
      (BVar2 = IsWindow((HWND)self->field_0x140), BVar2 != 0)) &&
     (BVar2 = PostMessageW((HWND)self->field_0x140,0x405,0,self->field_0x1a8), BVar2 == 0)) {
    Base__ThrowLastError();
  }
  if ((char)local_48[0].field_0x8 != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)local_48[0].pad_0x0);
  }
  WaitForSingleObject((HANDLE)self->field_0x1a8,0xffffffff);
  SysFreeString((BSTR)0x0);
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__LoadPreview
// Address: 180030d68   Size: 865 bytes
// Mangled: ?LoadPreview@PhotoDocumentLoadWorker@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocumentLoadWorker__LoadPreview(void) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__LoadPreview(PhotoDocumentLoadWorker *self)

{
  IWICBitmapSource *pIVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  BOOL BVar5;
  undefined1 in_R8B;
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20 [2];
  IWICBitmapSource *local_78;
  uint local_70 [2];
  IWICBitmapSource *local_68;
  IWICBitmapSource *local_60;
  IWICMetadataQueryReader *local_58;
  undefined8 local_50;
  undefined8 local_48 [3];
  CCritSecLock local_30 [2];
  
  *(undefined4 *)&self->field_0xf0 = 1;
  bVar2 = CodecUtil__IsRawImage((IWICBitmapDecoder *)self->field_0x150);
  if (bVar2) {
    local_68 = (IWICBitmapSource *)0x0;
    iVar3 = (**(code **)(*(longlong *)self->field_0x150 + 0x48))
                      ((longlong *)self->field_0x150,&local_68);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    local_res10[0] = 0;
    local_res20[0] = 0;
    local_58 = (IWICMetadataQueryReader *)0x0;
    if (*(char *)&self->field_0x190 == '\0') {
      local_78 = (IWICBitmapSource *)0x0;
      iVar3 = (**(code **)(*(longlong *)self->field_0x150 + 0x68))
                        ((longlong *)self->field_0x150,0,&local_78);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      iVar3 = (**(code **)(*(longlong *)local_78 + 0x40))(local_78,&local_58);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      local_60 = (IWICBitmapSource *)0x0;
      lVar4 = WICOrientateFrame((IWICImagingFactory *)self->field_0x148,
                                (IWICBitmapDecoder *)self->field_0x150,
                                (IWICBitmapFrameDecode *)local_78,false,&local_60);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar4);
      }
      in_R8B = SUB81(local_res20,0);
      iVar3 = (**(code **)(*(longlong *)local_60 + 0x18))(local_60,local_res10,local_res20);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_60);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_78);
    }
    local_78 = (IWICBitmapSource *)0x0;
    if (*(char *)&self->field_0x190 == '\0') {
      bVar2 = WICIsOrientationSupported((IWICBitmapDecoder *)self->field_0x150);
      if (bVar2) {
        lVar4 = WICCreateCachedOrientedBitmapSource
                          ((IWICImagingFactory *)self->field_0x148,local_68,local_58,&local_78);
        if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar4);
        }
      }
      else if (local_68 != (IWICBitmapSource *)0x0) {
        ATL__AtlComPtrAssign((IUnknown **)&local_78,(IUnknown *)local_68);
      }
      in_R8B = 0;
      CreateImageEffectFromBitmapSource
                (self,local_78,(IWICBitmapFrameDecode *)0x0,(IImageEffect **)&self->field_0x60);
    }
    pIVar1 = local_78;
    if ((*(char *)&self->field_0x190 == '\0') && (self->field_0x60 != 0) && (pIVar1 != (IWICBitmapSource *)0x0)) {
      iVar3 = (**(code **)(*(longlong *)local_78 + 0x20))(local_78,&self->field_0xa8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      local_res18[0] = 0;
      local_70[0] = 0;
      iVar3 = (**(code **)(*(longlong *)pIVar1 + 0x18))(pIVar1,local_res18,local_70);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      local_48[0] = 0;
      local_50 = 0;
      in_R8B = SUB81(&local_50,0);
      iVar3 = (**(code **)(*(longlong *)pIVar1 + 0x28))(pIVar1,local_48,&local_50);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      if ((((local_res10[0] != 0) && (local_res20[0] != 0)) && (local_res18[0] != 0)) &&
         (local_70[0] != 0)) {
        *(float *)&self->field_0x68 =
             ((float)local_res10[0] / (float)local_res18[0]) * *(float *)&self->field_0x68;
        *(float *)((longlong)&self->field_0x78 + 4) =
             ((float)local_res20[0] / (float)local_70[0]) *
             *(float *)((longlong)&self->field_0x78 + 4);
      }
      *(undefined4 *)&self->field_0xf0 = 0;
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_78);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_58);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_68);
  }
  if (*(int *)&self->field_0xf0 != 1) {
    ATL__CCritSecLock__CCritSecLock
              (local_30,(_RTL_CRITICAL_SECTION *)&self->field_0x118,(bool)in_R8B);
    if ((HWND)self->field_0x140 != (HWND)0x0) {
      BVar5 = IsWindow((HWND)self->field_0x140);
      if (BVar5 != 0) {
        PostMessageW((HWND)self->field_0x140,0x400,0,0);
      }
    }
    ATL__CCritSecLock__dtor_CCritSecLock(local_30);
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__SetBackgroundMode
// Address: 180033488   Size: 86 bytes
// Mangled: ?SetBackgroundMode@PhotoDocumentLoadWorker@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoDocumentLoadWorker__SetBackgroundMode(bool) __ptr64 */

void __thiscall
PhotoDocumentLoadWorker__SetBackgroundMode(PhotoDocumentLoadWorker *self,bool param_1)

{
  byte *pbVar1;
  
  if ((bool)(*(byte *)((longlong)&self->field_0x190 + 1) >> 3 & 1) != param_1) {
    Base__Thread__SetPriority((Thread *)&self->field_0x10,((param_1 ^ 1) + 1) * 0x10000);
    pbVar1 = (byte *)((longlong)&self->field_0x190 + 1);
    *pbVar1 = *pbVar1 & 0xf7;
    pbVar1 = (byte *)((longlong)&self->field_0x190 + 1);
    *pbVar1 = *pbVar1 | param_1 << 3;
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__Abort
// Address: 180033a30   Size: 69 bytes
// Mangled: ?Abort@PhotoDocumentLoadWorker@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__Abort(void) __ptr64 */

long __thiscall PhotoDocumentLoadWorker__Abort(PhotoDocumentLoadWorker *self)

{
  *(undefined1 *)&self->field_0x190 = 1;
  ReleaseSemaphore((HANDLE)self->field_0x1a0,1,(LPLONG)0x0);
  SetEvent((HANDLE)self->field_0x1a8);
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker__OpenLowMemoryEventHandle
// Address: 180035ba4   Size: 216 bytes
// Mangled: ?OpenLowMemoryEventHandle@PhotoDocumentLoadWorker@@AEAAPEAXXZ
// ==========================================================================
/* private: void * __ptr64 __cdecl PhotoDocumentLoadWorker__OpenLowMemoryEventHandle(void) __ptr64
    */

void * __thiscall PhotoDocumentLoadWorker__OpenLowMemoryEventHandle(PhotoDocumentLoadWorker *self)

{
  BOOL BVar1;
  ulonglong local_res8;
  LPVOID local_res10 [3];
  
  local_res8 = (ulonglong)self & 0xffffffff00000000;
  local_res10[0] = (void *)0x0;
  BVar1 = InitOnceBeginInitialize(&m_sLowMemoryInitOnce,2,(PBOOL)&local_res8,local_res10);
  if (BVar1 != 0) {
    if ((int)local_res8 == 0) goto LAB_180035c77;
    local_res10[0] =
         CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,
                      L"Local\\PhotoDocumentLoadWorkerUnloadCachedFramesEvent");
    if (local_res10[0] != (HANDLE)0x0) {
      BVar1 = InitOnceComplete(&m_sLowMemoryInitOnce,2,local_res10[0]);
      if (BVar1 != 0) goto LAB_180035c77;
      CloseHandle(local_res10[0]);
      BVar1 = InitOnceBeginInitialize(&m_sLowMemoryInitOnce,1,(PBOOL)&local_res8,local_res10);
      if ((BVar1 != 0) && ((int)local_res8 == 0)) goto LAB_180035c77;
    }
  }
  local_res10[0] = (void *)0x0;
LAB_180035c77:
  return local_res10[0];
}

// ==========================================================================
// PhotoDocumentLoadWorker__GetThreadHandle
// Address: 180060920   Size: 21 bytes
// Mangled: ?GetThreadHandle@PhotoDocumentLoadWorker@@UEAAJPEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__GetThreadHandle(void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__GetThreadHandle(PhotoDocumentLoadWorker *self,void **param_1)

{
  if (param_1 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (void *)self->field_0x18;
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 180061780   Size: 9 bytes
// Mangled: ??_EPhotoDocumentLoadWorker@@WBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoDocumentLoadWorker::`vector deleting
   destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
PhotoDocumentLoadWorker___vector_deleting_destructor__adjustor_16__
          (PhotoDocumentLoadWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((PhotoDocumentLoadWorker *)(self[-1].pad_0x1c8 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoDocumentLoadWorker__GhidraQ_vector_deleting_destructor
// Address: 180061790   Size: 52 bytes
// Mangled: ??_EPhotoDocumentLoadWorker@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoDocumentLoadWorker::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoDocumentLoadWorker___vector_deleting_destructor_(PhotoDocumentLoadWorker *self,uint param_1)

{
  PhotoDocumentLoadWorker__dtor_PhotoDocumentLoadWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1f0);
  }
  return self;
}

// ==========================================================================
// PhotoDocumentLoadWorker__ClearMessageWindow
// Address: 180061860   Size: 52 bytes
// Mangled: ?ClearMessageWindow@PhotoDocumentLoadWorker@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__ClearMessageWindow(void) __ptr64 */

long __thiscall PhotoDocumentLoadWorker__ClearMessageWindow(PhotoDocumentLoadWorker *self)

{
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x118,in_R8B);
  self->field_0x140 = 0;
  ATL__CCritSecLock__dtor_CCritSecLock(&local_18);
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker__DoUnloadFramePolicy
// Address: 18006189c   Size: 187 bytes
// Mangled: ?DoUnloadFramePolicy@PhotoDocumentLoadWorker@@AEAAXI@Z
// ==========================================================================
/* private: void __cdecl PhotoDocumentLoadWorker__DoUnloadFramePolicy(unsigned int) __ptr64 */

void __thiscall
PhotoDocumentLoadWorker__DoUnloadFramePolicy(PhotoDocumentLoadWorker *self,uint param_1)

{
  bool bVar1;
  BOOL BVar2;
  ulonglong in_R8;
  uint local_res18 [4];
  CCritSecLock local_28 [2];
  
  local_res18[0] = 0;
  do {
    bVar1 = UnloadFurthestFrame(self,local_res18);
    if (!bVar1) {
      return;
    }
    ATL__CCritSecLock__CCritSecLock
              (local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x118,SUB81(in_R8,0));
    if (((HWND)self->field_0x140 != (HWND)0x0) &&
       (BVar2 = IsWindow((HWND)self->field_0x140), BVar2 != 0)) {
      in_R8 = (ulonglong)local_res18[0];
      PostMessageW((HWND)self->field_0x140,0x403,in_R8,self->field_0x1a8);
    }
    WaitForSingleObject((HANDLE)self->field_0x1a8,1000);
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    bVar1 = EnoughMemoryForFrame(self,param_1);
  } while (!bVar1);
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__GetFullResFrameImageEffect
// Address: 180061960   Size: 510 bytes
// Mangled: ?GetFullResFrameImageEffect@PhotoDocumentLoadWorker@@UEAAJIPEAPEAUIImageEffect@@PEAUMatrix@@PEAU_GUID@@PEAN3PEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__GetFullResFrameImageEffect(unsigned
   int,struct IImageEffect * __ptr64 * __ptr64,struct Matrix * __ptr64,struct _GUID * __ptr64,double
   * __ptr64,double * __ptr64,long * __ptr64) __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__GetFullResFrameImageEffect
          (PhotoDocumentLoadWorker *self,uint param_1,IImageEffect **param_2,Matrix *param_3,
          _GUID *param_4,double *param_5,double *param_6,long *param_7)

{
  undefined8 *this_00;
  undefined8 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined8 auVar5;
  LayerDefinition *pLVar6;
  ulonglong uVar7;
  bool bVar8;
  TryFastLockLayerShared local_48 [2];
  
  if (param_2 == (IImageEffect **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_3 == (Matrix *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_4 == (_GUID *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_5 == (double *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_6 == (double *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((*(byte *)((longlong)&self->field_0x190 + 1) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  uVar7 = (ulonglong)param_1;
  if ((ulonglong)self->field_0x100 <= uVar7) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  this_00 = &self->field_0xf8;
  auVar5 = (undefined8)
           ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                    *)this_00,uVar7);
  GhidraArrFill((void *)&(local_48[0].pad_0x0), auVar5, 8);
  AcquireSRWLockShared((PSRWLOCK)((longlong)auVar5 + 0x80));
  bVar8 = *(int *)((longlong)auVar5 + 0x88) == 0;
  if (bVar8) {
    AcquireSRWLockShared((PSRWLOCK)((longlong)auVar5 + 0x78));
  }
  ReleaseSRWLockShared((PSRWLOCK)((longlong)auVar5 + 0x80));
  GhidraSub((void *)&(local_48[0].field_0x8), 0, 1) = bVar8;
  if (bVar8) {
    pLVar6 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)this_00,uVar7);
    ATL__CComPtrBase__IImageLayer__CopyTo
              ((CComPtrBase__IImageLayer *)pLVar6,(IImageLayer **)param_2);
    pLVar6 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)this_00,uVar7);
    uVar1 = *(undefined8 *)pLVar6->pad_0x10;
    *(undefined8 *)param_3->pad_0x0 = pLVar6->field_0x8;
    param_3->field_0x8 = uVar1;
    uVar1 = *(undefined8 *)(pLVar6->pad_0x10 + 0x10);
    *(undefined8 *)param_3[1].pad_0x0 = *(undefined8 *)(pLVar6->pad_0x10 + 8);
    param_3[1].field_0x8 = uVar1;
    uVar1 = pLVar6->field_0x30;
    *(undefined8 *)param_3[2].pad_0x0 = *(undefined8 *)(pLVar6->pad_0x10 + 0x18);
    param_3[2].field_0x8 = uVar1;
    uVar1 = *(undefined8 *)(pLVar6->pad_0x38 + 8);
    *(undefined8 *)param_3[3].pad_0x0 = *(undefined8 *)pLVar6->pad_0x38;
    param_3[3].field_0x8 = uVar1;
    pLVar6 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)this_00,uVar7);
    uVar2 = *(undefined2 *)((longlong)&pLVar6->field_0x48 + 4);
    uVar3 = *(undefined2 *)((longlong)&pLVar6->field_0x48 + 6);
    uVar1 = pLVar6->field_0x50;
    param_4->Data1 = *(undefined4 *)&pLVar6->field_0x48;
    param_4->Data2 = uVar2;
    param_4->Data3 = uVar3;
    *(undefined8 *)param_4->Data4 = uVar1;
    pLVar6 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)this_00,uVar7);
    *param_5 = (double)pLVar6->field_0x60;
    pLVar6 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)this_00,uVar7);
    *param_6 = (double)pLVar6->field_0x68;
    pLVar6 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)this_00,uVar7);
    *param_7 = *(long *)&pLVar6->field_0x58;
    TryFastLockLayerShared__dtor_TryFastLockLayerShared(local_48);
    lVar4 = 0;
  }
  else {
    TryFastLockLayerShared__dtor_TryFastLockLayerShared(local_48);
    lVar4 = -0x7ffffff6;
  }
  return lVar4;
}

// ==========================================================================
// PhotoDocumentLoadWorker__GetIsRunning
// Address: 180061b90   Size: 40 bytes
// Mangled: ?GetIsRunning@PhotoDocumentLoadWorker@@UEAAJPEA_N@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__GetIsRunning(bool * __ptr64) __ptr64 */

long __thiscall PhotoDocumentLoadWorker__GetIsRunning(PhotoDocumentLoadWorker *self,bool *param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 == (bool *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    bVar1 = Base__Thread__IsActive((Thread *)&self->field_0x10);
    *param_1 = bVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocumentLoadWorker__GetOverallResult
// Address: 180061bc0   Size: 345 bytes
// Mangled: ?GetOverallResult@PhotoDocumentLoadWorker@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__GetOverallResult(long * __ptr64) __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__GetOverallResult(PhotoDocumentLoadWorker *self,long *param_1)

{
  undefined8 *this_00;
  long lVar1;
  undefined8 auVar2;
  LayerDefinition *pLVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  TryFastLockLayerShared local_38;
  
  if (param_1 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (((*(byte *)((longlong)&self->field_0x190 + 1) & 1) == 0) || (self->field_0x100 == 0)) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_1 = 0;
    for (uVar5 = 0; uVar4 = (ulonglong)uVar5, uVar4 < (ulonglong)self->field_0x100;
        uVar5 = uVar5 + 1) {
      this_00 = &self->field_0xf8;
      auVar2 = (undefined8)
               ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                        *)this_00,uVar4);
      GhidraArrFill((void *)&(local_38.pad_0x0), auVar2, 8);
      AcquireSRWLockShared((PSRWLOCK)((longlong)auVar2 + 0x80));
      bVar6 = *(int *)((longlong)auVar2 + 0x88) == 0;
      if (bVar6) {
        AcquireSRWLockShared((PSRWLOCK)((longlong)auVar2 + 0x78));
      }
      ReleaseSRWLockShared((PSRWLOCK)((longlong)auVar2 + 0x80));
      GhidraSub((void *)&(local_38.field_0x8), 0, 1) = bVar6;
      if (bVar6) {
        pLVar3 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,uVar4);
        if (-1 < *(int *)&pLVar3->field_0x58) {
          pLVar3 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                            *)this_00,uVar4);
          if (*(int *)&pLVar3->field_0x58 != 0) goto LAB_180061ce0;
        }
        pLVar3 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,uVar4);
        if (*(int *)&pLVar3->field_0x58 < 0) {
          pLVar3 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                            *)this_00,uVar4);
          *param_1 = *(long *)&pLVar3->field_0x58;
          TryFastLockLayerShared__dtor_TryFastLockLayerShared(&local_38);
          break;
        }
      }
      else {
LAB_180061ce0:
        *param_1 = -0x7ffffff6;
      }
      TryFastLockLayerShared__dtor_TryFastLockLayerShared(&local_38);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocumentLoadWorker__GetPreviewImageEffect
// Address: 180061d20   Size: 246 bytes
// Mangled: ?GetPreviewImageEffect@PhotoDocumentLoadWorker@@UEAAJPEAPEAUIImageEffect@@PEAUMatrix@@PEAU_GUID@@PEAN3@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__GetPreviewImageEffect(struct IImageEffect *
   __ptr64 * __ptr64,struct Matrix * __ptr64,struct _GUID * __ptr64,double * __ptr64,double *
   __ptr64) __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__GetPreviewImageEffect
          (PhotoDocumentLoadWorker *self,IImageEffect **param_1,Matrix *param_2,_GUID *param_3,
          double *param_4,double *param_5)

{
  undefined8 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_1 == (IImageEffect **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_2 == (Matrix *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_3 == (_GUID *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_4 == (double *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_5 == (double *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((*(byte *)((longlong)&self->field_0x190 + 1) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  ATL__CComPtrBase__IImageLayer__CopyTo
            ((CComPtrBase__IImageLayer *)&self->field_0x60,(IImageLayer **)param_1);
  uVar1 = self->field_0x70;
  *(undefined8 *)param_2->pad_0x0 = self->field_0x68;
  param_2->field_0x8 = uVar1;
  uVar1 = self->field_0x80;
  *(undefined8 *)param_2[1].pad_0x0 = self->field_0x78;
  param_2[1].field_0x8 = uVar1;
  uVar1 = self->field_0x90;
  *(undefined8 *)param_2[2].pad_0x0 = self->field_0x88;
  param_2[2].field_0x8 = uVar1;
  uVar1 = self->field_0xa0;
  *(undefined8 *)param_2[3].pad_0x0 = self->field_0x98;
  param_2[3].field_0x8 = uVar1;
  uVar2 = *(undefined2 *)((longlong)&self->field_0xa8 + 4);
  uVar3 = *(undefined2 *)((longlong)&self->field_0xa8 + 6);
  uVar1 = self->field_0xb0;
  param_3->Data1 = *(undefined4 *)&self->field_0xa8;
  param_3->Data2 = uVar2;
  param_3->Data3 = uVar3;
  *(undefined8 *)param_3->Data4 = uVar1;
  *param_4 = (double)self->field_0xc0;
  *param_5 = (double)self->field_0xc8;
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker__GetPreviewLoadResult
// Address: 180061e40   Size: 59 bytes
// Mangled: ?GetPreviewLoadResult@PhotoDocumentLoadWorker@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__GetPreviewLoadResult(long * __ptr64)
   __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__GetPreviewLoadResult(PhotoDocumentLoadWorker *self,long *param_1)

{
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((*(byte *)((longlong)&self->field_0x190 + 1) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  *param_1 = *(long *)&self->field_0xf0;
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker__HandleAsyncLoadRequest
// Address: 180061e90   Size: 725 bytes
// Mangled: ?HandleAsyncLoadRequest@PhotoDocumentLoadWorker@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoDocumentLoadWorker__HandleAsyncLoadRequest(void) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__HandleAsyncLoadRequest(PhotoDocumentLoadWorker *self)

{
  undefined8 *SRWLock;
  undefined8 *this_00;
  uint uVar1;
  bool bVar2;
  BOOL BVar3;
  LayerDefinition *pLVar4;
  undefined8 *SRWLock_00;
  LayerDefinition *pLVar5;
  UINT Msg;
  WPARAM in_R8;
  WPARAM wParam;
  uint uVar6;
  uint uVar7;
  int iVar8;
  CCritSecLock local_50;
  
  if (*(char *)&self->field_0x190 == '\0') {
    EnsureDecoder(self);
    uVar7 = *(uint *)&self->field_0x1e8;
    uVar1 = *(uint *)&self->field_0x100;
    if ((uVar1 == 0) || (uVar1 <= uVar7)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    uVar6 = uVar7 + 3;
    if ((uVar1 - uVar7) - 1 < 4) {
      uVar6 = uVar1 - 1;
    }
    iVar8 = 0;
    wParam = (WPARAM)(uVar7 - 3);
    if (uVar7 < 4) {
      wParam = 0;
    }
    while (uVar7 = (uint)wParam, *(char *)&self->field_0x190 != '\x01') {
      if (iVar8 < 0) goto LAB_180062166;
      if (uVar6 < uVar7) {
        return;
      }
      bVar2 = false;
      *(uint *)&self->field_0x1b0 = uVar7;
      this_00 = &self->field_0xf8;
      pLVar4 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                        *)this_00,wParam);
      SRWLock_00 = &pLVar4->field_0x80;
      AcquireSRWLockExclusive((PSRWLOCK)SRWLock_00);
      *(int *)&pLVar4->field_0x88 = *(int *)&pLVar4->field_0x88 + 1;
      ReleaseSRWLockExclusive((PSRWLOCK)SRWLock_00);
      SRWLock = &pLVar4->field_0x78;
      AcquireSRWLockExclusive((PSRWLOCK)SRWLock);
      pLVar5 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                        *)this_00,wParam);
      if (*(int *)&pLVar5->field_0x58 == 0) {
        AcquireSRWLockExclusive((PSRWLOCK)SRWLock_00);
        *(int *)&pLVar4->field_0x88 = *(int *)&pLVar4->field_0x88 + -1;
        ReleaseSRWLockExclusive((PSRWLOCK)SRWLock_00);
        ReleaseSRWLockExclusive((PSRWLOCK)SRWLock);
      }
      else {
        pLVar5 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,wParam);
        if (*(int *)&pLVar5->field_0x58 == 1) {
          if (6 < *(uint *)&self->field_0x1b8) {
            DoUnloadFramePolicy(self,uVar7);
          }
          HandleLowMemory(self,uVar7);
          LoadFrame(self,uVar7);
          bVar2 = true;
        }
        SetBackgroundMode(self,false);
        pLVar5 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                          *)this_00,wParam);
        iVar8 = *(int *)&pLVar5->field_0x58;
        AcquireSRWLockExclusive((PSRWLOCK)SRWLock_00);
        *(int *)&pLVar4->field_0x88 = *(int *)&pLVar4->field_0x88 + -1;
        ReleaseSRWLockExclusive((PSRWLOCK)SRWLock_00);
        ReleaseSRWLockExclusive((PSRWLOCK)SRWLock);
        ATL__CCritSecLock__CCritSecLock
                  (&local_50,(_RTL_CRITICAL_SECTION *)&self->field_0x118,SUB81(in_R8,0));
        if (((HWND)self->field_0x140 != (HWND)0x0) &&
           (BVar3 = IsWindow((HWND)self->field_0x140), BVar3 != 0)) {
          if (bVar2) {
            if (iVar8 == 0) {
              Msg = 0x401;
            }
            else {
LAB_180062131:
              wParam = 0;
              Msg = 0x402;
            }
            PostMessageW((HWND)self->field_0x140,Msg,wParam,0);
            in_R8 = wParam;
          }
          else if (iVar8 != 0) goto LAB_180062131;
        }
        ATL__CCritSecLock__dtor_CCritSecLock(&local_50);
      }
      wParam = (WPARAM)(uVar7 + 1);
    }
    if (iVar8 < 0) {
LAB_180062166:
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__HandleAsyncUnloadRequest
// Address: 1800621a0   Size: 164 bytes
// Mangled: ?HandleAsyncUnloadRequest@PhotoDocumentLoadWorker@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoDocumentLoadWorker__HandleAsyncUnloadRequest(void) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__HandleAsyncUnloadRequest(PhotoDocumentLoadWorker *self)

{
  bool bVar1;
  BOOL BVar2;
  undefined1 in_R8B;
  uint local_res8 [8];
  CCritSecLock local_18;
  
  if (*(char *)&self->field_0x190 == '\0') {
    local_res8[0] = 0;
    bVar1 = UnloadFurthestFrame(self,local_res8);
    if (bVar1) {
      ATL__CCritSecLock__CCritSecLock
                (&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x118,(bool)in_R8B);
      if ((HWND)self->field_0x140 != (HWND)0x0) {
        BVar2 = IsWindow((HWND)self->field_0x140);
        if (BVar2 != 0) {
          PostMessageW((HWND)self->field_0x140,0x403,(ulonglong)local_res8[0],self->field_0x1a8);
        }
      }
      WaitForSingleObject((HANDLE)self->field_0x1a8,1000);
      ATL__CCritSecLock__dtor_CCritSecLock(&local_18);
    }
  }
  return;
}

// ==========================================================================
// PhotoDocumentLoadWorker__HandleLowMemory
// Address: 18006224c   Size: 96 bytes
// Mangled: ?HandleLowMemory@PhotoDocumentLoadWorker@@AEAAXI@Z
// ==========================================================================
/* private: void __cdecl PhotoDocumentLoadWorker__HandleLowMemory(unsigned int) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__HandleLowMemory(PhotoDocumentLoadWorker *self,uint param_1)

{
  bool bVar1;
  void *hEvent;
  PhotoDocumentLoadWorker *this_00;
  
  this_00 = self;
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
// PhotoDocumentLoadWorker__LoadFrameAsync
// Address: 1800622c0   Size: 104 bytes
// Mangled: ?LoadFrameAsync@PhotoDocumentLoadWorker@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__LoadFrameAsync(void) __ptr64 */

long __thiscall PhotoDocumentLoadWorker__LoadFrameAsync(PhotoDocumentLoadWorker *self)

{
  BOOL BVar1;
  DWORD DVar2;
  
  if ((HANDLE)self->field_0x1a0 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  BVar1 = ReleaseSemaphore((HANDLE)self->field_0x1a0,1,(LPLONG)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 == 0x12a) {
      Base__ThrowLastError();
    }
    Base__ThrowLastError();
  }
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker__LoadFullRes
// Address: 180062338   Size: 791 bytes
// Mangled: ?LoadFullRes@PhotoDocumentLoadWorker@@AEAAXXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x000180062617) */
/* WARNING: Removing unreachable block (ram,0x000180062660) */
/* private: void __cdecl PhotoDocumentLoadWorker__LoadFullRes(void) __ptr64 */

void __thiscall PhotoDocumentLoadWorker__LoadFullRes(PhotoDocumentLoadWorker *self)

{
  undefined8 *SRWLock;
  undefined8 *SRWLock_00;
  bool bVar1;
  DWORD DVar2;
  BOOL BVar3;
  ulonglong wParam;
  LayerDefinition *pLVar4;
  LayerDefinition *pLVar5;
  uint uVar6;
  ulonglong in_R8;
  uint uVar7;
  uint uVar8;
  CCritSecLock local_48;
  
  uVar6 = 7;
  if (*(uint *)&self->field_0x100 < 7) {
    uVar6 = *(uint *)&self->field_0x100;
  }
  bVar1 = false;
  uVar8 = 0;
  do {
    if ((uVar6 <= uVar8) || (*(char *)&self->field_0x190 != '\0')) goto LAB_180062648;
    DVar2 = WaitForSingleObject((HANDLE)self->field_0x1a0,0);
    uVar7 = uVar8;
    if ((DVar2 == 0) && (uVar7 = *(uint *)&self->field_0x1b0, uVar7 != uVar8)) {
      uVar8 = uVar8 - 1;
    }
    wParam = (ulonglong)uVar7;
    pLVar4 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)&self->field_0xf8,(ulonglong)uVar7);
    SRWLock_00 = &pLVar4->field_0x80;
    AcquireSRWLockExclusive((PSRWLOCK)SRWLock_00);
    *(int *)&pLVar4->field_0x88 = *(int *)&pLVar4->field_0x88 + 1;
    ReleaseSRWLockExclusive((PSRWLOCK)SRWLock_00);
    SRWLock = &pLVar4->field_0x78;
    AcquireSRWLockExclusive((PSRWLOCK)SRWLock);
    pLVar5 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                      *)&self->field_0xf8,wParam);
    if (*(int *)&pLVar5->field_0x58 == 0) {
      AcquireSRWLockExclusive((PSRWLOCK)SRWLock_00);
      *(int *)&pLVar4->field_0x88 = *(int *)&pLVar4->field_0x88 + -1;
      ReleaseSRWLockExclusive((PSRWLOCK)SRWLock_00);
      ReleaseSRWLockExclusive((PSRWLOCK)SRWLock);
    }
    else {
      if (bVar1) {
        bVar1 = EnoughMemoryForFrame(self,uVar7);
        if (!bVar1) {
          if (DVar2 == 0) {
            ReleaseSemaphore((HANDLE)self->field_0x1a0,1,(LPLONG)0x0);
          }
          AcquireSRWLockExclusive((PSRWLOCK)SRWLock_00);
          *(int *)&pLVar4->field_0x88 = *(int *)&pLVar4->field_0x88 + -1;
          ReleaseSRWLockExclusive((PSRWLOCK)SRWLock_00);
          ReleaseSRWLockExclusive((PSRWLOCK)SRWLock);
LAB_180062648:
          if (self->field_0x150 != 0) {
            ATL__AtlComPtrAssign((IUnknown **)&self->field_0x150,(IUnknown *)0x0);
          }
          return;
        }
      }
      else {
        HandleLowMemory(self,uVar7);
      }
      LoadFrame(self,uVar7);
      SetBackgroundMode(self,false);
      bVar1 = true;
      AcquireSRWLockExclusive((PSRWLOCK)SRWLock_00);
      *(int *)&pLVar4->field_0x88 = *(int *)&pLVar4->field_0x88 + -1;
      ReleaseSRWLockExclusive((PSRWLOCK)SRWLock_00);
      ReleaseSRWLockExclusive((PSRWLOCK)SRWLock);
      if (*(char *)&self->field_0x190 == '\0') {
        ATL__CCritSecLock__CCritSecLock
                  (&local_48,(_RTL_CRITICAL_SECTION *)&self->field_0x118,true);
        if (((HWND)self->field_0x140 != (HWND)0x0) &&
           (BVar3 = IsWindow((HWND)self->field_0x140), BVar3 != 0)) {
          PostMessageW((HWND)self->field_0x140,0x401,wParam,0);
          in_R8 = wParam;
        }
        ATL__CCritSecLock__dtor_CCritSecLock(&local_48);
      }
    }
    uVar8 = uVar8 + 1;
  } while( true );
}

// ==========================================================================
// PhotoDocumentLoadWorker__ResetImageSource
// Address: 180062690   Size: 95 bytes
// Mangled: ?ResetImageSource@PhotoDocumentLoadWorker@@UEAAJPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__ResetImageSource(class IEaselPhodeo *
   __ptr64) __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__ResetImageSource(PhotoDocumentLoadWorker *self,IEaselPhodeo *param_1)

{
  byte *pbVar1;
  long lVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (param_1 == (IEaselPhodeo *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x160,in_R8B);
    if ((IEaselPhodeo *)self->field_0x188 != param_1) {
      ATL__AtlComPtrAssign((IUnknown **)&self->field_0x188,(IUnknown *)param_1);
    }
    pbVar1 = (byte *)((longlong)&self->field_0x190 + 1);
    *pbVar1 = *pbVar1 | 0x10;
    ATL__CCritSecLock__dtor_CCritSecLock(&local_18);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocumentLoadWorker__SetThreadPriority
// Address: 180062700   Size: 52 bytes
// Mangled: ?SetThreadPriority@PhotoDocumentLoadWorker@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocumentLoadWorker__SetThreadPriority(int) __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__SetThreadPriority(PhotoDocumentLoadWorker *self,int param_1)

{
  if (self->field_0x18 != 0) {
    Base__Thread__SetPriority((Thread *)&self->field_0x10,param_1);
  }
  *(int *)((longlong)&self->field_0x190 + 4) = param_1;
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker__Start
// Address: 180062750   Size: 91 bytes
// Mangled: ?Start@PhotoDocumentLoadWorker@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocumentLoadWorker__Start(void) __ptr64 */

long __thiscall PhotoDocumentLoadWorker__Start(PhotoDocumentLoadWorker *self)

{
  byte bVar1;
  _SECURITY_ATTRIBUTES *in_RDX;
  ulong in_R8D;
  ulong in_R9D;
  bool bVar2;
  
  bVar1 = *(byte *)((longlong)&self->field_0x190 + 1);
  if ((bVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  bVar2 = (bVar1 & 4) == 0;
  if (bVar2) {
    *(byte *)((longlong)&self->field_0x190 + 1) = bVar1 | 4;
    Base__Thread__Create((Thread *)&self->field_0x10,in_RDX,in_R8D,in_R9D);
    (**(code **)(*(longlong *)self->pad_0x0 + 0x28))
              (self,*(undefined4 *)((longlong)&self->field_0x190 + 4));
  }
  return (long)!bVar2;
}

// ==========================================================================
// PhotoDocumentLoadWorker__Trash
// Address: 1800627c0   Size: 126 bytes
// Mangled: ?Trash@PhotoDocumentLoadWorker@@UEAAJPEAVWorkerGarbageCollector@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocumentLoadWorker__Trash(class WorkerGarbageCollector *
   __ptr64) __ptr64 */

long __thiscall
PhotoDocumentLoadWorker__Trash(PhotoDocumentLoadWorker *self,WorkerGarbageCollector *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (param_1 == (WorkerGarbageCollector *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  iVar2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x68))((void *)(self->pad_0x0));
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  iVar2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  bVar1 = Base__Thread__IsActive((Thread *)&self->field_0x10);
  if (bVar1) {
    WorkerGarbageCollector__Add(param_1,self);
  }
  return 0;
}

// ==========================================================================
// PhotoDocumentLoadWorker__UnloadFurthestFrame
// Address: 180062858   Size: 389 bytes
// Mangled: ?UnloadFurthestFrame@PhotoDocumentLoadWorker@@AEAA_NPEAI@Z
// ==========================================================================
/* private: bool __cdecl PhotoDocumentLoadWorker__UnloadFurthestFrame(unsigned int * __ptr64)
   __ptr64 */

bool __thiscall
PhotoDocumentLoadWorker__UnloadFurthestFrame(PhotoDocumentLoadWorker *self,uint *param_1)

{
  undefined8 *this_00;
  undefined8 *SRWLock;
  uint uVar1;
  uint uVar2;
  LayerDefinition *pLVar3;
  LayerDefinition *pLVar4;
  uint uVar5;
  uint uVar6;
  __uint64 _Var7;
  bool bVar8;
  bool in_R8B;
  uint uVar9;
  CCritSecLock local_38;
  
  ATL__CCritSecLock__CCritSecLock(&local_38,(_RTL_CRITICAL_SECTION *)&self->field_0x1c0,in_R8B);
  uVar1 = *(uint *)&self->field_0x100;
  uVar9 = 0;
  uVar6 = 0;
  if (uVar1 != 0) {
    this_00 = &self->field_0xf8;
    _Var7 = 0;
    bVar8 = true;
    do {
      pLVar3 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                        *)this_00,_Var7);
      if (*(int *)&pLVar3->field_0x58 == 0) {
        uVar2 = *(uint *)&self->field_0x1e8;
        uVar5 = uVar6 - uVar2;
        if (uVar6 <= uVar2) {
          uVar5 = uVar2 - uVar6;
        }
        if (uVar9 < uVar5) {
          *param_1 = uVar6;
          uVar9 = uVar5;
        }
      }
      uVar6 = uVar6 + 1;
      _Var7 = _Var7 + 1;
    } while (uVar6 < uVar1);
    if (uVar9 != 0) {
      pLVar3 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                        *)this_00,(ulonglong)*param_1);
      SRWLock = &pLVar3->field_0x80;
      AcquireSRWLockExclusive((PSRWLOCK)SRWLock);
      *(int *)&pLVar3->field_0x88 = *(int *)&pLVar3->field_0x88 + 1;
      ReleaseSRWLockExclusive((PSRWLOCK)SRWLock);
      AcquireSRWLockExclusive((PSRWLOCK)&pLVar3->field_0x78);
      pLVar4 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                        *)this_00,(ulonglong)*param_1);
      if (*(longlong *)pLVar4->pad_0x0 != 0) {
        ATL__AtlComPtrAssign((IUnknown **)pLVar4,(IUnknown *)0x0);
      }
      pLVar4 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                        *)this_00,(ulonglong)*param_1);
      *(undefined4 *)&pLVar4->field_0x58 = 1;
      LOCK();
      *(int *)&self->field_0x1b8 = *(int *)&self->field_0x1b8 + -1;
      UNLOCK();
      AcquireSRWLockExclusive((PSRWLOCK)SRWLock);
      *(int *)&pLVar3->field_0x88 = *(int *)&pLVar3->field_0x88 + -1;
      ReleaseSRWLockExclusive((PSRWLOCK)SRWLock);
      ReleaseSRWLockExclusive((PSRWLOCK)&pLVar3->field_0x78);
      goto LAB_1800629b3;
    }
  }
  bVar8 = false;
LAB_1800629b3:
  ATL__CCritSecLock__dtor_CCritSecLock(&local_38);
  return bVar8;
}


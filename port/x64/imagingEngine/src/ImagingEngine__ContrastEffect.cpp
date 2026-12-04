// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ContrastEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__ContrastEffect::GhidraQ_vector_deleting_destructor
// Address: 18005a2a0   Size: 62 bytes
// Mangled: ??_EContrastEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ContrastEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ContrastEffect___vector_deleting_destructor_(ContrastEffect *self,uint param_1)

{
  self->vftable = (ContrastEffect_vtbl *)&ImagingEngine_ContrastEffect___vftable_;
  HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
            ((HardwareEffectT__ImagingEngine_CurveSourceEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ContrastEffect__CopyParameters
// Address: 18005a3b0   Size: 137 bytes
// Mangled: ?CopyParameters@ContrastEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ContrastEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ContrastEffect__CopyParameters(ContrastEffect *self,IEffectNative *param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  puVar2 = (undefined4 *)&self->field_0x20;
  lVar3 = 4;
  do {
    *puVar2 = *(undefined4 *)(((longlong)param_1 - (longlong)self) + (longlong)puVar2);
    puVar2 = puVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined4 *)&self->field_0x30 = 0;
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10[0],local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ContrastEffect__Create
// Address: 18005a448   Size: 101 bytes
// Mangled: ?Create@ContrastEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ContrastEffect__Create(class
   ImagingEngine__ContrastEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ContrastEffect__Create(ContrastEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase *local_res10 [3];
  
  local_res10[0] = BasePrivate__New(0x50,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10[0] != (NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase__NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase(local_res10[0]);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_res10,pCVar1);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_res10,(VertexBuffer **)param_1);
  if (local_res10[0] != (NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase *)0x0) {
    (**(code **)(*(longlong *)local_res10[0]->pad_0x0 + 0x10))((void *)(local_res10[0]->pad_0x0));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ContrastEffect__EnsureBaseEffectData
// Address: 18005a4b4   Size: 647 bytes
// Mangled: ?EnsureBaseEffectData@ContrastEffect@ImagingEngine@@IEBAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__ContrastEffect__EnsureBaseEffectData(void)const __ptr64 */

void __thiscall ImagingEngine__ContrastEffect__EnsureBaseEffectData(ContrastEffect *self)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ChannelIndex CVar6;
  float *pfVar7;
  ulonglong uVar8;
  double *pdVar9;
  char *pcVar10;
  float fVar11;
  undefined1 auStack_cb8[32];
  CubicSpline local_c98;
  double local_c68 [128];
  double local_868 [127];
  float local_46c;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStack_cb8;
  CVar6 = 0;
  pcVar10 = (char *)&self->field_0x30;
  pfVar7 = (float *)&self->field_0x20;
  do {
    if (*pcVar10 == '\0') {
      if (*pfVar7 == 0.0) {
        CurveEffect__SetCurve((CurveEffect *)self->field_0x18,CVar6,(PointF *)0x0,0);
      }
      else {
        GhidraArrFill(local_c98.pad_0x0, (undefined8)0x0, sizeof(local_c98.pad_0x0));
        local_c98.field_0x8 = 0;
        GhidraSub((void *)&(local_c98.pad_0x10), 0, 8) = 0;
        GhidraSub((void *)&(local_c98.pad_0x10), 8, 4) = 0;
        GhidraSub((void *)&(local_c98.field_0x20), 0, 2) = 0;
        Curves__CubicSpline__AddPoint(&local_c98,0.0,0.0);
        fVar11 = ABS(*pfVar7) * 0.25;
        if (0.24999988 <= fVar11) {
          fVar11 = 0.24999988;
        }
        Curves__CubicSpline__AddPoint(&local_c98,(double)(fVar11 + 0.25),0.25);
        Curves__CubicSpline__AddPoint(&local_c98,(double)(0.75 - fVar11),0.75);
        Curves__CubicSpline__AddPoint(&local_c98,1.0,1.0);
        Curves__CubicSpline__GenerateNormalizedMap(&local_c98,local_868);
        lVar2 = 0;
        do {
          *(ulonglong *)((longlong)local_c68 + lVar2 * 4) =
               CONCAT44((float)local_868[lVar2 + 1],(float)local_868[lVar2]);
          lVar2 = lVar2 + 2;
        } while (lVar2 < 0x100);
        if (*pfVar7 < 0.0) {
          InvertCurve((float *)local_c68,0x100,(float *)local_868,0x100);
          uVar3 = 0;
          uVar5 = 0;
          uVar8 = 0xff;
          pdVar9 = local_c68;
          do {
            if (*(float *)pdVar9 <= 0.0) {
              uVar3 = uVar5;
            }
            uVar5 = uVar5 + 1;
            uVar1 = uVar5;
            if (1.0 < *(float *)pdVar9 || *(float *)pdVar9 == 1.0) {
              uVar1 = (uint)uVar8;
            }
            uVar8 = (ulonglong)(int)uVar1;
            pdVar9 = (double *)((longlong)pdVar9 + 4);
          } while (uVar5 < 0x100);
          GhidraSub((void *)&(local_868[0]), 0, 4) = (float)(int)uVar3 / 255.0;
          uVar4 = 0xff;
          if (uVar8 < 0xff) {
            uVar4 = uVar8;
          }
          local_46c = (float)uVar4 / 255.0;
          pdVar9 = local_868;
        }
        else {
          pdVar9 = local_c68;
        }
        CurveEffect__SetEqualDistanceCurvePoints
                  ((CurveEffect *)self->field_0x18,CVar6,(float *)pdVar9,0x100);
        ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
                  ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&local_c98);
      }
      *pcVar10 = '\x01';
    }
    CVar6 = CVar6 + 1;
    pfVar7 = pfVar7 + 1;
    pcVar10 = pcVar10 + 1;
  } while ((int)CVar6 < 4);
  return;
}

// ==========================================================================
// ImagingEngine__ContrastEffect__SetContrast
// Address: 18005ad78   Size: 188 bytes
// Mangled: ?SetContrast@ContrastEffect@ImagingEngine@@QEAAXMMMM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ContrastEffect__SetContrast(float,float,float,float) __ptr64
    */

void __thiscall
ImagingEngine__ContrastEffect__SetContrast
          (ContrastEffect *self,float param_1,float param_2,float param_3,float param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  long local_18 [2];
  undefined8 local_10;
  
  iVar3 = 0;
  bVar2 = SetContrastInternal(self,0,param_1);
  uVar5 = (ulonglong)bVar2;
  uVar6 = (ulonglong)(iVar3 + 1);
  bVar2 = SetContrastInternal(self,iVar3 + 1,param_2);
  iVar3 = (int)uVar6;
  if (bVar2) {
    uVar5 = uVar6;
  }
  cVar4 = (char)uVar5;
  bVar2 = SetContrastInternal(self,iVar3 + 1,param_3);
  if (bVar2) {
    cVar4 = (char)iVar3;
  }
  bVar2 = SetContrastInternal(self,iVar3 + 2,param_4);
  if (((bVar2) || (cVar4 != '\0')) &&
     (puVar1 = (undefined8 *)self->field_0x10, puVar1 != (undefined8 *)0x0)) {
    local_10 = 0;
    (*self->vftable->_o__purecall)(self);
    local_18[0] = 0;
    (**(code **)*puVar1)(puVar1,local_10,local_18);
    if (local_18[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_18[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ContrastEffect__SetContrastInternal
// Address: 18005af58   Size: 33 bytes
// Mangled: ?SetContrastInternal@ContrastEffect@ImagingEngine@@IEAA_NW4ChannelIndex@API@@M@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine__ContrastEffect__SetContrastInternal(enum
   API__ChannelIndex,float) __ptr64 */

bool __thiscall
ImagingEngine__ContrastEffect__SetContrastInternal
          (ContrastEffect *self,ChannelIndex param_1,float param_2)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)param_1;
  if (*(float *)(self->pad_0x28 + lVar1 * 4 + -8) == param_2) {
    return false;
  }
  *(float *)(self->pad_0x28 + lVar1 * 4 + -8) = param_2;
  self->pad_0x28[lVar1 + 8] = 0;
  return true;
}


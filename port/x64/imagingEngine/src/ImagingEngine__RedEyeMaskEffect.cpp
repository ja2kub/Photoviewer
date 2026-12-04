// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RedEyeMaskEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__ProcessPixels<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8_const_>
// Address: 180075790   Size: 301 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@$$CBU12@@RedEyeMaskEffect@ImagingEngine@@CAXPEAUPixelARGB8@1@HPEBU21@HAEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeMaskEffect__ProcessPixels<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8 const >(struct
   ImagingEngine__PixelARGB8 * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes const & __ptr64) */

void __cdecl
ImagingEngine__RedEyeMaskEffect__ProcessPixels__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_const
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
          SizeT__ImagingEngine_IntegerTypes *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float fVar9;
  
  iVar3 = 0;
  if (0 < *(int *)(param_5 + 4)) {
    iVar1 = *(int *)param_5;
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar7 = 0;
      if (0 < iVar1) {
        pPVar4 = param_1 + (longlong)iVar6 * 4 + 3;
        do {
          if (*pPVar4 == (PixelARGB8)0x0) {
            uVar2 = (uint)(byte)pPVar4[(longlong)
                                       (param_3 +
                                       (((longlong)iVar5 - (longlong)iVar6) * 4 - (longlong)param_1)
                                       )];
          }
          else {
            fVar9 = (1.0 - (float)(&DAT_18019c0e0)
                                  [(byte)pPVar4[(longlong)
                                                (param_3 +
                                                (((longlong)iVar5 - (longlong)iVar6) * 4 -
                                                (longlong)param_1))]]) *
                    (float)(&DAT_18019c0e0)[(byte)*pPVar4] +
                    (float)(&DAT_18019c0e0)
                           [(byte)pPVar4[(longlong)
                                         (param_3 +
                                         (((longlong)iVar5 - (longlong)iVar6) * 4 -
                                         (longlong)param_1))]];
            dVar8 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
            uVar2 = (uint)dVar8;
            if ((uVar2 & 0xffffff00) != 0) {
              uVar2 = (uint)(byte)((fVar9 <= 0.0) - 1);
            }
          }
          *pPVar4 = SUB41(uVar2,0);
          iVar7 = iVar7 + 1;
          iVar1 = *(int *)param_5;
          pPVar4 = pPVar4 + 4;
        } while (iVar7 < iVar1);
      }
      iVar6 = iVar6 + param_2;
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + param_4;
    } while (iVar3 < *(int *)(param_5 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__dtor_RedEyeMaskEffect
// Address: 1800759e8   Size: 44 bytes
// Mangled: ??1RedEyeMaskEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__RedEyeMaskEffect__dtor_RedEyeMaskEffect(void) __ptr64 */

void __thiscall ImagingEngine__RedEyeMaskEffect__dtor_RedEyeMaskEffect(RedEyeMaskEffect *self)

{
  self->vftable = (RedEyeMaskEffect_vtbl *)&ImagingEngine_RedEyeMaskEffect___vftable_;
  ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__dtor_CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
            ((CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
              *)&self->field_0x18);
  self->vftable = (RedEyeMaskEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect::GhidraQ_vector_deleting_destructor
// Address: 180075b70   Size: 52 bytes
// Mangled: ??_ERedEyeMaskEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__RedEyeMaskEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RedEyeMaskEffect___vector_deleting_destructor_(RedEyeMaskEffect *self,uint param_1)

{
  RedEyeMaskEffect__dtor_RedEyeMaskEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__AppendEyesData
// Address: 180075be8   Size: 205 bytes
// Mangled: ?AppendEyesData@RedEyeMaskEffect@ImagingEngine@@QEAAXPEBUEyeData@IRedEyeLayer@API@@PEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__RedEyeMaskEffect__AppendEyesData(struct
   API__IRedEyeLayer__EyeData const * __ptr64,class ImagingEngine__ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RedEyeMaskEffect__AppendEyesData
          (RedEyeMaskEffect *self,EyeData *param_1,ImageBuffer *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  long local_res8 [2];
  undefined8 local_res10;
  
  uVar3 = self->field_0x20;
  puVar5 = &self->field_0x18;
  ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__SetCount((CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
              *)puVar5,(ulonglong)((int)uVar3 + 1),(int)param_2);
  uVar6 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  lVar7 = (uVar3 & 0xffffffff) * 0x20;
  lVar4 = *puVar5;
  puVar1 = (undefined8 *)(lVar4 + lVar7);
  *puVar1 = *(undefined8 *)param_1;
  puVar1[1] = uVar6;
  *(undefined8 *)(lVar4 + 0x10 + lVar7) = uVar2;
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)(lVar7 + *puVar5 + 0x18),(Shader *)param_2);
  puVar5 = (undefined8 *)self->field_0x10;
  if (puVar5 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar5)(puVar5,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__Clone
// Address: 180075df0   Size: 39 bytes
// Mangled: ?Clone@RedEyeMaskEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__RedEyeMaskEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__RedEyeMaskEffect__Clone(RedEyeMaskEffect *self,IEffectNative **param_1)

{
  RedEyeMaskEffect *local_res10 [3];
  
  local_res10[0] = (RedEyeMaskEffect *)0x0;
  ImagingEngine__RedEyeMaskEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__CopyParameters
// Address: 180075e20   Size: 132 bytes
// Mangled: ?CopyParameters@RedEyeMaskEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__RedEyeMaskEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RedEyeMaskEffect__CopyParameters(RedEyeMaskEffect *self,IEffectNative *param_1)

{
  EyeData *pEVar1;
  uint uVar2;
  ulonglong uVar3;
  int in_R8D;
  
  if (*(int *)&self->field_0x20 == *(int *)(param_1 + 0x20)) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      do {
        pEVar1 = (EyeData *)(uVar3 * 0x20 + *(longlong *)(param_1 + 0x18));
        ImagingEngine__RedEyeMaskEffect__SetEyesData(self,pEVar1,*(ImageBuffer **)(pEVar1 + 0x18),(uint)uVar3);
        uVar2 = (uint)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)(param_1 + 0x20));
    }
  }
  else {
    ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__SetCount((CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
                *)&self->field_0x18,0,in_R8D);
    uVar3 = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      do {
        pEVar1 = (EyeData *)(uVar3 * 0x20 + *(longlong *)(param_1 + 0x18));
        ImagingEngine__RedEyeMaskEffect__AppendEyesData(self,pEVar1,*(ImageBuffer **)(pEVar1 + 0x18));
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)(param_1 + 0x20));
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__Create
// Address: 180075eac   Size: 171 bytes
// Mangled: ?Create@RedEyeMaskEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__RedEyeMaskEffect__Create(class
   ImagingEngine__RedEyeMaskEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__RedEyeMaskEffect__Create(RedEyeMaskEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x50,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    local_res8->field_0x18 = 0;
    local_res8->field_0x20 = 0;
    local_res8->field_0x28 = 0;
    *(undefined4 *)local_res8->pad_0x30 = 0;
    *(undefined4 *)&local_res8->field_0x8 = 0;
    *(undefined4 *)(local_res8->pad_0x30 + 0x10) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x18) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_RedEyeMaskEffect___vftable__for__ImagingEngine__RedEyeMaskEffect__;
    *(undefined ***)(local_res8->pad_0x30 + 8) =
         &ImagingEngine_RedEyeMaskEffect___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (RedEyeMaskEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__FindClosestEye
// Address: 180075f60   Size: 150 bytes
// Mangled: ?FindClosestEye@RedEyeMaskEffect@ImagingEngine@@QEBAXPEBUPointF@API@@PEAIPEAM@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RedEyeMaskEffect__FindClosestEye(struct API__PointF const *
   __ptr64,unsigned int * __ptr64,float * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__RedEyeMaskEffect__FindClosestEye
          (RedEyeMaskEffect *self,PointF *param_1,uint *param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  if (*(uint *)&self->field_0x20 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafbfa);
  }
  fVar5 = 3.4028235e+38;
  uVar1 = 0xffffffff;
  pfVar3 = (float *)self->field_0x18;
  uVar2 = 0;
  do {
    fVar4 = (pfVar3[1] - *(float *)(param_1 + 4)) * (pfVar3[1] - *(float *)(param_1 + 4)) +
            (*pfVar3 - *(float *)param_1) * (*pfVar3 - *(float *)param_1);
    if (fVar4 < fVar5) {
      uVar1 = uVar2;
      fVar5 = fVar4;
    }
    uVar2 = uVar2 + 1;
    pfVar3 = pfVar3 + 8;
  } while (uVar2 < *(uint *)&self->field_0x20);
  *param_2 = uVar1;
  if (param_3 != (float *)0x0) {
    fVar5 = (float)sqrtf(fVar5);
    *param_3 = fVar5;
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__GetBoundingRect
// Address: 1800760ac   Size: 148 bytes
// Mangled: ?GetBoundingRect@RedEyeMaskEffect@ImagingEngine@@IEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEBU32@@Z
// ==========================================================================
/* protected: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__RedEyeMaskEffect__GetBoundingRect(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__RedEyeMaskEffect__GetBoundingRect
          (RedEyeMaskEffect *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__,
          RectT__struct_ImagingEngine_IntegerTypes *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  tagRECT local_18;
  
  *(undefined4 *)((longlong)&__return_storage_ptr__->field_0x8 + 4) = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = 0;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = 0;
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = 0;
  if (*(int *)&self->field_0x20 != 0) {
    uVar1 = (ulonglong)*(uint *)&self->field_0x20;
    lVar2 = 0;
    do {
      ImagingEngine__RedEyeMaskEffect__GetBoundingRect((RectT__ImagingEngine_IntegerTypes *)&local_18,
                      (EyeDataInternalNative *)(self->field_0x18 + lVar2));
      if (param_1 != (RectT__struct_ImagingEngine_IntegerTypes *)0x0) {
        ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
                  ((RectT__ImagingEngine_IntegerTypes *)&local_18,(tagRECT *)param_1);
      }
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union(__return_storage_ptr__,&local_18);
      lVar2 = lVar2 + 0x20;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__GetBoundingRect
// Address: 180076148   Size: 55 bytes
// Mangled: ?GetBoundingRect@RedEyeMaskEffect@ImagingEngine@@KA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUEyeDataInternalNative@2@@Z
// ==========================================================================
/* protected: static struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__RedEyeMaskEffect__GetBoundingRect(struct ImagingEngine__EyeDataInternalNative
   const & __ptr64) */

RectT__ImagingEngine_IntegerTypes * __cdecl
ImagingEngine__RedEyeMaskEffect__GetBoundingRect
          (RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__,EyeDataInternalNative *param_1
          )

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  
  bVar3 = ImagingEngine__RedEyeMaskEffect__IsEmpty(param_1);
  if (bVar3) {
    __return_storage_ptr__->field_0x8 = 0;
    *(undefined8 *)__return_storage_ptr__->pad_0x0 = 0;
  }
  else {
    lVar1 = *(longlong *)(param_1->field_0x18 + 8);
    uVar2 = *(undefined8 *)(lVar1 + 0x14);
    *(undefined8 *)__return_storage_ptr__->pad_0x0 = *(undefined8 *)(lVar1 + 0xc);
    __return_storage_ptr__->field_0x8 = uVar2;
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__GetBounds
// Address: 180076190   Size: 83 bytes
// Mangled: ?GetBounds@RedEyeMaskEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__RedEyeMaskEffect__GetBounds(class
   ImagingEngine__BufferSource const * __ptr64,enum API__BoundsType,struct
   ImagingEngine__Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__RedEyeMaskEffect__GetBounds
          (RedEyeMaskEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined8 uVar1;
  RectT__ImagingEngine_IntegerTypes *pRVar2;
  undefined8 *puVar3;
  undefined1 auStack_68[32];
  RectT__ImagingEngine_IntegerTypes local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  pRVar2 = ImagingEngine__RedEyeMaskEffect__GetBoundingRect(self,&local_48,(RectT__struct_ImagingEngine_IntegerTypes *)0x0);
  puVar3 = (undefined8 *)ImagingEngine__Quadrilateral__Quadrilateral(&local_38,pRVar2);
  uVar1 = puVar3[1];
  *(undefined8 *)param_3->pad_0x0 = *puVar3;
  param_3->field_0x8 = uVar1;
  uVar1 = puVar3[3];
  param_3->field_0x10 = puVar3[2];
  param_3->field_0x18 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__GetEyesData
// Address: 1800762b8   Size: 77 bytes
// Mangled: ?GetEyesData@RedEyeMaskEffect@ImagingEngine@@QEBAXPEAUEyeData@IRedEyeLayer@API@@PEAPEAVImageBuffer@2@I@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RedEyeMaskEffect__GetEyesData(struct
   API__IRedEyeLayer__EyeData * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 *
   __ptr64,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__RedEyeMaskEffect__GetEyesData
          (RedEyeMaskEffect *self,EyeData *param_1,ImageBuffer **param_2,uint param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if (*(uint *)&self->field_0x20 <= param_3) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  lVar2 = self->field_0x18;
  lVar4 = (ulonglong)param_3 * 0x20;
  puVar1 = (undefined8 *)(lVar2 + lVar4);
  uVar3 = puVar1[1];
  *(undefined8 *)param_1 = *puVar1;
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar2 + 0x10 + lVar4);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)(lVar4 + self->field_0x18 + 0x18),
             (VertexBuffer **)param_2);
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__GetTransformCapabilities
// Address: 180076410   Size: 4 bytes
// Mangled: ?GetTransformCapabilities@RedEyeMaskEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__RedEyeMaskEffect__GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RedEyeMaskEffect__GetTransformCapabilities(RedEyeMaskEffect *self,ulong *param_1)

{
  *param_1 = 0;
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__HardwareRender
// Address: 180076500   Size: 45 bytes
// Mangled: ?HardwareRender@RedEyeMaskEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__RedEyeMaskEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__RedEyeMaskEffect__HardwareRender
          (RedEyeMaskEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  bVar1 = ImagingEngine__RedEyeMaskEffect__PreProcess(self,param_2,param_5,&local_18,param_6);
  return bVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__IsEmpty
// Address: 180076534   Size: 37 bytes
// Mangled: ?IsEmpty@RedEyeMaskEffect@ImagingEngine@@KA_NAEBUEyeDataInternalNative@2@@Z
// ==========================================================================
/* protected: static bool __cdecl ImagingEngine__RedEyeMaskEffect__IsEmpty(struct
   ImagingEngine__EyeDataInternalNative const & __ptr64) */

bool __cdecl ImagingEngine__RedEyeMaskEffect__IsEmpty(EyeDataInternalNative *param_1)

{
  bool bVar1;
  
  if ((((*(float *)(param_1->pad_0x0 + 8) <= 1.1920929e-07) ||
       (*(float *)(param_1->pad_0x0 + 0xc) <= 1.1920929e-07)) ||
      (*(float *)(param_1->pad_0x0 + 0x14) <= 1.1920929e-07)) ||
     (bVar1 = false, param_1->field_0x18 == 0)) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__PreProcess
// Address: 180076560   Size: 111 bytes
// Mangled: ?PreProcess@RedEyeMaskEffect@ImagingEngine@@AEAA_NAEBUViewContext@2@PEAUSourceContext@2@PEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine__RedEyeMaskEffect__PreProcess(struct
   ImagingEngine__ViewContext const & __ptr64,struct ImagingEngine__SourceContext * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__RedEyeMaskEffect__PreProcess
          (RedEyeMaskEffect *self,ViewContext *param_1,SourceContext *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,ImageBuffer **param_4)

{
  undefined8 uVar1;
  bool bVar2;
  RectT__ImagingEngine_IntegerTypes *pRVar3;
  RectT__ImagingEngine_IntegerTypes local_28;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  Quadrilateral__GetBoundingRect((Quadrilateral *)param_1,&local_28);
  pRVar3 = ImagingEngine__RedEyeMaskEffect__GetBoundingRect(self,&local_18,(RectT__struct_ImagingEngine_IntegerTypes *)&local_28);
  uVar1 = pRVar3->field_0x8;
  *(undefined8 *)param_3->pad_0x0 = *(undefined8 *)pRVar3->pad_0x0;
  param_3->field_0x8 = uVar1;
  bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_3);
  if (!bVar2) {
    param_2->pad_0x0[0] = 1;
  }
  else {
    *param_4 = (ImageBuffer *)0x0;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__RemoveLastEyesData
// Address: 1800767a8   Size: 139 bytes
// Mangled: ?RemoveLastEyesData@RedEyeMaskEffect@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__RedEyeMaskEffect__RemoveLastEyesData(void) __ptr64 */

void __thiscall ImagingEngine__RedEyeMaskEffect__RemoveLastEyesData(RedEyeMaskEffect *self)

{
  undefined8 *puVar1;
  int iVar2;
  int in_R8D;
  long local_res8 [2];
  undefined8 local_res10;
  
  iVar2 = (int)self->field_0x20;
  if (iVar2 != 0) {
    ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__SetCount((CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
                *)&self->field_0x18,(ulonglong)(iVar2 - 1),in_R8D);
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res10 = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
      local_res8[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res10,local_res8);
      if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res8[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res10);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__SetEyesData
// Address: 18007695c   Size: 235 bytes
// Mangled: ?SetEyesData@RedEyeMaskEffect@ImagingEngine@@QEAAXPEBUEyeData@IRedEyeLayer@API@@PEAVImageBuffer@2@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__RedEyeMaskEffect__SetEyesData(struct
   API__IRedEyeLayer__EyeData const * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,unsigned
   int) __ptr64 */

void __thiscall
ImagingEngine__RedEyeMaskEffect__SetEyesData
          (RedEyeMaskEffect *self,EyeData *param_1,ImageBuffer *param_2,uint param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_res8;
  long local_res20 [2];
  
  if (*(uint *)&self->field_0x20 <= param_3) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  lVar6 = (ulonglong)param_3 * 0x20;
  lVar2 = self->field_0x18;
  lVar5 = *(longlong *)(lVar6 + lVar2) - *(longlong *)param_1;
  if ((lVar5 == 0) &&
     (lVar5 = *(longlong *)(lVar6 + 8 + lVar2) - *(longlong *)(param_1 + 8), lVar5 == 0)) {
    lVar5 = *(longlong *)(lVar6 + 0x10 + lVar2) - *(longlong *)(param_1 + 0x10);
  }
  if ((lVar5 != 0) || (*(ImageBuffer **)(lVar6 + 0x18 + lVar2) != param_2)) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(lVar6 + lVar2) = *(undefined8 *)param_1;
    ((undefined8 *)(lVar6 + lVar2))[1] = uVar4;
    *(undefined8 *)(lVar6 + 0x10 + lVar2) = uVar1;
    Base__PtrRef__ImagingEngine_Shader__operator_assign
              ((PtrRef__ImagingEngine_Shader *)(lVar6 + self->field_0x18 + 0x18),(Shader *)param_2)
    ;
    puVar3 = (undefined8 *)self->field_0x10;
    if (puVar3 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res20[0] = 0;
      (**(code **)*puVar3)(puVar3,local_res8,local_res20);
      if (local_res20[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res20[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__SoftwareRender
// Address: 180076b20   Size: 427 bytes
// Mangled: ?SoftwareRender@RedEyeMaskEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__RedEyeMaskEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__RedEyeMaskEffect__SoftwareRender
          (RedEyeMaskEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  SystemImageWriter *pSVar1;
  ImageBuffer *this_00;
  SystemImageReader *pSVar2;
  bool bVar3;
  EyeDataInternalNative *pEVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 local_78;
  ImageBuffer *local_70;
  SystemImageReader *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  RectT__ImagingEngine_IntegerTypes local_58;
  tagRECT local_48;
  tagRECT local_38;
  
  bVar3 = ImagingEngine__RedEyeMaskEffect__PreProcess(self,param_2,param_5,&local_58,param_6);
  if (!bVar3) {
    local_70 = (ImageBuffer *)0x0;
    BufferSource__CreateBuffer(param_1,&local_58,0,&local_70);
    this_00 = local_70;
    local_78 = (SystemImageWriter *)((ulonglong)GhidraSub((void *)&(local_78), 4, 4) << 0x20);
    ImageBuffer__Clear(local_70,&local_58,1,(PixelARGB8 *)&local_78);
    if (*(int *)&self->field_0x20 != 0) {
      lVar5 = 0;
      uVar6 = (ulonglong)*(uint *)&self->field_0x20;
      do {
        pEVar4 = (EyeDataInternalNative *)(self->field_0x18 + lVar5);
        bVar3 = ImagingEngine__RedEyeMaskEffect__IsEmpty(pEVar4);
        if (!bVar3) {
          ImagingEngine__RedEyeMaskEffect__GetBoundingRect((RectT__ImagingEngine_IntegerTypes *)&local_38,pEVar4);
          ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_48,&local_38);
          bVar3 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                            ((RectT__ImagingEngine_IntegerTypes *)&local_48);
          if (!bVar3) {
            local_78 = (SystemImageWriter *)0x0;
            ImageBuffer__GetSystemImageWriter
                      (this_00,(RectT__ImagingEngine_IntegerTypes *)&local_48,
                       (SystemImageWriter **)&local_78);
            local_68 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      ((ImageBuffer *)pEVar4->field_0x18,
                       (RectT__ImagingEngine_IntegerTypes *)&local_48,&local_68);
            pSVar2 = local_68;
            pSVar1 = local_78;
            if (*(int *)(this_00->field_0x8 + 0x1c) == 0) {
              local_60 = *(undefined4 *)&pSVar1->field_0x28;
              local_5c = *(undefined4 *)((longlong)&pSVar1->field_0x28 + 4);
              ProcessPixels__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_const
                        ((PixelARGB8 *)pSVar1->field_0x20,*(int *)&pSVar1->field_0x18,
                         (PixelARGB8 *)local_68->field_0x20,*(int *)&local_68->field_0x18,
                         (SizeT__ImagingEngine_IntegerTypes *)&local_60);
            }
            if (pSVar2 != (SystemImageReader *)0x0) {
              (*pSVar2->vftable->_o__purecall_0x10)(pSVar2);
            }
            if (pSVar1 != (SystemImageWriter *)0x0) {
              (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
            }
          }
        }
        lVar5 = lVar5 + 0x20;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_70,(VertexBuffer **)param_6);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_70);
  }
  return;
}


// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageEffect__GetUIEffect
// Address: 180014d60   Size: 3 bytes
// Mangled: ?GetUIEffect@ImageEffect@ImagingEngine@@UEAA_NPEAU_GUID@@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__ImageEffect__GetUIEffect(struct _GUID * __ptr64)
   __ptr64 */

bool __thiscall ImagingEngine__ImageEffect__GetUIEffect(ImageEffect *self,_GUID *param_1)

{
  return false;
}

// ==========================================================================
// ImagingEngine__ImageEffect__IsHitPixel<ImagingEngine__PixelABGR16>
// Address: 18001d14c   Size: 472 bytes
// Mangled: ??$IsHitPixel@UPixelABGR16@ImagingEngine@@@ImageEffect@ImagingEngine@@QEAA_NAEBUQuadrilateral@1@MU?$RectT@UIntegerTypes@ImagingEngine@@@1@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__ImageEffect__IsHitPixel<struct
   ImagingEngine__PixelABGR16>(struct ImagingEngine__Quadrilateral const & __ptr64,float,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes,int) __ptr64 */

bool __thiscall
ImagingEngine__ImageEffect__IsHitPixel__ImagingEngine_PixelABGR16
          (ImageEffect *self,Quadrilateral *param_1,float param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,int param_4)

{
  PixelFormat PVar1;
  LargeMultiResImage *this_00;
  undefined1 auVar2[16];
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  void *pvVar7;
  LONG *pLVar8;
  __int64 _Var9;
  int iVar10;
  void *pvVar11;
  undefined1 auStackY_b8[32];
  undefined8 local_78;
  void *local_70;
  tagRECT local_68;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar5 = RectT__ImagingEngine_IntegerTypes__GetArea(param_3);
  GhidraSub((void *)&(auVar2), 8, 8) = 0;
  GhidraSub((void *)&(auVar2), 0, 8) = uVar5;
  _Var6 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  local_78 = uVar5;
  pvVar7 = BasePrivate__New(_Var6,true);
  if (pvVar7 == (void *)0x0) {
    pvVar7 = (void *)0x0;
  }
  else {
    local_70 = pvVar7;
    _vector_constructor_iterator_(pvVar7,8,uVar5,ImagingEngine__PixelABGR16__PixelABGR16);
  }
  this_00 = (LargeMultiResImage *)self->field_0x30;
  PVar1 = *(PixelFormat *)&this_00->field_0x18;
  local_70 = pvVar7;
  pLVar8 = (LONG *)RectT__ImagingEngine_IntegerTypes__Size(param_3);
  local_68.top = 0;
  local_68.left = 0;
  local_68.right = *pLVar8;
  local_68.bottom = pLVar8[1];
  iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
  _Var9 = RectT__ImagingEngine_IntegerTypes__GetArea(param_3);
  LargeMultiResImage__GetBits
            (this_00,pvVar7,(int)_Var9 << 3,iVar4 << 3,(tagRECT *)param_3,param_4,&local_68,PVar1);
  iVar4 = *(int *)(param_3->pad_0x0 + 4);
  pvVar11 = pvVar7;
  do {
    if (*(int *)((longlong)&param_3->field_0x8 + 4) <= iVar4) {
      if (pvVar7 != (void *)0x0) {
        BasePrivate__Delete(pvVar7);
      }
      return false;
    }
    for (iVar10 = *(int *)param_3->pad_0x0; iVar10 < *(int *)&param_3->field_0x8;
        iVar10 = iVar10 + 1) {
      local_78 = CONCAT44((float)iVar4 + 0.5,(float)iVar10 + 0.5);
      bVar3 = ImagingEngine__Quadrilateral__Contains(param_1,(Vertex *)&local_78);
      if ((bVar3) && (param_2 * 65535.0 <= (float)*(ushort *)((longlong)pvVar11 + 6))) {
        if (pvVar7 != (void *)0x0) {
          BasePrivate__Delete(pvVar7);
        }
        return true;
      }
      pvVar11 = (void *)((longlong)pvVar11 + 8);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine__ImageEffect__IsHitPixel<ImagingEngine__PixelABGR32F>
// Address: 18001d32c   Size: 412 bytes
// Mangled: ??$IsHitPixel@UPixelABGR32F@ImagingEngine@@@ImageEffect@ImagingEngine@@QEAA_NAEBUQuadrilateral@1@MU?$RectT@UIntegerTypes@ImagingEngine@@@1@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__ImageEffect__IsHitPixel<struct
   ImagingEngine__PixelABGR32F>(struct ImagingEngine__Quadrilateral const & __ptr64,float,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes,int) __ptr64 */

bool __thiscall
ImagingEngine__ImageEffect__IsHitPixel__ImagingEngine_PixelABGR32F
          (ImageEffect *self,Quadrilateral *param_1,float param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,int param_4)

{
  PixelFormat PVar1;
  LargeMultiResImage *this_00;
  undefined1 auVar2[16];
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  void *pvVar7;
  LONG *pLVar8;
  __int64 _Var9;
  int iVar10;
  void *pvVar11;
  undefined1 auStackY_b8[32];
  undefined8 local_78;
  tagRECT local_68;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar5 = RectT__ImagingEngine_IntegerTypes__GetArea(param_3);
  GhidraSub((void *)&(auVar2), 8, 8) = 0;
  GhidraSub((void *)&(auVar2), 0, 8) = uVar5;
  _Var6 = SUB168(ZEXT816(0x10) * auVar2,0);
  if (SUB168(ZEXT816(0x10) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pvVar7 = BasePrivate__New(_Var6,true);
  this_00 = (LargeMultiResImage *)self->field_0x30;
  PVar1 = *(PixelFormat *)&this_00->field_0x18;
  local_78 = pvVar7;
  pLVar8 = (LONG *)RectT__ImagingEngine_IntegerTypes__Size(param_3);
  local_68.top = 0;
  local_68.left = 0;
  local_68.right = *pLVar8;
  local_68.bottom = pLVar8[1];
  iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
  _Var9 = RectT__ImagingEngine_IntegerTypes__GetArea(param_3);
  LargeMultiResImage__GetBits
            (this_00,pvVar7,(int)_Var9 << 4,iVar4 << 4,(tagRECT *)param_3,param_4,&local_68,PVar1);
  iVar4 = *(int *)(param_3->pad_0x0 + 4);
  pvVar11 = pvVar7;
  do {
    if (*(int *)((longlong)&param_3->field_0x8 + 4) <= iVar4) {
      if (pvVar7 != (void *)0x0) {
        BasePrivate__Delete(pvVar7);
      }
      return false;
    }
    for (iVar10 = *(int *)param_3->pad_0x0; iVar10 < *(int *)&param_3->field_0x8;
        iVar10 = iVar10 + 1) {
      local_78 = (void *)CONCAT44((float)iVar4 + 0.5,(float)iVar10 + 0.5);
      bVar3 = ImagingEngine__Quadrilateral__Contains(param_1,(Vertex *)&local_78);
      if ((bVar3) && (param_2 <= *(float *)((longlong)pvVar11 + 0xc))) {
        if (pvVar7 != (void *)0x0) {
          BasePrivate__Delete(pvVar7);
        }
        return true;
      }
      pvVar11 = (void *)((longlong)pvVar11 + 0x10);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine__ImageEffect__IsHitPixel<ImagingEngine__PixelARGB8>
// Address: 18001d4d0   Size: 433 bytes
// Mangled: ??$IsHitPixel@UPixelARGB8@ImagingEngine@@@ImageEffect@ImagingEngine@@QEAA_NAEBUQuadrilateral@1@MU?$RectT@UIntegerTypes@ImagingEngine@@@1@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__ImageEffect__IsHitPixel<struct
   ImagingEngine__PixelARGB8>(struct ImagingEngine__Quadrilateral const & __ptr64,float,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes,int) __ptr64 */

bool __thiscall
ImagingEngine__ImageEffect__IsHitPixel__ImagingEngine_PixelARGB8
          (ImageEffect *self,Quadrilateral *param_1,float param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,int param_4)

{
  PixelFormat PVar1;
  LargeMultiResImage *this_00;
  undefined1 auVar2[16];
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  void *pvVar7;
  LONG *pLVar8;
  __int64 _Var9;
  int iVar10;
  void *pvVar11;
  undefined1 auStackY_b8[32];
  undefined8 local_78;
  tagRECT local_68;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar5 = RectT__ImagingEngine_IntegerTypes__GetArea(param_3);
  GhidraSub((void *)&(auVar2), 8, 8) = 0;
  GhidraSub((void *)&(auVar2), 0, 8) = uVar5;
  _Var6 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pvVar7 = BasePrivate__New(_Var6,true);
  this_00 = (LargeMultiResImage *)self->field_0x30;
  PVar1 = *(PixelFormat *)&this_00->field_0x18;
  local_78 = pvVar7;
  pLVar8 = (LONG *)RectT__ImagingEngine_IntegerTypes__Size(param_3);
  local_68.top = 0;
  local_68.left = 0;
  local_68.right = *pLVar8;
  local_68.bottom = pLVar8[1];
  iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
  _Var9 = RectT__ImagingEngine_IntegerTypes__GetArea(param_3);
  LargeMultiResImage__GetBits
            (this_00,pvVar7,(int)_Var9 << 2,iVar4 << 2,(tagRECT *)param_3,param_4,&local_68,PVar1);
  iVar4 = *(int *)(param_3->pad_0x0 + 4);
  pvVar11 = pvVar7;
  do {
    if (*(int *)((longlong)&param_3->field_0x8 + 4) <= iVar4) {
      if (pvVar7 != (void *)0x0) {
        BasePrivate__Delete(pvVar7);
      }
      return false;
    }
    for (iVar10 = *(int *)param_3->pad_0x0; iVar10 < *(int *)&param_3->field_0x8;
        iVar10 = iVar10 + 1) {
      local_78 = (void *)CONCAT44((float)iVar4 + 0.5,(float)iVar10 + 0.5);
      bVar3 = ImagingEngine__Quadrilateral__Contains(param_1,(Vertex *)&local_78);
      if ((bVar3) && (param_2 * 255.0 <= (float)*(byte *)((longlong)pvVar11 + 3))) {
        if (pvVar7 != (void *)0x0) {
          BasePrivate__Delete(pvVar7);
        }
        return true;
      }
      pvVar11 = (void *)((longlong)pvVar11 + 4);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine__ImageEffect__dtor_ImageEffect
// Address: 18001d878   Size: 79 bytes
// Mangled: ??1ImageEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ImageEffect__dtor_ImageEffect(void) __ptr64 */

void __thiscall ImagingEngine__ImageEffect__dtor_ImageEffect(ImageEffect *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_ImageEffect___vftable__for__ImagingEngine__Effect__;
  self->field_0x18 = &ImagingEngine_ImageEffect___vftable__for__ImagingEngine__HitTest__;
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&self->field_0x30);
  ATL__CStringData__Release((CStringData *)(self->field_0x20 + -0x18));
  self->field_0x18 = &HitTest___vftable_;
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 18001da00   Size: 9 bytes
// Mangled: ??_EImageEffect@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageEffect::`vector deleting
   destructor'Gh_adjustor_24 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageEffect___vector_deleting_destructor__adjustor_24__
          (ImageEffect *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ImageEffect___vector_deleting_destructor_((ImageEffect *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffect::GhidraQ_vector_deleting_destructor
// Address: 18001db70   Size: 52 bytes
// Mangled: ??_EImageEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageEffect___vector_deleting_destructor_(ImageEffect *self,uint param_1)

{
  ImageEffect__dtor_ImageEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageEffect__Clone
// Address: 18001dc60   Size: 39 bytes
// Mangled: ?Clone@ImageEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ImageEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__ImageEffect__Clone(ImageEffect *self,IEffectNative **param_1)

{
  ImageEffect *local_res10 [3];
  
  local_res10[0] = (ImageEffect *)0x0;
  ImagingEngine__ImageEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect__CopyParameters
// Address: 18001dd50   Size: 238 bytes
// Mangled: ?CopyParameters@ImageEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ImageEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall ImagingEngine__ImageEffect__CopyParameters(ImageEffect *self,IEffectNative *param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  CStringData *pCVar3;
  CStringData *this_00;
  long local_res8 [2];
  undefined8 local_res10;
  
  puVar2 = &self->field_0x20;
  puVar1 = *(ushort **)(param_1 + 0x20);
  pCVar3 = (CStringData *)(puVar1 + -0xc);
  this_00 = (CStringData *)(*puVar2 + -0x18);
  if (pCVar3 != this_00) {
    if ((*(int *)(*puVar2 + -8) < 0) ||
       (*(longlong *)pCVar3->pad_0x0 != *(longlong *)this_00->pad_0x0)) {
      ATL__CSimpleStringT__unsigned_short_0__SetString
                ((CSimpleStringT__unsigned_short_0 *)puVar2,puVar1,*(int *)(puVar1 + -8));
    }
    else {
      pCVar3 = ATL__CSimpleStringT__unsigned_short_0__CloneData(pCVar3);
      ATL__CStringData__Release(this_00);
      *puVar2 = pCVar3 + 1;
    }
  }
  *(undefined4 *)&self->field_0x28 = *(undefined4 *)(param_1 + 0x28);
  Base__PtrRef__ImagingEngine_LargeMultiResImage__operator_assign
            ((PtrRef__ImagingEngine_LargeMultiResImage *)&self->field_0x30,
             *(LargeMultiResImage **)(param_1 + 0x30));
  *(IEffectNative *)&self->field_0x38 = param_1[0x38];
  puVar2 = (undefined8 *)self->field_0x10;
  if (puVar2 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*(code *)**(undefined8 **)self->pad_0x0)
              (self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar2)(puVar2,local_res10,local_res8);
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
// ImagingEngine__ImageEffect__Create
// Address: 18001de4c   Size: 117 bytes
// Mangled: ?Create@ImageEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ImageEffect__Create(class ImagingEngine__ImageEffect *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ImageEffect__Create(ImageEffect **param_1)

{
  NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *local_res8;
  
  local_res8 = BasePrivate__New(0x58,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_res8 != (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase(local_res8);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar2);
  pNVar1 = local_res8;
  *param_1 = (ImageEffect *)local_res8;
  if (local_res8 != (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *)0x0) {
    (**(code **)(*(longlong *)local_res8->pad_0x0 + 8))(local_res8);
    (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect__GetBounds
// Address: 18001ded0   Size: 124 bytes
// Mangled: ?GetBounds@ImageEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__ImageEffect__GetBounds(class
   ImagingEngine__BufferSource const * __ptr64,enum API__BoundsType,struct
   ImagingEngine__Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__ImageEffect__GetBounds
          (ImageEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_68[32];
  RectT__ImagingEngine_IntegerTypes local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  lVar1 = self->field_0x30;
  if ((lVar1 == 0) || ((param_2 != 0 && (*(char *)&self->field_0x38 == '\0')))) {
    Quadrilateral__SetQuadrilateralEmpty(param_3);
  }
  else {
    GhidraSub((void *)&(local_48.field_0x8), 4, 4) = *(undefined4 *)(lVar1 + 0x14);
    GhidraSub((void *)&(local_48.field_0x8), 0, 4) = *(undefined4 *)(lVar1 + 0x10);
    GhidraArrFill((void *)&(local_48.pad_0x0), (undefined8)0x0, 8);
    puVar3 = (undefined8 *)ImagingEngine__Quadrilateral__Quadrilateral(&local_38,&local_48);
    uVar2 = puVar3[1];
    *(undefined8 *)param_3->pad_0x0 = *puVar3;
    param_3->field_0x8 = uVar2;
    uVar2 = puVar3[3];
    param_3->field_0x10 = puVar3[2];
    param_3->field_0x18 = uVar2;
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect__GetCurrentColorProfile
// Address: 18001df54   Size: 133 bytes
// Mangled: ?GetCurrentColorProfile@ImageEffect@ImagingEngine@@QEBAXPEAUtagPROFILE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__ImageEffect__GetCurrentColorProfile(struct tagPROFILE *
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__ImageEffect__GetCurrentColorProfile(ImageEffect *self,tagPROFILE *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_1f8[32];
  ColorProfile local_1d8;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_1f8;
  lVar1 = self->field_0x30;
  uVar2 = *(undefined8 *)(lVar1 + 0x70);
  *(undefined8 *)param_1 = *(undefined8 *)(lVar1 + 0x68);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar1 + 0x78);
  ColorProfile__ColorProfile(&local_1d8);
  if (*(longlong *)(param_1 + 8) != 0) {
    ImagingEngine__ColorProfile__LoadColorProfile(&local_1d8,param_1,false);
    ColorProfile__CheckSupport(&local_1d8,false);
  }
  ColorProfile__dtor_ColorProfile(&local_1d8);
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect__GetTransformCapabilities
// Address: 18001e250   Size: 7 bytes
// Mangled: ?GetTransformCapabilities@ImageEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ImageEffect__GetTransformCapabilities(unsigned long *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageEffect__GetTransformCapabilities(ImageEffect *self,ulong *param_1)

{
  *param_1 = 0x10;
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect__HardwareRender
// Address: 18001e270   Size: 243 bytes
// Mangled: ?HardwareRender@ImageEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__ImageEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__ImageEffect__HardwareRender
          (ImageEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  undefined *puVar2;
  PixelFormat PVar3;
  uint uVar4;
  undefined *puVar5;
  Mode in_stack_ffffffffffffffc8;
  
  PVar3 = 0;
  if ((param_3 != 0) && (*(int *)&self->field_0x28 != 0)) {
    if (param_3 == 1) {
      puVar2 = &DAT_18019c8e0;
    }
    else if ((param_3 == 2) || (param_3 != 3)) {
      puVar2 = &DAT_18019c8d0;
    }
    else {
      puVar2 = &DAT_18019c8c0;
    }
    uVar4 = 0;
    puVar5 = &DAT_18019c8d0;
    if (*(int *)&self->field_0x28 != 2) {
      puVar5 = puVar2;
    }
    for (; uVar4 < 3; uVar4 = uVar4 + 1) {
      bVar1 = BufferSource__IsFormatSupportedInHardware
                        (param_1,*(PixelFormat *)(puVar5 + (ulonglong)uVar4 * 4));
      if (bVar1) {
        PVar3 = *(PixelFormat *)(puVar5 + (ulonglong)uVar4 * 4);
        if (PVar3 == 1) {
          PVar3 = 3;
        }
        break;
      }
    }
  }
  ImagingEngine__ImageEffect__HardwareSoftwareRender(self,param_1,param_2,PVar3,in_stack_ffffffffffffffc8,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine__ImageEffect__HardwareSoftwareRender
// Address: 18001e36c   Size: 724 bytes
// Mangled: ?HardwareSoftwareRender@ImageEffect@ImagingEngine@@QEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ImageEffect__HardwareSoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ImageEffect__HardwareSoftwareRender
          (ImageEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  longlong lVar1;
  tagPOINT tVar2;
  bool bVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_res8;
  tagPOINT local_68;
  tagRECT local_60;
  tagRECT local_50 [2];
  
  lVar1 = self->field_0x30;
  if (lVar1 == 0) {
    *param_6 = (ImageBuffer *)0x0;
  }
  else {
    fVar5 = *(float *)&param_2->field_0x68;
    if ((((((fVar5 <= 0.0) || (fVar5 != *(float *)(param_2[1].pad_0x0 + 0xc))) ||
          (*(float *)(param_2[1].pad_0x0 + 8) != 0.0)) ||
         ((*(float *)((longlong)&param_2->field_0x68 + 4) != 0.0 ||
          (*(float *)(param_2[1].pad_0x0 + 4) != 0.0)))) ||
        ((*(float *)(param_2[1].pad_0x0 + 0x14) != 0.0 ||
         ((*(float *)&param_2[1].field_0x28 != 0.0 ||
          (*(float *)((longlong)&param_2[1].field_0x28 + 4) != 0.0)))))) ||
       (*(float *)(param_2[1].pad_0x30 + 4) != 1.0)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf6);
    }
    fVar5 = (float)logf(fVar5);
    fVar6 = (float)logf(2.0f);
    dVar7 = (double)_o_floor((double)(-fVar5 / fVar6) + 0.5);
    Quadrilateral__GetBoundingRect
              ((Quadrilateral *)param_2,(RectT__ImagingEngine_IntegerTypes *)&local_60);
    dVar8 = (double)ceil((double)((float)*(uint *)(lVar1 + 0x14) * *(float *)&param_2->field_0x68));
    dVar9 = (double)ceil((double)((float)*(uint *)(lVar1 + 0x10) * *(float *)&param_2->field_0x68));
    local_res8 = (ImageBuffer *)CONCAT44((int)dVar8,(int)dVar9);
    local_68.x = 0;
    local_68.y = 0;
    RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
              ((RectT__ImagingEngine_IntegerTypes *)local_50,&local_68,(tagSIZE *)&local_res8);
    param_5->pad_0x0[0] = *(undefined1 *)(self->field_0x30 + 0x60);
    *(undefined4 *)&param_5->field_0x8 = 0;
    param_5->field_0x10 = 0;
    *(undefined4 *)&param_5->field_0x18 = 0;
    SourceContext__SetColorProfile(param_5,(tagPROFILE *)(self->field_0x30 + 0x68));
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
              ((RectT__ImagingEngine_IntegerTypes *)&local_60,local_50);
    bVar3 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                      ((RectT__ImagingEngine_IntegerTypes *)&local_60);
    if (bVar3) {
      *param_6 = (ImageBuffer *)0x0;
    }
    else {
      local_res8 = (ImageBuffer *)0x0;
      BufferSource__CreateBuffer
                (param_1,(RectT__ImagingEngine_IntegerTypes *)&local_60,param_3,
                 (ImageBuffer **)&local_res8);
      local_68.x = 0;
      local_68.y = 0;
      ImageBuffer__GetSystemImageWriter
                (local_res8,(RectT__ImagingEngine_IntegerTypes *)0x0,
                 (SystemImageWriter **)&local_68);
      tVar2 = local_68;
      local_50[0].bottom = local_60.bottom - local_60.top;
      local_50[0].right = local_60.right - local_60.left;
      local_50[0].left = 0;
      local_50[0].top = 0;
      uVar4 = *(int *)(GhidraCast<longlong>(local_68) + 0x44) * *(int *)(GhidraCast<longlong>(local_68) + 0x18);
      LargeMultiResImage__GetBits
                ((LargeMultiResImage *)self->field_0x30,*(void **)(GhidraCast<longlong>(local_68) + 0x20),
                 uVar4 * *(int *)(GhidraCast<longlong>(local_68) + 0x2c),uVar4,&local_60,(int)dVar7,local_50,
                 param_3);
      if (tVar2 != GhidraCast<tagPOINT>(0x0)) {
        (**(code **)(*GhidraCast<longlong*>(tVar2) + 0x10))(tVar2);
      }
      Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                ((PtrRef__ImagingEngine_VertexBuffer *)&local_res8,(VertexBuffer **)param_6);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect__IsHit
// Address: 18001e650   Size: 310 bytes
// Mangled: ?IsHit@ImageEffect@ImagingEngine@@UEAA_NAEBUViewContext@2@M@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__ImageEffect__IsHit(struct ImagingEngine__ViewContext
   const & __ptr64,float) __ptr64 */

bool __thiscall
ImagingEngine__ImageEffect__IsHit(ImageEffect *self,ViewContext *param_1,float param_2)

{
  longlong lVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  tagRECT local_48;
  tagRECT local_38 [3];
  
  lVar1 = self->field_0x18;
  if (lVar1 != 0) {
    ceil((double)((float)*(int *)(lVar1 + 0x10) * *(float *)&param_1->field_0x68));
    ceil((double)((float)*(int *)(lVar1 + 0x14) * *(float *)(param_1[1].pad_0x0 + 0xc)));
    Quadrilateral__GetBoundingRect
              ((Quadrilateral *)param_1,(RectT__ImagingEngine_IntegerTypes *)local_38);
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_48,local_38);
    bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                      ((RectT__ImagingEngine_IntegerTypes *)&local_48);
    if (!bVar2) {
      local_38[0].left = local_48.left;
      local_38[0].top = local_48.top;
      local_38[0].right = local_48.right;
      local_38[0].bottom = local_48.bottom;
      fVar3 = (float)logf(1.0f);
      fVar4 = (float)logf(1.0f);
      dVar5 = (double)_o_floor((double)(-fVar3 / fVar4) + 0.5);
      bVar2 = IsHitPixel((ImageEffect *)&self[-1].field_0x28,*(PixelFormat *)(lVar1 + 0x18),
                         (int)dVar5,(Quadrilateral *)param_1,param_2,
                         (RectT__ImagingEngine_IntegerTypes *)local_38);
      return bVar2;
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine__ImageEffect__IsHitPixel
// Address: 18001e79c   Size: 153 bytes
// Mangled: ?IsHitPixel@ImageEffect@ImagingEngine@@QEAA_NW4PixelFormat@IImageBuffer@API@@HAEBUQuadrilateral@2@MU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__ImageEffect__IsHitPixel(enum
   API__IImageBuffer__PixelFormat,int,struct ImagingEngine__Quadrilateral const &
   __ptr64,float,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes) __ptr64 */

bool __thiscall
ImagingEngine__ImageEffect__IsHitPixel
          (ImageEffect *self,PixelFormat param_1,int param_2,Quadrilateral *param_3,float param_4,
          RectT__ImagingEngine_IntegerTypes *param_5)

{
  bool bVar1;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  if (param_1 == 0) {
    memcpy(&(local_18.pad_0x0), *&param_5->pad_0x0, sizeof(local_18.pad_0x0));
    local_18.field_0x8 = param_5->field_0x8;
    bVar1 = IsHitPixel__ImagingEngine_PixelARGB8(self,param_3,param_4,&local_18,param_2);
  }
  else if (param_1 == 2) {
    memcpy(&(local_18.pad_0x0), *&param_5->pad_0x0, sizeof(local_18.pad_0x0));
    local_18.field_0x8 = param_5->field_0x8;
    bVar1 = IsHitPixel__ImagingEngine_PixelABGR16(self,param_3,param_4,&local_18,param_2);
  }
  else {
    if (param_1 != 3) {
      return false;
    }
    memcpy(&(local_18.pad_0x0), *&param_5->pad_0x0, sizeof(local_18.pad_0x0));
    local_18.field_0x8 = param_5->field_0x8;
    bVar1 = IsHitPixel__ImagingEngine_PixelABGR32F(self,param_3,param_4,&local_18,param_2);
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffect__LoadFromBitmapSource
// Address: 18001e83c   Size: 226 bytes
// Mangled: ?LoadFromBitmapSource@ImageEffect@ImagingEngine@@QEAAXPEAUIWICBitmapSource@@PEAUIWICBitmapFrameDecode@@PEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ImageEffect__LoadFromBitmapSource(struct IWICBitmapSource *
   __ptr64,struct IWICBitmapFrameDecode * __ptr64,struct ImagingEngine__IProgressCallbackNative *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageEffect__LoadFromBitmapSource
          (ImageEffect *self,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IProgressCallbackNative *param_3)

{
  undefined8 *puVar1;
  LargeMultiResImage *this_00;
  LargeMultiResImage *pLVar2;
  ImageEffect *local_res8;
  undefined8 local_38 [4];
  
  local_res8 = self;
  this_00 = BasePrivate__New(0x88,true);
  pLVar2 = (LargeMultiResImage *)0x0;
  if (this_00 != (LargeMultiResImage *)0x0) {
    pLVar2 = (LargeMultiResImage *)ImagingEngine__LargeMultiResImage__LargeMultiResImage(this_00);
  }
  puVar1 = &self->field_0x30;
  Base__PtrRef__ImagingEngine_LargeMultiResImage__operator_assign
            ((PtrRef__ImagingEngine_LargeMultiResImage *)puVar1,pLVar2);
  LargeMultiResImage__LoadFromBitmapSource((LargeMultiResImage *)*puVar1,param_1,param_2,param_3);
  *(undefined4 *)&self->field_0x28 = *(undefined4 *)(*puVar1 + 0x18);
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_38[0] = 0;
    (*(code *)**(undefined8 **)self->pad_0x0)
              (self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_38);
    local_res8 = (ImageEffect *)((ulonglong)local_res8 & 0xffffffff00000000);
    (**(code **)*puVar1)(puVar1,local_38[0],&local_res8);
    if ((long)local_res8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw((long)local_res8);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_38);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect__LoadFromBuffer
// Address: 18001e9f8   Size: 214 bytes
// Mangled: ?LoadFromBuffer@ImageEffect@ImagingEngine@@QEAAXPEBXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ImageEffect__LoadFromBuffer(void const * __ptr64,unsigned
   int,unsigned int,enum API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__ImageEffect__LoadFromBuffer
          (ImageEffect *self,void *param_1,uint param_2,uint param_3,PixelFormat param_4)

{
  undefined8 *puVar1;
  PixelFormat PVar2;
  LargeMultiResImage *pLVar3;
  LargeMultiResImage *local_res8;
  
  local_res8 = BasePrivate__New(0x88,true);
  PVar2 = param_4;
  pLVar3 = (LargeMultiResImage *)0x0;
  if (local_res8 != (LargeMultiResImage *)0x0) {
    pLVar3 = (LargeMultiResImage *)
             ImagingEngine__LargeMultiResImage__LargeMultiResImage(local_res8,param_1,param_2,param_3,param_4);
  }
  Base__PtrRef__ImagingEngine_LargeMultiResImage__operator_assign
            ((PtrRef__ImagingEngine_LargeMultiResImage *)&self->field_0x30,pLVar3);
  *(PixelFormat *)&self->field_0x28 = PVar2;
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res8 = (LargeMultiResImage *)0x0;
    (*(code *)**(undefined8 **)self->pad_0x0)
              (self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
    param_4 = 0;
    (**(code **)*puVar1)(puVar1,local_res8,&param_4);
    if ((int)param_4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(param_4);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect__LoadFromFile
// Address: 18001ebb4   Size: 217 bytes
// Mangled: ?LoadFromFile@ImageEffect@ImagingEngine@@QEAAXPEBGPEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ImageEffect__LoadFromFile(unsigned short const *
   __ptr64,struct ImagingEngine__IProgressCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageEffect__LoadFromFile
          (ImageEffect *self,ushort *param_1,IProgressCallbackNative *param_2)

{
  undefined8 *puVar1;
  LargeMultiResImage *this_00;
  LargeMultiResImage *pLVar2;
  ImageEffect *local_res8;
  undefined8 local_res20;
  
  local_res8 = self;
  Base__String__operator_assign((String *)&self->field_0x20,param_1);
  this_00 = BasePrivate__New(0x88,true);
  pLVar2 = (LargeMultiResImage *)0x0;
  if (this_00 != (LargeMultiResImage *)0x0) {
    pLVar2 = (LargeMultiResImage *)ImagingEngine__LargeMultiResImage__LargeMultiResImage(this_00);
  }
  puVar1 = &self->field_0x30;
  Base__PtrRef__ImagingEngine_LargeMultiResImage__operator_assign
            ((PtrRef__ImagingEngine_LargeMultiResImage *)puVar1,pLVar2);
  LargeMultiResImage__LoadFromFile((LargeMultiResImage *)*puVar1,param_1,param_2);
  *(undefined4 *)&self->field_0x28 = *(undefined4 *)(*puVar1 + 0x18);
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res20 = 0;
    (*(code *)**(undefined8 **)self->pad_0x0)
              (self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
    local_res8 = (ImageEffect *)((ulonglong)local_res8 & 0xffffffff00000000);
    (**(code **)*puVar1)(puVar1,local_res20,&local_res8);
    if ((long)local_res8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw((long)local_res8);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res20);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffect__SoftwareRender
// Address: 18001f080   Size: 33 bytes
// Mangled: ?SoftwareRender@ImageEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ImageEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ImageEffect__SoftwareRender
          (ImageEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  PixelFormat PVar1;
  
  PVar1 = 0;
  if ((param_3 == 3) && (PVar1 = 0, *(int *)&self->field_0x28 - 2U < 2)) {
    PVar1 = 3;
  }
  ImagingEngine__ImageEffect__HardwareSoftwareRender(self,param_1,param_2,PVar1,param_4,param_5,param_6);
  return;
}


// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BlendEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__BlendEffect__ProcessBuffers2<ImagingEngine__PixelABGR32F>
// Address: 180054420   Size: 444 bytes
// Mangled: ??$ProcessBuffers2@UPixelABGR32F@ImagingEngine@@@BlendEffect@ImagingEngine@@IEBAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3222@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__BlendEffect__ProcessBuffers2<struct
   ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,bool,bool,bool)const __ptr64 */

void __thiscall
ImagingEngine__BlendEffect__ProcessBuffers2__ImagingEngine_PixelABGR32F
          (BlendEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
          SystemImageWriter *param_4,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,bool param_8,bool param_9,bool param_10)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)((longlong)&self->field_0x18 + 4);
  fVar1 = *(float *)&self->field_0x18;
  if (iVar2 == 0) {
    BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelABGR32F
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,fVar1,
               *(bool *)&self->field_0x30,param_8,param_9,param_10,0,*(Mode *)&self->field_0x20);
  }
  else if (iVar2 == 1) {
    BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelABGR32F
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,fVar1,
               *(bool *)&self->field_0x30,param_8,param_9,param_10,1,*(Mode *)&self->field_0x20);
  }
  else if (iVar2 == 2) {
    BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelABGR32F
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,fVar1,
               *(bool *)&self->field_0x30,param_8,param_9,param_10,2,*(Mode *)&self->field_0x20);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__ProcessBuffers2<ImagingEngine__PixelARGB8>
// Address: 1800545e4   Size: 449 bytes
// Mangled: ??$ProcessBuffers2@UPixelARGB8@ImagingEngine@@@BlendEffect@ImagingEngine@@IEBAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3222@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__BlendEffect__ProcessBuffers2<struct
   ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,bool,bool,bool)const __ptr64 */

void __thiscall
ImagingEngine__BlendEffect__ProcessBuffers2__ImagingEngine_PixelARGB8
          (BlendEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
          SystemImageWriter *param_4,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,bool param_8,bool param_9,bool param_10)

{
  int iVar1;
  uchar uVar2;
  
  iVar1 = *(int *)((longlong)&self->field_0x18 + 4);
  uVar2 = (uchar)(int)(*(float *)&self->field_0x18 * 255.0 + 0.5);
  if (iVar1 == 0) {
    BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelARGB8
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar2,
               *(bool *)&self->field_0x30,param_8,param_9,param_10,0,*(Mode *)&self->field_0x20);
  }
  else if (iVar1 == 1) {
    BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelARGB8
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar2,
               *(bool *)&self->field_0x30,param_8,param_9,param_10,1,*(Mode *)&self->field_0x20);
  }
  else if (iVar1 == 2) {
    BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelARGB8
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar2,
               *(bool *)&self->field_0x30,param_8,param_9,param_10,2,*(Mode *)&self->field_0x20);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__BlendEffect
// Address: 180054940   Size: 157 bytes
// Mangled: ??0BlendEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__BlendEffect__BlendEffect(void) __ptr64 */

BlendEffect * __thiscall ImagingEngine__BlendEffect__BlendEffect(BlendEffect *self)

{
  *(undefined4 *)&self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->vftable = (BlendEffect_vtbl *)&ImagingEngine_BlendEffect___vftable_;
  self->field_0x18 = 0x3f800000;
  *(undefined4 *)&self->field_0x20 = 0;
  Base__String__String((String *)&self->field_0x28,(ushort *)L"NormalBlendEffect");
  *(undefined1 *)&self->field_0x30 = 1;
  self->field_0x38 = 0;
  *(undefined1 *)&self->field_0x40 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  *(undefined4 *)&self->field_0x8 = 3;
  *(undefined8 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x40 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x58 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x50 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x68 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x60 + 4) = 0;
  *(undefined8 *)(self->pad_0x78 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x70 + 4) = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__BlendEffect__dtor_BlendEffect
// Address: 180054a4c   Size: 98 bytes
// Mangled: ??1BlendEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__BlendEffect__dtor_BlendEffect(void) __ptr64 */

void __thiscall ImagingEngine__BlendEffect__dtor_BlendEffect(BlendEffect *self)

{
  self->vftable = (BlendEffect_vtbl *)&ImagingEngine_BlendEffect___vftable_;
  ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__RemoveAll
            ((CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)&self->field_0x98);
  ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__RemoveAll
            ((CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)&self->field_0x88);
  if ((longlong *)self->field_0x38 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x38 + 0x10))(self->field_0x38);
    self->field_0x38 = 0;
  }
  ATL__CStringData__Release((CStringData *)(self->field_0x28 + -0x18));
  self->vftable = (BlendEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect::GhidraQ_vector_deleting_destructor
// Address: 180054d10   Size: 52 bytes
// Mangled: ??_EBlendEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__BlendEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BlendEffect___vector_deleting_destructor_(BlendEffect *self,uint param_1)

{
  BlendEffect__dtor_BlendEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BlendEffect__AddRectangleToGrid
// Address: 180054e30   Size: 294 bytes
// Mangled: ?AddRectangleToGrid@BlendEffect@ImagingEngine@@KAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@0PEAV?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@1@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffect__AddRectangleToGrid(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,class
   ATL__CSimpleArray__int_class_ATL_CSimpleArrayEqualHelper_int * __ptr64,class
   ATL__CSimpleArray__int_class_ATL_CSimpleArrayEqualHelper_int * __ptr64) */

void __cdecl
ImagingEngine__BlendEffect__AddRectangleToGrid
          (RectT__ImagingEngine_IntegerTypes *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *param_3,
          CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *param_4)

{
  int iVar1;
  int iVar2;
  CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *pCVar3;
  int local_res8 [2];
  
  iVar2 = *(int *)param_1->pad_0x0;
  if ((iVar2 < *(int *)&param_1->field_0x8) &&
     (*(int *)(param_1->pad_0x0 + 4) < *(int *)((longlong)&param_1->field_0x8 + 4))) {
    if ((*(int *)param_2->pad_0x0 < iVar2) && (iVar2 < *(int *)&param_2->field_0x8)) {
      pCVar3 = param_3;
      local_res8[0] = iVar2;
      iVar1 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Find(param_3,local_res8);
      if (iVar1 == -1) {
        local_res8[0] = iVar2;
        iVar2 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Add(pCVar3,local_res8);
        if (iVar2 == 0) goto LAB_180054f31;
      }
    }
    iVar2 = *(int *)&param_1->field_0x8;
    if ((iVar2 < *(int *)&param_2->field_0x8) && (*(int *)param_2->pad_0x0 < iVar2)) {
      local_res8[0] = iVar2;
      iVar1 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Find(param_3,local_res8);
      if (iVar1 == -1) {
        local_res8[0] = iVar2;
        iVar2 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Add(param_3,local_res8);
        if (iVar2 == 0) goto LAB_180054f31;
      }
    }
    iVar2 = *(int *)(param_1->pad_0x0 + 4);
    if ((*(int *)(param_2->pad_0x0 + 4) < iVar2) &&
       (iVar2 < *(int *)((longlong)&param_2->field_0x8 + 4))) {
      pCVar3 = param_4;
      local_res8[0] = iVar2;
      iVar1 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Find(param_4,local_res8);
      if (iVar1 == -1) {
        local_res8[0] = iVar2;
        iVar2 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Add(pCVar3,local_res8);
        if (iVar2 == 0) goto LAB_180054f31;
      }
    }
    iVar2 = *(int *)((longlong)&param_1->field_0x8 + 4);
    if ((iVar2 < *(int *)((longlong)&param_2->field_0x8 + 4)) &&
       (*(int *)(param_2->pad_0x0 + 4) < iVar2)) {
      local_res8[0] = iVar2;
      iVar1 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Find(param_4,local_res8);
      if (iVar1 == -1) {
        local_res8[0] = iVar2;
        iVar2 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Add(param_4,local_res8);
        if (iVar2 == 0) {
LAB_180054f31:
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7ff8fff2);
        }
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__CalculateGrid
// Address: 180054f88   Size: 276 bytes
// Mangled: ?CalculateGrid@BlendEffect@ImagingEngine@@KAXPEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@00PEBU32@PEAV?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@2@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffect__CalculateGrid(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64,class
   ATL__CSimpleArray__int_class_ATL_CSimpleArrayEqualHelper_int * __ptr64,class
   ATL__CSimpleArray__int_class_ATL_CSimpleArrayEqualHelper_int * __ptr64) */

void __cdecl
ImagingEngine__BlendEffect__CalculateGrid
          (RectT__ImagingEngine_IntegerTypes *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,
          RectT__struct_ImagingEngine_IntegerTypes *param_4,
          CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *param_5,
          CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *param_6)

{
  int iVar1;
  int local_res20 [2];
  
  local_res20[0] = *(int *)param_4;
  iVar1 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Add(param_5,local_res20);
  if (iVar1 != 0) {
    local_res20[0] = *(int *)(param_4 + 4);
    iVar1 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Add(param_6,local_res20);
    if (iVar1 != 0) {
      if (param_1 != (RectT__ImagingEngine_IntegerTypes *)0x0) {
        AddRectangleToGrid(param_1,(RectT__ImagingEngine_IntegerTypes *)param_4,param_5,param_6);
      }
      if (param_2 != (RectT__ImagingEngine_IntegerTypes *)0x0) {
        AddRectangleToGrid(param_2,(RectT__ImagingEngine_IntegerTypes *)param_4,param_5,param_6);
      }
      if (param_3 != (RectT__ImagingEngine_IntegerTypes *)0x0) {
        AddRectangleToGrid(param_3,(RectT__ImagingEngine_IntegerTypes *)param_4,param_5,param_6);
      }
      SortGrid(param_5);
      SortGrid(param_6);
      local_res20[0] = *(int *)(param_4 + 8);
      iVar1 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Add(param_5,local_res20);
      if (iVar1 != 0) {
        local_res20[0] = *(int *)(param_4 + 0xc);
        iVar1 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Add(param_6,local_res20);
        if (iVar1 != 0) {
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8fff2);
}

// ==========================================================================
// ImagingEngine__BlendEffect__CalculateTargetRectangle
// Address: 1800550ac   Size: 175 bytes
// Mangled: ?CalculateTargetRectangle@BlendEffect@ImagingEngine@@IEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEBU32@000_N@Z
// ==========================================================================
/* protected: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__BlendEffect__CalculateTargetRectangle(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64,bool)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__BlendEffect__CalculateTargetRectangle
          (BlendEffect *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__,
          RectT__struct_ImagingEngine_IntegerTypes *param_1,
          RectT__struct_ImagingEngine_IntegerTypes *param_2,
          RectT__struct_ImagingEngine_IntegerTypes *param_3,
          RectT__struct_ImagingEngine_IntegerTypes *param_4,bool param_5)

{
  tagRECT local_28;
  tagRECT local_18;
  
  local_18 = *(tagRECT *)param_1;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_18,(tagRECT *)param_4);
  if (*(float *)&self->field_0x18 == 0.0) {
    *(LONG *)(__return_storage_ptr__->pad_0x0 + 0) = local_18.left;
    *(LONG *)(__return_storage_ptr__->pad_0x0 + 4) = local_18.top;
    __return_storage_ptr__->field_0x8 = GhidraSub((void *)&(local_18), 8, 8);
  }
  else if (((*(int *)&self->field_0x20 != 1) || (param_5)) || (*(float *)&self->field_0x18 != 1.0))
  {
    local_28 = *(tagRECT *)param_2;
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_28,(tagRECT *)param_4);
    if ((param_5 != false) && (*(char *)&self->field_0x30 != '\0')) {
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
                ((RectT__ImagingEngine_IntegerTypes *)&local_28,(tagRECT *)param_3);
    }
    *(tagRECT *)__return_storage_ptr__ = local_18;
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union(__return_storage_ptr__,&local_28);
  }
  else {
    *(tagRECT *)__return_storage_ptr__ = *(tagRECT *)param_2;
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
              (__return_storage_ptr__,(tagRECT *)param_4);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__BlendEffect__Clone
// Address: 180055170   Size: 39 bytes
// Mangled: ?Clone@BlendEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__BlendEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__BlendEffect__Clone(BlendEffect *self,IEffectNative **param_1)

{
  BlendEffect *local_res10 [3];
  
  local_res10[0] = (BlendEffect *)0x0;
  ImagingEngine__BlendEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__CopyParameters
// Address: 1800552a0   Size: 237 bytes
// Mangled: ?CopyParameters@BlendEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__BlendEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall ImagingEngine__BlendEffect__CopyParameters(BlendEffect *self,IEffectNative *param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  CStringData *pCVar3;
  CStringData *this_00;
  long local_res8 [2];
  undefined8 local_res10;
  
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)&self->field_0x20 = *(undefined4 *)(param_1 + 0x20);
  puVar2 = &self->field_0x28;
  puVar1 = *(ushort **)(param_1 + 0x28);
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
  *(undefined4 *)&self->field_0x18 = *(undefined4 *)(param_1 + 0x18);
  *(IEffectNative *)&self->field_0x30 = param_1[0x30];
  puVar2 = (undefined8 *)self->field_0x10;
  if (puVar2 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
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
// ImagingEngine__BlendEffect__Create
// Address: 18005539c   Size: 163 bytes
// Mangled: ?Create@BlendEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__BlendEffect__Create(class ImagingEngine__BlendEffect *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine__BlendEffect__Create(BlendEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0xc0,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__BlendEffect__BlendEffect((BlendEffect *)pCVar1);
    *(undefined4 *)(pCVar1->pad_0xa8 + 8) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_BlendEffect___vftable__for__ImagingEngine__BlendEffect__;
    *(undefined ***)pCVar1->pad_0xa8 =
         &ImagingEngine_BlendEffect___vftable__for__Base__RefCountBase__;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x10) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (BlendEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__GetBounds
// Address: 180055580   Size: 333 bytes
// Mangled: ?GetBounds@BlendEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__BlendEffect__GetBounds(class
   ImagingEngine__BufferSource const * __ptr64,enum API__BoundsType,struct
   ImagingEngine__Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__BlendEffect__GetBounds
          (BlendEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auStack_c8[32];
  Quadrilateral local_a8;
  Quadrilateral local_88;
  Quadrilateral local_68;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_c8;
  _vector_constructor_iterator_(&local_88,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  bVar1 = BufferSource__GetInputBounds(param_1,0,param_2,&local_88);
  _vector_constructor_iterator_(&local_a8,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  bVar2 = BufferSource__GetInputBounds(param_1,1,param_2,&local_a8);
  _vector_constructor_iterator_(&local_68,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  bVar3 = BufferSource__GetInputBounds(param_1,2,param_2,&local_68);
  if (bVar2) {
    if ((bVar3) || (bVar1)) {
      if ((*(int *)&self->field_0x20 == 0) && (bVar3)) {
        Quadrilateral__Intersect(&local_a8,&local_a8,&local_68);
      }
      Quadrilateral__Union(param_3,&local_a8,&local_88);
      return;
    }
    GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = GhidraSub((void *)&(local_a8.pad_0x0), 0, 4);
    GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = GhidraSub((void *)&(local_a8.pad_0x0), 4, 4);
    GhidraSub((void *)&(local_88.field_0x8), 0, 4) = (undefined4)local_a8.field_0x8;
    GhidraSub((void *)&(local_88.field_0x8), 4, 4) = GhidraSub((void *)&(local_a8.field_0x8), 4, 4);
    GhidraSub((void *)&(local_88.field_0x10), 0, 4) = (undefined4)local_a8.field_0x10;
    GhidraSub((void *)&(local_88.field_0x10), 4, 4) = GhidraSub((void *)&(local_a8.field_0x10), 4, 4);
    GhidraSub((void *)&(local_88.field_0x18), 0, 4) = (undefined4)local_a8.field_0x18;
    GhidraSub((void *)&(local_88.field_0x18), 4, 4) = GhidraSub((void *)&(local_a8.field_0x18), 4, 4);
  }
  else if (!bVar1) {
    Quadrilateral__SetQuadrilateralEmpty(param_3);
    return;
  }
  *(undefined4 *)param_3->pad_0x0 = GhidraSub((void *)&(local_88.pad_0x0), 0, 4);
  *(undefined4 *)(param_3->pad_0x0 + 4) = GhidraSub((void *)&(local_88.pad_0x0), 4, 4);
  *(undefined4 *)&param_3->field_0x8 = (undefined4)local_88.field_0x8;
  *(undefined4 *)((longlong)&param_3->field_0x8 + 4) = GhidraSub((void *)&(local_88.field_0x8), 4, 4);
  *(undefined4 *)&param_3->field_0x10 = (undefined4)local_88.field_0x10;
  *(undefined4 *)((longlong)&param_3->field_0x10 + 4) = GhidraSub((void *)&(local_88.field_0x10), 4, 4);
  *(undefined4 *)&param_3->field_0x18 = (undefined4)local_88.field_0x18;
  *(undefined4 *)((longlong)&param_3->field_0x18 + 4) = GhidraSub((void *)&(local_88.field_0x18), 4, 4);
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__GetInputBuffers
// Address: 180055724   Size: 1583 bytes
// Mangled: ?GetInputBuffers@BlendEffect@ImagingEngine@@IEBAXPEBVBufferSource@2@AEBUViewContext@2@PEAPEAVImageBuffer@2@22PEAUSourceContext@2@PEA_N444AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__BlendEffect__GetInputBuffers(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64 * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64,struct
   ImagingEngine__SourceContext * __ptr64,bool * __ptr64,bool * __ptr64,bool * __ptr64,bool *
   __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)const
   __ptr64 */

void __thiscall
ImagingEngine__BlendEffect__GetInputBuffers
          (BlendEffect *self,BufferSource *param_1,ViewContext *param_2,ImageBuffer **param_3,
          ImageBuffer **param_4,ImageBuffer **param_5,SourceContext *param_6,bool *param_7,
          bool *param_8,bool *param_9,bool *param_10,RectT__ImagingEngine_IntegerTypes *param_11)

{
  longlong lVar1;
  ImageBuffer *pIVar2;
  bool bVar3;
  code *pcVar4;
  undefined8 uVar5;
  ViewContext *pVVar6;
  char cVar7;
  undefined1 auStack_1b8[32];
  ImageBuffer **local_198;
  char local_188;
  RectT__ImagingEngine_IntegerTypes local_180;
  SourceContext local_170;
  ImageBuffer **local_150;
  SourceContext sc148;
  RectT__ImagingEngine_IntegerTypes local_128;
  SourceContext sc128;
  bool *local_108;
  unsigned char vcCopy[0xb0];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_1b8;
  local_108 = param_8;
  local_150 = param_3;
  if ((*(float *)&self->field_0x18 != 1.0) || (*(int *)((longlong)&self->field_0x18 + 4) != 0)) {
    (*param_1->vftable->GetInputBuffer)(param_1,1,param_2,param_6,param_3);
    *local_108 = (bool)param_6->pad_0x0[0];
    if (*(float *)&self->field_0x18 == 0.0) {
      memcpy(vcCopy, param_2, 0xb0);
      Quadrilateral__SetQuadrilateralEmpty((Quadrilateral *)vcCopy);
      memset(&sc148, 0, sizeof(sc148));
      (*param_1->vftable->GetInputBuffer)(param_1,0,(ViewContext *)vcCopy,&sc148,param_4);
      memset(&local_170, 0, sizeof(local_170));
      bVar3 = (bool)(*param_1->vftable->GetInputBuffer)(param_1,2,(ViewContext *)vcCopy,&local_170,param_5);
      *param_7 = bVar3;
      return;
    }
    memset(&sc148, 0, sizeof(sc148));
    bVar3 = (bool)(*param_1->vftable->GetInputBuffer)(param_1,2,param_2,&sc148,param_5);
    *param_7 = bVar3;
    *param_10 = (bool)sc148.pad_0x0[0];
    if (*param_5 == (ImageBuffer *)0x0) {
      local_180.field_0x8 = 0;
      GhidraArrFill((void *)&(local_180.pad_0x0), (undefined8)0x0, 8);
    }
    else {
      lVar1 = (*param_5)->field_0x8;
      memcpy(&(local_180.pad_0x0), (void *)(lVar1 + 0xc), 8);
      local_180.field_0x8 = *(undefined8 *)(lVar1 + 0x14);
    }
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_180,(tagRECT *)param_11);
    memset(&local_170, 0, sizeof(local_170));
    if (((*param_7 == false) ||
        (bVar3 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_180), !bVar3)) ||
       (*(char *)&self->field_0x30 == '\0')) {
      pcVar4 = param_1->vftable->GetInputBuffer;
    }
    else {
      memcpy(vcCopy, param_2, 0xb0);
      Quadrilateral__SetQuadrilateralEmpty((Quadrilateral *)vcCopy);
      param_2 = (ViewContext *)vcCopy;
      pcVar4 = param_1->vftable->GetInputBuffer;
    }
    (*pcVar4)(param_1,0,param_2,&local_170,param_4);
    *param_9 = (bool)local_170.pad_0x0[0];
    if (*param_4 == (ImageBuffer *)0x0) {
      return;
    }
    pIVar2 = *local_150;
    goto LAB_180055d0a;
  }
  memset(&sc148, 0, sizeof(sc148));
  bVar3 = (bool)(*param_1->vftable->GetInputBuffer)(param_1,2,param_2,&sc148,param_5);
  uVar5 = 0;
  *param_7 = bVar3;
  *param_10 = (bool)sc148.pad_0x0[0];
  if (*param_5 == (ImageBuffer *)0x0) {
    local_180.field_0x8 = 0;
    GhidraArrFill((void *)&(local_180.pad_0x0), (undefined8)0x0, 8);
  }
  else {
    lVar1 = (*param_5)->field_0x8;
    memcpy(&(local_180.pad_0x0), (void *)(lVar1 + 0xc), 8);
    local_180.field_0x8 = *(undefined8 *)(lVar1 + 0x14);
  }
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_180,(tagRECT *)param_11);
  local_188 = '\0';
  memset(&local_170, 0, sizeof(local_170));
  if (((*param_7 == (bool)local_188) ||
      (bVar3 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_180), !bVar3)) ||
     (*(char *)&self->field_0x30 == (char)uVar5)) {
    pcVar4 = param_1->vftable->GetInputBuffer;
    pVVar6 = param_2;
  }
  else {
    (*param_1->vftable->GetInputBuffer)(param_1,1,param_2,param_6,local_150);
    memcpy(vcCopy, param_2, 0xb0);
    local_188 = '\x01';
    Quadrilateral__SetQuadrilateralEmpty((Quadrilateral *)vcCopy);
    pcVar4 = param_1->vftable->GetInputBuffer;
    pVVar6 = (ViewContext *)vcCopy;
  }
  (*pcVar4)(param_1,0,pVVar6,&local_170,param_4);
  *param_9 = (bool)local_170.pad_0x0[0];
  if (*param_4 == (ImageBuffer *)0x0) {
    local_128.field_0x8 = 0;
    GhidraArrFill((void *)&(local_128.pad_0x0), (undefined8)0x0, 8);
  }
  else {
    lVar1 = (*param_4)->field_0x8;
    memcpy(&(local_128.pad_0x0), (void *)(lVar1 + 0xc), 8);
    local_128.field_0x8 = *(undefined8 *)(lVar1 + 0x14);
  }
  if (*(int *)&self->field_0x20 == 0) {
    if ((*param_7 == false) &&
       (cVar7 = local_170.pad_0x0[0],
       bVar3 = RectT__ImagingEngine_IntegerTypes__Contains(&local_128,(tagRECT *)param_11), bVar3))
    goto joined_r0x000180055a54;
  }
  else {
    if (*(int *)&self->field_0x20 != 1) goto LAB_180055994;
    cVar7 = *param_7;
joined_r0x000180055a54:
    if (cVar7 == '\0') {
LAB_180055994:
      memcpy(param_6, &local_170, sizeof(SourceContext));
      memcpy(vcCopy, param_2, 0xb0);
      Quadrilateral__SetQuadrilateralEmpty((Quadrilateral *)vcCopy);
      memset(&sc128, 0, sizeof(sc128));
      (*param_1->vftable->GetInputBuffer)(param_1,1,(ViewContext *)vcCopy,&sc128,local_150);
      return;
    }
  }
  if (local_188 == '\0') {
    (*param_1->vftable->GetInputBuffer)(param_1,1,param_2,param_6,local_150);
  }
  *local_108 = (bool)param_6->pad_0x0[0];
  if (*param_4 == (ImageBuffer *)0x0) {
    return;
  }
  pIVar2 = *local_150;
LAB_180055d0a:
  if (pIVar2 == (ImageBuffer *)0x0) {
    *(ulonglong *)param_6->pad_0x0 = CONCAT71(GhidraSub((void *)&(local_170.pad_0x0), 1, 7),local_170.pad_0x0[0]);
    param_6->field_0x8 = CONCAT44(GhidraSub((void *)&(local_170.field_0x8), 4, 4),(undefined4)local_170.field_0x8);
    param_6->field_0x10 = local_170.field_0x10;
    param_6->field_0x18 = CONCAT44(GhidraSub((void *)&(local_170.field_0x18), 4, 4),(undefined4)local_170.field_0x18);
  }
  else {
    SourceContext__Merge(param_6,&local_170);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__GetNewTransparency
// Address: 180055da8   Size: 262 bytes
// Mangled: ?GetNewTransparency@BlendEffect@ImagingEngine@@IEBA_N_N00AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@11@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine__BlendEffect__GetNewTransparency(bool,bool,bool,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__BlendEffect__GetNewTransparency
          (BlendEffect *self,bool param_1,bool param_2,bool param_3,
          RectT__ImagingEngine_IntegerTypes *param_4,RectT__ImagingEngine_IntegerTypes *param_5,
          RectT__ImagingEngine_IntegerTypes *param_6)

{
  bool bVar1;
  tagRECT local_28;
  tagRECT local_18;
  
  if (*(float *)&self->field_0x18 == 0.0) {
    return param_1;
  }
  if (*(int *)&self->field_0x20 == 0) {
    local_28 = *(tagRECT *)param_4;
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_28,(tagRECT *)param_6);
    local_18 = *(tagRECT *)param_5;
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_18,(tagRECT *)param_6);
    bVar1 = RectT__ImagingEngine_IntegerTypes__operator_eq
                      ((RectT__ImagingEngine_IntegerTypes *)&local_28,&local_18);
    if (bVar1) {
      if (param_1 == false) {
        return false;
      }
    }
    else {
      bVar1 = RectT__ImagingEngine_IntegerTypes__Contains
                        ((RectT__ImagingEngine_IntegerTypes *)&local_28,&local_18);
      if (bVar1) {
        return param_1;
      }
      bVar1 = RectT__ImagingEngine_IntegerTypes__Contains
                        ((RectT__ImagingEngine_IntegerTypes *)&local_18,&local_28);
      if (!bVar1) {
        return true;
      }
    }
    if (param_2 != false) {
      return true;
    }
    if (param_3 != false) {
      return true;
    }
    bVar1 = *(float *)&self->field_0x18 == 1.0;
    if (__builtin_isnan(*(float *)&self->field_0x18)) {
      return true;
    }
  }
  else {
    if (*(float *)&self->field_0x18 != 1.0) {
      local_28 = *(tagRECT *)param_4;
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_28,(tagRECT *)param_6);
      local_18 = *(tagRECT *)param_5;
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_18,(tagRECT *)param_6);
      bVar1 = RectT__ImagingEngine_IntegerTypes__operator_eq
                        ((RectT__ImagingEngine_IntegerTypes *)&local_28,&local_18);
      if (!bVar1) {
        return true;
      }
      if (param_1 != false) {
        return true;
      }
    }
    if (param_2 != false) {
      return true;
    }
    bVar1 = param_3 == false;
  }
  if (bVar1) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__BlendEffect__HardwareRender
// Address: 180055f40   Size: 1413 bytes
// Mangled: ?HardwareRender@BlendEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual bool __cdecl ImagingEngine__BlendEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__BlendEffect__HardwareRender
          (BlendEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  longlong lVar1;
  Shader *this_00;
  LONG *pLVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ushort *puVar9;
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar10;
  undefined8 *puVar11;
  ImageBuffer *pIVar12;
  wchar_t *pwVar13;
  ImageBuffer *this_01;
  DXEffectCompilerMacro *pDVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  LONG LVar23;
  LONG LVar24;
  LONG LVar25;
  LONG LVar26;
  undefined1 auStackY_2b8[32];
  ulong uVar27;
  tagRECT *ptVar28;
  bool local_258;
  bool local_257;
  bool local_256;
  bool local_255 [5];
  VertexBuffer *local_250;
  ImageBuffer *local_248;
  ImageBuffer *local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  ImageBuffer *local_228;
  tagRECT local_220;
  RectT__ImagingEngine_IntegerTypes local_210;
  longlong local_200;
  tagRECT local_1f8;
  RectT__ImagingEngine_IntegerTypes local_1e8;
  wchar_t *local_1d8;
  PtrRef__ImagingEngine_Node local_1d0 [8];
  undefined4 local_1c8;
  wchar_t *local_1c0;
  PtrRef__ImagingEngine_Node local_1b8 [8];
  undefined4 local_1b0;
  wchar_t *local_1a8;
  PtrRef__ImagingEngine_Node local_1a0 [8];
  undefined4 local_198;
  LONG local_188;
  LONG LStack_184;
  LONG LStack_180;
  LONG LStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 local_158[224];
  ulonglong local_78;
  
  local_78 = __security_cookie ^ (ulonglong)auStackY_2b8;
  local_250 = (VertexBuffer *)CONCAT44(GhidraSub((void *)&(local_250), 4, 4),param_3);
  local_240 = (ImageBuffer *)0x0;
  local_248 = (ImageBuffer *)0x0;
  local_228 = (ImageBuffer *)0x0;
  Quadrilateral__GetBoundingRect((Quadrilateral *)param_2,&local_1e8);
  local_258 = false;
  local_255[0] = false;
  local_256 = false;
  local_257 = false;
  GetInputBuffers(self,param_1,param_2,&local_240,&local_248,&local_228,param_5,&local_258,local_255
                  ,&local_256,&local_257,&local_1e8);
  bVar8 = local_258;
  if (local_240 == (ImageBuffer *)0x0) {
    local_220.right = 0;
    local_220.bottom = 0;
    uVar5 = GhidraSub((void *)&(local_220), 8, 8);
    local_220.left = 0;
    local_220.top = 0;
    uVar4 = GhidraSub((void *)&(local_220), 0, 8);
    local_220.left = 0;
    local_220.top = 0;
    local_220.right = 0;
    local_220.bottom = 0;
    LVar23 = local_220.left;
    LVar24 = local_220.top;
    LVar25 = local_220.right;
    LVar26 = local_220.bottom;
    GhidraSub((void *)&(local_220), 0, 8) = uVar4;
    GhidraSub((void *)&(local_220), 8, 8) = uVar5;
  }
  else {
    lVar1 = local_240->field_0x8;
    pLVar2 = (LONG *)(lVar1 + 0x14);
    local_220.right = pLVar2[0];
    local_220.bottom = pLVar2[1];
    LVar23 = *(LONG *)(lVar1 + 0xc);
    LVar24 = *(LONG *)(lVar1 + 0x10);
    LVar25 = *pLVar2;
    LVar26 = *(LONG *)(lVar1 + 0x18);
    GhidraSub((void *)&(local_220), 0, 8) = *(longlong *)(lVar1 + 0xc);
  }
  if (local_248 == (ImageBuffer *)0x0) {
    local_210.field_0x8 = 0;
    GhidraArrFill((void *)&(local_210.pad_0x0), (undefined8)0x0, 8);
    GhidraSub((void *)&(local_210.pad_0x0), 0, 4) = 0;
    GhidraSub((void *)&(local_210.pad_0x0), 4, 4) = 0;
    GhidraSub((void *)&(local_210.field_0x8), 0, 4) = 0;
    GhidraSub((void *)&(local_210.field_0x8), 4, 4) = 0;
    uVar19 = GhidraSub((void *)&(local_210.pad_0x0), 0, 4);
    uVar20 = GhidraSub((void *)&(local_210.pad_0x0), 4, 4);
    uVar21 = (undefined4)local_210.field_0x8;
    uVar22 = GhidraSub((void *)&(local_210.field_0x8), 4, 4);
  }
  else {
    lVar1 = local_248->field_0x8;
    memcpy(&(local_210.pad_0x0), *(undefined1 (*) [8])(lVar1 + 0xc), sizeof(local_210.pad_0x0));
    local_210.field_0x8 = *(undefined8 *)(lVar1 + 0x14);
    uVar19 = *(undefined4 *)*(undefined1 (*) [8])(lVar1 + 0xc);
    uVar20 = *(undefined4 *)(lVar1 + 0x10);
    uVar21 = *(undefined4 *)(lVar1 + 0x14);
    uVar22 = *(undefined4 *)(lVar1 + 0x18);
  }
  if (local_228 == (ImageBuffer *)0x0) {
    uStack_230 = 0;
    local_238 = (ImageBuffer *)0x0;
    GhidraSub((void *)&(local_238), 0, 4) = 0;
    GhidraSub((void *)&(local_238), 4, 4) = 0;
    GhidraSub((void *)&(uStack_230), 0, 4) = 0;
    GhidraSub((void *)&(uStack_230), 4, 4) = 0;
    uVar15 = (undefined4)local_238;
    uVar16 = GhidraSub((void *)&(local_238), 4, 4);
    uVar17 = (undefined4)uStack_230;
    uVar18 = GhidraSub((void *)&(uStack_230), 4, 4);
  }
  else {
    lVar1 = local_228->field_0x8;
    local_238 = *(ImageBuffer **)(lVar1 + 0xc);
    uStack_230 = *(undefined8 *)(lVar1 + 0x14);
    uVar15 = *(undefined4 *)(lVar1 + 0xc);
    uVar16 = *(undefined4 *)(lVar1 + 0x10);
    uVar17 = *(undefined4 *)(lVar1 + 0x14);
    uVar18 = *(undefined4 *)(lVar1 + 0x18);
  }
  CalculateTargetRectangle
            (self,(RectT__ImagingEngine_IntegerTypes *)&local_1f8,
             (RectT__struct_ImagingEngine_IntegerTypes *)&local_220,
             (RectT__struct_ImagingEngine_IntegerTypes *)&local_210,
             (RectT__struct_ImagingEngine_IntegerTypes *)&local_238,
             (RectT__struct_ImagingEngine_IntegerTypes *)&local_1e8,local_258);
  bVar7 = local_255[0];
  bVar3 = local_256;
  local_258 = false;
  bVar6 = ImagingEngine__BlendEffect__ProcessEasyCases(self,(PtrRef__ImagingEngine_ImageBuffer *)&local_240,
                           (PtrRef__ImagingEngine_ImageBuffer *)&local_248,
                           (PtrRef__ImagingEngine_ImageBuffer *)&local_228,param_6,
                           (RectT__ImagingEngine_IntegerTypes *)&local_1f8,bVar8,local_255[0],
                           local_256,local_257,&local_258);
  if (bVar6) {
    param_5->pad_0x0[0] = local_258;
    goto LAB_18005646b;
  }
  ptVar28 = &local_220;
  bVar7 = GetNewTransparency(self,bVar7,bVar3,bVar8,(RectT__ImagingEngine_IntegerTypes *)ptVar28,
                             &local_210,(RectT__ImagingEngine_IntegerTypes *)&local_1f8);
  uVar27 = (ulong)ptVar28;
  param_5->pad_0x0[0] = bVar7;
  local_238 = (ImageBuffer *)0x0;
  pDVar14 = (DXEffectCompilerMacro *)&local_238;
  BufferSource__CreateBuffer
            (param_1,(RectT__ImagingEngine_IntegerTypes *)&local_1f8,GhidraCast<PixelFormat>(local_250),
             (ImageBuffer **)pDVar14);
  this_01 = local_238;
  if ((((*(int *)&self->field_0x20 == 0) && (*(int *)((longlong)&self->field_0x18 + 4) == 0)) &&
      (local_248 != (ImageBuffer *)0x0)) &&
     (((bVar3 == false && (*(float *)&self->field_0x18 == 1.0)) && (bVar8 == false)))) {
    if (local_240 == (ImageBuffer *)0x0) {
      local_250 = (VertexBuffer *)((ulonglong)local_250 & 0xffffffff00000000);
      ImageBuffer__Clear(local_238,(RectT__ImagingEngine_IntegerTypes *)0x0,0,
                         (PixelARGB8 *)&local_250);
    }
    else {
      pIVar12 = local_240;
      bVar8 = RectT__ImagingEngine_IntegerTypes__Contains
                        ((RectT__ImagingEngine_IntegerTypes *)&local_220,&local_1f8);
      this_01 = local_238;
      if (bVar8) {
      }
      else {
        local_250 = (VertexBuffer *)((ulonglong)local_250 & 0xffffffff00000000);
        ImageBuffer__Clear(local_238,(RectT__ImagingEngine_IntegerTypes *)0x0,0,
                           (PixelARGB8 *)&local_250);
        bVar8 = RectT__ImagingEngine_IntegerTypes__Contains(&local_210,&local_220);
        if (bVar8) goto LAB_180056236;
        pIVar12 = local_240;
      }
      ImageBuffer__PartialCopy(this_01,pIVar12,(RectT__ImagingEngine_IntegerTypes *)0x0,0);
    }
LAB_180056236:
    ImageBuffer__PartialCopy(this_01,local_248,(RectT__ImagingEngine_IntegerTypes *)0x0,0);
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_238,(VertexBuffer **)param_6);
  }
  else {
    if (*(char *)&self->field_0x40 == '\0') {
      lVar1 = self->field_0x38;
      DXEffect__Load((DXEffect *)(lVar1 + 0x10),&kabBlendEffectFx,0x5a44,pDVar14,uVar27);
      *(undefined1 *)(lVar1 + 0x20) = 1;
      *(undefined1 *)&self->field_0x40 = 1;
    }
    local_1d8 = L"Input0";
    Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
              (local_1d0,(PtrRef__ImagingEngine_ImageBuffer *)&local_240);
    local_1c8 = 0;
    local_1c0 = L"Input1";
    Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
              (local_1b8,(PtrRef__ImagingEngine_ImageBuffer *)&local_248);
    local_1b0 = 0;
    local_1a8 = L"Input2";
    Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
              (local_1a0,(PtrRef__ImagingEngine_ImageBuffer *)&local_228);
    local_198 = 0;
    pwVar13 = L"InterpolateAlphas";
    if (*(int *)&self->field_0x20 != 1) {
      pwVar13 = L"";
    }
    Base__String__String((String *)&local_200,(ushort *)pwVar13);
    this_00 = (Shader *)self->field_0x38;
    if (bVar8 == false) {
      puVar11 = (undefined8 *)
                ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                                *)&local_220,
                               (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                                *)&self->field_0x28);
      Shader__SetTechnique(this_00,(ushort *)*puVar11);
    }
    else {
      puVar9 = (ushort *)
               ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                               *)&local_220,(ushort *)&self->field_0x28);
      pCVar10 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                 *)ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                                   *)&local_210,puVar9);
      puVar11 = (undefined8 *)
                ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                                *)&local_250,pCVar10);
      Shader__SetTechnique(this_00,(ushort *)*puVar11);
      ATL__CStringData__Release((CStringData *)(local_250 + -1));
      ATL__CStringData__Release((CStringData *)((longlong)local_210.pad_0x0 + -0x18));
    }
    ATL__CStringData__Release((CStringData *)(GhidraSub((void *)&(local_220), 0, 8) + -0x18));
    ImagingEngine__Shader__SetFloat((Shader *)self->field_0x38,(ushort *)L"flOpacity",*(float *)&self->field_0x18);
    local_188 = LVar23;
    LStack_184 = LVar24;
    LStack_180 = LVar25;
    LStack_17c = LVar26;
    local_178 = uVar19;
    uStack_174 = uVar20;
    uStack_170 = uVar21;
    uStack_16c = uVar22;
    local_168 = uVar15;
    uStack_164 = uVar16;
    uStack_160 = uVar17;
    uStack_15c = uVar18;
    ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer
              (local_158,3,(RectT__ImagingEngine_IntegerTypes *)&local_1f8,
               (RectT__struct_ImagingEngine_IntegerTypes *)&local_188,3,
               (RectT__struct_ImagingEngine_IntegerTypes *)&local_1f8);
    local_250 = (VertexBuffer *)0x0;
    VertexBuffer__Create(*(ImagingDevice **)(self->field_0x38 + 8),&local_250);
    VertexBuffer__SetVertexData(local_250,3,local_158,6);
    Shader__Render((Shader *)self->field_0x38,local_238,local_250,(RenderInputInternal *)&local_1d8,
                   3);
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_238,(VertexBuffer **)param_6);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_250);
    ATL__CStringData__Release((CStringData *)(local_200 + -0x18));
    _eh_vector_destructor_iterator_
              (&local_1d8,0x18,3,DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_238);
LAB_18005646b:
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_228);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_248);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_240);
  return true;
}

// ==========================================================================
// ImagingEngine__BlendEffect__ProcessEasyCases
// Address: 180056548   Size: 688 bytes
// Mangled: ?ProcessEasyCases@BlendEffect@ImagingEngine@@IEBA_NAEBV?$PtrRef@VImageBuffer@ImagingEngine@@@Base@@00PEAPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_N333PEA_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: bool __cdecl ImagingEngine__BlendEffect__ProcessEasyCases(class Base__PtrRef<class
   ImagingEngine__ImageBuffer> const & __ptr64,class Base__PtrRef__class_ImagingEngine_ImageBuffer
   const & __ptr64,class Base__PtrRef__class_ImagingEngine_ImageBuffer const & __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,bool,bool,bool,bool,bool * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__BlendEffect__ProcessEasyCases
          (BlendEffect *self,PtrRef__ImagingEngine_ImageBuffer *param_1,
          PtrRef__ImagingEngine_ImageBuffer *param_2,PtrRef__ImagingEngine_ImageBuffer *param_3,
          ImageBuffer **param_4,RectT__ImagingEngine_IntegerTypes *param_5,bool param_6,
          bool param_7,bool param_8,bool param_9,bool *param_10)

{
  longlong lVar1;
  bool bVar2;
  undefined8 *puVar3;
  LONG *pLVar4;
  bool bVar5;
  longlong lVar6;
  float fVar7;
  undefined1 auStack_98[32];
  tagRECT local_78;
  tagRECT local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_98;
  lVar6 = *(longlong *)param_1;
  bVar5 = false;
  if (((lVar6 == 0) && (*(longlong *)param_2 == 0)) ||
     (bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_5), bVar2)) {
LAB_180056720:
    *param_4 = (ImageBuffer *)0x0;
LAB_180056723:
    *param_10 = bVar5;
    return true;
  }
  if (((((lVar6 != 0) && (lVar1 = *(longlong *)param_2, lVar1 != 0)) &&
       ((lVar6 == lVar1 || (*(longlong *)(lVar6 + 8) == *(longlong *)(lVar1 + 8))))) &&
      (((!param_7 && (!param_8)) || (*(int *)&self->field_0x20 == 1)))) &&
     (*(int *)((longlong)&self->field_0x18 + 4) == 0)) {
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)param_1,(VertexBuffer **)param_4);
    if ((param_7) || (param_8)) {
      bVar5 = true;
    }
    goto LAB_180056723;
  }
  if (*(float *)&self->field_0x18 == 0.0) {
    if (lVar6 == 0) {
      *param_4 = (ImageBuffer *)0x0;
      param_7 = false;
      goto LAB_18005662f;
    }
  }
  else {
    fVar7 = 1.0;
    if ((*(float *)&self->field_0x18 == 1.0) && (*(longlong *)param_2 != 0)) {
      if (*(int *)&self->field_0x20 == 0) {
        if ((*(int *)((longlong)&self->field_0x18 + 4) != 0) || (param_8)) {
          bVar2 = lVar6 == 0;
LAB_18005667f:
          if (!bVar2) goto LAB_1800566f5;
        }
        lVar6 = *(longlong *)(*(longlong *)param_2 + 8);
        GhidraSub((void *)&(local_58), 0, 8) = *(undefined8 *)(lVar6 + 0xc);
        GhidraSub((void *)&(local_58), 8, 8) = *(undefined8 *)(lVar6 + 0x14);
        if (*(longlong *)param_3 == 0) {
          local_68.right = 0;
          local_68.bottom = 0;
          local_68.left = 0;
          local_68.top = 0;
        }
        else {
          lVar6 = *(longlong *)(*(longlong *)param_3 + 8);
          GhidraSub((void *)&(local_68), 0, 8) = *(undefined8 *)(lVar6 + 0xc);
          GhidraSub((void *)&(local_68), 8, 8) = *(undefined8 *)(lVar6 + 0x14);
          local_78 = local_58;
          ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_78,&local_68);
          puVar3 = (undefined8 *)&local_78;
          GhidraSub((void *)&(local_68), 0, 8) = *puVar3;
          GhidraSub((void *)&(local_68), 8, 8) = puVar3[1];
        }
        if (param_6 != false) {
          if (*(char *)&self->field_0x30 == '\0') {
            bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                              ((RectT__ImagingEngine_IntegerTypes *)&local_68);
          }
          else {
            if ((param_9) || (*(longlong *)param_3 == 0)) goto LAB_1800566f5;
            bVar2 = RectT__ImagingEngine_IntegerTypes__Contains
                              ((RectT__ImagingEngine_IntegerTypes *)&local_68,&local_58);
          }
          if (bVar2 == false) goto LAB_1800566f5;
        }
        bVar2 = RectT__ImagingEngine_IntegerTypes__Contains
                          ((RectT__ImagingEngine_IntegerTypes *)&local_58,(tagRECT *)param_5);
        if (bVar2) {
          Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                    ((PtrRef__ImagingEngine_VertexBuffer *)param_2,(VertexBuffer **)param_4);
          *param_10 = param_8;
          return true;
        }
      }
      else if (*(int *)&self->field_0x20 == 1) {
        bVar2 = *(int *)((longlong)&self->field_0x18 + 4) == 0;
        goto LAB_18005667f;
      }
    }
LAB_1800566f5:
    lVar6 = *(longlong *)param_2;
    if (lVar6 == 0) {
      if (*(int *)&self->field_0x20 == 0) goto LAB_18005661c;
      if ((*(int *)&self->field_0x20 != 1) || (*(float *)&self->field_0x18 != fVar7))
      goto LAB_180056778;
      if (param_6 == false) goto LAB_180056720;
    }
    else {
LAB_180056778:
      if (param_6 == false) {
        return false;
      }
    }
    local_68.left = 0;
    local_68.top = 0;
    local_68.right = 0;
    local_68.bottom = 0;
    if (lVar6 != 0) {
      if (*(char *)&self->field_0x30 == '\0') {
        lVar6 = *(longlong *)(lVar6 + 8);
        local_68.left = *(LONG *)(lVar6 + 0xc);
        local_68.top = *(LONG *)(lVar6 + 0x10);
        local_68.right = *(LONG *)(lVar6 + 0x14);
        local_68.bottom = *(LONG *)(lVar6 + 0x18);
      }
      else {
        if (*(longlong *)param_3 == 0) goto LAB_1800567d6;
        lVar1 = *(longlong *)(*(longlong *)param_3 + 8);
        GhidraSub((void *)&(local_58), 0, 8) = *(undefined8 *)(lVar1 + 0xc);
        GhidraSub((void *)&(local_58), 8, 8) = *(undefined8 *)(lVar1 + 0x14);
        GhidraSub((void *)&(local_68), 0, 8) = *(undefined8 *)(*(longlong *)(lVar6 + 8) + 0xc);
        GhidraSub((void *)&(local_68), 8, 8) = *(undefined8 *)(*(longlong *)(lVar6 + 8) + 0x14);
        local_78 = local_68;
        ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_78,&local_58);
        pLVar4 = (LONG *)&local_78;
        local_68.left = *pLVar4;
        local_68.top = pLVar4[1];
        local_68.right = pLVar4[2];
        local_68.bottom = pLVar4[3];
      }
    }
LAB_1800567d6:
    bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                      ((RectT__ImagingEngine_IntegerTypes *)&local_68);
    if (!bVar2) {
      return false;
    }
    if (*(longlong *)param_1 == 0) goto LAB_180056720;
  }
LAB_18005661c:
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)param_1,(VertexBuffer **)param_4);
LAB_18005662f:
  *param_10 = param_7;
  return true;
}

// ==========================================================================
// ImagingEngine__BlendEffect__SetAlphaMode
// Address: 180056a1c   Size: 129 bytes
// Mangled: ?SetAlphaMode@BlendEffect@ImagingEngine@@QEAAXW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__BlendEffect__SetAlphaMode(enum API__AlphaModes__Mode) __ptr64
    */

void __thiscall ImagingEngine__BlendEffect__SetAlphaMode(BlendEffect *self,Mode param_1)

{
  undefined8 *puVar1;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(Mode *)&self->field_0x20 != param_1) {
    *(Mode *)&self->field_0x20 = param_1;
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18[0],local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__SetBlendMode
// Address: 180056b28   Size: 263 bytes
// Mangled: ?SetBlendMode@BlendEffect@ImagingEngine@@QEAAXW4Mode@BlendModes@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__BlendEffect__SetBlendMode(enum API__BlendModes__Mode) __ptr64
    */

void __thiscall ImagingEngine__BlendEffect__SetBlendMode(BlendEffect *self,Mode param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  CStringData *pCVar4;
  CStringData *this_00;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(Mode *)((longlong)&self->field_0x18 + 4) != param_1) {
    *(Mode *)((longlong)&self->field_0x18 + 4) = param_1;
    for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
      if ((&DAT_1801d8c10)[(ulonglong)uVar3 * 4] == param_1) {
        puVar2 = &self->field_0x28;
        puVar1 = *(ushort **)(&DAT_1801d8c18 + (ulonglong)uVar3 * 0x10);
        pCVar4 = (CStringData *)(puVar1 + -0xc);
        this_00 = (CStringData *)(*puVar2 + -0x18);
        if (pCVar4 != this_00) {
          if ((*(int *)(*puVar2 + -8) < 0) ||
             (*(longlong *)pCVar4->pad_0x0 != *(longlong *)this_00->pad_0x0)) {
            ATL__CSimpleStringT__unsigned_short_0__SetString
                      ((CSimpleStringT__unsigned_short_0 *)puVar2,puVar1,*(int *)(puVar1 + -8));
          }
          else {
            pCVar4 = ATL__CSimpleStringT__unsigned_short_0__CloneData(pCVar4);
            ATL__CStringData__Release(this_00);
            *puVar2 = pCVar4 + 1;
          }
        }
        break;
      }
    }
    puVar2 = (undefined8 *)self->field_0x10;
    if (puVar2 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar2)(puVar2,local_res18[0],local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__SetOpacity
// Address: 180056cc8   Size: 159 bytes
// Mangled: ?SetOpacity@BlendEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__BlendEffect__SetOpacity(float) __ptr64 */

void __thiscall ImagingEngine__BlendEffect__SetOpacity(BlendEffect *self,float param_1)

{
  float fVar1;
  undefined8 *puVar2;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if ((0.0 <= param_1) && (param_1 <= 1.0)) {
    fVar1 = *(float *)&self->field_0x18;
    if (fVar1 != param_1) {
      *(float *)&self->field_0x18 = param_1;
      puVar2 = (undefined8 *)self->field_0x10;
      if (puVar2 != (undefined8 *)0x0) {
        local_res18[0] = 0;
        (*self->vftable->_o__purecall)
                  (fVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
        local_res10[0] = 0;
        (**(code **)*puVar2)(puVar2,local_res18[0],local_res10);
        if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(local_res10[0]);
        }
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                  ((CComPtrBase__IWICImagingFactory *)local_res18);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__BlendEffect__SetShader
// Address: 180056e10   Size: 9 bytes
// Mangled: ?SetShader@BlendEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__BlendEffect__SetShader(class ImagingEngine__Shader *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__BlendEffect__SetShader(BlendEffect *self,Shader *param_1)

{
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)&self->field_0x38,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__SoftwareRender
// Address: 180056e20   Size: 1476 bytes
// Mangled: ?SoftwareRender@BlendEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__BlendEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__BlendEffect__SoftwareRender
          (BlendEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  undefined8 auVar7;
  bool bVar8;
  bool bVar9;
  int *piVar10;
  ImageBuffer *pIVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStackY_158[32];
  bool local_f8;
  bool local_f7;
  bool local_f6;
  bool local_f5;
  bool local_f4 [4];
  ImageBuffer *local_f0;
  ImageBuffer *local_e8;
  ImageBuffer *local_e0;
  int local_d8;
  ImageBuffer **local_d0;
  RectT__ImagingEngine_IntegerTypes local_c8;
  RectT__ImagingEngine_IntegerTypes local_b8;
  RectT__ImagingEngine_IntegerTypes local_a8;
  RectT__ImagingEngine_IntegerTypes local_98;
  tagRECT local_88;
  ulonglong local_78;
  
  local_78 = __security_cookie ^ (ulonglong)auStackY_158;
  local_d0 = param_6;
  local_e8 = (ImageBuffer *)0x0;
  local_f0 = (ImageBuffer *)0x0;
  local_e0 = (ImageBuffer *)0x0;
  Quadrilateral__GetBoundingRect((Quadrilateral *)param_2,&local_c8);
  local_f5 = false;
  local_f6 = false;
  local_f7 = false;
  local_f8 = false;
  GetInputBuffers(self,param_1,param_2,&local_e8,&local_f0,&local_e0,param_5,&local_f5,&local_f6,
                  &local_f7,&local_f8,&local_c8);
  bVar9 = local_f5;
  if (local_e8 == (ImageBuffer *)0x0) {
    local_98.field_0x8 = 0;
    GhidraArrFill((void *)&(local_98.pad_0x0), (undefined8)0x0, 8);
    GhidraSub((void *)&(local_98.pad_0x0), 0, 4) = 0;
    GhidraSub((void *)&(local_98.pad_0x0), 4, 4) = 0;
    GhidraSub((void *)&(local_98.field_0x8), 0, 4) = 0;
    GhidraSub((void *)&(local_98.field_0x8), 4, 4) = 0;
    uVar21 = GhidraSub((void *)&(local_98.pad_0x0), 0, 4);
    uVar22 = GhidraSub((void *)&(local_98.pad_0x0), 4, 4);
    uVar23 = (undefined4)local_98.field_0x8;
    uVar24 = GhidraSub((void *)&(local_98.field_0x8), 4, 4);
  }
  else {
    lVar4 = local_e8->field_0x8;
    memcpy(&(local_98.pad_0x0), *(undefined1 (*) [8])(lVar4 + 0xc), sizeof(local_98.pad_0x0));
    local_98.field_0x8 = *(undefined8 *)(lVar4 + 0x14);
    uVar21 = *(undefined4 *)*(undefined1 (*) [8])(lVar4 + 0xc);
    uVar22 = *(undefined4 *)(lVar4 + 0x10);
    uVar23 = *(undefined4 *)(lVar4 + 0x14);
    uVar24 = *(undefined4 *)(lVar4 + 0x18);
  }
  if (local_f0 == (ImageBuffer *)0x0) {
    local_a8.field_0x8 = 0;
    GhidraArrFill((void *)&(local_a8.pad_0x0), (undefined8)0x0, 8);
    GhidraSub((void *)&(local_a8.pad_0x0), 0, 4) = 0;
    GhidraSub((void *)&(local_a8.pad_0x0), 4, 4) = 0;
    GhidraSub((void *)&(local_a8.field_0x8), 0, 4) = 0;
    GhidraSub((void *)&(local_a8.field_0x8), 4, 4) = 0;
    uVar17 = GhidraSub((void *)&(local_a8.pad_0x0), 0, 4);
    uVar18 = GhidraSub((void *)&(local_a8.pad_0x0), 4, 4);
    uVar19 = (undefined4)local_a8.field_0x8;
    uVar20 = GhidraSub((void *)&(local_a8.field_0x8), 4, 4);
  }
  else {
    lVar4 = local_f0->field_0x8;
    memcpy(&(local_a8.pad_0x0), *(undefined1 (*) [8])(lVar4 + 0xc), sizeof(local_a8.pad_0x0));
    local_a8.field_0x8 = *(undefined8 *)(lVar4 + 0x14);
    uVar17 = *(undefined4 *)*(undefined1 (*) [8])(lVar4 + 0xc);
    uVar18 = *(undefined4 *)(lVar4 + 0x10);
    uVar19 = *(undefined4 *)(lVar4 + 0x14);
    uVar20 = *(undefined4 *)(lVar4 + 0x18);
  }
  if (local_e0 == (ImageBuffer *)0x0) {
    local_b8.field_0x8 = 0;
    GhidraArrFill((void *)&(local_b8.pad_0x0), (undefined8)0x0, 8);
    GhidraSub((void *)&(local_b8.pad_0x0), 0, 4) = 0;
    GhidraSub((void *)&(local_b8.pad_0x0), 4, 4) = 0;
    GhidraSub((void *)&(local_b8.field_0x8), 0, 4) = 0;
    GhidraSub((void *)&(local_b8.field_0x8), 4, 4) = 0;
    uVar13 = GhidraSub((void *)&(local_b8.pad_0x0), 0, 4);
    uVar14 = GhidraSub((void *)&(local_b8.pad_0x0), 4, 4);
    uVar15 = (undefined4)local_b8.field_0x8;
    uVar16 = GhidraSub((void *)&(local_b8.field_0x8), 4, 4);
  }
  else {
    lVar4 = local_e0->field_0x8;
    memcpy(&(local_b8.pad_0x0), *(undefined1 (*) [8])(lVar4 + 0xc), sizeof(local_b8.pad_0x0));
    local_b8.field_0x8 = *(undefined8 *)(lVar4 + 0x14);
    uVar13 = *(undefined4 *)*(undefined1 (*) [8])(lVar4 + 0xc);
    uVar14 = *(undefined4 *)(lVar4 + 0x10);
    uVar15 = *(undefined4 *)(lVar4 + 0x14);
    uVar16 = *(undefined4 *)(lVar4 + 0x18);
  }
  CalculateTargetRectangle
            (self,(RectT__ImagingEngine_IntegerTypes *)&local_88,
             (RectT__struct_ImagingEngine_IntegerTypes *)&local_98,
             (RectT__struct_ImagingEngine_IntegerTypes *)&local_a8,
             (RectT__struct_ImagingEngine_IntegerTypes *)&local_b8,
             (RectT__struct_ImagingEngine_IntegerTypes *)&local_c8,local_f5);
  bVar6 = local_f6;
  bVar5 = local_f7;
  local_f4[0] = false;
  bVar8 = ImagingEngine__BlendEffect__ProcessEasyCases(self,(PtrRef__ImagingEngine_ImageBuffer *)&local_e8,
                           (PtrRef__ImagingEngine_ImageBuffer *)&local_f0,
                           (PtrRef__ImagingEngine_ImageBuffer *)&local_e0,local_d0,
                           (RectT__ImagingEngine_IntegerTypes *)&local_88,bVar9,local_f6,local_f7,
                           local_f8,local_f4);
  if (bVar8) {
    param_5->pad_0x0[0] = local_f4[0];
  }
  else {
    bVar9 = GetNewTransparency(self,bVar6,bVar5,bVar9,&local_98,&local_a8,
                               (RectT__ImagingEngine_IntegerTypes *)&local_88);
    param_5->pad_0x0[0] = bVar9;
    bVar9 = RectT__ImagingEngine_IntegerTypes__operator_eq
                      (&local_98,(tagRECT *)((longlong)&self->field_0x40 + 4));
    if ((((!bVar9) ||
         (bVar9 = RectT__ImagingEngine_IntegerTypes__operator_eq
                            (&local_a8,(tagRECT *)((longlong)&self->field_0x50 + 4)), !bVar9)) ||
        (bVar9 = RectT__ImagingEngine_IntegerTypes__operator_eq
                           (&local_b8,(tagRECT *)((longlong)&self->field_0x60 + 4)), !bVar9)) ||
       (bVar9 = RectT__ImagingEngine_IntegerTypes__operator_eq
                          ((RectT__ImagingEngine_IntegerTypes *)&local_88,
                           (tagRECT *)((longlong)&self->field_0x70 + 4)), !bVar9)) {
      ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__RemoveAll
                ((CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)&self->field_0x88);
      ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__RemoveAll
                ((CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)&self->field_0x98);
      CalculateGrid((RectT__ImagingEngine_IntegerTypes *)
                    (-(ulonglong)(local_e8 != (ImageBuffer *)0x0) & (ulonglong)&local_98),
                    (RectT__ImagingEngine_IntegerTypes *)
                    (-(ulonglong)(local_f0 != (ImageBuffer *)0x0) & (ulonglong)&local_a8),
                    (RectT__ImagingEngine_IntegerTypes *)
                    (-(ulonglong)(local_e0 != (ImageBuffer *)0x0) & (ulonglong)&local_b8),
                    (RectT__struct_ImagingEngine_IntegerTypes *)&local_88,
                    (CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)&self->field_0x88,
                    (CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)&self->field_0x98);
      *(undefined4 *)((longlong)&self->field_0x40 + 4) = uVar21;
      *(undefined4 *)&self->field_0x48 = uVar22;
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar23;
      *(undefined4 *)&self->field_0x50 = uVar24;
      *(undefined4 *)((longlong)&self->field_0x50 + 4) = uVar17;
      *(undefined4 *)&self->field_0x58 = uVar18;
      *(undefined4 *)((longlong)&self->field_0x58 + 4) = uVar19;
      *(undefined4 *)&self->field_0x60 = uVar20;
      *(undefined4 *)((longlong)&self->field_0x60 + 4) = uVar13;
      *(undefined4 *)&self->field_0x68 = uVar14;
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = uVar15;
      *(undefined4 *)&self->field_0x70 = uVar16;
      *(undefined8 *)((longlong)&self->field_0x70 + 4) = GhidraSub((void *)&(local_88), 0, 8);
      *(undefined8 *)(self->pad_0x78 + 4) = GhidraSub((void *)&(local_88), 8, 8);
    }
    if ((local_e8 != (ImageBuffer *)0x0) &&
       (*(PixelFormat *)(local_e8->field_0x8 + 0x1c) != param_3)) {
      pIVar11 = local_e8;
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_98,&local_88);
      GhidraArrFill((void *)&(local_b8.pad_0x0), (undefined8)0x0, 8);
      ImageBuffer__ConvertTo(pIVar11,param_3,&local_98,1,(ImageBuffer **)&local_b8);
      Base__PtrRef__ImagingEngine_Shader__operator_assign
                ((PtrRef__ImagingEngine_Shader *)&local_e8,*(Shader **)local_b8.pad_0x0);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_b8);
    }
    if ((local_f0 != (ImageBuffer *)0x0) &&
       (*(PixelFormat *)(local_f0->field_0x8 + 0x1c) != param_3)) {
      pIVar11 = local_f0;
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_a8,&local_88);
      GhidraArrFill((void *)&(local_b8.pad_0x0), (undefined8)0x0, 8);
      ImageBuffer__ConvertTo(pIVar11,param_3,&local_a8,1,(ImageBuffer **)&local_b8);
      Base__PtrRef__ImagingEngine_Shader__operator_assign
                ((PtrRef__ImagingEngine_Shader *)&local_f0,*(Shader **)local_b8.pad_0x0);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_b8);
    }
    GhidraArrFill((void *)&(local_b8.pad_0x0), (undefined8)0x0, 8);
    BufferSource__CreateBuffer
              (param_1,(RectT__ImagingEngine_IntegerTypes *)&local_88,param_3,
               (ImageBuffer **)&local_b8);
    GhidraArrFill((void *)&(local_98.pad_0x0), (undefined8)0x0, 8);
    ImageBuffer__GetSystemImageWriter
              (*(ImageBuffer **)local_b8.pad_0x0,(RectT__ImagingEngine_IntegerTypes *)0x0,
               (SystemImageWriter **)&local_98);
    auVar7 = *(undefined8 *)local_98.pad_0x0;
    iVar12 = 1;
    if (1 < *(int *)&self->field_0x90) {
      do {
        local_d8 = 1;
        if (1 < *(int *)&self->field_0xa0) {
          do {
            iVar3 = local_d8;
            piVar10 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                                ((CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)
                                 &self->field_0x98,local_d8);
            iVar1 = *piVar10;
            piVar10 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                                ((CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)
                                 &self->field_0x88,iVar12);
            iVar2 = *piVar10;
            piVar10 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                                ((CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)
                                 &self->field_0x98,iVar3 + -1);
            iVar3 = *piVar10;
            piVar10 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                                ((CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *)
                                 &self->field_0x88,iVar12 + -1);
            GhidraSub((void *)&(local_a8.pad_0x0), 4, 4) = iVar3;
            GhidraSub((void *)&(local_a8.pad_0x0), 0, 4) = *piVar10;
            local_a8.field_0x8 = CONCAT44(iVar1,iVar2);
            if (param_3 == 0) {
              ProcessBuffers2__ImagingEngine_PixelARGB8
                        (self,local_e8,local_f0,local_e0,(SystemImageWriter *)auVar7,local_f5,
                         &local_a8,(RectT__ImagingEngine_IntegerTypes *)&local_88,local_f6 == false
                         ,local_f7 == false,local_f8 == false);
            }
            else if (param_3 == 3) {
              ProcessBuffers2__ImagingEngine_PixelABGR32F
                        (self,local_e8,local_f0,local_e0,(SystemImageWriter *)auVar7,local_f5,
                         &local_a8,(RectT__ImagingEngine_IntegerTypes *)&local_88,local_f6 == false
                         ,local_f7 == false,local_f8 == false);
            }
            local_d8 = local_d8 + 1;
          } while (local_d8 < *(int *)&self->field_0xa0);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)&self->field_0x90);
    }
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_b8,(VertexBuffer **)local_d0);
    if (auVar7 != (undefined8)0x0) {
      (**(code **)(*(longlong *)auVar7 + 0x10))(auVar7);
    }
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_b8);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_e0);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_f0);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_e8);
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffect__SortGrid
// Address: 1800573ec   Size: 175 bytes
// Mangled: ?SortGrid@BlendEffect@ImagingEngine@@KAXPEAV?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffect__SortGrid(class
   ATL__CSimpleArray__int_class_ATL_CSimpleArrayEqualHelper_int * __ptr64) */

void __cdecl
ImagingEngine__BlendEffect__SortGrid(CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *(int *)&param_1->field_0x8;
  iVar7 = 0;
  if (0 < iVar1) {
    while (iVar8 = iVar7 + 1, iVar6 = iVar8, iVar8 < iVar1) {
      do {
        piVar4 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                           (param_1,iVar6);
        piVar5 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                           (param_1,iVar7);
        if (*piVar4 < *piVar5) {
          piVar4 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                             (param_1,iVar7);
          iVar2 = *piVar4;
          piVar4 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                             (param_1,iVar6);
          iVar3 = *piVar4;
          piVar4 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                             (param_1,iVar7);
          *piVar4 = iVar3;
          piVar4 = ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
                             (param_1,iVar6);
          *piVar4 = iVar2;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
      iVar7 = iVar8;
    }
  }
  return;
}


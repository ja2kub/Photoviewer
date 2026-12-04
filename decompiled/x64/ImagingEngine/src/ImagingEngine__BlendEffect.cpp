// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BlendEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::BlendEffect::ProcessBuffers2<ImagingEngine::PixelABGR32F>
// Address: 180054420   Size: 444 bytes
// Mangled: ??$ProcessBuffers2@UPixelABGR32F@ImagingEngine@@@BlendEffect@ImagingEngine@@IEBAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3222@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine::BlendEffect::ProcessBuffers2<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64,class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::SystemImageWriter * __ptr64,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,bool,bool,bool)const __ptr64 */

void __thiscall
ImagingEngine::BlendEffect::ProcessBuffers2<ImagingEngine::PixelABGR32F>
          (BlendEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
          SystemImageWriter *param_4,bool param_5,RectT<ImagingEngine::IntegerTypes> *param_6,
          RectT<ImagingEngine::IntegerTypes> *param_7,bool param_8,bool param_9,bool param_10)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)((longlong)&this->field_0x18 + 4);
  fVar1 = *(float *)&this->field_0x18;
  if (iVar2 == 0) {
    BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
    ProcessBuffers1<ImagingEngine::PixelABGR32F>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,fVar1,
               *(bool *)&this->field_0x30,param_8,param_9,param_10,0,*(Mode *)&this->field_0x20);
  }
  else if (iVar2 == 1) {
    BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
    ProcessBuffers1<ImagingEngine::PixelABGR32F>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,fVar1,
               *(bool *)&this->field_0x30,param_8,param_9,param_10,1,*(Mode *)&this->field_0x20);
  }
  else if (iVar2 == 2) {
    BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
    ProcessBuffers1<ImagingEngine::PixelABGR32F>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,fVar1,
               *(bool *)&this->field_0x30,param_8,param_9,param_10,2,*(Mode *)&this->field_0x20);
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::ProcessBuffers2<ImagingEngine::PixelARGB8>
// Address: 1800545e4   Size: 449 bytes
// Mangled: ??$ProcessBuffers2@UPixelARGB8@ImagingEngine@@@BlendEffect@ImagingEngine@@IEBAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3222@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine::BlendEffect::ProcessBuffers2<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64,class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::SystemImageWriter * __ptr64,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,bool,bool,bool)const __ptr64 */

void __thiscall
ImagingEngine::BlendEffect::ProcessBuffers2<ImagingEngine::PixelARGB8>
          (BlendEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
          SystemImageWriter *param_4,bool param_5,RectT<ImagingEngine::IntegerTypes> *param_6,
          RectT<ImagingEngine::IntegerTypes> *param_7,bool param_8,bool param_9,bool param_10)

{
  int iVar1;
  uchar uVar2;
  
  iVar1 = *(int *)((longlong)&this->field_0x18 + 4);
  uVar2 = (uchar)(int)(*(float *)&this->field_0x18 * 255.0 + 0.5);
  if (iVar1 == 0) {
    BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
    ProcessBuffers1<ImagingEngine::PixelARGB8>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar2,
               *(bool *)&this->field_0x30,param_8,param_9,param_10,0,*(Mode *)&this->field_0x20);
  }
  else if (iVar1 == 1) {
    BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
    ProcessBuffers1<ImagingEngine::PixelARGB8>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar2,
               *(bool *)&this->field_0x30,param_8,param_9,param_10,1,*(Mode *)&this->field_0x20);
  }
  else if (iVar1 == 2) {
    BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
    ProcessBuffers1<ImagingEngine::PixelARGB8>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar2,
               *(bool *)&this->field_0x30,param_8,param_9,param_10,2,*(Mode *)&this->field_0x20);
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::BlendEffect
// Address: 180054940   Size: 157 bytes
// Mangled: ??0BlendEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::BlendEffect::BlendEffect(void) __ptr64 */

BlendEffect * __thiscall ImagingEngine::BlendEffect::BlendEffect(BlendEffect *this)

{
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->vftable = (BlendEffect_vtbl *)&_vftable_;
  this->field_0x18 = 0x3f800000;
  *(undefined4 *)&this->field_0x20 = 0;
  Base::String::String((String *)&this->field_0x28,(ushort *)L"NormalBlendEffect");
  *(undefined1 *)&this->field_0x30 = 1;
  this->field_0x38 = 0;
  *(undefined1 *)&this->field_0x40 = 0;
  this->field_0x88 = 0;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  this->field_0xa0 = 0;
  *(undefined4 *)&this->field_0x8 = 3;
  *(undefined8 *)((longlong)&this->field_0x48 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x40 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x58 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x50 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x68 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x60 + 4) = 0;
  *(undefined8 *)(this->pad_0x78 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x70 + 4) = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::BlendEffect::~BlendEffect
// Address: 180054a4c   Size: 98 bytes
// Mangled: ??1BlendEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::BlendEffect::~BlendEffect(void) __ptr64 */

void __thiscall ImagingEngine::BlendEffect::~BlendEffect(BlendEffect *this)

{
  this->vftable = (BlendEffect_vtbl *)&_vftable_;
  ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::RemoveAll
            ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)&this->field_0x98);
  ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::RemoveAll
            ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)&this->field_0x88);
  if ((longlong *)this->field_0x38 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x38 + 0x10))();
    this->field_0x38 = 0;
  }
  ATL::CStringData::Release((CStringData *)(this->field_0x28 + -0x18));
  this->vftable = (BlendEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::`vector_deleting_destructor'
// Address: 180054d10   Size: 52 bytes
// Mangled: ??_EBlendEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::BlendEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BlendEffect::_vector_deleting_destructor_(BlendEffect *this,uint param_1)

{
  ~BlendEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xa8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BlendEffect::AddRectangleToGrid
// Address: 180054e30   Size: 294 bytes
// Mangled: ?AddRectangleToGrid@BlendEffect@ImagingEngine@@KAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@0PEAV?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@1@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine::BlendEffect::AddRectangleToGrid(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,class
   ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> > * __ptr64,class
   ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> > * __ptr64) */

void __cdecl
ImagingEngine::BlendEffect::AddRectangleToGrid
          (RectT<ImagingEngine::IntegerTypes> *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *param_3,
          CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *param_4)

{
  int iVar1;
  int iVar2;
  CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *pCVar3;
  int local_res8 [2];
  
  iVar2 = *(int *)param_1->pad_0x0;
  if ((iVar2 < *(int *)&param_1->field_0x8) &&
     (*(int *)(param_1->pad_0x0 + 4) < *(int *)((longlong)&param_1->field_0x8 + 4))) {
    if ((*(int *)param_2->pad_0x0 < iVar2) && (iVar2 < *(int *)&param_2->field_0x8)) {
      pCVar3 = param_3;
      local_res8[0] = iVar2;
      iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find(param_3,local_res8);
      if (iVar1 == -1) {
        local_res8[0] = iVar2;
        iVar2 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add(pCVar3,local_res8);
        if (iVar2 == 0) goto LAB_180054f31;
      }
    }
    iVar2 = *(int *)&param_1->field_0x8;
    if ((iVar2 < *(int *)&param_2->field_0x8) && (*(int *)param_2->pad_0x0 < iVar2)) {
      local_res8[0] = iVar2;
      iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find(param_3,local_res8);
      if (iVar1 == -1) {
        local_res8[0] = iVar2;
        iVar2 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add(param_3,local_res8);
        if (iVar2 == 0) goto LAB_180054f31;
      }
    }
    iVar2 = *(int *)(param_1->pad_0x0 + 4);
    if ((*(int *)(param_2->pad_0x0 + 4) < iVar2) &&
       (iVar2 < *(int *)((longlong)&param_2->field_0x8 + 4))) {
      pCVar3 = param_4;
      local_res8[0] = iVar2;
      iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find(param_4,local_res8);
      if (iVar1 == -1) {
        local_res8[0] = iVar2;
        iVar2 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add(pCVar3,local_res8);
        if (iVar2 == 0) goto LAB_180054f31;
      }
    }
    iVar2 = *(int *)((longlong)&param_1->field_0x8 + 4);
    if ((iVar2 < *(int *)((longlong)&param_2->field_0x8 + 4)) &&
       (*(int *)(param_2->pad_0x0 + 4) < iVar2)) {
      local_res8[0] = iVar2;
      iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find(param_4,local_res8);
      if (iVar1 == -1) {
        local_res8[0] = iVar2;
        iVar2 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add(param_4,local_res8);
        if (iVar2 == 0) {
LAB_180054f31:
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7ff8fff2);
        }
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::CalculateGrid
// Address: 180054f88   Size: 276 bytes
// Mangled: ?CalculateGrid@BlendEffect@ImagingEngine@@KAXPEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@00PEBU32@PEAV?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@2@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine::BlendEffect::CalculateGrid(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const * __ptr64,class
   ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> > * __ptr64,class
   ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> > * __ptr64) */

void __cdecl
ImagingEngine::BlendEffect::CalculateGrid
          (RectT<ImagingEngine::IntegerTypes> *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,
          RectT<struct_ImagingEngine::IntegerTypes> *param_4,
          CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *param_5,
          CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *param_6)

{
  int iVar1;
  int local_res20 [2];
  
  local_res20[0] = *(int *)param_4;
  iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add(param_5,local_res20);
  if (iVar1 != 0) {
    local_res20[0] = *(int *)(param_4 + 4);
    iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add(param_6,local_res20);
    if (iVar1 != 0) {
      if (param_1 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        AddRectangleToGrid(param_1,(RectT<ImagingEngine::IntegerTypes> *)param_4,param_5,param_6);
      }
      if (param_2 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        AddRectangleToGrid(param_2,(RectT<ImagingEngine::IntegerTypes> *)param_4,param_5,param_6);
      }
      if (param_3 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        AddRectangleToGrid(param_3,(RectT<ImagingEngine::IntegerTypes> *)param_4,param_5,param_6);
      }
      SortGrid(param_5);
      SortGrid(param_6);
      local_res20[0] = *(int *)(param_4 + 8);
      iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add(param_5,local_res20);
      if (iVar1 != 0) {
        local_res20[0] = *(int *)(param_4 + 0xc);
        iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add(param_6,local_res20);
        if (iVar1 != 0) {
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8fff2);
}

// ==========================================================================
// ImagingEngine::BlendEffect::CalculateTargetRectangle
// Address: 1800550ac   Size: 175 bytes
// Mangled: ?CalculateTargetRectangle@BlendEffect@ImagingEngine@@IEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEBU32@000_N@Z
// ==========================================================================
/* protected: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::BlendEffect::CalculateTargetRectangle(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64,bool)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::BlendEffect::CalculateTargetRectangle
          (BlendEffect *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          RectT<struct_ImagingEngine::IntegerTypes> *param_1,
          RectT<struct_ImagingEngine::IntegerTypes> *param_2,
          RectT<struct_ImagingEngine::IntegerTypes> *param_3,
          RectT<struct_ImagingEngine::IntegerTypes> *param_4,bool param_5)

{
  tagRECT local_28;
  tagRECT local_18;
  
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_18,(tagRECT *)param_1);
  if (*(float *)&this->field_0x18 == 0.0) {
    *(LONG *)(__return_storage_ptr__->pad_0x0 + 0) = local_18.left;
    *(LONG *)(__return_storage_ptr__->pad_0x0 + 4) = local_18.top;
    __return_storage_ptr__->field_0x8 = local_18._8_8_;
  }
  else if (((*(int *)&this->field_0x20 != 1) || (param_5)) || (*(float *)&this->field_0x18 != 1.0))
  {
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_28,(tagRECT *)param_2);
    if ((param_5 != false) && (*(char *)&this->field_0x30 != '\0')) {
      RectT<ImagingEngine::IntegerTypes>::Intersect
                ((RectT<ImagingEngine::IntegerTypes> *)&local_28,(tagRECT *)param_3);
    }
    RectT<ImagingEngine::IntegerTypes>::Union((tagRECT *)__return_storage_ptr__,&local_18);
  }
  else {
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((tagRECT *)__return_storage_ptr__,(tagRECT *)param_2);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::BlendEffect::Clone
// Address: 180055170   Size: 39 bytes
// Mangled: ?Clone@BlendEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::BlendEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::BlendEffect::Clone(BlendEffect *this,IEffectNative **param_1)

{
  BlendEffect *local_res10 [3];
  
  local_res10[0] = (BlendEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::CopyParameters
// Address: 1800552a0   Size: 237 bytes
// Mangled: ?CopyParameters@BlendEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::BlendEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall ImagingEngine::BlendEffect::CopyParameters(BlendEffect *this,IEffectNative *param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  CStringData *pCVar3;
  CStringData *this_00;
  long local_res8 [2];
  undefined8 local_res10;
  
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)(param_1 + 0x20);
  puVar2 = &this->field_0x28;
  puVar1 = *(ushort **)(param_1 + 0x28);
  pCVar3 = (CStringData *)(puVar1 + -0xc);
  this_00 = (CStringData *)(*puVar2 + -0x18);
  if (pCVar3 != this_00) {
    if ((*(int *)(*puVar2 + -8) < 0) ||
       (*(longlong *)pCVar3->pad_0x0 != *(longlong *)this_00->pad_0x0)) {
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)puVar2,puVar1,*(int *)(puVar1 + -8));
    }
    else {
      pCVar3 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(pCVar3);
      ATL::CStringData::Release(this_00);
      *puVar2 = pCVar3 + 1;
    }
  }
  *(undefined4 *)&this->field_0x18 = *(undefined4 *)(param_1 + 0x18);
  *(IEffectNative *)&this->field_0x30 = param_1[0x30];
  puVar2 = (undefined8 *)this->field_0x10;
  if (puVar2 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar2)(puVar2,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_res8[0]);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::Create
// Address: 18005539c   Size: 163 bytes
// Mangled: ?Create@BlendEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::BlendEffect::Create(class ImagingEngine::BlendEffect *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine::BlendEffect::Create(BlendEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0xc0,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    BlendEffect((BlendEffect *)pCVar1);
    *(undefined4 *)(pCVar1->pad_0xa8 + 8) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__BlendEffect__;
    *(undefined ***)pCVar1->pad_0xa8 =
         &NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x10) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (BlendEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::GetBounds
// Address: 180055580   Size: 333 bytes
// Mangled: ?GetBounds@BlendEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::BlendEffect::GetBounds(class
   ImagingEngine::BufferSource const * __ptr64,enum API::BoundsType,struct
   ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::BlendEffect::GetBounds
          (BlendEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auStack_c8 [32];
  Quadrilateral local_a8;
  Quadrilateral local_88;
  Quadrilateral local_68;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_c8;
  _vector_constructor_iterator_(&local_88,8,4,PixelABGR16::PixelABGR16);
  bVar1 = BufferSource::GetInputBounds(param_1,0,param_2,&local_88);
  _vector_constructor_iterator_(&local_a8,8,4,PixelABGR16::PixelABGR16);
  bVar2 = BufferSource::GetInputBounds(param_1,1,param_2,&local_a8);
  _vector_constructor_iterator_(&local_68,8,4,PixelABGR16::PixelABGR16);
  bVar3 = BufferSource::GetInputBounds(param_1,2,param_2,&local_68);
  if (bVar2) {
    if ((bVar3) || (bVar1)) {
      if ((*(int *)&this->field_0x20 == 0) && (bVar3)) {
        Quadrilateral::Intersect(&local_a8,&local_a8,&local_68);
      }
      Quadrilateral::Union(param_3,&local_a8,&local_88);
      return;
    }
    local_88.pad_0x0._0_4_ = local_a8.pad_0x0._0_4_;
    local_88.pad_0x0._4_4_ = local_a8.pad_0x0._4_4_;
    local_88.field_0x8._0_4_ = (undefined4)local_a8.field_0x8;
    local_88.field_0x8._4_4_ = local_a8.field_0x8._4_4_;
    local_88.field_0x10._0_4_ = (undefined4)local_a8.field_0x10;
    local_88.field_0x10._4_4_ = local_a8.field_0x10._4_4_;
    local_88.field_0x18._0_4_ = (undefined4)local_a8.field_0x18;
    local_88.field_0x18._4_4_ = local_a8.field_0x18._4_4_;
  }
  else if (!bVar1) {
    Quadrilateral::SetQuadrilateralEmpty(param_3);
    return;
  }
  *(undefined4 *)param_3->pad_0x0 = local_88.pad_0x0._0_4_;
  *(undefined4 *)(param_3->pad_0x0 + 4) = local_88.pad_0x0._4_4_;
  *(undefined4 *)&param_3->field_0x8 = (undefined4)local_88.field_0x8;
  *(undefined4 *)((longlong)&param_3->field_0x8 + 4) = local_88.field_0x8._4_4_;
  *(undefined4 *)&param_3->field_0x10 = (undefined4)local_88.field_0x10;
  *(undefined4 *)((longlong)&param_3->field_0x10 + 4) = local_88.field_0x10._4_4_;
  *(undefined4 *)&param_3->field_0x18 = (undefined4)local_88.field_0x18;
  *(undefined4 *)((longlong)&param_3->field_0x18 + 4) = local_88.field_0x18._4_4_;
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::GetInputBuffers
// Address: 180055724   Size: 1583 bytes
// Mangled: ?GetInputBuffers@BlendEffect@ImagingEngine@@IEBAXPEBVBufferSource@2@AEBUViewContext@2@PEAPEAVImageBuffer@2@22PEAUSourceContext@2@PEA_N444AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::BlendEffect::GetInputBuffers(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64,class ImagingEngine::ImageBuffer *
   __ptr64 * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64,struct
   ImagingEngine::SourceContext * __ptr64,bool * __ptr64,bool * __ptr64,bool * __ptr64,bool *
   __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64)const
   __ptr64 */

void __thiscall
ImagingEngine::BlendEffect::GetInputBuffers
          (BlendEffect *this,BufferSource *param_1,ViewContext *param_2,ImageBuffer **param_3,
          ImageBuffer **param_4,ImageBuffer **param_5,SourceContext *param_6,bool *param_7,
          bool *param_8,bool *param_9,bool *param_10,RectT<ImagingEngine::IntegerTypes> *param_11)

{
  longlong lVar1;
  ImageBuffer *pIVar2;
  bool bVar3;
  code *pcVar4;
  undefined8 uVar5;
  ViewContext *pVVar6;
  char cVar7;
  undefined1 auStack_1b8 [32];
  ImageBuffer **local_198;
  char local_188;
  RectT<ImagingEngine::IntegerTypes> local_180;
  SourceContext local_170;
  ImageBuffer **local_150;
  bool local_148 [8];
  undefined4 local_140;
  undefined8 local_138;
  undefined4 local_130;
  RectT<ImagingEngine::IntegerTypes> local_128;
  undefined8 local_118;
  undefined4 local_110;
  bool *local_108;
  ViewContext local_f8;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_1b8;
  local_108 = param_8;
  local_128.pad_0x0 = (undefined1  [8])param_9;
  local_180.pad_0x0 = (undefined1  [8])param_10;
  local_150 = param_3;
  if ((*(float *)&this->field_0x18 != 1.0) || (*(int *)((longlong)&this->field_0x18 + 4) != 0)) {
    local_198 = param_3;
    (*param_1->vftable->GetInputBuffer)(param_1,1,param_2,param_6);
    *local_108 = (bool)param_6->pad_0x0[0];
    if (*(float *)&this->field_0x18 == 0.0) {
      local_f8.pad_0x0._0_8_ = *(undefined8 *)param_2->pad_0x0;
      local_f8.pad_0x0._8_8_ = *(undefined8 *)(param_2->pad_0x0 + 8);
      local_f8.pad_0x0._16_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x10);
      local_f8.pad_0x0._24_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x18);
      local_f8.pad_0x0._32_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x20);
      local_f8.field_0x28 = param_2->field_0x28;
      local_f8.pad_0x30._0_8_ = *(undefined8 *)param_2->pad_0x30;
      local_f8.pad_0x30._8_8_ = *(undefined8 *)(param_2->pad_0x30 + 8);
      local_f8.pad_0x30._16_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x10);
      local_f8.pad_0x30._24_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x18);
      local_f8.pad_0x30._32_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x20);
      local_f8.pad_0x30._40_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x28);
      local_f8.pad_0x30._48_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x30);
      local_f8.field_0x68 = param_2->field_0x68;
      local_78 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
      uStack_70 = *(undefined8 *)(param_2[1].pad_0x0 + 0x18);
      local_88 = *(undefined8 *)param_2[1].pad_0x0;
      uStack_80 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
      local_68 = *(undefined8 *)(param_2[1].pad_0x0 + 0x20);
      uStack_60 = param_2[1].field_0x28;
      local_58 = *(undefined8 *)param_2[1].pad_0x30;
      uStack_50 = *(undefined8 *)(param_2[1].pad_0x30 + 8);
      Quadrilateral::SetQuadrilateralEmpty((Quadrilateral *)&local_f8);
      local_198 = param_4;
      local_148[0] = false;
      local_140 = 0;
      local_138 = 0;
      local_130 = 0;
      (*param_1->vftable->GetInputBuffer)(param_1,0,&local_f8,local_148);
      local_170.pad_0x0[0] = 0;
      local_170.field_0x8._0_4_ = 0;
      local_170.field_0x10 = 0;
      local_170.field_0x18._0_4_ = 0;
      local_198 = param_5;
      bVar3 = (bool)(*param_1->vftable->GetInputBuffer)(param_1,2,&local_f8,&local_170);
      *param_7 = bVar3;
      return;
    }
    local_198 = param_5;
    local_148[0] = false;
    local_140 = 0;
    local_138 = 0;
    local_130 = 0;
    bVar3 = (bool)(*param_1->vftable->GetInputBuffer)(param_1,2,param_2,local_148);
    *param_7 = bVar3;
    *(bool *)local_180.pad_0x0 = local_148[0];
    if (*param_5 == (ImageBuffer *)0x0) {
      local_180.field_0x8 = 0;
      local_180.pad_0x0 = (undefined1  [8])0x0;
    }
    else {
      lVar1 = (*param_5)->field_0x8;
      local_180.pad_0x0 = *(undefined1 (*) [8])(lVar1 + 0xc);
      local_180.field_0x8 = *(undefined8 *)(lVar1 + 0x14);
    }
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_180,(tagRECT *)param_11);
    local_170.pad_0x0[0] = '\0';
    local_170.field_0x8._0_4_ = 0;
    local_170.field_0x10 = 0;
    local_170.field_0x18._0_4_ = 0;
    if (((*param_7 == false) ||
        (bVar3 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_180), !bVar3)) ||
       (*(char *)&this->field_0x30 == '\0')) {
      pcVar4 = param_1->vftable->GetInputBuffer;
    }
    else {
      local_f8.pad_0x0._0_8_ = *(undefined8 *)param_2->pad_0x0;
      local_f8.pad_0x0._8_8_ = *(undefined8 *)(param_2->pad_0x0 + 8);
      local_f8.pad_0x0._16_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x10);
      local_f8.pad_0x0._24_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x18);
      local_f8.pad_0x0._32_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x20);
      local_f8.field_0x28 = param_2->field_0x28;
      local_f8.pad_0x30._0_8_ = *(undefined8 *)param_2->pad_0x30;
      local_f8.pad_0x30._8_8_ = *(undefined8 *)(param_2->pad_0x30 + 8);
      local_f8.pad_0x30._16_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x10);
      local_f8.pad_0x30._24_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x18);
      local_f8.pad_0x30._32_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x20);
      local_f8.pad_0x30._40_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x28);
      local_f8.pad_0x30._48_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x30);
      local_f8.field_0x68 = param_2->field_0x68;
      local_78 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
      uStack_70 = *(undefined8 *)(param_2[1].pad_0x0 + 0x18);
      local_88 = *(undefined8 *)param_2[1].pad_0x0;
      uStack_80 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
      local_68 = *(undefined8 *)(param_2[1].pad_0x0 + 0x20);
      uStack_60 = param_2[1].field_0x28;
      local_58 = *(undefined8 *)param_2[1].pad_0x30;
      uStack_50 = *(undefined8 *)(param_2[1].pad_0x30 + 8);
      Quadrilateral::SetQuadrilateralEmpty((Quadrilateral *)&local_f8);
      param_2 = &local_f8;
      pcVar4 = param_1->vftable->GetInputBuffer;
    }
    local_198 = param_4;
    (*pcVar4)(param_1,0,param_2,&local_170);
    *(char *)local_128.pad_0x0 = local_170.pad_0x0[0];
    if (*param_4 == (ImageBuffer *)0x0) {
      return;
    }
    pIVar2 = *local_150;
    goto LAB_180055d0a;
  }
  local_148[0] = false;
  local_140 = 0;
  local_138 = 0;
  local_130 = 0;
  local_198 = param_5;
  bVar3 = (bool)(*param_1->vftable->GetInputBuffer)(param_1,2,param_2,local_148);
  uVar5 = 0;
  *param_7 = bVar3;
  *(bool *)local_180.pad_0x0 = local_148[0];
  if (*param_5 == (ImageBuffer *)0x0) {
    local_180.field_0x8 = 0;
    local_180.pad_0x0 = (undefined1  [8])0x0;
  }
  else {
    lVar1 = (*param_5)->field_0x8;
    local_180.pad_0x0 = *(undefined1 (*) [8])(lVar1 + 0xc);
    local_180.field_0x8 = *(undefined8 *)(lVar1 + 0x14);
  }
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_180,(tagRECT *)param_11);
  local_188 = (char)uVar5;
  local_170.field_0x8._0_4_ = (undefined4)uVar5;
  local_170.pad_0x0[0] = local_188;
  local_170.field_0x10 = uVar5;
  local_170.field_0x18._0_4_ = (undefined4)local_170.field_0x8;
  if (((*param_7 == (bool)local_188) ||
      (bVar3 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_180), !bVar3)) ||
     (*(char *)&this->field_0x30 == (char)uVar5)) {
    pcVar4 = param_1->vftable->GetInputBuffer;
    pVVar6 = param_2;
  }
  else {
    local_198 = local_150;
    (*param_1->vftable->GetInputBuffer)(param_1,1,param_2,param_6);
    local_f8.pad_0x0._0_8_ = *(undefined8 *)param_2->pad_0x0;
    local_f8.pad_0x0._8_8_ = *(undefined8 *)(param_2->pad_0x0 + 8);
    local_188 = '\x01';
    local_f8.pad_0x0._16_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x10);
    local_f8.pad_0x0._24_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x18);
    local_f8.pad_0x0._32_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x20);
    local_f8.field_0x28 = param_2->field_0x28;
    local_f8.pad_0x30._0_8_ = *(undefined8 *)param_2->pad_0x30;
    local_f8.pad_0x30._8_8_ = *(undefined8 *)(param_2->pad_0x30 + 8);
    local_f8.pad_0x30._16_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x10);
    local_f8.pad_0x30._24_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x18);
    local_f8.pad_0x30._32_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x20);
    local_f8.pad_0x30._40_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x28);
    local_f8.pad_0x30._48_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x30);
    local_f8.field_0x68 = param_2->field_0x68;
    local_88 = *(undefined8 *)param_2[1].pad_0x0;
    uStack_80 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
    local_78 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
    uStack_70 = *(undefined8 *)(param_2[1].pad_0x0 + 0x18);
    local_68 = *(undefined8 *)(param_2[1].pad_0x0 + 0x20);
    uStack_60 = param_2[1].field_0x28;
    local_58 = *(undefined8 *)param_2[1].pad_0x30;
    uStack_50 = *(undefined8 *)(param_2[1].pad_0x30 + 8);
    Quadrilateral::SetQuadrilateralEmpty((Quadrilateral *)&local_f8);
    pcVar4 = param_1->vftable->GetInputBuffer;
    pVVar6 = &local_f8;
  }
  local_198 = param_4;
  (*pcVar4)(param_1,0,pVVar6,&local_170);
  *(char *)local_128.pad_0x0 = local_170.pad_0x0[0];
  if (*param_4 == (ImageBuffer *)0x0) {
    local_128.field_0x8 = 0;
    local_128.pad_0x0 = (undefined1  [8])0x0;
  }
  else {
    lVar1 = (*param_4)->field_0x8;
    local_128.pad_0x0 = *(undefined1 (*) [8])(lVar1 + 0xc);
    local_128.field_0x8 = *(undefined8 *)(lVar1 + 0x14);
  }
  if (*(int *)&this->field_0x20 == 0) {
    if ((*param_7 == false) &&
       (cVar7 = local_170.pad_0x0[0],
       bVar3 = RectT<ImagingEngine::IntegerTypes>::Contains(&local_128,(tagRECT *)param_11), bVar3))
    goto joined_r0x000180055a54;
  }
  else {
    if (*(int *)&this->field_0x20 != 1) goto LAB_180055994;
    cVar7 = *param_7;
joined_r0x000180055a54:
    if (cVar7 == '\0') {
LAB_180055994:
      uVar5 = 0;
      *(ulonglong *)param_6->pad_0x0 = CONCAT71(local_170.pad_0x0._1_7_,local_170.pad_0x0[0]);
      param_6->field_0x8 = CONCAT44(local_170.field_0x8._4_4_,(undefined4)local_170.field_0x8);
      param_6->field_0x10 = local_170.field_0x10;
      param_6->field_0x18 = CONCAT44(local_170.field_0x18._4_4_,(undefined4)local_170.field_0x18);
      local_f8.pad_0x0._0_8_ = *(undefined8 *)param_2->pad_0x0;
      local_f8.pad_0x0._8_8_ = *(undefined8 *)(param_2->pad_0x0 + 8);
      local_f8.pad_0x0._16_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x10);
      local_f8.pad_0x0._24_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x18);
      local_f8.pad_0x0._32_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x20);
      local_f8.field_0x28 = param_2->field_0x28;
      local_f8.pad_0x30._0_8_ = *(undefined8 *)param_2->pad_0x30;
      local_f8.pad_0x30._8_8_ = *(undefined8 *)(param_2->pad_0x30 + 8);
      local_f8.pad_0x30._16_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x10);
      local_f8.pad_0x30._24_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x18);
      local_f8.pad_0x30._32_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x20);
      local_f8.pad_0x30._40_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x28);
      local_f8.pad_0x30._48_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x30);
      local_f8.field_0x68 = param_2->field_0x68;
      local_88 = *(undefined8 *)param_2[1].pad_0x0;
      uStack_80 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
      local_78 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
      uStack_70 = *(undefined8 *)(param_2[1].pad_0x0 + 0x18);
      local_68 = *(undefined8 *)(param_2[1].pad_0x0 + 0x20);
      uStack_60 = param_2[1].field_0x28;
      local_58 = *(undefined8 *)param_2[1].pad_0x30;
      uStack_50 = *(undefined8 *)(param_2[1].pad_0x30 + 8);
      Quadrilateral::SetQuadrilateralEmpty((Quadrilateral *)&local_f8);
      local_128.pad_0x0[0] = (char)uVar5;
      local_110 = (undefined4)uVar5;
      local_128.field_0x8 = CONCAT44(local_128.field_0x8._4_4_,local_110);
      local_198 = local_150;
      local_118 = uVar5;
      (*param_1->vftable->GetInputBuffer)(param_1,1,&local_f8,&local_128);
      return;
    }
  }
  if (local_188 == '\0') {
    local_198 = local_150;
    (*param_1->vftable->GetInputBuffer)(param_1,1,param_2,param_6);
  }
  *local_108 = (bool)param_6->pad_0x0[0];
  if (*param_4 == (ImageBuffer *)0x0) {
    return;
  }
  pIVar2 = *local_150;
LAB_180055d0a:
  if (pIVar2 == (ImageBuffer *)0x0) {
    *(ulonglong *)param_6->pad_0x0 = CONCAT71(local_170.pad_0x0._1_7_,local_170.pad_0x0[0]);
    param_6->field_0x8 = CONCAT44(local_170.field_0x8._4_4_,(undefined4)local_170.field_0x8);
    param_6->field_0x10 = local_170.field_0x10;
    param_6->field_0x18 = CONCAT44(local_170.field_0x18._4_4_,(undefined4)local_170.field_0x18);
  }
  else {
    SourceContext::Merge(param_6,&local_170);
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::GetNewTransparency
// Address: 180055da8   Size: 262 bytes
// Mangled: ?GetNewTransparency@BlendEffect@ImagingEngine@@IEBA_N_N00AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@11@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine::BlendEffect::GetNewTransparency(bool,bool,bool,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::BlendEffect::GetNewTransparency
          (BlendEffect *this,bool param_1,bool param_2,bool param_3,
          RectT<ImagingEngine::IntegerTypes> *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          RectT<ImagingEngine::IntegerTypes> *param_6)

{
  bool bVar1;
  tagRECT local_28;
  tagRECT local_18;
  
  if (*(float *)&this->field_0x18 == 0.0) {
    return param_1;
  }
  if (*(int *)&this->field_0x20 == 0) {
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_28,(tagRECT *)param_4);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_18,(tagRECT *)param_5);
    bVar1 = RectT<ImagingEngine::IntegerTypes>::operator==
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_28,&local_18);
    if (bVar1) {
      if (param_1 == false) {
        return false;
      }
    }
    else {
      bVar1 = RectT<ImagingEngine::IntegerTypes>::Contains
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_28,&local_18);
      if (bVar1) {
        return param_1;
      }
      bVar1 = RectT<ImagingEngine::IntegerTypes>::Contains
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_18,&local_28);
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
    bVar1 = *(float *)&this->field_0x18 == 1.0;
    if (NAN(*(float *)&this->field_0x18)) {
      return true;
    }
  }
  else {
    if (*(float *)&this->field_0x18 != 1.0) {
      RectT<ImagingEngine::IntegerTypes>::Intersect(&local_28,(tagRECT *)param_4);
      RectT<ImagingEngine::IntegerTypes>::Intersect(&local_18,(tagRECT *)param_5);
      bVar1 = RectT<ImagingEngine::IntegerTypes>::operator==
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_28,&local_18);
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
// ImagingEngine::BlendEffect::HardwareRender
// Address: 180055f40   Size: 1413 bytes
// Mangled: ?HardwareRender@BlendEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual bool __cdecl ImagingEngine::BlendEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::BlendEffect::HardwareRender
          (BlendEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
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
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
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
  undefined1 auStackY_2b8 [32];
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
  RectT<ImagingEngine::IntegerTypes> local_210;
  longlong local_200;
  tagRECT local_1f8;
  RectT<ImagingEngine::IntegerTypes> local_1e8;
  wchar_t *local_1d8;
  PtrRef<ImagingEngine::Node> local_1d0 [8];
  undefined4 local_1c8;
  wchar_t *local_1c0;
  PtrRef<ImagingEngine::Node> local_1b8 [8];
  undefined4 local_1b0;
  wchar_t *local_1a8;
  PtrRef<ImagingEngine::Node> local_1a0 [8];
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
  undefined1 local_158 [224];
  ulonglong local_78;
  
  local_78 = __security_cookie ^ (ulonglong)auStackY_2b8;
  local_250 = (VertexBuffer *)CONCAT44(local_250._4_4_,param_3);
  local_240 = (ImageBuffer *)0x0;
  local_248 = (ImageBuffer *)0x0;
  local_228 = (ImageBuffer *)0x0;
  Quadrilateral::GetBoundingRect((Quadrilateral *)param_2,&local_1e8);
  local_258 = false;
  local_255[0] = false;
  local_256 = false;
  local_257 = false;
  GetInputBuffers(this,param_1,param_2,&local_240,&local_248,&local_228,param_5,&local_258,local_255
                  ,&local_256,&local_257,&local_1e8);
  bVar8 = local_258;
  if (local_240 == (ImageBuffer *)0x0) {
    local_220.right = 0;
    local_220.bottom = 0;
    uVar5 = local_220._8_8_;
    local_220.left = 0;
    local_220.top = 0;
    uVar4 = local_220._0_8_;
    local_220.left = 0;
    local_220.top = 0;
    local_220.right = 0;
    local_220.bottom = 0;
    LVar23 = local_220.left;
    LVar24 = local_220.top;
    LVar25 = local_220.right;
    LVar26 = local_220.bottom;
    local_220._0_8_ = uVar4;
    local_220._8_8_ = uVar5;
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
    local_220._0_8_ = *(longlong *)(lVar1 + 0xc);
  }
  if (local_248 == (ImageBuffer *)0x0) {
    local_210.field_0x8 = 0;
    local_210.pad_0x0 = (undefined1  [8])0x0;
    local_210.pad_0x0._0_4_ = 0;
    local_210.pad_0x0._4_4_ = 0;
    local_210.field_0x8._0_4_ = 0;
    local_210.field_0x8._4_4_ = 0;
    uVar19 = local_210.pad_0x0._0_4_;
    uVar20 = local_210.pad_0x0._4_4_;
    uVar21 = (undefined4)local_210.field_0x8;
    uVar22 = local_210.field_0x8._4_4_;
  }
  else {
    lVar1 = local_248->field_0x8;
    local_210.pad_0x0 = *(undefined1 (*) [8])(lVar1 + 0xc);
    local_210.field_0x8 = *(undefined8 *)(lVar1 + 0x14);
    uVar19 = *(undefined4 *)*(undefined1 (*) [8])(lVar1 + 0xc);
    uVar20 = *(undefined4 *)(lVar1 + 0x10);
    uVar21 = *(undefined4 *)(lVar1 + 0x14);
    uVar22 = *(undefined4 *)(lVar1 + 0x18);
  }
  if (local_228 == (ImageBuffer *)0x0) {
    uStack_230 = 0;
    local_238 = (ImageBuffer *)0x0;
    local_238._0_4_ = 0;
    local_238._4_4_ = 0;
    uStack_230._0_4_ = 0;
    uStack_230._4_4_ = 0;
    uVar15 = (undefined4)local_238;
    uVar16 = local_238._4_4_;
    uVar17 = (undefined4)uStack_230;
    uVar18 = uStack_230._4_4_;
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
            (this,(RectT<ImagingEngine::IntegerTypes> *)&local_1f8,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_220,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_210,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_238,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_1e8,local_258);
  bVar7 = local_255[0];
  bVar3 = local_256;
  local_258 = false;
  bVar6 = ProcessEasyCases(this,(PtrRef<ImagingEngine::ImageBuffer> *)&local_240,
                           (PtrRef<ImagingEngine::ImageBuffer> *)&local_248,
                           (PtrRef<ImagingEngine::ImageBuffer> *)&local_228,param_6,
                           (RectT<ImagingEngine::IntegerTypes> *)&local_1f8,bVar8,local_255[0],
                           local_256,local_257,&local_258);
  if (bVar6) {
    param_5->pad_0x0[0] = local_258;
    goto LAB_18005646b;
  }
  ptVar28 = &local_220;
  bVar7 = GetNewTransparency(this,bVar7,bVar3,bVar8,(RectT<ImagingEngine::IntegerTypes> *)ptVar28,
                             &local_210,(RectT<ImagingEngine::IntegerTypes> *)&local_1f8);
  uVar27 = (ulong)ptVar28;
  param_5->pad_0x0[0] = bVar7;
  local_238 = (ImageBuffer *)0x0;
  pDVar14 = (DXEffectCompilerMacro *)&local_238;
  BufferSource::CreateBuffer
            (param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_1f8,(PixelFormat)local_250,
             (ImageBuffer **)pDVar14);
  this_01 = local_238;
  if ((((*(int *)&this->field_0x20 == 0) && (*(int *)((longlong)&this->field_0x18 + 4) == 0)) &&
      (local_248 != (ImageBuffer *)0x0)) &&
     (((bVar3 == false && (*(float *)&this->field_0x18 == 1.0)) && (bVar8 == false)))) {
    if (local_240 == (ImageBuffer *)0x0) {
      local_250 = (VertexBuffer *)((ulonglong)local_250 & 0xffffffff00000000);
      ImageBuffer::Clear(local_238,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
                         (PixelARGB8 *)&local_250);
    }
    else {
      pIVar12 = local_240;
      bVar8 = RectT<ImagingEngine::IntegerTypes>::Contains
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_220,&local_1f8);
      this_01 = local_238;
      if (bVar8) {
      }
      else {
        local_250 = (VertexBuffer *)((ulonglong)local_250 & 0xffffffff00000000);
        ImageBuffer::Clear(local_238,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
                           (PixelARGB8 *)&local_250);
        bVar8 = RectT<ImagingEngine::IntegerTypes>::Contains(&local_210,&local_220);
        if (bVar8) goto LAB_180056236;
        pIVar12 = local_240;
      }
      ImageBuffer::PartialCopy(this_01,pIVar12,(RectT<ImagingEngine::IntegerTypes> *)0x0,0);
    }
LAB_180056236:
    ImageBuffer::PartialCopy(this_01,local_248,(RectT<ImagingEngine::IntegerTypes> *)0x0,0);
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_238,(VertexBuffer **)param_6);
  }
  else {
    if (*(char *)&this->field_0x40 == '\0') {
      lVar1 = this->field_0x38;
      DXEffect::Load((DXEffect *)(lVar1 + 0x10),&kabBlendEffectFx,0x5a44,pDVar14,uVar27);
      *(undefined1 *)(lVar1 + 0x20) = 1;
      *(undefined1 *)&this->field_0x40 = 1;
    }
    local_1d8 = L"Input0";
    Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
              (local_1d0,(PtrRef<ImagingEngine::ImageBuffer> *)&local_240);
    local_1c8 = 0;
    local_1c0 = L"Input1";
    Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
              (local_1b8,(PtrRef<ImagingEngine::ImageBuffer> *)&local_248);
    local_1b0 = 0;
    local_1a8 = L"Input2";
    Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
              (local_1a0,(PtrRef<ImagingEngine::ImageBuffer> *)&local_228);
    local_198 = 0;
    pwVar13 = L"InterpolateAlphas";
    if (*(int *)&this->field_0x20 != 1) {
      pwVar13 = L"";
    }
    Base::String::String((String *)&local_200,(ushort *)pwVar13);
    this_00 = (Shader *)this->field_0x38;
    if (bVar8 == false) {
      puVar11 = (undefined8 *)
                ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                                *)&local_220,
                               (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                                *)&this->field_0x28);
      Shader::SetTechnique(this_00,(ushort *)*puVar11);
    }
    else {
      puVar9 = (ushort *)
               ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                               *)&local_220,(ushort *)&this->field_0x28);
      pCVar10 = (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                                   *)&local_210,puVar9);
      puVar11 = (undefined8 *)
                ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                                *)&local_250,pCVar10);
      Shader::SetTechnique(this_00,(ushort *)*puVar11);
      ATL::CStringData::Release((CStringData *)(local_250 + -1));
      ATL::CStringData::Release((CStringData *)((longlong)local_210.pad_0x0 + -0x18));
    }
    ATL::CStringData::Release((CStringData *)(local_220._0_8_ + -0x18));
    Shader::SetFloat((Shader *)this->field_0x38,(ushort *)L"flOpacity",*(float *)&this->field_0x18);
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
    DXVertexBuffer::GenerateDefaultVertexBuffer
              (local_158,3,(RectT<ImagingEngine::IntegerTypes> *)&local_1f8,
               (RectT<struct_ImagingEngine::IntegerTypes> *)&local_188,3,
               (RectT<struct_ImagingEngine::IntegerTypes> *)&local_1f8);
    local_250 = (VertexBuffer *)0x0;
    VertexBuffer::Create(*(ImagingDevice **)(this->field_0x38 + 8),&local_250);
    VertexBuffer::SetVertexData(local_250,3,local_158,6);
    Shader::Render((Shader *)this->field_0x38,local_238,local_250,(RenderInputInternal *)&local_1d8,
                   3);
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_238,(VertexBuffer **)param_6);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_250);
    ATL::CStringData::Release((CStringData *)(local_200 + -0x18));
    _eh_vector_destructor_iterator_
              (&local_1d8,0x18,3,DisplayColorManagementEffect::MonitorMap::~MonitorMap);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_238);
LAB_18005646b:
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_228);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_248);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_240);
  return true;
}

// ==========================================================================
// ImagingEngine::BlendEffect::ProcessEasyCases
// Address: 180056548   Size: 688 bytes
// Mangled: ?ProcessEasyCases@BlendEffect@ImagingEngine@@IEBA_NAEBV?$PtrRef@VImageBuffer@ImagingEngine@@@Base@@00PEAPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_N333PEA_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: bool __cdecl ImagingEngine::BlendEffect::ProcessEasyCases(class Base::PtrRef<class
   ImagingEngine::ImageBuffer> const & __ptr64,class Base::PtrRef<class ImagingEngine::ImageBuffer>
   const & __ptr64,class Base::PtrRef<class ImagingEngine::ImageBuffer> const & __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,bool,bool,bool,bool,bool * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::BlendEffect::ProcessEasyCases
          (BlendEffect *this,PtrRef<ImagingEngine::ImageBuffer> *param_1,
          PtrRef<ImagingEngine::ImageBuffer> *param_2,PtrRef<ImagingEngine::ImageBuffer> *param_3,
          ImageBuffer **param_4,RectT<ImagingEngine::IntegerTypes> *param_5,bool param_6,
          bool param_7,bool param_8,bool param_9,bool *param_10)

{
  longlong lVar1;
  bool bVar2;
  undefined8 *puVar3;
  LONG *pLVar4;
  bool bVar5;
  longlong lVar6;
  float fVar7;
  undefined1 auStack_98 [32];
  tagRECT local_78;
  tagRECT local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_98;
  lVar6 = *(longlong *)param_1;
  bVar5 = false;
  if (((lVar6 == 0) && (*(longlong *)param_2 == 0)) ||
     (bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(param_5), bVar2)) {
LAB_180056720:
    *param_4 = (ImageBuffer *)0x0;
LAB_180056723:
    *param_10 = bVar5;
    return true;
  }
  if (((((lVar6 != 0) && (lVar1 = *(longlong *)param_2, lVar1 != 0)) &&
       ((lVar6 == lVar1 || (*(longlong *)(lVar6 + 8) == *(longlong *)(lVar1 + 8))))) &&
      (((!param_7 && (!param_8)) || (*(int *)&this->field_0x20 == 1)))) &&
     (*(int *)((longlong)&this->field_0x18 + 4) == 0)) {
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)param_1,(VertexBuffer **)param_4);
    if ((param_7) || (param_8)) {
      bVar5 = true;
    }
    goto LAB_180056723;
  }
  if (*(float *)&this->field_0x18 == 0.0) {
    if (lVar6 == 0) {
      *param_4 = (ImageBuffer *)0x0;
      param_7 = false;
      goto LAB_18005662f;
    }
  }
  else {
    fVar7 = 1.0;
    if ((*(float *)&this->field_0x18 == 1.0) && (*(longlong *)param_2 != 0)) {
      if (*(int *)&this->field_0x20 == 0) {
        if ((*(int *)((longlong)&this->field_0x18 + 4) != 0) || (param_8)) {
          bVar2 = lVar6 == 0;
LAB_18005667f:
          if (!bVar2) goto LAB_1800566f5;
        }
        lVar6 = *(longlong *)(*(longlong *)param_2 + 8);
        local_58._0_8_ = *(undefined8 *)(lVar6 + 0xc);
        local_58._8_8_ = *(undefined8 *)(lVar6 + 0x14);
        if (*(longlong *)param_3 == 0) {
          local_68.right = 0;
          local_68.bottom = 0;
          local_68.left = 0;
          local_68.top = 0;
        }
        else {
          lVar6 = *(longlong *)(*(longlong *)param_3 + 8);
          local_68._0_8_ = *(undefined8 *)(lVar6 + 0xc);
          local_68._8_8_ = *(undefined8 *)(lVar6 + 0x14);
          puVar3 = (undefined8 *)RectT<ImagingEngine::IntegerTypes>::Intersect(&local_78,&local_58);
          local_68._0_8_ = *puVar3;
          local_68._8_8_ = puVar3[1];
        }
        if (param_6 != false) {
          if (*(char *)&this->field_0x30 == '\0') {
            bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                              ((RectT<ImagingEngine::IntegerTypes> *)&local_68);
          }
          else {
            if ((param_9) || (*(longlong *)param_3 == 0)) goto LAB_1800566f5;
            bVar2 = RectT<ImagingEngine::IntegerTypes>::Contains
                              ((RectT<ImagingEngine::IntegerTypes> *)&local_68,&local_58);
          }
          if (bVar2 == false) goto LAB_1800566f5;
        }
        bVar2 = RectT<ImagingEngine::IntegerTypes>::Contains
                          ((RectT<ImagingEngine::IntegerTypes> *)&local_58,(tagRECT *)param_5);
        if (bVar2) {
          Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
                    ((PtrRef<ImagingEngine::VertexBuffer> *)param_2,(VertexBuffer **)param_4);
          *param_10 = param_8;
          return true;
        }
      }
      else if (*(int *)&this->field_0x20 == 1) {
        bVar2 = *(int *)((longlong)&this->field_0x18 + 4) == 0;
        goto LAB_18005667f;
      }
    }
LAB_1800566f5:
    lVar6 = *(longlong *)param_2;
    if (lVar6 == 0) {
      if (*(int *)&this->field_0x20 == 0) goto LAB_18005661c;
      if ((*(int *)&this->field_0x20 != 1) || (*(float *)&this->field_0x18 != fVar7))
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
      if (*(char *)&this->field_0x30 == '\0') {
        lVar6 = *(longlong *)(lVar6 + 8);
        local_68.left = *(LONG *)(lVar6 + 0xc);
        local_68.top = *(LONG *)(lVar6 + 0x10);
        local_68.right = *(LONG *)(lVar6 + 0x14);
        local_68.bottom = *(LONG *)(lVar6 + 0x18);
      }
      else {
        if (*(longlong *)param_3 == 0) goto LAB_1800567d6;
        lVar1 = *(longlong *)(*(longlong *)param_3 + 8);
        local_58._0_8_ = *(undefined8 *)(lVar1 + 0xc);
        local_58._8_8_ = *(undefined8 *)(lVar1 + 0x14);
        local_68._0_8_ = *(undefined8 *)(*(longlong *)(lVar6 + 8) + 0xc);
        local_68._8_8_ = *(undefined8 *)(*(longlong *)(lVar6 + 8) + 0x14);
        pLVar4 = (LONG *)RectT<ImagingEngine::IntegerTypes>::Intersect(&local_78,&local_68);
        local_68.left = *pLVar4;
        local_68.top = pLVar4[1];
        local_68.right = pLVar4[2];
        local_68.bottom = pLVar4[3];
      }
    }
LAB_1800567d6:
    bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_68);
    if (!bVar2) {
      return false;
    }
    if (*(longlong *)param_1 == 0) goto LAB_180056720;
  }
LAB_18005661c:
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)param_1,(VertexBuffer **)param_4);
LAB_18005662f:
  *param_10 = param_7;
  return true;
}

// ==========================================================================
// ImagingEngine::BlendEffect::SetAlphaMode
// Address: 180056a1c   Size: 129 bytes
// Mangled: ?SetAlphaMode@BlendEffect@ImagingEngine@@QEAAXW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::BlendEffect::SetAlphaMode(enum API::AlphaModes::Mode) __ptr64
    */

void __thiscall ImagingEngine::BlendEffect::SetAlphaMode(BlendEffect *this,Mode param_1)

{
  undefined8 *puVar1;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (*(Mode *)&this->field_0x20 != param_1) {
    *(Mode *)&this->field_0x20 = param_1;
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18[0],local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::SetBlendMode
// Address: 180056b28   Size: 263 bytes
// Mangled: ?SetBlendMode@BlendEffect@ImagingEngine@@QEAAXW4Mode@BlendModes@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::BlendEffect::SetBlendMode(enum API::BlendModes::Mode) __ptr64
    */

void __thiscall ImagingEngine::BlendEffect::SetBlendMode(BlendEffect *this,Mode param_1)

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
    Base::Throw(-0x7ff8ffa9);
  }
  if (*(Mode *)((longlong)&this->field_0x18 + 4) != param_1) {
    *(Mode *)((longlong)&this->field_0x18 + 4) = param_1;
    for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
      if ((&DAT_1801d8c10)[(ulonglong)uVar3 * 4] == param_1) {
        puVar2 = &this->field_0x28;
        puVar1 = *(ushort **)(&DAT_1801d8c18 + (ulonglong)uVar3 * 0x10);
        pCVar4 = (CStringData *)(puVar1 + -0xc);
        this_00 = (CStringData *)(*puVar2 + -0x18);
        if (pCVar4 != this_00) {
          if ((*(int *)(*puVar2 + -8) < 0) ||
             (*(longlong *)pCVar4->pad_0x0 != *(longlong *)this_00->pad_0x0)) {
            ATL::CSimpleStringT<unsigned_short,0>::SetString
                      ((CSimpleStringT<unsigned_short,0> *)puVar2,puVar1,*(int *)(puVar1 + -8));
          }
          else {
            pCVar4 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(pCVar4);
            ATL::CStringData::Release(this_00);
            *puVar2 = pCVar4 + 1;
          }
        }
        break;
      }
    }
    puVar2 = (undefined8 *)this->field_0x10;
    if (puVar2 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar2)(puVar2,local_res18[0],local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::SetOpacity
// Address: 180056cc8   Size: 159 bytes
// Mangled: ?SetOpacity@BlendEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::BlendEffect::SetOpacity(float) __ptr64 */

void __thiscall ImagingEngine::BlendEffect::SetOpacity(BlendEffect *this,float param_1)

{
  float fVar1;
  undefined8 *puVar2;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if ((0.0 <= param_1) && (param_1 <= 1.0)) {
    fVar1 = *(float *)&this->field_0x18;
    if (fVar1 != param_1) {
      *(float *)&this->field_0x18 = param_1;
      puVar2 = (undefined8 *)this->field_0x10;
      if (puVar2 != (undefined8 *)0x0) {
        local_res18[0] = 0;
        (*this->vftable->_o__purecall)
                  (fVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
        local_res10[0] = 0;
        (**(code **)*puVar2)(puVar2,local_res18[0],local_res10);
        if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(local_res10[0]);
        }
        ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                  ((CComPtrBase<IWICImagingFactory> *)local_res18);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::BlendEffect::SetShader
// Address: 180056e10   Size: 9 bytes
// Mangled: ?SetShader@BlendEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::BlendEffect::SetShader(class ImagingEngine::Shader *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::BlendEffect::SetShader(BlendEffect *this,Shader *param_1)

{
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)&this->field_0x38,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::SoftwareRender
// Address: 180056e20   Size: 1476 bytes
// Mangled: ?SoftwareRender@BlendEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::BlendEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::BlendEffect::SoftwareRender
          (BlendEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  undefined1 auVar7 [8];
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
  undefined1 auStackY_158 [32];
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
  RectT<ImagingEngine::IntegerTypes> local_c8;
  RectT<ImagingEngine::IntegerTypes> local_b8;
  RectT<ImagingEngine::IntegerTypes> local_a8;
  RectT<ImagingEngine::IntegerTypes> local_98;
  tagRECT local_88;
  ulonglong local_78;
  
  local_78 = __security_cookie ^ (ulonglong)auStackY_158;
  local_d0 = param_6;
  local_e8 = (ImageBuffer *)0x0;
  local_f0 = (ImageBuffer *)0x0;
  local_e0 = (ImageBuffer *)0x0;
  Quadrilateral::GetBoundingRect((Quadrilateral *)param_2,&local_c8);
  local_f5 = false;
  local_f6 = false;
  local_f7 = false;
  local_f8 = false;
  GetInputBuffers(this,param_1,param_2,&local_e8,&local_f0,&local_e0,param_5,&local_f5,&local_f6,
                  &local_f7,&local_f8,&local_c8);
  bVar9 = local_f5;
  if (local_e8 == (ImageBuffer *)0x0) {
    local_98.field_0x8 = 0;
    local_98.pad_0x0 = (undefined1  [8])0x0;
    local_98.pad_0x0._0_4_ = 0;
    local_98.pad_0x0._4_4_ = 0;
    local_98.field_0x8._0_4_ = 0;
    local_98.field_0x8._4_4_ = 0;
    uVar21 = local_98.pad_0x0._0_4_;
    uVar22 = local_98.pad_0x0._4_4_;
    uVar23 = (undefined4)local_98.field_0x8;
    uVar24 = local_98.field_0x8._4_4_;
  }
  else {
    lVar4 = local_e8->field_0x8;
    local_98.pad_0x0 = *(undefined1 (*) [8])(lVar4 + 0xc);
    local_98.field_0x8 = *(undefined8 *)(lVar4 + 0x14);
    uVar21 = *(undefined4 *)*(undefined1 (*) [8])(lVar4 + 0xc);
    uVar22 = *(undefined4 *)(lVar4 + 0x10);
    uVar23 = *(undefined4 *)(lVar4 + 0x14);
    uVar24 = *(undefined4 *)(lVar4 + 0x18);
  }
  if (local_f0 == (ImageBuffer *)0x0) {
    local_a8.field_0x8 = 0;
    local_a8.pad_0x0 = (undefined1  [8])0x0;
    local_a8.pad_0x0._0_4_ = 0;
    local_a8.pad_0x0._4_4_ = 0;
    local_a8.field_0x8._0_4_ = 0;
    local_a8.field_0x8._4_4_ = 0;
    uVar17 = local_a8.pad_0x0._0_4_;
    uVar18 = local_a8.pad_0x0._4_4_;
    uVar19 = (undefined4)local_a8.field_0x8;
    uVar20 = local_a8.field_0x8._4_4_;
  }
  else {
    lVar4 = local_f0->field_0x8;
    local_a8.pad_0x0 = *(undefined1 (*) [8])(lVar4 + 0xc);
    local_a8.field_0x8 = *(undefined8 *)(lVar4 + 0x14);
    uVar17 = *(undefined4 *)*(undefined1 (*) [8])(lVar4 + 0xc);
    uVar18 = *(undefined4 *)(lVar4 + 0x10);
    uVar19 = *(undefined4 *)(lVar4 + 0x14);
    uVar20 = *(undefined4 *)(lVar4 + 0x18);
  }
  if (local_e0 == (ImageBuffer *)0x0) {
    local_b8.field_0x8 = 0;
    local_b8.pad_0x0 = (undefined1  [8])0x0;
    local_b8.pad_0x0._0_4_ = 0;
    local_b8.pad_0x0._4_4_ = 0;
    local_b8.field_0x8._0_4_ = 0;
    local_b8.field_0x8._4_4_ = 0;
    uVar13 = local_b8.pad_0x0._0_4_;
    uVar14 = local_b8.pad_0x0._4_4_;
    uVar15 = (undefined4)local_b8.field_0x8;
    uVar16 = local_b8.field_0x8._4_4_;
  }
  else {
    lVar4 = local_e0->field_0x8;
    local_b8.pad_0x0 = *(undefined1 (*) [8])(lVar4 + 0xc);
    local_b8.field_0x8 = *(undefined8 *)(lVar4 + 0x14);
    uVar13 = *(undefined4 *)*(undefined1 (*) [8])(lVar4 + 0xc);
    uVar14 = *(undefined4 *)(lVar4 + 0x10);
    uVar15 = *(undefined4 *)(lVar4 + 0x14);
    uVar16 = *(undefined4 *)(lVar4 + 0x18);
  }
  CalculateTargetRectangle
            (this,(RectT<ImagingEngine::IntegerTypes> *)&local_88,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_98,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_a8,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_b8,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_c8,local_f5);
  bVar6 = local_f6;
  bVar5 = local_f7;
  local_f4[0] = false;
  bVar8 = ProcessEasyCases(this,(PtrRef<ImagingEngine::ImageBuffer> *)&local_e8,
                           (PtrRef<ImagingEngine::ImageBuffer> *)&local_f0,
                           (PtrRef<ImagingEngine::ImageBuffer> *)&local_e0,local_d0,
                           (RectT<ImagingEngine::IntegerTypes> *)&local_88,bVar9,local_f6,local_f7,
                           local_f8,local_f4);
  if (bVar8) {
    param_5->pad_0x0[0] = local_f4[0];
  }
  else {
    bVar9 = GetNewTransparency(this,bVar6,bVar5,bVar9,&local_98,&local_a8,
                               (RectT<ImagingEngine::IntegerTypes> *)&local_88);
    param_5->pad_0x0[0] = bVar9;
    bVar9 = RectT<ImagingEngine::IntegerTypes>::operator==
                      (&local_98,(tagRECT *)((longlong)&this->field_0x40 + 4));
    if ((((!bVar9) ||
         (bVar9 = RectT<ImagingEngine::IntegerTypes>::operator==
                            (&local_a8,(tagRECT *)((longlong)&this->field_0x50 + 4)), !bVar9)) ||
        (bVar9 = RectT<ImagingEngine::IntegerTypes>::operator==
                           (&local_b8,(tagRECT *)((longlong)&this->field_0x60 + 4)), !bVar9)) ||
       (bVar9 = RectT<ImagingEngine::IntegerTypes>::operator==
                          ((RectT<ImagingEngine::IntegerTypes> *)&local_88,
                           (tagRECT *)((longlong)&this->field_0x70 + 4)), !bVar9)) {
      ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::RemoveAll
                ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)&this->field_0x88);
      ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::RemoveAll
                ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)&this->field_0x98);
      CalculateGrid((RectT<ImagingEngine::IntegerTypes> *)
                    (-(ulonglong)(local_e8 != (ImageBuffer *)0x0) & (ulonglong)&local_98),
                    (RectT<ImagingEngine::IntegerTypes> *)
                    (-(ulonglong)(local_f0 != (ImageBuffer *)0x0) & (ulonglong)&local_a8),
                    (RectT<ImagingEngine::IntegerTypes> *)
                    (-(ulonglong)(local_e0 != (ImageBuffer *)0x0) & (ulonglong)&local_b8),
                    (RectT<struct_ImagingEngine::IntegerTypes> *)&local_88,
                    (CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)&this->field_0x88,
                    (CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)&this->field_0x98);
      *(undefined4 *)((longlong)&this->field_0x40 + 4) = uVar21;
      *(undefined4 *)&this->field_0x48 = uVar22;
      *(undefined4 *)((longlong)&this->field_0x48 + 4) = uVar23;
      *(undefined4 *)&this->field_0x50 = uVar24;
      *(undefined4 *)((longlong)&this->field_0x50 + 4) = uVar17;
      *(undefined4 *)&this->field_0x58 = uVar18;
      *(undefined4 *)((longlong)&this->field_0x58 + 4) = uVar19;
      *(undefined4 *)&this->field_0x60 = uVar20;
      *(undefined4 *)((longlong)&this->field_0x60 + 4) = uVar13;
      *(undefined4 *)&this->field_0x68 = uVar14;
      *(undefined4 *)((longlong)&this->field_0x68 + 4) = uVar15;
      *(undefined4 *)&this->field_0x70 = uVar16;
      *(undefined8 *)((longlong)&this->field_0x70 + 4) = local_88._0_8_;
      *(undefined8 *)(this->pad_0x78 + 4) = local_88._8_8_;
    }
    if ((local_e8 != (ImageBuffer *)0x0) &&
       (*(PixelFormat *)(local_e8->field_0x8 + 0x1c) != param_3)) {
      pIVar11 = local_e8;
      RectT<ImagingEngine::IntegerTypes>::Intersect(&local_98,&local_88);
      local_b8.pad_0x0 = (undefined1  [8])0x0;
      ImageBuffer::ConvertTo(pIVar11,param_3,&local_98,1,(ImageBuffer **)&local_b8);
      Base::PtrRef<ImagingEngine::Shader>::operator=
                ((PtrRef<ImagingEngine::Shader> *)&local_e8,(Shader *)local_b8.pad_0x0);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_b8);
    }
    if ((local_f0 != (ImageBuffer *)0x0) &&
       (*(PixelFormat *)(local_f0->field_0x8 + 0x1c) != param_3)) {
      pIVar11 = local_f0;
      RectT<ImagingEngine::IntegerTypes>::Intersect(&local_a8,&local_88);
      local_b8.pad_0x0 = (undefined1  [8])0x0;
      ImageBuffer::ConvertTo(pIVar11,param_3,&local_a8,1,(ImageBuffer **)&local_b8);
      Base::PtrRef<ImagingEngine::Shader>::operator=
                ((PtrRef<ImagingEngine::Shader> *)&local_f0,(Shader *)local_b8.pad_0x0);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_b8);
    }
    local_b8.pad_0x0 = (undefined1  [8])0x0;
    BufferSource::CreateBuffer
              (param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_88,param_3,
               (ImageBuffer **)&local_b8);
    local_98.pad_0x0 = (undefined1  [8])0x0;
    ImageBuffer::GetSystemImageWriter
              ((ImageBuffer *)local_b8.pad_0x0,(RectT<ImagingEngine::IntegerTypes> *)0x0,
               (SystemImageWriter **)&local_98);
    auVar7 = local_98.pad_0x0;
    iVar12 = 1;
    if (1 < *(int *)&this->field_0x90) {
      do {
        local_d8 = 1;
        if (1 < *(int *)&this->field_0xa0) {
          do {
            iVar3 = local_d8;
            piVar10 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
                                ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)
                                 &this->field_0x98,local_d8);
            iVar1 = *piVar10;
            piVar10 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
                                ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)
                                 &this->field_0x88,iVar12);
            iVar2 = *piVar10;
            piVar10 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
                                ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)
                                 &this->field_0x98,iVar3 + -1);
            iVar3 = *piVar10;
            piVar10 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
                                ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)
                                 &this->field_0x88,iVar12 + -1);
            local_a8.pad_0x0._4_4_ = iVar3;
            local_a8.pad_0x0._0_4_ = *piVar10;
            local_a8.field_0x8 = CONCAT44(iVar1,iVar2);
            if (param_3 == 0) {
              ProcessBuffers2<ImagingEngine::PixelARGB8>
                        (this,local_e8,local_f0,local_e0,(SystemImageWriter *)auVar7,local_f5,
                         &local_a8,(RectT<ImagingEngine::IntegerTypes> *)&local_88,local_f6 == false
                         ,local_f7 == false,local_f8 == false);
            }
            else if (param_3 == 3) {
              ProcessBuffers2<ImagingEngine::PixelABGR32F>
                        (this,local_e8,local_f0,local_e0,(SystemImageWriter *)auVar7,local_f5,
                         &local_a8,(RectT<ImagingEngine::IntegerTypes> *)&local_88,local_f6 == false
                         ,local_f7 == false,local_f8 == false);
            }
            local_d8 = local_d8 + 1;
          } while (local_d8 < *(int *)&this->field_0xa0);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)&this->field_0x90);
    }
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_b8,(VertexBuffer **)local_d0);
    if (auVar7 != (undefined1  [8])0x0) {
      (**(code **)(*(longlong *)auVar7 + 0x10))(auVar7);
    }
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_b8);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_e0);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_f0);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_e8);
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::SortGrid
// Address: 1800573ec   Size: 175 bytes
// Mangled: ?SortGrid@BlendEffect@ImagingEngine@@KAXPEAV?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine::BlendEffect::SortGrid(class
   ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> > * __ptr64) */

void __cdecl
ImagingEngine::BlendEffect::SortGrid(CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *param_1)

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
        piVar4 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
                           (param_1,iVar6);
        piVar5 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
                           (param_1,iVar7);
        if (*piVar4 < *piVar5) {
          piVar4 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
                             (param_1,iVar7);
          iVar2 = *piVar4;
          piVar4 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
                             (param_1,iVar6);
          iVar3 = *piVar4;
          piVar4 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
                             (param_1,iVar7);
          *piVar4 = iVar3;
          piVar4 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::operator[]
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


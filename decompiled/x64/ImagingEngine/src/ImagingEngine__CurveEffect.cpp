// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CurveEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::CurveEffect::CurveEffect
// Address: 180003ee4   Size: 233 bytes
// Mangled: ??0CurveEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::CurveEffect::CurveEffect(void) __ptr64 */

CurveEffect * __thiscall ImagingEngine::CurveEffect::CurveEffect(CurveEffect *this)

{
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  this->vftable = (CurveEffect_vtbl *)&_vftable_;
  _eh_vector_constructor_iterator_
            (&this->field_0x20,0x20,4,
             ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::
             CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,
             ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
             ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>);
  _eh_vector_constructor_iterator_
            (&this->field_0xa8,8,4,Base::PtrArray<double>::_default_constructor_closure_,
             SimpleColorProfileBytes::~SimpleColorProfileBytes);
  _eh_vector_constructor_iterator_
            (&this->field_0xc8,8,4,Base::PtrArray<double>::_default_constructor_closure_,
             SimpleColorProfileBytes::~SimpleColorProfileBytes);
  _eh_vector_constructor_iterator_
            (&this->field_0xe8,8,4,Base::PtrArray<double>::_default_constructor_closure_,
             SimpleColorProfileBytes::~SimpleColorProfileBytes);
  this->field_0x148 = 0;
  *(undefined4 *)&this->field_0x8 = 1;
  return this;
}

// ==========================================================================
// ImagingEngine::CurveEffect::~CurveEffect
// Address: 18000481c   Size: 165 bytes
// Mangled: ??1CurveEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::CurveEffect::~CurveEffect(void) __ptr64 */

void __thiscall ImagingEngine::CurveEffect::~CurveEffect(CurveEffect *this)

{
  this->vftable = (CurveEffect_vtbl *)&_vftable_;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x148);
  _eh_vector_destructor_iterator_
            (&this->field_0xe8,8,4,SimpleColorProfileBytes::~SimpleColorProfileBytes);
  _eh_vector_destructor_iterator_
            (&this->field_0xc8,8,4,SimpleColorProfileBytes::~SimpleColorProfileBytes);
  _eh_vector_destructor_iterator_
            (&this->field_0xa8,8,4,SimpleColorProfileBytes::~SimpleColorProfileBytes);
  _eh_vector_destructor_iterator_
            (&this->field_0x20,0x20,4,
             ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
             ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>);
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::`scalar_deleting_destructor'
// Address: 180004eb0   Size: 52 bytes
// Mangled: ??_GCurveEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CurveEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CurveEffect::_scalar_deleting_destructor_(CurveEffect *this,uint param_1)

{
  ~CurveEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x150);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CurveEffect::EnsureTypedSample<unsigned_char>
// Address: 180057634   Size: 237 bytes
// Mangled: ??$EnsureTypedSample@E@CurveEffect@ImagingEngine@@AEAAXW4ChannelIndex@API@@_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CurveEffect::EnsureTypedSample<unsigned char>(enum
   API::ChannelIndex,bool) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::EnsureTypedSample<unsigned_char>
          (CurveEffect *this,ChannelIndex param_1,bool param_2)

{
  longlong lVar1;
  uint uVar2;
  void *pvVar3;
  longlong lVar4;
  longlong lVar5;
  void *pvVar6;
  double dVar7;
  
  lVar5 = (longlong)(int)param_1;
  lVar4 = 0;
  if (*(longlong *)(this->pad_0xd0 + lVar5 * 8 + 0x18) == 0) {
    EnsureSamples(this,param_1,param_2);
    lVar1 = *(longlong *)(this->pad_0x90 + lVar5 * 8 + 0x18);
    if (lVar1 != 0) {
      pvVar3 = BasePrivate::New(0x10000,true);
      pvVar6 = *(void **)(this->pad_0xd0 + lVar5 * 8 + 0x18);
      if (pvVar6 != pvVar3) {
        if (pvVar6 != (void *)0x0) {
          BasePrivate::Delete(pvVar6);
        }
        *(void **)(this->pad_0xd0 + lVar5 * 8 + 0x18) = pvVar3;
        pvVar6 = pvVar3;
      }
      do {
        dVar7 = (double)_o_floor((double)(*(float *)(lVar1 + lVar4 * 4) * 255.0) + 0.5);
        uVar2 = (uint)dVar7;
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((*(float *)(lVar1 + lVar4 * 4) <= 0.0) - 1);
        }
        *(char *)(lVar4 + (longlong)pvVar6) = (char)uVar2;
        lVar4 = lVar4 + 1;
      } while (lVar4 < 0x10000);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
// Address: 180057798   Size: 395 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@CurveEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::CurveEffect::ProcessBuffers<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
          (CurveEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  PixelABGR32F *pPVar4;
  PixelABGR32F *pPVar5;
  SystemImageReader *pSVar6;
  SystemImageWriter *pSVar7;
  SystemImageReader *local_res18;
  SystemImageWriter *local_res20;
  RectT<ImagingEngine::IntegerTypes> local_48;
  
  local_res18 = (SystemImageReader *)0x0;
  local_48.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_48.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  ImageBuffer::GetSystemImageReader(param_1,&local_48,&local_res18);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_2,&local_48,&local_res20);
  ImageBuffer::GetSize(param_2);
  pSVar7 = local_res20;
  pSVar6 = local_res18;
  pPVar4 = (PixelABGR32F *)local_res18->field_0x20;
  iVar1 = *(int *)&local_res18->field_0x18;
  pPVar5 = (PixelABGR32F *)local_res20->field_0x20;
  iVar2 = *(int *)&local_res20->field_0x18;
  iVar3 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar3 == 0) {
    EnsureSamples(this,0,true);
    EnsureSamples(this,1,true);
    EnsureSamples(this,2,true);
    EnsureSamples(this,3,false);
    ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
              (this,(PixelARGB8 *)pPVar4,pPVar5,(SizeT<ImagingEngine::IntegerTypes> *)&local_48,
               iVar1,iVar2);
  }
  else {
    if ((iVar3 == 2) || (iVar3 != 3)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    EnsureSamples(this,0,true);
    EnsureSamples(this,1,true);
    EnsureSamples(this,2,true);
    EnsureSamples(this,3,false);
    ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
              (this,pPVar4,pPVar5,(SizeT<ImagingEngine::IntegerTypes> *)&local_48,iVar1,iVar2);
  }
  (*pSVar7->vftable->_o__purecall_0x10)(pSVar7);
  (*pSVar6->vftable->_o__purecall_0x10)(pSVar6);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
// Address: 180057930   Size: 395 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@CurveEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::CurveEffect::ProcessBuffers<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
          (CurveEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  PixelABGR32F *pPVar4;
  PixelARGB8 *pPVar5;
  SystemImageReader *pSVar6;
  SystemImageWriter *pSVar7;
  SystemImageReader *local_res18;
  SystemImageWriter *local_res20;
  RectT<ImagingEngine::IntegerTypes> local_48;
  
  local_res18 = (SystemImageReader *)0x0;
  local_48.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_48.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  ImageBuffer::GetSystemImageReader(param_1,&local_48,&local_res18);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_2,&local_48,&local_res20);
  ImageBuffer::GetSize(param_2);
  pSVar7 = local_res20;
  pSVar6 = local_res18;
  pPVar4 = (PixelABGR32F *)local_res18->field_0x20;
  iVar1 = *(int *)&local_res18->field_0x18;
  pPVar5 = (PixelARGB8 *)local_res20->field_0x20;
  iVar2 = *(int *)&local_res20->field_0x18;
  iVar3 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar3 == 0) {
    EnsureTypedSample<unsigned_char>(this,0,true);
    EnsureTypedSample<unsigned_char>(this,1,true);
    EnsureTypedSample<unsigned_char>(this,2,true);
    EnsureTypedSample<unsigned_char>(this,3,false);
    ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
              (this,(PixelARGB8 *)pPVar4,pPVar5,(SizeT<ImagingEngine::IntegerTypes> *)&local_48,
               iVar1,iVar2);
  }
  else {
    if ((iVar3 == 2) || (iVar3 != 3)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    EnsureTypedSample<unsigned_char>(this,0,true);
    EnsureTypedSample<unsigned_char>(this,1,true);
    EnsureTypedSample<unsigned_char>(this,2,true);
    EnsureTypedSample<unsigned_char>(this,3,false);
    ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
              (this,pPVar4,pPVar5,(SizeT<ImagingEngine::IntegerTypes> *)&local_48,iVar1,iVar2);
  }
  (*pSVar7->vftable->_o__purecall_0x10)(pSVar7);
  (*pSVar6->vftable->_o__purecall_0x10)(pSVar6);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 180057ac8   Size: 819 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$0A@@CurveEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CurveEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
          (CurveEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelABGR32F *pPVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  float fVar11;
  int local_78;
  
  iVar9 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar7 = 0;
    local_78 = 0;
    do {
      pPVar5 = param_1 + (longlong)iVar7 * 0x10;
      iVar8 = *(int *)param_3 + -1;
      if (-1 < iVar8) {
        pPVar6 = param_2 + (longlong)local_78 * 0x10 + 8;
        pPVar1 = param_1 + (((longlong)iVar7 - (longlong)local_78) * 0x10 - (longlong)param_2);
        do {
          lVar2 = this->field_0xa8;
          fVar11 = *(float *)pPVar5;
          if (lVar2 != 0) {
            dVar10 = (double)_o_floor((double)(fVar11 * 65535.0));
            uVar4 = (uint)dVar10;
            if ((uVar4 & 0xffff0000) == 0) {
              lVar3 = (longlong)(int)uVar4;
              fVar11 = ABS(fVar11 * 65535.0 - (float)(int)uVar4) *
                       (*(float *)(lVar2 + 4 + lVar3 * 4) - *(float *)(lVar2 + lVar3 * 4)) +
                       *(float *)(lVar2 + lVar3 * 4);
            }
            else if (0.0 < fVar11) {
              fVar11 = fVar11 * *(float *)&this->field_0x138 + *(float *)&this->field_0x128;
            }
            else {
              fVar11 = fVar11 * *(float *)&this->field_0x118 + *(float *)&this->field_0x108;
            }
          }
          *(float *)(pPVar6 + -8) = fVar11;
          lVar2 = this->field_0xb0;
          fVar11 = *(float *)(pPVar6 + -4 + (longlong)pPVar1);
          if (lVar2 != 0) {
            dVar10 = (double)_o_floor((double)(fVar11 * 65535.0));
            uVar4 = (uint)dVar10;
            if ((uVar4 & 0xffff0000) == 0) {
              lVar3 = (longlong)(int)uVar4;
              fVar11 = ABS(fVar11 * 65535.0 - (float)(int)uVar4) *
                       (*(float *)(lVar2 + 4 + lVar3 * 4) - *(float *)(lVar2 + lVar3 * 4)) +
                       *(float *)(lVar2 + lVar3 * 4);
            }
            else if (0.0 < fVar11) {
              fVar11 = fVar11 * *(float *)((longlong)&this->field_0x138 + 4) +
                       *(float *)((longlong)&this->field_0x128 + 4);
            }
            else {
              fVar11 = fVar11 * *(float *)((longlong)&this->field_0x118 + 4) +
                       *(float *)((longlong)&this->field_0x108 + 4);
            }
          }
          *(float *)(pPVar6 + -4) = fVar11;
          lVar2 = this->field_0xb8;
          fVar11 = *(float *)(pPVar6 + (longlong)pPVar1);
          if (lVar2 != 0) {
            dVar10 = (double)_o_floor((double)(fVar11 * 65535.0));
            uVar4 = (uint)dVar10;
            if ((uVar4 & 0xffff0000) == 0) {
              lVar3 = (longlong)(int)uVar4;
              fVar11 = ABS(fVar11 * 65535.0 - (float)(int)uVar4) *
                       (*(float *)(lVar2 + 4 + lVar3 * 4) - *(float *)(lVar2 + lVar3 * 4)) +
                       *(float *)(lVar2 + lVar3 * 4);
            }
            else if (0.0 < fVar11) {
              fVar11 = fVar11 * *(float *)&this->field_0x140 + *(float *)&this->field_0x130;
            }
            else {
              fVar11 = fVar11 * *(float *)&this->field_0x120 + *(float *)&this->field_0x110;
            }
          }
          *(float *)pPVar6 = fVar11;
          lVar2 = this->field_0xc0;
          fVar11 = *(float *)(pPVar6 + 4 + (longlong)pPVar1);
          if (lVar2 != 0) {
            dVar10 = (double)_o_floor((double)(fVar11 * 65535.0));
            uVar4 = (uint)dVar10;
            if ((uVar4 & 0xffff0000) == 0) {
              lVar3 = (longlong)(int)uVar4;
              fVar11 = ABS(fVar11 * 65535.0 - (float)(int)uVar4) *
                       (*(float *)(lVar2 + 4 + lVar3 * 4) - *(float *)(lVar2 + lVar3 * 4)) +
                       *(float *)(lVar2 + lVar3 * 4);
            }
            else if (0.0 < fVar11) {
              fVar11 = fVar11 * *(float *)((longlong)&this->field_0x140 + 4) +
                       *(float *)((longlong)&this->field_0x130 + 4);
            }
            else {
              fVar11 = fVar11 * *(float *)((longlong)&this->field_0x120 + 4) +
                       *(float *)((longlong)&this->field_0x110 + 4);
            }
          }
          *(float *)(pPVar6 + 4) = fVar11;
          pPVar5 = pPVar5 + 0x10;
          pPVar6 = pPVar6 + 0x10;
          iVar8 = iVar8 + -1;
        } while (-1 < iVar8);
      }
      local_78 = local_78 + param_5;
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + param_4;
    } while (iVar9 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 180057e04   Size: 583 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@CurveEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CurveEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
          (CurveEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  PixelABGR32F *pPVar4;
  PixelARGB8 *pPVar5;
  int iVar6;
  double dVar7;
  int local_98;
  int local_94;
  
  local_98 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar6 = 0;
    local_94 = 0;
    do {
      iVar1 = *(int *)param_3;
      pPVar4 = param_1 + (longlong)local_94 * 0x10;
      pPVar5 = param_2 + (longlong)iVar6 * 4;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        lVar2 = this->field_0xe8;
        dVar7 = (double)_o_floor((double)(*(float *)pPVar4 * 65535.0) + 0.5);
        uVar3 = (uint)dVar7;
        if (((uVar3 & 0xffff0000) != 0) && (uVar3 = 0, 0.0 < *(float *)pPVar4)) {
          uVar3 = 0xffff;
        }
        pPVar5[2] = *(PixelARGB8 *)((ulonglong)(uVar3 & 0xffff) + lVar2);
        lVar2 = this->field_0xf0;
        dVar7 = (double)_o_floor((double)(*(float *)(pPVar4 + 4) * 65535.0) + 0.5);
        uVar3 = (uint)dVar7;
        if (((uVar3 & 0xffff0000) != 0) && (uVar3 = 0, 0.0 < *(float *)(pPVar4 + 4))) {
          uVar3 = 0xffff;
        }
        pPVar5[1] = *(PixelARGB8 *)((ulonglong)(uVar3 & 0xffff) + lVar2);
        lVar2 = this->field_0xf8;
        dVar7 = (double)_o_floor((double)(*(float *)(pPVar4 + 8) * 65535.0) + 0.5);
        uVar3 = (uint)dVar7;
        if (((uVar3 & 0xffff0000) != 0) && (uVar3 = 0, 0.0 < *(float *)(pPVar4 + 8))) {
          uVar3 = 0xffff;
        }
        *pPVar5 = *(PixelARGB8 *)((ulonglong)(uVar3 & 0xffff) + lVar2);
        if (this->field_0xc0 == 0) {
          dVar7 = (double)_o_floor((double)(*(float *)(pPVar4 + 0xc) * 255.0) + 0.5);
          uVar3 = (uint)dVar7;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)(pPVar4 + 0xc) <= 0.0) - 1);
          }
        }
        else {
          lVar2 = this->field_0x100;
          dVar7 = (double)_o_floor((double)(*(float *)(pPVar4 + 0xc) * 65535.0) + 0.5);
          uVar3 = (uint)dVar7;
          if (((uVar3 & 0xffff0000) != 0) && (uVar3 = 0, 0.0 < *(float *)(pPVar4 + 0xc))) {
            uVar3 = 0xffff;
          }
          uVar3 = (uint)*(byte *)((ulonglong)(uVar3 & 0xffff) + lVar2);
        }
        pPVar5[3] = SUB41(uVar3,0);
        pPVar4 = pPVar4 + 0x10;
        pPVar5 = pPVar5 + 4;
      }
      local_94 = local_94 + param_4;
      local_98 = local_98 + 1;
      iVar6 = iVar6 + param_5;
    } while (local_98 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 180058054   Size: 295 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@U12@$0A@@CurveEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CurveEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
          (CurveEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  int iVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar3 = 0;
    iVar5 = 0;
    do {
      iVar7 = *(int *)param_3 + -1;
      pPVar4 = param_1 + (longlong)iVar3 * 4;
      if (-1 < iVar7) {
        pPVar6 = param_2 + (longlong)iVar5 * 4 + 1;
        pPVar1 = param_1 + (((longlong)iVar3 - (longlong)iVar5) * 4 - (longlong)param_2);
        do {
          pPVar6[1] = *(PixelARGB8 *)
                       ((ulonglong)((uint)(byte)(pPVar6 + 1)[(longlong)pPVar1] * 0x101 & 0xffff) +
                       this->field_0xe8);
          *pPVar6 = *(PixelARGB8 *)
                     ((ulonglong)((uint)(byte)pPVar6[(longlong)pPVar1] * 0x101 & 0xffff) +
                     this->field_0xf0);
          pPVar6[-1] = *(PixelARGB8 *)
                        ((ulonglong)((uint)(byte)*pPVar4 * 0x101 & 0xffff) + this->field_0xf8);
          if (this->field_0xc0 == 0) {
            PVar2 = (pPVar6 + 2)[(longlong)pPVar1];
          }
          else {
            PVar2 = *(PixelARGB8 *)
                     ((ulonglong)((uint)(byte)(pPVar6 + 2)[(longlong)pPVar1] * 0x101 & 0xffff) +
                     this->field_0x100);
          }
          pPVar6[2] = PVar2;
          pPVar4 = pPVar4 + 4;
          pPVar6 = pPVar6 + 4;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      iVar5 = iVar5 + param_5;
      iVar8 = iVar8 + 1;
      iVar3 = iVar3 + param_4;
    } while (iVar8 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 180058184   Size: 286 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@CurveEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CurveEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::
ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
          (CurveEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar6 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar2 = 0;
    iVar1 = 0;
    do {
      iVar5 = *(int *)param_3;
      pPVar3 = param_2 + (longlong)iVar2 * 0x10;
      pPVar4 = param_1 + (longlong)iVar1 * 4;
      while (iVar5 = iVar5 + -1, -1 < iVar5) {
        *(undefined4 *)pPVar3 =
             *(undefined4 *)
              (this->field_0xa8 + (ulonglong)((uint)(byte)pPVar4[2] * 0x101 & 0xffff) * 4);
        *(undefined4 *)(pPVar3 + 4) =
             *(undefined4 *)
              (this->field_0xb0 + (ulonglong)((uint)(byte)pPVar4[1] * 0x101 & 0xffff) * 4);
        *(undefined4 *)(pPVar3 + 8) =
             *(undefined4 *)
              (this->field_0xb8 + (ulonglong)((uint)(byte)*pPVar4 * 0x101 & 0xffff) * 4);
        if (this->field_0xc0 == 0) {
          uVar7 = (&DAT_18019c0e0)[(byte)pPVar4[3]];
        }
        else {
          uVar7 = *(undefined4 *)
                   (this->field_0xc0 + (ulonglong)((uint)(byte)pPVar4[3] * 0x101 & 0xffff) * 4);
        }
        pPVar4 = pPVar4 + 4;
        *(undefined4 *)(pPVar3 + 0xc) = uVar7;
        pPVar3 = pPVar3 + 0x10;
      }
      iVar1 = iVar1 + param_4;
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + param_5;
    } while (iVar6 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::AllocateSample
// Address: 1800582ac   Size: 132 bytes
// Mangled: ?AllocateSample@CurveEffect@ImagingEngine@@AEAAPEAMW4ChannelIndex@API@@@Z
// ==========================================================================
/* private: float * __ptr64 __cdecl ImagingEngine::CurveEffect::AllocateSample(enum
   API::ChannelIndex) __ptr64 */

float * __thiscall
ImagingEngine::CurveEffect::AllocateSample(CurveEffect *this,ChannelIndex param_1)

{
  float *pfVar1;
  longlong lVar2;
  
  lVar2 = (longlong)(int)param_1;
  if (*(longlong *)(this->pad_0x90 + lVar2 * 8 + 0x18) == 0) {
    pfVar1 = BasePrivate::New(0x40004,true);
    Base::PtrArray<float>::Attach((PtrArray<float> *)(this->pad_0x90 + lVar2 * 8 + 0x18),pfVar1);
    *(undefined4 *)(*(longlong *)(this->pad_0x90 + lVar2 * 8 + 0x18) + 0x40000) = 0;
  }
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)(this->pad_0xd0 + lVar2 * 8 + 0x18));
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)(this->pad_0xd0 + lVar2 * 8 + -8));
  return *(float **)(this->pad_0x90 + lVar2 * 8 + 0x18);
}

// ==========================================================================
// ImagingEngine::CurveEffect::CalculateExtendedRangeCoefficients
// Address: 180058378   Size: 267 bytes
// Mangled: ?CalculateExtendedRangeCoefficients@CurveEffect@ImagingEngine@@AEBAXW4ChannelIndex@API@@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CurveEffect::CalculateExtendedRangeCoefficients(enum
   API::ChannelIndex)const __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::CalculateExtendedRangeCoefficients
          (CurveEffect *this,ChannelIndex param_1)

{
  int iVar1;
  float *pfVar2;
  bool bVar3;
  CurveEffect *pCVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar5 = (longlong)(int)param_1;
  puVar7 = this->pad_0x30 + lVar5 * 4 + -0x30;
  pCVar4 = this;
  lVar6 = lVar5;
  bVar3 = IsEmpty(this,param_1);
  if (bVar3) {
    *(undefined4 *)(puVar7 + 0x108) = 0;
    fVar8 = 0.0;
    fVar10 = 1.0;
    *(undefined4 *)(this->pad_0xd0 + lVar5 * 4 + 0x48) = 0x3f800000;
  }
  else {
    iVar1 = *(int *)(pCVar4->pad_0x30 + lVar6 * 0x20 + -8);
    pfVar2 = *(float **)(pCVar4->pad_0x30 + lVar6 * 0x20 + -0x10);
    if (iVar1 == 1) {
      fVar8 = pfVar2[1];
      fVar10 = 0.0;
      *(undefined4 *)(this->pad_0xd0 + lVar5 * 4 + 0x48) = 0;
      *(float *)(puVar7 + 0x108) = fVar8;
    }
    else {
      fVar8 = pfVar2[1];
      fVar10 = *pfVar2;
      fVar9 = (pfVar2[3] - fVar8) / (pfVar2[2] - fVar10);
      *(float *)(this->pad_0xd0 + lVar5 * 4 + 0x48) = fVar9;
      *(float *)(puVar7 + 0x108) = fVar8 - fVar10 * fVar9;
      fVar10 = (pfVar2[(ulonglong)(iVar1 - 2) * 2 + 1] - pfVar2[(ulonglong)(iVar1 - 1) * 2 + 1]) /
               (pfVar2[(ulonglong)(iVar1 - 2) * 2] - pfVar2[(ulonglong)(iVar1 - 1) * 2]);
      fVar8 = pfVar2[(ulonglong)(iVar1 - 1) * 2 + 1] - pfVar2[(ulonglong)(iVar1 - 1) * 2] * fVar10;
    }
  }
  *(float *)(this->pad_0xd0 + lVar5 * 4 + 0x58) = fVar8;
  *(float *)(this->pad_0xd0 + lVar5 * 4 + 0x68) = fVar10;
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::CopyParameters
// Address: 1800584d0   Size: 196 bytes
// Mangled: ?CopyParameters@CurveEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::CurveEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall ImagingEngine::CurveEffect::CopyParameters(CurveEffect *this,IEffectNative *param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  CurveEffect *this_00;
  undefined1 *puVar6;
  longlong lVar7;
  int in_R8D;
  int iVar8;
  
  puVar6 = (undefined1 *)&this->field_0xa0;
  iVar8 = 0;
  lVar7 = (longlong)param_1 - (longlong)this;
  this_00 = this;
  do {
    this_00 = (CurveEffect *)&this_00->field_0x20;
    Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
              ((PtrArray<ImagingEngine::PixelARGB8> *)(this->pad_0x90 + (longlong)iVar8 * 8 + 0x18))
    ;
    bVar2 = ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount
                      ((CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *)this_00,
                       *(__uint64 *)(lVar7 + 8 + (longlong)this_00),in_R8D);
    if (!bVar2) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lVar4 = *(longlong *)(lVar7 + 8 + (longlong)this_00);
    puVar3 = *(undefined8 **)this_00;
    if (lVar4 != 0) {
      lVar5 = *(longlong *)((longlong)this_00 + lVar7) - (longlong)puVar3;
      do {
        *puVar3 = *(undefined8 *)(lVar5 + (longlong)puVar3);
        puVar3 = puVar3 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    iVar8 = iVar8 + 1;
    *puVar6 = puVar6[lVar7];
    puVar6 = puVar6 + 1;
  } while (iVar8 < 4);
  EffectChanged(this);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::EffectChanged
// Address: 18005859c   Size: 132 bytes
// Mangled: ?EffectChanged@CurveEffect@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::CurveEffect::EffectChanged(void) __ptr64 */

void __thiscall ImagingEngine::CurveEffect::EffectChanged(CurveEffect *this)

{
  undefined8 *puVar1;
  long local_res8 [2];
  undefined8 local_res10;
  
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x148);
  puVar1 = (undefined8 *)this->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10,local_res8);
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
// ImagingEngine::CurveEffect::EnsureSamples
// Address: 180058630   Size: 432 bytes
// Mangled: ?EnsureSamples@CurveEffect@ImagingEngine@@AEAAXW4ChannelIndex@API@@_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CurveEffect::EnsureSamples(enum API::ChannelIndex,bool)
   __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::EnsureSamples(CurveEffect *this,ChannelIndex param_1,bool param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  float fVar6;
  bool bVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  CurveEffect *this_00;
  float *pfVar12;
  uint uVar13;
  longlong lVar14;
  float fVar15;
  double dVar16;
  
  lVar14 = 0;
  if (*(longlong *)(this->pad_0x90 + (longlong)(int)param_1 * 8 + 0x18) == 0) {
    CalculateExtendedRangeCoefficients(this,param_1);
    this_00 = this;
    bVar7 = IsEmpty(this,param_1);
    if (bVar7) {
      if (param_2) {
        pfVar8 = AllocateSample(this_00,param_1);
        dVar16 = 0.0;
        do {
          fVar15 = (float)dVar16;
          dVar16 = dVar16 + 1.5259021893143654e-05;
          pfVar8[lVar14] = fVar15;
          lVar14 = lVar14 + 1;
        } while (lVar14 < 0x10000);
      }
    }
    else {
      lVar14 = (longlong)(int)param_1 * 0x20;
      uVar4 = *(uint *)(this->pad_0x30 + lVar14 + -8);
      pfVar8 = *(float **)(this->pad_0x30 + lVar14 + -0x10);
      pfVar9 = AllocateSample(this_00,param_1);
      if (uVar4 == 1) {
        fVar15 = pfVar8[1];
        for (lVar14 = 0x10000; lVar14 != 0; lVar14 = lVar14 + -1) {
          *pfVar9 = fVar15;
          pfVar9 = pfVar9 + 1;
        }
      }
      else {
        uVar13 = 1;
        if (1 < uVar4) {
          pfVar5 = pfVar8;
          iVar10 = -1;
          do {
            pfVar12 = pfVar5 + 2;
            fVar15 = *pfVar12;
            dVar16 = (double)_o_floor((double)((fVar15 + 1.1920929e-07) * 65535.0));
            iVar11 = (int)dVar16;
            if (uVar13 == uVar4 - 1) {
              iVar11 = 0xffff;
            }
            if (iVar10 != iVar11) {
              fVar1 = pfVar5[3];
              fVar2 = pfVar8[1];
              fVar3 = *pfVar8;
              fVar6 = (float)(iVar10 + 1) * 1.5259022e-05;
              for (lVar14 = (longlong)(iVar10 + 1); lVar14 <= iVar11; lVar14 = lVar14 + 1) {
                pfVar9[lVar14] =
                     (fVar6 - *pfVar12) * ((fVar1 - fVar2) / (fVar15 - fVar3)) + pfVar5[3];
                fVar6 = fVar6 + 1.5259022e-05;
              }
            }
            uVar13 = uVar13 + 1;
            pfVar8 = pfVar8 + 2;
            pfVar5 = pfVar12;
            iVar10 = iVar11;
          } while (uVar13 < uVar4);
        }
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::EnsureSamples
// Address: 1800587e8   Size: 46 bytes
// Mangled: ?EnsureSamples@CurveEffect@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine::CurveEffect::EnsureSamples(void) __ptr64 */

void __thiscall ImagingEngine::CurveEffect::EnsureSamples(CurveEffect *this)

{
  ChannelIndex CVar1;
  
  CVar1 = 0;
  do {
    EnsureSamples(this,CVar1,false);
    CVar1 = CVar1 + 1;
  } while ((int)CVar1 < 4);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::FindPoint
// Address: 180058820   Size: 134 bytes
// Mangled: ?FindPoint@CurveEffect@ImagingEngine@@QEBA_NW4ChannelIndex@API@@MPEAI@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::CurveEffect::FindPoint(enum API::ChannelIndex,float,unsigned
   int * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::CurveEffect::FindPoint
          (CurveEffect *this,ChannelIndex param_1,float param_2,uint *param_3)

{
  uint uVar1;
  PointF *pPVar2;
  bool bVar3;
  longlong lVar4;
  float local_res8 [2];
  
  local_res8[1] = 0.0;
  lVar4 = (longlong)(int)param_1 * 0x20;
  local_res8[0] = param_2;
  pPVar2 = BSearch<API::PointF,bool_(__cdecl*)(API::PointF_const&___ptr64,API::PointF_const&___ptr64)_noexcept>
                     (*(PointF **)(this->pad_0x30 + lVar4 + -0x10),
                      *(uint *)(this->pad_0x30 + lVar4 + -8),(PointF *)local_res8,
                      (_func_bool_PointF_ptr_PointF_ptr *)param_3);
  uVar1 = 0;
  bVar3 = false;
  if (pPVar2 == (PointF *)0x0) {
LAB_1800588a3:
    uVar1 = 0;
  }
  else {
    if (*(float *)pPVar2 == param_2) {
      uVar1 = 1;
    }
    else if (pPVar2 == (PointF *)0x0) goto LAB_1800588a3;
    bVar3 = SUB41(uVar1,0);
    uVar1 = (int)((longlong)pPVar2 - *(longlong *)(this->pad_0x30 + lVar4 + -0x10) >> 3) +
            (uVar1 ^ 1);
  }
  *param_3 = uVar1;
  return bVar3;
}

// ==========================================================================
// ImagingEngine::CurveEffect::GetCurve
// Address: 18005895c   Size: 126 bytes
// Mangled: ?GetCurve@CurveEffect@ImagingEngine@@QEBAXW4ChannelIndex@API@@PEAUPointF@4@I@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::CurveEffect::GetCurve(enum API::ChannelIndex,struct
   API::PointF * __ptr64,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::GetCurve
          (CurveEffect *this,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  VerifyChannel(param_1);
  if (param_3 != *(uint *)(this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -8)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf4);
  }
  if (param_3 != 0) {
    if (param_2 == (PointF *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffd);
    }
    memcpy(param_2,*(void **)(this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -0x10),
           (ulonglong)param_3 << 3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::HardwareRender
// Address: 180058c70   Size: 919 bytes
// Mangled: ?HardwareRender@CurveEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::CurveEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::CurveEffect::HardwareRender
          (CurveEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  undefined8 *this_00;
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  ImagingDevice *pIVar5;
  wchar_t *pwVar6;
  PixelFormat PVar7;
  CurveEffect *this_01;
  wchar_t *pwVar8;
  ImageBuffer *this_02;
  int iVar9;
  ChannelIndex CVar10;
  char *pcVar11;
  ImageBuffer *pIVar12;
  undefined8 local_res10;
  PixelFormat local_res20;
  RectT<ImagingEngine::IntegerTypes> *pRVar13;
  ImageBuffer *local_98;
  undefined8 local_90;
  RectT<ImagingEngine::IntegerTypes> local_80;
  wchar_t *local_70;
  PtrRef<ImagingEngine::Node> local_68 [8];
  undefined4 local_60;
  wchar_t *local_58;
  PtrRef<ImagingEngine::Node> local_50 [8];
  undefined4 local_48;
  
  local_98 = (ImageBuffer *)0x0;
  local_res20 = param_3;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_98);
  pRVar13 = &local_80;
  this_01 = this;
  bVar2 = ProcessEasyCasesOrGetOutputRect(this,local_98,param_2,param_5,pRVar13,param_6);
  if (bVar2) goto LAB_180058ce8;
  lVar1 = this->field_0x18;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  if (*(char *)(lVar1 + 0x20) == '\0') {
    this_01 = (CurveEffect *)(lVar1 + 0x10);
    DXEffect::Load((DXEffect *)this_01,&kabCurveEffectFx,0x15ac,(DXEffectCompilerMacro *)param_5,
                   (ulong)pRVar13);
    *(undefined1 *)(lVar1 + 0x20) = 1;
  }
  iVar9 = 0;
  pcVar11 = (char *)&this->field_0xa0;
  piVar4 = (int *)&this->field_0x28;
  for (CVar10 = 0; (int)CVar10 < 4; CVar10 = CVar10 + 1) {
    this_01 = this;
    bVar2 = IsEmpty(this,CVar10);
    if (!bVar2) {
      if (*pcVar11 == '\0') {
LAB_180058d87:
        iVar9 = -1;
        goto LAB_180058d8a;
      }
      if (iVar9 == 0) {
        iVar9 = *piVar4;
      }
      else if (iVar9 != *piVar4) goto LAB_180058d87;
    }
    pcVar11 = pcVar11 + 1;
    piVar4 = piVar4 + 8;
  }
  if (iVar9 < 1) {
LAB_180058d8a:
    bVar2 = false;
    pIVar12 = DAT_1801d5f00;
  }
  else {
    pIVar5 = Engine::GetDevice(*(uint *)((longlong)&param_1->field_0x18 + 4));
    this_01 = *(CurveEffect **)pIVar5->pad_0x0;
    if (*(int *)(this_01->pad_0x30 + 0x40) < iVar9) goto LAB_180058d8a;
    bVar2 = true;
    local_res10 = (ImageBuffer *)CONCAT44(1,iVar9);
    pIVar12 = local_res10;
  }
  local_res10 = (ImageBuffer *)0x0;
  this_00 = &this->field_0x148;
  local_90 = pIVar12;
  if (((((ImageCache *)*this_00 == (ImageCache *)0x0) ||
       (bVar3 = BufferSource::CreateBufferFromCache
                          ((BufferSource *)this_01,(ImageCache *)*this_00,
                           (ImageBuffer **)&local_res10), this_02 = local_res10, !bVar3)) ||
      (piVar4 = (int *)ImageBuffer::GetSize(local_res10), *piVar4 != (int)pIVar12)) ||
     (piVar4[1] != local_90._4_4_)) {
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)this_00);
    if (bVar2) {
      PrepareSmallBuffer(this,iVar9,param_1,(ImageBuffer **)&local_res10);
    }
    else {
      PrepareBigBuffer(this,param_1,(ImageBuffer **)&local_res10);
    }
    this_02 = local_res10;
  }
  bVar3 = BufferSource::IsFormatSupportedInHardware
                    (param_1,*(PixelFormat *)(this_02->field_0x8 + 0x1c));
  if (!bVar3) {
    bVar3 = BufferSource::IsFormatSupportedInHardware(param_1,1);
    local_90 = (ImageBuffer *)0x0;
    ImageBuffer::ConvertTo
              (this_02,(uint)bVar3,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
               (ImageBuffer **)&local_90);
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)&local_res10,(Shader *)local_90);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_90);
    this_02 = local_res10;
  }
  if (*this_00 == 0) {
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)this_00,(Shader *)this_02->field_0x8);
  }
  iVar9 = *(int *)(local_98->field_0x8 + 0x1c);
  if (((iVar9 == 0) || (iVar9 == 2)) || (iVar9 == 4)) {
    pwVar6 = L"CurveEffectEZ";
    pwVar8 = L"CurveEffectSmallEZ";
  }
  else {
    Shader::SetVector((Shader *)this->field_0x18,(ushort *)L"aLeftScale",
                      (D3DXVECTOR4 *)&this->field_0x118);
    Shader::SetVector((Shader *)this->field_0x18,(ushort *)L"aRightScale",
                      (D3DXVECTOR4 *)&this->field_0x138);
    pwVar6 = L"CurveEffect";
    pwVar8 = L"CurveEffectSmall";
  }
  if (!bVar2) {
    pwVar8 = pwVar6;
  }
  Shader::SetTechnique((Shader *)this->field_0x18,(ushort *)pwVar8);
  local_90 = (ImageBuffer *)0x0;
  if (*(int *)(local_98->field_0x8 + 0x1c) == 3) {
    bVar2 = BufferSource::IsFormatSupportedInHardware(param_1,3);
    PVar7 = local_res20;
    if (bVar2) {
      PVar7 = 3;
    }
  }
  else {
    PVar7 = local_res20;
  }
  BufferSource::CreateBuffer(param_1,&local_80,PVar7,(ImageBuffer **)&local_90);
  local_70 = L"Input0";
  Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
            (local_68,(PtrRef<ImagingEngine::ImageBuffer> *)&local_98);
  local_60 = 0;
  local_58 = L"CurveTexture";
  Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
            (local_50,(PtrRef<ImagingEngine::ImageBuffer> *)&local_res10);
  local_48 = 1;
  Shader::Render((Shader *)this->field_0x18,local_90,(VertexBuffer *)0x0,
                 (RenderInputInternal *)&local_70,2);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_90,(VertexBuffer **)param_6);
  _eh_vector_destructor_iterator_
            (&local_70,0x18,2,DisplayColorManagementEffect::MonitorMap::~MonitorMap);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_90);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
LAB_180058ce8:
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_98);
  return true;
}

// ==========================================================================
// ImagingEngine::CurveEffect::InsertPoint
// Address: 1800590d0   Size: 177 bytes
// Mangled: ?InsertPoint@CurveEffect@ImagingEngine@@QEAA_NW4ChannelIndex@API@@AEBUPointF@4@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::CurveEffect::InsertPoint(enum API::ChannelIndex,struct
   API::PointF const & __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::CurveEffect::InsertPoint(CurveEffect *this,ChannelIndex param_1,PointF *param_2)

{
  bool bVar1;
  ILayerEventReceiver **ppIVar2;
  uint *puVar3;
  uint local_res18 [4];
  
  VerifyChannel(param_1);
  VerifyX(*(float *)param_2);
  local_res18[0] = 0;
  puVar3 = local_res18;
  bVar1 = FindPoint(this,param_1,*(float *)param_2,puVar3);
  if (bVar1) {
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)(this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -0x10),
                           (ulonglong)local_res18[0]);
    if (*(float *)((longlong)ppIVar2 + 4) != *(float *)(param_2 + 4)) {
      *(float *)((longlong)ppIVar2 + 4) = *(float *)(param_2 + 4);
      PointsMoved(this,param_1);
    }
    bVar1 = false;
  }
  else {
    ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::InsertAt
              ((CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *)
               (this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -0x10),(ulonglong)local_res18[0],
               param_2,(__uint64)puVar3);
    this->pad_0x90[(longlong)(int)param_1 + 0x10] = 0;
    PointsMoved(this,param_1);
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine::CurveEffect::IsEmpty
// Address: 180059230   Size: 60 bytes
// Mangled: ?IsEmpty@CurveEffect@ImagingEngine@@IEBA_NW4ChannelIndex@API@@@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine::CurveEffect::IsEmpty(enum API::ChannelIndex)const __ptr64
    */

bool __thiscall ImagingEngine::CurveEffect::IsEmpty(CurveEffect *this,ChannelIndex param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -8);
  if ((uVar1 != 1) && (uVar1 < 0xb)) {
    uVar2 = 0;
    while( true ) {
      if (uVar1 <= (uint)uVar2) {
        return true;
      }
      if (*(float *)(*(longlong *)(this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -0x10) +
                    uVar2 * 8) !=
          *(float *)(*(longlong *)(this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -0x10) + 4 +
                    uVar2 * 8)) break;
      uVar2 = (ulonglong)((uint)uVar2 + 1);
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine::CurveEffect::PointsMoved
// Address: 180059294   Size: 38 bytes
// Mangled: ?PointsMoved@CurveEffect@ImagingEngine@@IEAAXW4ChannelIndex@API@@@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine::CurveEffect::PointsMoved(enum API::ChannelIndex) __ptr64
    */

void __thiscall ImagingEngine::CurveEffect::PointsMoved(CurveEffect *this,ChannelIndex param_1)

{
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)
             (this->pad_0x90 + (longlong)(int)param_1 * 8 + 0x18));
  EffectChanged(this);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::PrepareBigBuffer
// Address: 1800592c0   Size: 322 bytes
// Mangled: ?PrepareBigBuffer@CurveEffect@ImagingEngine@@AEAAXPEBVBufferSource@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::CurveEffect::PrepareBigBuffer(class
   ImagingEngine::BufferSource const * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::PrepareBigBuffer
          (CurveEffect *this,BufferSource *param_1,ImageBuffer **param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  undefined1 auStack_78 [32];
  ImageBuffer *local_58;
  RectT<ImagingEngine::IntegerTypes> local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_78;
  EnsureSamples(this);
  local_58 = (ImageBuffer *)0x0;
  local_50.pad_0x0 = (undefined1  [8])0x0;
  local_50.field_0x8._0_4_ = (undefined4)DAT_1801d5f00;
  local_50.field_0x8._4_4_ = DAT_1801d5f00._4_4_;
  BufferSource::CreateBuffer(param_1,&local_50,3,&local_58);
  local_50.pad_0x0 = (undefined1  [8])0x0;
  ImageBuffer::GetSystemImageWriter
            (local_58,(RectT<ImagingEngine::IntegerTypes> *)0x0,(SystemImageWriter **)&local_50);
  pfVar4 = *(float **)((longlong)local_50.pad_0x0 + 0x20);
  iVar3 = 0;
  lVar6 = 0;
  iVar1 = *(int *)((longlong)local_50.pad_0x0 + 0x18);
  do {
    lVar10 = 0x101;
    pfVar2 = pfVar4;
    lVar9 = lVar6;
    iVar8 = iVar3;
    do {
      plVar7 = &this->field_0xa8;
      lVar5 = 4;
      do {
        if (*plVar7 == 0) {
          fVar11 = (float)iVar8 * 1.5259022e-05;
        }
        else {
          fVar11 = *(float *)(lVar9 + *plVar7);
        }
        *pfVar2 = fVar11;
        plVar7 = plVar7 + 1;
        pfVar2 = pfVar2 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    pfVar4 = pfVar4 + (longlong)iVar1 * 4;
    iVar3 = iVar3 + 0x100;
    lVar6 = lVar6 + 0x400;
  } while (iVar3 < 0x10000);
  (**(code **)(*(longlong *)local_50.pad_0x0 + 0x10))();
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_58,(VertexBuffer **)param_2);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_58);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::PrepareSmallBuffer
// Address: 18005940c   Size: 368 bytes
// Mangled: ?PrepareSmallBuffer@CurveEffect@ImagingEngine@@AEAAXHPEBVBufferSource@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::CurveEffect::PrepareSmallBuffer(int,class
   ImagingEngine::BufferSource const * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::PrepareSmallBuffer
          (CurveEffect *this,int param_1,BufferSource *param_2,ImageBuffer **param_3)

{
  undefined1 auVar1 [8];
  bool bVar2;
  int iVar3;
  float *pfVar4;
  longlong lVar5;
  float *pfVar6;
  longlong lVar7;
  ChannelIndex CVar8;
  longlong *plVar9;
  CurveEffect *pCVar10;
  float *pfVar11;
  float fVar12;
  undefined1 auStack_88 [32];
  ImageBuffer *local_68;
  int local_60;
  ImageBuffer **local_58;
  RectT<ImagingEngine::IntegerTypes> local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_88;
  lVar7 = (longlong)param_1;
  CVar8 = 0;
  local_68 = (ImageBuffer *)0x0;
  local_50.pad_0x0 = (undefined1  [8])0x0;
  local_50.field_0x8._4_4_ = 1;
  local_60 = param_1;
  local_58 = param_3;
  local_50.field_0x8._0_4_ = param_1;
  BufferSource::CreateBuffer(param_2,&local_50,3,&local_68);
  local_50.pad_0x0 = (undefined1  [8])0x0;
  ImageBuffer::GetSystemImageWriter
            (local_68,(RectT<ImagingEngine::IntegerTypes> *)0x0,(SystemImageWriter **)&local_50);
  auVar1 = local_50.pad_0x0;
  pfVar11 = *(float **)((longlong)local_50.pad_0x0 + 0x20);
  fVar12 = (float)(param_1 + -1);
  plVar9 = &this->field_0xa8;
  pCVar10 = this;
  do {
    pCVar10 = (CurveEffect *)&pCVar10->field_0x20;
    if (*plVar9 == 0) {
      CalculateExtendedRangeCoefficients(this,CVar8);
    }
    bVar2 = IsEmpty(this,CVar8);
    if (bVar2) {
      iVar3 = 0;
      if (0 < lVar7) {
        pfVar6 = pfVar11;
        lVar5 = lVar7;
        do {
          *pfVar6 = (float)iVar3 / fVar12;
          iVar3 = iVar3 + 1;
          pfVar6 = pfVar6 + 4;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
    }
    else if (0 < lVar7) {
      pfVar6 = (float *)(*(longlong *)pCVar10 + 4);
      pfVar4 = pfVar11;
      lVar5 = lVar7;
      do {
        *pfVar4 = *pfVar6;
        pfVar6 = pfVar6 + 2;
        pfVar4 = pfVar4 + 4;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    CVar8 = CVar8 + 1;
    plVar9 = plVar9 + 1;
    pfVar11 = pfVar11 + 1;
  } while ((int)CVar8 < 4);
  (**(code **)(*(longlong *)auVar1 + 0x10))(auVar1);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_68,(VertexBuffer **)local_58);
  Shader::SetInt((Shader *)this->field_0x18,(ushort *)L"nSmallTableSize",local_60);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_68);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessEasyCasesOrGetOutputRect
// Address: 180059584   Size: 301 bytes
// Mangled: ?ProcessEasyCasesOrGetOutputRect@CurveEffect@ImagingEngine@@IEAA_NPEAVImageBuffer@2@AEBUViewContext@2@PEAUSourceContext@2@PEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAV32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: bool __cdecl ImagingEngine::CurveEffect::ProcessEasyCasesOrGetOutputRect(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::ViewContext const & __ptr64,struct
   ImagingEngine::SourceContext * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::CurveEffect::ProcessEasyCasesOrGetOutputRect
          (CurveEffect *this,ImageBuffer *param_1,ViewContext *param_2,SourceContext *param_3,
          RectT<ImagingEngine::IntegerTypes> *param_4,ImageBuffer **param_5)

{
  undefined8 uVar1;
  bool bVar2;
  undefined8 *puVar3;
  ILayerEventReceiver **ppIVar4;
  PtrRef<ImagingEngine::VertexBuffer> *this_00;
  undefined1 uVar5;
  ChannelIndex CVar6;
  int iVar7;
  undefined1 auStack_98 [32];
  tagRECT local_78;
  tagRECT local_68;
  RectT<ImagingEngine::IntegerTypes> local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_98;
  uVar5 = 0;
  *param_5 = (ImageBuffer *)0x0;
  if (param_1 != (ImageBuffer *)0x0) {
    Quadrilateral::GetBoundingRect((Quadrilateral *)param_2,&local_58);
    local_68._0_8_ = *(undefined8 *)(param_1->field_0x8 + 0xc);
    local_68._8_8_ = *(undefined8 *)(param_1->field_0x8 + 0x14);
    puVar3 = (undefined8 *)RectT<ImagingEngine::IntegerTypes>::Intersect(&local_78,&local_68);
    uVar1 = puVar3[1];
    *(undefined8 *)param_4->pad_0x0 = *puVar3;
    param_4->field_0x8 = uVar1;
    bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(param_4);
    if (!bVar2) {
      for (CVar6 = 0; (int)CVar6 < 4; CVar6 = CVar6 + 1) {
        bVar2 = IsEmpty(this,CVar6);
        if (!bVar2) {
          if (param_3->pad_0x0[0] == '\0') {
            iVar7 = (int)this->field_0x88;
            bVar2 = IsEmpty(this,3);
            if (bVar2) {
LAB_180059665:
              bVar2 = false;
            }
            else {
              ppIVar4 = ATL::
                        CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                        ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                      *)&this->field_0x80,(ulonglong)(iVar7 - 1));
              bVar2 = true;
              if (0.9999999 < *(float *)((longlong)ppIVar4 + 4) ||
                  *(float *)((longlong)ppIVar4 + 4) == 0.9999999) goto LAB_180059665;
            }
            if (!bVar2) goto LAB_18005966d;
          }
          uVar5 = 1;
LAB_18005966d:
          param_3->pad_0x0[0] = uVar5;
          return false;
        }
      }
      this_00 = (PtrRef<ImagingEngine::VertexBuffer> *)
                Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::
                PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
                          ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_68,
                           (ColorManagementEffect *)param_1);
      Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo(this_00,(VertexBuffer **)param_5);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_68);
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine::CurveEffect::RemovePoints
// Address: 1800596b8   Size: 208 bytes
// Mangled: ?RemovePoints@CurveEffect@ImagingEngine@@QEAAXW4ChannelIndex@API@@II@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::CurveEffect::RemovePoints(enum API::ChannelIndex,unsigned
   int,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::RemovePoints
          (CurveEffect *this,ChannelIndex param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  errno_t eVar6;
  longlong lVar7;
  rsize_t _DstSize;
  
  if (param_3 != 0) {
    uVar3 = (ulonglong)param_3;
    uVar4 = (ulonglong)param_2;
    VerifyChannel(param_1);
    if (param_2 + param_3 <= param_2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    lVar5 = (longlong)(int)param_1 * 0x20;
    uVar1 = uVar4 + uVar3;
    if (((uVar1 < uVar4) || (uVar1 < uVar3)) ||
       (*(ulonglong *)(this->pad_0x30 + lVar5 + -8) < uVar1)) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    lVar7 = *(ulonglong *)(this->pad_0x30 + lVar5 + -8) - uVar1;
    if (lVar7 != 0) {
      _DstSize = lVar7 * 8;
      eVar6 = memmove_s((void *)(*(longlong *)(this->pad_0x30 + lVar5 + -0x10) + uVar4 * 8),_DstSize
                        ,(void *)(*(longlong *)(this->pad_0x30 + lVar5 + -0x10) + uVar1 * 8),
                        _DstSize);
      ATL::AtlCrtErrorCheck(eVar6);
    }
    *(ulonglong *)(this->pad_0x30 + lVar5 + -8) = *(longlong *)(this->pad_0x30 + lVar5 + -8) - uVar3
    ;
    this->pad_0x90[(longlong)(int)param_1 + 0x10] = 0;
    PointsMoved(this,param_1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::SetCurve
// Address: 1800598dc   Size: 277 bytes
// Mangled: ?SetCurve@CurveEffect@ImagingEngine@@QEAAXW4ChannelIndex@API@@PEBUPointF@4@I@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::CurveEffect::SetCurve(enum API::ChannelIndex,struct
   API::PointF const * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::SetCurve
          (CurveEffect *this,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  bool bVar1;
  ILayerEventReceiver **ppIVar2;
  _func_bool_PointF_ptr_PointF_ptr *p_Var3;
  CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this_00;
  PointF *pPVar4;
  
  pPVar4 = param_2;
  VerifyChannel(param_1);
  if ((param_2 == (PointF *)0x0) && (param_3 != 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this_00 = (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *)
            (this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -0x10);
  ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount
            (this_00,(ulonglong)param_3,(int)pPVar4);
  if (param_3 != 0) {
    memcpy(*(void **)this_00->pad_0x0,param_2,(ulonglong)param_3 * 8);
    bVar1 = IsStrictlySorted<ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,bool_(__cdecl*)(API::PointF_const&___ptr64,API::PointF_const&___ptr64)_noexcept>
                      (this_00,(_func_bool_PointF_ptr_PointF_ptr *)param_2);
    if (!bVar1) {
      p_Var3 = (_func_bool_PointF_ptr_PointF_ptr *)this_00->field_0x8;
      _o_qsort(*(undefined8 *)this_00->pad_0x0,p_Var3,8,ComparePointF);
      bVar1 = IsStrictlySorted<ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,bool_(__cdecl*)(API::PointF_const&___ptr64,API::PointF_const&___ptr64)_noexcept>
                        (this_00,p_Var3);
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafcf5);
      }
    }
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)this_00,0);
    VerifyX(*(float *)ppIVar2);
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)this_00,(ulonglong)(param_3 - 1));
    VerifyX(*(float *)ppIVar2);
  }
  this->pad_0x90[(longlong)(int)param_1 + 0x10] = param_3 == 0;
  PointsMoved(this,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::SetEqualDistanceCurvePoints
// Address: 180059abc   Size: 360 bytes
// Mangled: ?SetEqualDistanceCurvePoints@CurveEffect@ImagingEngine@@QEAAXW4ChannelIndex@API@@QEBMI@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::CurveEffect::SetEqualDistanceCurvePoints(enum
   API::ChannelIndex,float const * __ptr64 const,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::SetEqualDistanceCurvePoints
          (CurveEffect *this,ChannelIndex param_1,float *param_2,uint param_3)

{
  float fVar1;
  ILayerEventReceiver **ppIVar2;
  uint uVar3;
  __uint64 _Var4;
  uint uVar5;
  float *pfVar6;
  CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this_00;
  
  uVar5 = 0;
  if (param_3 == 0) {
    SetCurve(this,param_1,(PointF *)0x0,0);
  }
  else {
    if (param_2 == (float *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffd);
    }
    pfVar6 = param_2;
    VerifyChannel(param_1);
    uVar3 = param_3;
    if (param_3 < 3) {
      uVar3 = 2;
    }
    this_00 = (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *)
              (this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -0x10);
    ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount
              (this_00,(ulonglong)uVar3,(int)pfVar6);
    uVar3 = uVar3 - 1;
    if (uVar3 != 0) {
      _Var4 = 0;
      pfVar6 = param_2;
      do {
        ppIVar2 = ATL::
                  CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                *)this_00,_Var4);
        *(float *)ppIVar2 = (float)((double)uVar5 * (1.0 / (double)uVar3));
        fVar1 = *pfVar6;
        ppIVar2 = ATL::
                  CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                *)this_00,_Var4);
        uVar5 = uVar5 + 1;
        pfVar6 = pfVar6 + 1;
        _Var4 = _Var4 + 1;
        *(float *)((longlong)ppIVar2 + 4) = fVar1;
      } while (uVar5 < uVar3);
    }
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)this_00,(ulonglong)uVar3);
    *(undefined4 *)ppIVar2 = 0x3f800000;
    fVar1 = param_2[param_3 - 1];
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)this_00,(ulonglong)uVar3);
    *(float *)((longlong)ppIVar2 + 4) = fVar1;
    this->pad_0x90[(longlong)(int)param_1 + 0x10] = 1;
    PointsMoved(this,param_1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::SetPoint
// Address: 180059cec   Size: 105 bytes
// Mangled: ?SetPoint@CurveEffect@ImagingEngine@@QEAAXW4ChannelIndex@API@@IM@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::CurveEffect::SetPoint(enum API::ChannelIndex,unsigned
   int,float) __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::SetPoint
          (CurveEffect *this,ChannelIndex param_1,uint param_2,float param_3)

{
  ILayerEventReceiver **ppIVar1;
  
  VerifyChannel(param_1);
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)(this->pad_0x30 + (longlong)(int)param_1 * 0x20 + -0x10),
                         (ulonglong)param_2);
  if (*(float *)((longlong)ppIVar1 + 4) != param_3) {
    *(float *)((longlong)ppIVar1 + 4) = param_3;
    PointsMoved(this,param_1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::SoftwareRender
// Address: 180059e30   Size: 264 bytes
// Mangled: ?SoftwareRender@CurveEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::CurveEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::CurveEffect::SoftwareRender
          (CurveEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  ImageBuffer *local_res10;
  ImageBuffer *local_38;
  RectT<ImagingEngine::IntegerTypes> local_30;
  
  local_res10 = (ImageBuffer *)0x0;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_res10);
  bVar1 = ProcessEasyCasesOrGetOutputRect(this,local_res10,param_2,param_5,&local_30,param_6);
  if (!bVar1) {
    EnsureSamples(this);
    local_38 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_1,&local_30,param_3,&local_38);
    if (param_3 == 0) {
      ProcessBuffers<ImagingEngine::PixelARGB8>(this,local_res10,local_38);
    }
    else {
      if ((param_3 == 2) || (param_3 != 3)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      ProcessBuffers<ImagingEngine::PixelABGR32F>(this,local_res10,local_38);
    }
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_38,(VertexBuffer **)param_6);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_38);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::VerifyChannel
// Address: 180059f48   Size: 26 bytes
// Mangled: ?VerifyChannel@CurveEffect@ImagingEngine@@SAXW4ChannelIndex@API@@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::CurveEffect::VerifyChannel(enum API::ChannelIndex) */

void __cdecl ImagingEngine::CurveEffect::VerifyChannel(ChannelIndex param_1)

{
  if (3 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::VerifyX
// Address: 180059f70   Size: 43 bytes
// Mangled: ?VerifyX@CurveEffect@ImagingEngine@@SAXM@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::CurveEffect::VerifyX(float) */

void __cdecl ImagingEngine::CurveEffect::VerifyX(float param_1)

{
  if ((-1.1920929e-07 <= param_1) && (param_1 <= 1.0000001)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}


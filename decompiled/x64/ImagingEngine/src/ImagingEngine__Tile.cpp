// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Tile
#include "../types.h"

// ==========================================================================
// ImagingEngine::Tile::Tile
// Address: 18001b260   Size: 23 bytes
// Mangled: ??0Tile@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::Tile::Tile(void) __ptr64 */

Tile * __thiscall ImagingEngine::Tile::Tile(Tile *this)

{
  this->pad_0x0[0] = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::Tile::`vector_deleting_destructor'
// Address: 18001b28c   Size: 62 bytes
// Mangled: ??_ETile@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::Tile::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall ImagingEngine::Tile::_vector_deleting_destructor_(Tile *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x20;
  _eh_vector_destructor_iterator_(this,0x28,*puVar1,ImageBufferForDisplay::~ImageBufferForDisplay);
  operator_delete__(puVar1,*puVar1 * 0x28 + 8);
  return puVar1;
}

// ==========================================================================
// ImagingEngine::Tile::Copy
// Address: 18001b528   Size: 226 bytes
// Mangled: ?Copy@Tile@ImagingEngine@@QEAAXAEBUImageBufferForDisplay@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Tile::Copy(struct ImagingEngine::ImageBufferForDisplay const
   & __ptr64) __ptr64 */

void __thiscall ImagingEngine::Tile::Copy(Tile *this,ImageBufferForDisplay *param_1)

{
  undefined8 *this_00;
  undefined8 *this_01;
  undefined8 uVar1;
  bool bVar2;
  __int64 _Var3;
  RectT<ImagingEngine::IntegerTypes> *this_02;
  longlong *plVar4;
  longlong lVar5;
  undefined4 local_res8 [2];
  tagRECT local_18;
  
  this_00 = &this->field_0x8;
  if (*this_00 == 0) {
    this_01 = &this->field_0x10;
    plVar4 = &param_1->field_0x8;
    this_02 = (RectT<ImagingEngine::IntegerTypes> *)this_01;
    bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                      ((RectT<ImagingEngine::IntegerTypes> *)this_01);
    if (!bVar2) {
      lVar5 = *(longlong *)(*plVar4 + 8);
      local_18._0_8_ = *(undefined8 *)(lVar5 + 0xc);
      local_18._8_8_ = *(undefined8 *)(lVar5 + 0x14);
      bVar2 = RectT<ImagingEngine::IntegerTypes>::operator==(this_02,&local_18);
      if (!bVar2) {
        ImageBufferForDisplay::AllocateBuffer
                  ((ImageBufferForDisplay *)this,*(uint *)(lVar5 + 8),
                   (RectT<ImagingEngine::IntegerTypes> *)this_01);
        _Var3 = RectT<ImagingEngine::IntegerTypes>::GetArea
                          ((RectT<ImagingEngine::IntegerTypes> *)this_01);
        if (_Var3 != *(int *)&this->field_0x20) {
          local_res8[0] = 0;
          ImageBuffer::Clear((ImageBuffer *)*this_00,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
                             (PixelARGB8 *)local_res8);
          this->pad_0x0[0] = 1;
        }
        goto LAB_18001b5be;
      }
    }
    uVar1 = *(undefined8 *)(*(longlong *)(*plVar4 + 8) + 0x14);
    *this_01 = *(undefined8 *)(*(longlong *)(*plVar4 + 8) + 0xc);
    this->field_0x18 = uVar1;
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)this_00,(Shader *)*plVar4);
    this->pad_0x0[0] = param_1->pad_0x0[0];
  }
  else {
LAB_18001b5be:
    ImageBuffer::PartialCopy
              ((ImageBuffer *)*this_00,(ImageBuffer *)param_1->field_0x8,
               (RectT<ImagingEngine::IntegerTypes> *)0x0,0);
    this->pad_0x0[0] = this->pad_0x0[0] | param_1->pad_0x0[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine::Tile::Preprocess
// Address: 18001ba00   Size: 47 bytes
// Mangled: ?Preprocess@Tile@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Tile::Preprocess(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Tile::Preprocess(Tile *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  __int64 _Var1;
  
  RectT<ImagingEngine::IntegerTypes>::Union
            ((RectT<ImagingEngine::IntegerTypes> *)&this->field_0x10,(tagRECT *)param_1);
  _Var1 = RectT<ImagingEngine::IntegerTypes>::GetArea(param_1);
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + (int)_Var1;
  return;
}


// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Tile
#include "../types.h"

// ==========================================================================
// ImagingEngine__Tile__Tile
// Address: 18001b260   Size: 23 bytes
// Mangled: ??0Tile@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__Tile__Tile(void) __ptr64 */

Tile * __thiscall ImagingEngine__Tile__Tile(Tile *self)

{
  self->pad_0x0[0] = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__Tile::GhidraQ_vector_deleting_destructor
// Address: 18001b28c   Size: 62 bytes
// Mangled: ??_ETile@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__Tile::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall ImagingEngine__Tile___vector_deleting_destructor_(Tile *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x20;
  _eh_vector_destructor_iterator_(self,0x28,*puVar1,ImagingEngine__ImageBufferForDisplay__dtor_ImageBufferForDisplay);
  operator_delete__(puVar1,*puVar1 * 0x28 + 8);
  return puVar1;
}

// ==========================================================================
// ImagingEngine__Tile__Copy
// Address: 18001b528   Size: 226 bytes
// Mangled: ?Copy@Tile@ImagingEngine@@QEAAXAEBUImageBufferForDisplay@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Tile__Copy(struct ImagingEngine__ImageBufferForDisplay const
   & __ptr64) __ptr64 */

void __thiscall ImagingEngine__Tile__Copy(Tile *self,ImageBufferForDisplay *param_1)

{
  undefined8 *this_00;
  undefined8 *this_01;
  undefined8 uVar1;
  bool bVar2;
  __int64 _Var3;
  RectT__ImagingEngine_IntegerTypes *this_02;
  longlong *plVar4;
  longlong lVar5;
  undefined4 local_res8 [2];
  tagRECT local_18;
  
  this_00 = &self->field_0x8;
  if (*this_00 == 0) {
    this_01 = &self->field_0x10;
    plVar4 = &param_1->field_0x8;
    this_02 = (RectT__ImagingEngine_IntegerTypes *)this_01;
    bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                      ((RectT__ImagingEngine_IntegerTypes *)this_01);
    if (!bVar2) {
      lVar5 = *(longlong *)(*plVar4 + 8);
      GhidraSub((void *)&(local_18), 0, 8) = *(undefined8 *)(lVar5 + 0xc);
      GhidraSub((void *)&(local_18), 8, 8) = *(undefined8 *)(lVar5 + 0x14);
      bVar2 = RectT__ImagingEngine_IntegerTypes__operator_eq(this_02,&local_18);
      if (!bVar2) {
        ImageBufferForDisplay__AllocateBuffer
                  ((ImageBufferForDisplay *)self,*(uint *)(lVar5 + 8),
                   (RectT__ImagingEngine_IntegerTypes *)this_01);
        _Var3 = RectT__ImagingEngine_IntegerTypes__GetArea
                          ((RectT__ImagingEngine_IntegerTypes *)this_01);
        if (_Var3 != *(int *)&self->field_0x20) {
          local_res8[0] = 0;
          ImageBuffer__Clear((ImageBuffer *)*this_00,(RectT__ImagingEngine_IntegerTypes *)0x0,0,
                             (PixelARGB8 *)local_res8);
          self->pad_0x0[0] = 1;
        }
        goto LAB_18001b5be;
      }
    }
    uVar1 = *(undefined8 *)(*(longlong *)(*plVar4 + 8) + 0x14);
    *this_01 = *(undefined8 *)(*(longlong *)(*plVar4 + 8) + 0xc);
    self->field_0x18 = uVar1;
    Base__PtrRef__ImagingEngine_Shader__operator_assign
              ((PtrRef__ImagingEngine_Shader *)this_00,(Shader *)*plVar4);
    self->pad_0x0[0] = param_1->pad_0x0[0];
  }
  else {
LAB_18001b5be:
    ImageBuffer__PartialCopy
              ((ImageBuffer *)*this_00,(ImageBuffer *)param_1->field_0x8,
               (RectT__ImagingEngine_IntegerTypes *)0x0,0);
    self->pad_0x0[0] = self->pad_0x0[0] | param_1->pad_0x0[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine__Tile__Preprocess
// Address: 18001ba00   Size: 47 bytes
// Mangled: ?Preprocess@Tile@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Tile__Preprocess(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Tile__Preprocess(Tile *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  __int64 _Var1;
  
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union
            ((RectT__ImagingEngine_IntegerTypes *)&self->field_0x10,(tagRECT *)param_1);
  _Var1 = RectT__ImagingEngine_IntegerTypes__GetArea(param_1);
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + (int)_Var1;
  return;
}


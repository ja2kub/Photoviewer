// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Tile
#include "../compat.h"

// ==========================================================================
// ImagingEngine__Tile__dtor_Tile
// Address: 100511a0   Size: 39 bytes
// Mangled: ??1Tile@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__Tile__dtor_Tile(void) */

void __thiscall ImagingEngine__Tile__dtor_Tile(Tile *self)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)(self->pad_0x0 + 4);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
  }
  return;
}

// ==========================================================================
// Tile
// Address: 10056860   Size: 48 bytes
// Mangled: ??0Tile@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine_Tile_Tile(void) */

Tile * __thiscall ImagingEngine_Tile_Tile(Tile *self)

{
  self->pad_0x0[0] = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  return self;
}

// ==========================================================================
// Tile__Copy
// Address: 100568a0   Size: 305 bytes
// Mangled: ?Copy@Tile@ImagingEngine@@QAEXABUImageBufferForDisplay@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_Tile_Copy(struct ImageBufferForDisplay
   const &) */

void __thiscall ImagingEngine_Tile_Copy(Tile *self,ImageBufferForDisplay *param_1)

{
  undefined8 *this_00;
  int iVar1;
  CNodeVariable *pCVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ImageBuffer **unaff_ESI;
  PixelFormat unaff_EDI;
  __int64 _Var6;
  int *piVar7;
  int *local_24;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (*(int *)(self->pad_0x0 + 4) != 0) {
LAB_1005695b:
    ImageBuffer__PartialCopy
              (*(ImageBuffer **)(self->pad_0x0 + 4),*(ImageBuffer **)(param_1 + 4),
               (RectT_ImagingEngine_IntegerTypes *)0x0,0);
    self->pad_0x0[0] = self->pad_0x0[0] | (byte)(intptr_t)*param_1;
    return;
  }
  this_00 = &self->field_0x8;
  if ((*(int *)this_00 < *(int *)&self->field_0x10) &&
     (*(int *)((int)&self->field_0x8 + 4) < *(int *)((int)&self->field_0x10 + 4))) {
    local_24 = *(int **)(*(int *)(param_1 + 4) + 4);
    local_20 = *(int *)((int)local_24 + 8);
    iStack_1c = *(int *)((int)local_24 + 0xc);
    iStack_18 = *(int *)((int)local_24 + 0x10);
    iStack_14 = *(int *)((int)local_24 + 0x14);
    if ((*(int *)this_00 != local_20) ||
       (((*(int *)((int)&self->field_0x8 + 4) != iStack_1c ||
         (*(int *)&self->field_0x10 != iStack_18)) ||
        (*(int *)((int)&self->field_0x10 + 4) != iStack_14)))) {
      ImageBuffer__Create(0,(RectT_ImagingEngine_IntegerTypes *)(self->pad_0x0 + 4),unaff_EDI,
                          unaff_ESI);
      self->pad_0x0[0] = 0;
      _Var6 = RectT_ImagingEngine_IntegerTypes__GetArea
                        ((RectT_ImagingEngine_IntegerTypes *)this_00);
      if (_Var6 != *(int *)&self->field_0x18) {
        local_24 = (int *)0x0;
        ImageBuffer__Clear(*(ImageBuffer **)(self->pad_0x0 + 4),
                           (RectT_ImagingEngine_IntegerTypes *)0x0,0,(PixelARGB8 *)&local_24);
        self->pad_0x0[0] = 1;
      }
      goto LAB_1005695b;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  uVar4 = *(undefined4 *)(iVar1 + 0x10);
  uVar5 = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)((int)&self->field_0x8 + 4) = uVar3;
  *(undefined4 *)&self->field_0x10 = uVar4;
  *(undefined4 *)((int)&self->field_0x10 + 4) = uVar5;
  piVar7 = *(int **)(param_1 + 4);
  local_24 = piVar7;
  if (piVar7 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar7 + 4);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar7);
  }
  piVar7 = *(int **)(self->pad_0x0 + 4);
  if (piVar7 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar7);
  }
  *(int **)(self->pad_0x0 + 4) = local_24;
  self->pad_0x0[0] = *param_1;
  return;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// ImagingEngine__Tile__GhidraQ_vector_deleting_destructor
// Address: 10056cf0   Size: 104 bytes
// Mangled: ??_ETile@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine__Tile__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall ImagingEngine__Tile___vector_deleting_destructor_(Tile *self,uint param_1)

{
  int *piVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)((int)&self[-1].field_0x18 + 4);
  _eh_vector_destructor_iterator_(self,0x1c,*(uint *)((int)&self[-1].field_0x18 + 4),~Tile);
  operator_delete(piVar1,*piVar1 * 0x1c + 4);
  ExceptionList = local_10;
  return piVar1;
}
#endif

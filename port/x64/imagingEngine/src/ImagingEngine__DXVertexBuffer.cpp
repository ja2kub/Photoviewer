// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__DXVertexBuffer
#include "../types.h"

// ==========================================================================
// ImagingEngine__DXVertexBuffer::GhidraQ_scalar_deleting_destructor
// Address: 18002ca2c   Size: 40 bytes
// Mangled: ??_GDXVertexBuffer@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__DXVertexBuffer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__DXVertexBuffer___scalar_deleting_destructor_(DXVertexBuffer *self,uint param_1)

{
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x18);
  operator_delete__(self,0x20);
  return self;
}

// ==========================================================================
// ImagingEngine__DXVertexBuffer__dtor_DXVertexBuffer
// Address: 18009e3e8   Size: 9 bytes
// Mangled: ??1DXVertexBuffer@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__DXVertexBuffer__dtor_DXVertexBuffer(void) __ptr64 */

void __thiscall ImagingEngine__DXVertexBuffer__dtor_DXVertexBuffer(DXVertexBuffer *self)

{
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer
// Address: 18009e3f8   Size: 1071 bytes
// Mangled: ?GenerateDefaultVertexBuffer@DXVertexBuffer@ImagingEngine@@SAXPEAXIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@QEBU32@IPEBU32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static void __cdecl ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer(void *
   __ptr64,unsigned int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64
   const,unsigned int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const *
   __ptr64) */

void __cdecl
ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer
          (void *param_1,uint param_2,RectT__ImagingEngine_IntegerTypes *param_3,
          RectT__struct_ImagingEngine_IntegerTypes *param_4,uint param_5,
          RectT__struct_ImagingEngine_IntegerTypes *param_6)

{
  undefined8 auVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  RectT__ImagingEngine_IntegerTypes *self;
  tagRECT *this_00;
  float *pfVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_148[32];
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  RectT__ImagingEngine_IntegerTypes local_118;
  ulonglong local_108;
  float *local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  float *local_e0;
  RectT__ImagingEngine_IntegerTypes *local_d8;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  float *local_b8 [2];
  undefined8 local_a8;
  float *pfStack_a0;
  float *local_98;
  float *pfStack_90;
  ulonglong local_88;
  
  local_88 = __security_cookie ^ (ulonglong)auStack_148;
  local_d8 = param_3;
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_2 < 9) {
    if (param_5 <= param_2) {
      memcpy(&(local_118.pad_0x0), *&param_3->pad_0x0, sizeof(local_118.pad_0x0));
      local_118.field_0x8 = param_3->field_0x8;
      if (param_5 != 0) {
        uVar14 = (ulonglong)param_5;
        this_00 = (tagRECT *)param_4;
        do {
          bVar6 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                            ((RectT__ImagingEngine_IntegerTypes *)this_00);
          if (!bVar6) {
            ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union(&local_118,this_00);
          }
          this_00 = this_00 + 1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      if (param_6 != (RectT__struct_ImagingEngine_IntegerTypes *)0x0) {
        ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_118,(tagRECT *)param_6);
      }
      local_b8[0] = (float *)0x0;
      local_b8[1] = (float *)0x0;
      lVar9 = 0;
      local_a8 = (undefined8)0x0;
      pfStack_a0 = (float *)0x0;
      local_98 = (float *)0x0;
      pfStack_90 = (float *)0x0;
      do {
        local_b8[lVar9] = param_1;
        param_1 = (void *)((longlong)param_1 + (ulonglong)(param_2 * 8 + 0xc));
        lVar9 = lVar9 + 1;
      } while (lVar9 < 6);
      local_128 = GhidraSub((void *)&(local_118.pad_0x0), 0, 4);
      local_11c = GhidraSub((void *)&(local_118.field_0x8), 4, 4);
      local_120 = GhidraSub((void *)&(local_118.pad_0x0), 4, 4);
      GhidraArrFill((void *)&(local_118.pad_0x0), local_a8, 8);
      local_124 = (int)local_118.field_0x8;
      local_d0 = pfStack_90;
      local_100 = local_98;
      local_e0 = pfStack_a0;
      local_c0 = local_b8[1];
      local_c8 = local_b8[0];
      if (param_5 != 0) {
        pfVar10 = pfStack_a0 + 3;
        lVar12 = (longlong)local_b8[0] - (longlong)pfStack_a0;
        lVar9 = (longlong)local_98 - (longlong)pfStack_a0;
        lVar15 = (longlong)local_b8[1] - (longlong)pfStack_a0;
        lVar16 = (longlong)pfStack_90 - (longlong)pfStack_a0;
        lVar11 = (longlong)local_a8 - (longlong)pfStack_a0;
        local_108 = (ulonglong)param_5;
        local_f8 = lVar11;
        local_f0 = lVar9;
        local_e8 = lVar12;
        do {
          iVar7 = local_124;
          self = (RectT__ImagingEngine_IntegerTypes *)param_4;
          uVar14 = local_108;
          bVar6 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                            ((RectT__ImagingEngine_IntegerTypes *)param_4);
          if (bVar6) {
            fVar18 = -1.0;
            fVar19 = -1.0;
            fVar20 = -1.0;
            fVar21 = -1.0;
            local_108 = uVar14;
          }
          else {
            iVar8 = RectT__ImagingEngine_IntegerTypes__Width(self);
            iVar13 = RectT__ImagingEngine_IntegerTypes__Height
                               ((RectT__ImagingEngine_IntegerTypes *)param_4);
            fVar17 = (float)*(int *)((RectT__ImagingEngine_IntegerTypes *)param_4)->pad_0x0 - 0.5;
            fVar21 = (float)*(int *)(((RectT__ImagingEngine_IntegerTypes *)param_4)->pad_0x0 + 4) -
                     0.5;
            fVar19 = ((float)iVar7 - fVar17) * (1.0 / (float)iVar8);
            fVar18 = ((float)local_11c - fVar21) * (1.0 / (float)iVar13);
            fVar20 = ((float)local_120 - fVar21) * (1.0 / (float)iVar13);
            fVar21 = ((float)local_128 - fVar17) * (1.0 / (float)iVar8);
            lVar9 = local_f0;
            lVar11 = local_f8;
            lVar12 = local_e8;
          }
          *(float *)((longlong)pfVar10 + lVar16) = fVar21;
          *pfVar10 = fVar21;
          *(float *)(lVar12 + (longlong)pfVar10) = fVar21;
          pfVar10[1] = fVar20;
          param_4 = (RectT__struct_ImagingEngine_IntegerTypes *)((longlong)param_4 + 0x10);
          *(float *)(lVar15 + 4 + (longlong)pfVar10) = fVar20;
          *(float *)(lVar12 + 4 + (longlong)pfVar10) = fVar20;
          *(float *)(lVar9 + (longlong)pfVar10) = fVar19;
          *(float *)(lVar11 + (longlong)pfVar10) = fVar19;
          *(float *)(lVar15 + (longlong)pfVar10) = fVar19;
          *(float *)(lVar16 + 4 + (longlong)pfVar10) = fVar18;
          *(float *)(lVar9 + 4 + (longlong)pfVar10) = fVar18;
          *(float *)(lVar11 + 4 + (longlong)pfVar10) = fVar18;
          pfVar10 = pfVar10 + 2;
          local_108 = local_108 - 1;
        } while (local_108 != 0);
        local_108 = 0;
        param_3 = local_d8;
      }
      pfVar3 = local_d0;
      pfVar2 = local_e0;
      pfVar10 = local_100;
      iVar8 = local_124;
      iVar13 = local_128 - *(int *)param_3->pad_0x0;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
      pfVar4 = local_c8;
      fVar21 = (float)(iVar13 * 2) / (float)iVar7 - 1.0;
      *pfVar3 = fVar21;
      *pfVar2 = fVar21;
      *local_c8 = fVar21;
      iVar7 = *(int *)(param_3->pad_0x0 + 4) - local_120;
      iVar13 = RectT__ImagingEngine_IntegerTypes__Height(param_3);
      pfVar5 = local_c0;
      fVar21 = (float)(iVar7 * 2) / (float)iVar13 + 1.0;
      pfVar2[1] = fVar21;
      local_c0[1] = fVar21;
      pfVar4[1] = fVar21;
      iVar7 = *(int *)param_3->pad_0x0;
      iVar13 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
      auVar1 = local_118.pad_0x0;
      fVar21 = (float)((iVar8 - iVar7) * 2) / (float)iVar13 - 1.0;
      *pfVar10 = fVar21;
      *(float *)local_118.pad_0x0 = fVar21;
      *pfVar5 = fVar21;
      iVar7 = *(int *)(param_3->pad_0x0 + 4) - local_11c;
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_3);
      fVar21 = (float)(iVar7 * 2) / (float)iVar8 + 1.0;
      pfVar3[1] = fVar21;
      pfVar10[1] = fVar21;
      *(float *)((longlong)auVar1 + 4) = fVar21;
      pfVar3[2] = 1.0;
      pfVar10[2] = 1.0;
      pfVar2[2] = 1.0;
      *(float *)((longlong)auVar1 + 8) = 1.0;
      pfVar5[2] = 1.0;
      pfVar4[2] = 1.0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer
// Address: 18009e83c   Size: 347 bytes
// Mangled: ?GenerateDefaultVertexBuffer@DXVertexBuffer@ImagingEngine@@SAXQEAU?$PositionTexturedVertexN@$00@2@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer(struct
   ImagingEngine__PositionTexturedVertexN__1 * __ptr64 const,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64) */

void __cdecl
ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer
          (PositionTexturedVertexN__1 *param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 == (RectT__ImagingEngine_IntegerTypes *)0x0) {
    fVar7 = 0.0;
    fVar6 = 0.0;
  }
  else {
    iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
    fVar7 = 1.0 / (float)iVar1;
    iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
    fVar6 = 1.0 / (float)iVar1;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  fVar2 = 0.0 - fVar7 * 0.5;
  *(undefined4 *)(param_1 + 8) = 0;
  fVar5 = fVar7 * 0.5 + 1.0;
  fVar8 = 0.0 - fVar6 * 0.5;
  fVar4 = fVar6 * 0.5 + 1.0;
  fVar3 = fVar6 + 1.0;
  *(float *)(param_1 + 0x70) = fVar2;
  *(float *)(param_1 + 0x5c) = fVar5;
  *(float *)(param_1 + 0x34) = fVar5;
  *(float *)(param_1 + 0x20) = fVar5;
  *(float *)(param_1 + 0x48) = fVar2;
  *(float *)(param_1 + 0xc) = fVar2;
  fVar2 = -1.0 - fVar7;
  *(float *)(param_1 + 0x4c) = fVar8;
  fVar7 = fVar7 + 1.0;
  *(float *)(param_1 + 0x24) = fVar8;
  fVar6 = -1.0 - fVar6;
  *(float *)(param_1 + 0x10) = fVar8;
  *(float *)(param_1 + 0x74) = fVar4;
  *(float *)(param_1 + 0x50) = fVar7;
  *(float *)(param_1 + 0x28) = fVar7;
  *(float *)(param_1 + 0x14) = fVar7;
  *(float *)(param_1 + 0x60) = fVar4;
  *(float *)(param_1 + 0x38) = fVar4;
  *(float *)(param_1 + 100) = fVar2;
  *(float *)(param_1 + 0x3c) = fVar2;
  *(float *)param_1 = fVar2;
  *(float *)(param_1 + 0x40) = fVar3;
  *(float *)(param_1 + 0x18) = fVar3;
  *(float *)(param_1 + 4) = fVar3;
  *(float *)(param_1 + 0x68) = fVar6;
  *(float *)(param_1 + 0x54) = fVar6;
  *(float *)(param_1 + 0x2c) = fVar6;
  return;
}

// ==========================================================================
// ImagingEngine__DXVertexBuffer__Render
// Address: 18009e9a0   Size: 141 bytes
// Mangled: ?Render@DXVertexBuffer@ImagingEngine@@QEBAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__DXVertexBuffer__Render(void)const __ptr64 */

void __thiscall ImagingEngine__DXVertexBuffer__Render(DXVertexBuffer *self)

{
  longlong *plVar1;
  long lVar2;
  longlong *local_res8;
  
  plVar1 = *(longlong **)(*(longlong *)self->pad_0x0 + 8);
  local_res8 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  lVar2 = (**(code **)(*plVar1 + 0x2c8))(plVar1,*(undefined4 *)&self->field_0x10);
  Errors__CheckD3DHrOrThrow(lVar2);
  lVar2 = (**(code **)(*plVar1 + 0x298))
                    (plVar1,4,*(undefined4 *)&self->field_0x8,self->field_0x18,
                     *(undefined4 *)((longlong)&self->field_0x8 + 4));
  Errors__CheckD3DHrOrThrow(lVar2);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__DXVertexBuffer__SetVertexData
// Address: 18009ea34   Size: 206 bytes
// Mangled: ?SetVertexData@DXVertexBuffer@ImagingEngine@@IEAAXKPEBXII@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__DXVertexBuffer__SetVertexData(unsigned long,void const *
   __ptr64,unsigned int,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__DXVertexBuffer__SetVertexData
          (DXVertexBuffer *self,ulong param_1,void *param_2,uint param_3,uint param_4)

{
  undefined8 *this_00;
  void *pvVar1;
  void *_Dst;
  uint uVar2;
  
  this_00 = &self->field_0x18;
  uVar2 = param_3 * param_4;
  if ((((void *)*this_00 == (void *)0x0) || (*(ulong *)&self->field_0x10 != param_1)) ||
     (_Dst = (void *)*this_00,
     *(int *)((longlong)&self->field_0x8 + 4) * *(int *)&self->field_0x8 * 3 != uVar2)) {
    *(ulong *)&self->field_0x10 = param_1;
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)this_00);
    pvVar1 = BasePrivate__New((ulonglong)uVar2,true);
    _Dst = (void *)*this_00;
    if (_Dst != pvVar1) {
      if (_Dst != (void *)0x0) {
        BasePrivate__Delete(_Dst);
      }
      *this_00 = pvVar1;
      _Dst = pvVar1;
    }
  }
  *(uint *)((longlong)&self->field_0x8 + 4) = param_4;
  *(uint *)&self->field_0x8 = param_3 / 3;
  memcpy(_Dst,param_2,(ulonglong)uVar2);
  return;
}


// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TileGrid
#include "../types.h"

// ==========================================================================
// ImagingEngine::TileGrid::`scalar_deleting_destructor'
// Address: 180016f34   Size: 36 bytes
// Mangled: ??_GTileGrid@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::TileGrid::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ImagingEngine::TileGrid::_scalar_deleting_destructor_(TileGrid *this,uint param_1)

{
  Base::PtrArray<ImagingEngine::Tile>::Release((PtrArray<ImagingEngine::Tile> *)this);
  operator_delete__(this,0x20);
  return this;
}

// ==========================================================================
// ImagingEngine::TileGrid::ConvertRegionToGridRects
// Address: 18001b308   Size: 534 bytes
// Mangled: ?ConvertRegionToGridRects@TileGrid@ImagingEngine@@QEBAXAEBVRegion@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEAPEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::TileGrid::ConvertRegionToGridRects(class
   ImagingEngine::Region const & __ptr64,struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> * __ptr64 * __ptr64,int * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::TileGrid::ConvertRegionToGridRects
          (TileGrid *this,Region *param_1,PointT<ImagingEngine::IntegerTypes> *param_2,
          RectT<ImagingEngine::IntegerTypes> **param_3,int *param_4)

{
  undefined1 (*pauVar1) [8];
  int iVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  LONG LVar5;
  int iVar6;
  int iVar7;
  __uint64 _Var8;
  undefined8 *puVar9;
  RectT<ImagingEngine::IntegerTypes> *pRVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  RectT<ImagingEngine::IntegerTypes> *pRVar15;
  int local_res10;
  longlong local_90;
  RectT<ImagingEngine::IntegerTypes> *local_88;
  RectT<ImagingEngine::IntegerTypes> *local_80;
  RectT<ImagingEngine::IntegerTypes> *local_78;
  tagRECT local_70;
  RectT<ImagingEngine::IntegerTypes> local_60;
  tagRECT local_50;
  
  RegionRects::RegionRects((RegionRects *)&local_90,(HRGN__ *)param_1->field_0x8,(int)param_2);
  iVar13 = 0;
  iVar14 = 0;
  iVar11 = 0;
  if (0 < *(int *)(local_90 + 8)) {
    do {
      pRVar10 = (RectT<ImagingEngine::IntegerTypes> *)(((longlong)iVar11 + 2) * 0x10 + local_90);
      iVar6 = RectT<ImagingEngine::IntegerTypes>::Width(pRVar10);
      iVar2 = *(int *)((longlong)&this[1].field_0x8 + 4);
      iVar7 = RectT<ImagingEngine::IntegerTypes>::Height(pRVar10);
      iVar14 = iVar14 + ((iVar7 + -1 + *(int *)((longlong)&this[1].field_0x8 + 4)) /
                         *(int *)((longlong)&this[1].field_0x8 + 4) + 1) *
                        ((iVar2 + -1 + iVar6) / iVar2 + 1);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(local_90 + 8));
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)iVar14;
  _Var8 = SUB168(ZEXT816(0x10) * auVar3,0);
  if (SUB168(ZEXT816(0x10) * auVar3,8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  pRVar10 = BasePrivate::New(_Var8,true);
  local_80 = pRVar10;
  if (pRVar10 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    pRVar10 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    local_88 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  }
  else {
    local_88 = pRVar10;
    _vector_constructor_iterator_(pRVar10,0x10,(longlong)iVar14,PixelABGR16::PixelABGR16);
  }
  local_res10 = 0;
  local_78 = pRVar10;
  if (0 < *(int *)(local_90 + 8)) {
    lVar12 = 0;
    local_80 = (RectT<ImagingEngine::IntegerTypes> *)0x20;
    do {
      pRVar15 = local_80;
      pauVar1 = (undefined1 (*) [8])((longlong)local_80->pad_0x0 + local_90);
      local_60.pad_0x0 = *pauVar1;
      local_60.field_0x8 = pauVar1[1];
      RectT<ImagingEngine::IntegerTypes>::OffsetRect
                (&local_60,*(int *)param_2,*(int *)(param_2 + 4));
      GetTileRect(this,(RectT<ImagingEngine::IntegerTypes> *)&local_70,
                  (PointT<ImagingEngine::IntegerTypes> *)&local_60);
      LVar5 = local_70.left;
      iVar11 = local_60.field_0x8._4_4_;
      if (local_70.top < local_60.field_0x8._4_4_) {
        iVar14 = (int)local_60.field_0x8;
        do {
          RectT<ImagingEngine::IntegerTypes>::MoveToX
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_70,LVar5);
          if (local_70.left < iVar14) {
            pRVar10 = pRVar10 + lVar12;
            iVar14 = (int)local_60.field_0x8;
            do {
              puVar9 = (undefined8 *)
                       RectT<ImagingEngine::IntegerTypes>::Intersect(&local_50,&local_70);
              uVar4 = puVar9[1];
              *(undefined8 *)pRVar10->pad_0x0 = *puVar9;
              pRVar10->field_0x8 = uVar4;
              iVar13 = iVar13 + 1;
              lVar12 = lVar12 + 1;
              pRVar10 = pRVar10 + 1;
              RectT<ImagingEngine::IntegerTypes>::OffsetRectX
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_70,
                         *(int *)((longlong)&this[1].field_0x8 + 4));
            } while (local_70.left < iVar14);
            pRVar10 = local_88;
            iVar14 = (int)local_60.field_0x8;
          }
          RectT<ImagingEngine::IntegerTypes>::OffsetRectY
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_70,
                     *(int *)((longlong)&this[1].field_0x8 + 4));
        } while (local_70.top < iVar11);
        pRVar15 = local_80;
      }
      local_res10 = local_res10 + 1;
      local_80 = pRVar15 + 1;
    } while (local_res10 < *(int *)(local_90 + 8));
  }
  *param_3 = pRVar10;
  *param_4 = iVar13;
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)&local_90);
  return;
}

// ==========================================================================
// ImagingEngine::TileGrid::CopyBuffers
// Address: 18001b614   Size: 702 bytes
// Mangled: ?CopyBuffers@TileGrid@ImagingEngine@@QEAAXQEBUImageBufferForDisplay@2@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::TileGrid::CopyBuffers(struct
   ImagingEngine::ImageBufferForDisplay const * __ptr64 const,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine::TileGrid::CopyBuffers
          (TileGrid *this,ImageBufferForDisplay *param_1,int param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,bool param_4)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  __uint64 _Var8;
  Tile *pTVar9;
  RectT<ImagingEngine::IntegerTypes> *pRVar10;
  TileGrid *this_00;
  uint uVar11;
  ImageBufferForDisplay *pIVar12;
  ulonglong uVar13;
  longlong *plVar14;
  Tile *this_01;
  longlong lVar15;
  int local_res8;
  int local_resc;
  ImageBufferForDisplay *local_res10;
  uint local_res18;
  undefined8 local_res20;
  RectT<ImagingEngine::IntegerTypes> local_a8;
  Tile *local_98;
  Tile *local_90;
  RectT<ImagingEngine::IntegerTypes> local_88;
  RectT<ImagingEngine::IntegerTypes> local_78;
  tagRECT local_68;
  tagRECT local_58;
  
  lVar15 = (longlong)param_2;
  local_88.pad_0x0._0_4_ = *(undefined4 *)param_3->pad_0x0;
  local_88.pad_0x0._4_4_ = *(undefined4 *)(param_3->pad_0x0 + 4);
  local_88.field_0x8._0_4_ = *(int *)&param_3->field_0x8;
  local_88.field_0x8._4_4_ = *(int *)((longlong)&param_3->field_0x8 + 4);
  this_00 = this;
  local_res10 = param_1;
  local_res18 = param_2;
  local_res20 = param_3;
  local_88.pad_0x0._0_4_ = GetGridCoordinate(this,local_88.pad_0x0._0_4_);
  local_88.pad_0x0._4_4_ = GetGridCoordinate(this_00,local_88.pad_0x0._4_4_);
  iVar5 = *(int *)((longlong)&this_00[1].field_0x8 + 4);
  iVar4 = GetGridCoordinate(this_00,(int)local_88.field_0x8);
  iVar4 = iVar4 + iVar5;
  local_88.field_0x8._0_4_ = iVar4;
  local_88.field_0x8._4_4_ = GetGridCoordinate(this_00,local_88.field_0x8._4_4_);
  local_88.field_0x8._4_4_ = local_88.field_0x8._4_4_ + iVar5;
  local_resc = local_88.field_0x8._4_4_ + -1;
  local_res8 = iVar4 + -1;
  iVar5 = GetIndex(this,&local_88,(PointT<ImagingEngine::IntegerTypes> *)&local_res8);
  uVar13 = (longlong)iVar5 + 1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar13;
  auVar2 = ZEXT816(0x28) * auVar2;
  uVar7 = auVar2._0_8_;
  if (auVar2._8_8_ != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  _Var8 = uVar7 + 8;
  if (0xfffffffffffffff7 < uVar7) {
    _Var8 = 0xffffffffffffffff;
  }
  uVar11 = (uint)CONCAT71(auVar2._9_7_,1);
  local_res8 = iVar5 + 1;
  local_90 = (Tile *)uVar13;
  local_a8.pad_0x0 = (undefined1  [8])BasePrivate::New(_Var8,true);
  if (local_a8.pad_0x0 == (undefined1  [8])0x0) {
    this_01 = (Tile *)0x0;
    local_98 = (Tile *)0x0;
  }
  else {
    *(ulonglong *)local_a8.pad_0x0 = uVar13;
    this_01 = (Tile *)((longlong)local_a8.pad_0x0 + 8);
    uVar11 = 0x28;
    local_98 = this_01;
    _eh_vector_constructor_iterator_
              (this_01,0x28,uVar13,Tile::Tile,ImageBufferForDisplay::~ImageBufferForDisplay);
  }
  iVar5 = iVar5 + 1;
  local_90 = this_01;
  if (param_4) {
    if (0 < param_2) {
      plVar14 = &param_1->field_0x8;
      do {
        local_a8.pad_0x0 = *(undefined1 (*) [8])(*(longlong *)(*plVar14 + 8) + 0xc);
        local_a8.field_0x8 = *(undefined8 *)(*(longlong *)(*plVar14 + 8) + 0x14);
        iVar5 = GetIndex(this,&local_88,(PointT<ImagingEngine::IntegerTypes> *)&local_a8);
        pRVar10 = &local_a8;
        Tile::Preprocess(this_01 + iVar5,pRVar10);
        uVar11 = (uint)pRVar10;
        plVar14 = plVar14 + 2;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    uVar3 = local_88.pad_0x0._0_4_;
    iVar5 = local_res8;
    iVar4 = 0;
    if (0 < local_res8) {
      do {
        iVar1 = *(int *)((longlong)&this[1].field_0x8 + 4);
        local_res20 = (RectT<ImagingEngine::IntegerTypes> *)CONCAT44(iVar1,iVar1);
        iVar6 = RectT<ImagingEngine::IntegerTypes>::Width(&local_88);
        local_a8.pad_0x0._4_4_ = iVar1 * (iVar4 / (iVar6 / iVar1)) + local_88.pad_0x0._4_4_;
        local_a8.pad_0x0._0_4_ = iVar1 * (iVar4 % (iVar6 / iVar1)) + uVar3;
        RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  (&local_78,(tagPOINT *)&local_a8,(tagSIZE *)&local_res20);
        pRVar10 = &local_78;
        pTVar9 = FindTile(this,pRVar10);
        uVar11 = (uint)pRVar10;
        if ((pTVar9 != (Tile *)0x0) && (pTVar9->field_0x8 != 0)) {
          lVar15 = *(longlong *)(pTVar9->field_0x8 + 8);
          local_68._0_8_ = *(undefined8 *)(lVar15 + 0xc);
          local_68._8_8_ = *(undefined8 *)(lVar15 + 0x14);
          pRVar10 = (RectT<ImagingEngine::IntegerTypes> *)
                    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_58,&local_68);
          Tile::Preprocess(this_01,pRVar10);
          Tile::Copy(this_01,(ImageBufferForDisplay *)pTVar9);
          uVar11 = (uint)pTVar9;
        }
        iVar4 = iVar4 + 1;
        this_01 = this_01 + 1;
      } while (iVar4 < iVar5);
      this_01 = local_98;
      param_1 = local_res10;
      param_2 = local_res18;
    }
    iVar5 = local_res8;
  }
  if (0 < param_2) {
    plVar14 = &param_1->field_0x8;
    uVar7 = (ulonglong)(uint)param_2;
    do {
      local_68._0_8_ = *(undefined8 *)(*(longlong *)(*plVar14 + 8) + 0xc);
      local_68._8_8_ = *(undefined8 *)(*(longlong *)(*plVar14 + 8) + 0x14);
      iVar4 = GetIndex(this,&local_88,(PointT<ImagingEngine::IntegerTypes> *)&local_68);
      pIVar12 = param_1;
      Tile::Copy(this_01 + iVar4,param_1);
      uVar11 = (uint)pIVar12;
      param_1 = param_1 + 1;
      plVar14 = plVar14 + 2;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  local_90 = (Tile *)0x0;
  pTVar9 = *(Tile **)this->pad_0x0;
  if (pTVar9 != this_01) {
    if (pTVar9 != (Tile *)0x0) {
      Tile::_vector_deleting_destructor_(pTVar9,uVar11);
    }
    *(Tile **)this->pad_0x0 = this_01;
  }
  *(int *)&this->field_0x8 = iVar5;
  *(ulonglong *)((longlong)&this->field_0x8 + 4) =
       CONCAT44(local_88.pad_0x0._4_4_,local_88.pad_0x0._0_4_);
  *(ulonglong *)(this[1].pad_0x0 + 4) = CONCAT44(local_88.field_0x8._4_4_,(int)local_88.field_0x8);
  Base::PtrArray<ImagingEngine::Tile>::Release((PtrArray<ImagingEngine::Tile> *)&local_90);
  return;
}

// ==========================================================================
// ImagingEngine::TileGrid::FindTile
// Address: 18001b8dc   Size: 63 bytes
// Mangled: ?FindTile@TileGrid@ImagingEngine@@AEBAPEAVTile@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* private: class ImagingEngine::Tile * __ptr64 __cdecl ImagingEngine::TileGrid::FindTile(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64)const __ptr64 */

Tile * __thiscall
ImagingEngine::TileGrid::FindTile(TileGrid *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  Tile *pTVar4;
  
  bVar2 = RectT<ImagingEngine::IntegerTypes>::Contains
                    ((RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x8 + 4),
                     (tagRECT *)param_1);
  pTVar4 = (Tile *)0x0;
  if (bVar2) {
    lVar1 = *(longlong *)this->pad_0x0;
    iVar3 = GetIndex(this,(RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x8 + 4),
                     (PointT<ImagingEngine::IntegerTypes> *)param_1);
    pTVar4 = (Tile *)(lVar1 + (longlong)iVar3 * 0x28);
  }
  return pTVar4;
}

// ==========================================================================
// ImagingEngine::TileGrid::GetGridCoordinate
// Address: 18001b924   Size: 40 bytes
// Mangled: ?GetGridCoordinate@TileGrid@ImagingEngine@@AEBAHH@Z
// ==========================================================================
/* private: int __cdecl ImagingEngine::TileGrid::GetGridCoordinate(int)const __ptr64 */

int __thiscall ImagingEngine::TileGrid::GetGridCoordinate(TileGrid *this,int param_1)

{
  int iVar1;
  
  if (param_1 < 0) {
    iVar1 = ((param_1 + 1) - (param_1 + 1) % *(int *)((longlong)&this[1].field_0x8 + 4)) -
            *(int *)((longlong)&this[1].field_0x8 + 4);
  }
  else {
    iVar1 = param_1 - param_1 % *(int *)((longlong)&this[1].field_0x8 + 4);
  }
  return iVar1;
}

// ==========================================================================
// ImagingEngine::TileGrid::GetIndex
// Address: 18001b954   Size: 79 bytes
// Mangled: ?GetIndex@TileGrid@ImagingEngine@@AEBAHAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* private: int __cdecl ImagingEngine::TileGrid::GetIndex(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64)const __ptr64 */

int __thiscall
ImagingEngine::TileGrid::GetIndex
          (TileGrid *this,RectT<ImagingEngine::IntegerTypes> *param_1,
          PointT<ImagingEngine::IntegerTypes> *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = *(int *)param_2;
  iVar2 = *(int *)param_1->pad_0x0;
  iVar3 = *(int *)((longlong)&this[1].field_0x8 + 4);
  iVar4 = *(int *)(param_2 + 4);
  iVar5 = *(int *)(param_1->pad_0x0 + 4);
  iVar6 = *(int *)((longlong)&this[1].field_0x8 + 4);
  iVar7 = RectT<ImagingEngine::IntegerTypes>::Width(param_1);
  return (iVar7 * ((iVar4 - iVar5) / iVar6)) / *(int *)((longlong)&this[1].field_0x8 + 4) +
         (iVar1 - iVar2) / iVar3;
}

// ==========================================================================
// ImagingEngine::TileGrid::GetTileRect
// Address: 18001b9ac   Size: 75 bytes
// Mangled: ?GetTileRect@TileGrid@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::TileGrid::GetTileRect(struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::TileGrid::GetTileRect
          (TileGrid *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          PointT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined4 local_res8;
  undefined4 local_resc;
  tagPOINT local_res10 [3];
  
  local_res8 = *(undefined4 *)((longlong)&this[1].field_0x8 + 4);
  local_resc = local_res8;
  local_res10[0].x = GetGridCoordinate(this,*(int *)param_1);
  local_res10[0].y = GetGridCoordinate(this,*(int *)(param_1 + 4));
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (__return_storage_ptr__,local_res10,(tagSIZE *)&local_res8);
  return __return_storage_ptr__;
}


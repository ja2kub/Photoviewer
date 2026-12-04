// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::RoundRectPath
#include "../types.h"

// ==========================================================================
// GdipUtil::RoundRectPath::~RoundRectPath
// Address: 1004a1e3   Size: 9 bytes
// Mangled: ??1RoundRectPath@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::RoundRectPath::~RoundRectPath(void) */

void __thiscall GdipUtil::RoundRectPath::~RoundRectPath(RoundRectPath *this)

{
  GdipDeletePath(*(undefined4 *)this);
  return;
}

// ==========================================================================
// GdipUtil::RoundRectPath::RoundRectPath
// Address: 10068ac6   Size: 62 bytes
// Mangled: ??0RoundRectPath@GdipUtil@@QAE@ABUtagRECT@@I@Z
// ==========================================================================
/* public: __thiscall GdipUtil::RoundRectPath::RoundRectPath(struct tagRECT const &,unsigned int) */

RoundRectPath * __thiscall
GdipUtil::RoundRectPath::RoundRectPath(RoundRectPath *this,tagRECT *param_1,uint param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  uVar1 = GdipCreatePath(0,this);
  *(undefined4 *)(this + 4) = uVar1;
  Init(this,param_1->left,param_1->top,param_1->right,param_1->bottom,param_2,param_2,param_2,
       param_2,param_2,param_2,param_2,param_2);
  return this;
}

// ==========================================================================
// GdipUtil::RoundRectPath::RoundRectPath
// Address: 10068b0a   Size: 69 bytes
// Mangled: ??0RoundRectPath@GdipUtil@@QAE@ABVRect@Gdiplus@@I@Z
// ==========================================================================
/* public: __thiscall GdipUtil::RoundRectPath::RoundRectPath(class Gdiplus::Rect const &,unsigned
   int) */

RoundRectPath * __thiscall
GdipUtil::RoundRectPath::RoundRectPath(RoundRectPath *this,Rect *param_1,uint param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  uVar1 = GdipCreatePath(0,this);
  *(undefined4 *)(this + 4) = uVar1;
  Init(this,*(int *)param_1,*(int *)(param_1 + 4),*(int *)(param_1 + 8) + *(int *)param_1,
       *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4),param_2,param_2,param_2,param_2,param_2,
       param_2,param_2,param_2);
  return this;
}

// ==========================================================================
// GdipUtil::RoundRectPath::Init
// Address: 10068b55   Size: 545 bytes
// Mangled: ?Init@RoundRectPath@GdipUtil@@AAEXHHHHIIIIIIII@Z
// ==========================================================================
/* private: void __thiscall GdipUtil::RoundRectPath::Init(int,int,int,int,unsigned int,unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

void __thiscall
GdipUtil::RoundRectPath::Init
          (RoundRectPath *this,int param_1,int param_2,int param_3,int param_4,uint param_5,
          uint param_6,uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,
          uint param_12)

{
  RoundRectPath *pRVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  uVar2 = (param_3 - param_1) / 2;
  uVar5 = uVar2;
  if (param_5 < uVar2) {
    uVar5 = param_5;
  }
  uVar6 = uVar2;
  if (param_7 < uVar2) {
    uVar6 = param_7;
  }
  uVar7 = uVar2;
  if (param_9 < uVar2) {
    uVar7 = param_9;
  }
  if (param_11 < uVar2) {
    uVar2 = param_11;
  }
  uVar3 = (param_4 - param_2) / 2;
  uVar8 = uVar3;
  if (param_6 < uVar3) {
    uVar8 = param_6;
  }
  uVar9 = uVar3;
  if (param_8 < uVar3) {
    uVar9 = param_8;
  }
  uVar10 = uVar3;
  if (param_10 < uVar3) {
    uVar10 = param_10;
  }
  iVar12 = param_3 + -1;
  iVar11 = param_4 + -1;
  if (param_12 < uVar3) {
    uVar3 = param_12;
  }
  if ((uVar5 != 0) && (uVar8 != 0)) {
    iVar4 = GdipAddPathArcI(*(undefined4 *)this,param_1,param_2,uVar5 * 2,uVar8 * 2,0x43340000,
                            0x42b40000);
    if (iVar4 != 0) {
      *(int *)(this + 4) = iVar4;
    }
  }
  iVar4 = GdipAddPathLineI(*(undefined4 *)this,param_1 + uVar5,param_2,iVar12 - uVar6,param_2);
  if (iVar4 != 0) {
    *(int *)(this + 4) = iVar4;
  }
  if ((uVar6 != 0) && (uVar9 != 0)) {
    iVar4 = GdipAddPathArcI(*(undefined4 *)this,iVar12 + uVar6 * -2,param_2,uVar6 * 2,uVar9 * 2,
                            0x43870000,0x42b40000);
    if (iVar4 != 0) {
      *(int *)(this + 4) = iVar4;
    }
  }
  iVar4 = GdipAddPathLineI(*(undefined4 *)this,iVar12,param_2 + uVar9,iVar12,iVar11 - uVar10);
  if (iVar4 != 0) {
    *(int *)(this + 4) = iVar4;
  }
  if ((uVar7 != 0) && (uVar10 != 0)) {
    iVar4 = GdipAddPathArcI(*(undefined4 *)this,iVar12 + uVar7 * -2,iVar11 + uVar10 * -2,uVar7 * 2,
                            uVar10 * 2,0,0x42b40000);
    if (iVar4 != 0) {
      *(int *)(this + 4) = iVar4;
    }
  }
  iVar12 = GdipAddPathLineI(*(undefined4 *)this,iVar12 - uVar7,iVar11,param_1 + uVar2,iVar11);
  pRVar1 = this + 4;
  if (iVar12 != 0) {
    *(int *)pRVar1 = iVar12;
  }
  if ((uVar2 != 0) && (uVar3 != 0)) {
    iVar12 = GdipAddPathArcI(*(undefined4 *)this,param_1,iVar11 + uVar3 * -2,uVar2 * 2,uVar3 * 2,
                             0x42b40000,0x42b40000);
    if (iVar12 != 0) {
      *(int *)pRVar1 = iVar12;
    }
  }
  iVar11 = GdipAddPathLineI(*(undefined4 *)this,param_1,iVar11 - uVar3,param_1,param_2 + uVar8);
  if (iVar11 != 0) {
    *(int *)pRVar1 = iVar11;
  }
  iVar11 = GdipClosePathFigure(*(undefined4 *)this);
  if (iVar11 != 0) {
    *(int *)(this + 4) = iVar11;
  }
  return;
}


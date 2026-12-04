// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::PointT<ImagingEngine::IntegerTypes>
#include "../types.h"

// ==========================================================================
// ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator-
// Address: 10046a20   Size: 141 bytes
// Mangled: ??G?$PointT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QBE?AU?$SizeT@UIntegerTypes@ImagingEngine@@@1@ABUtagPOINT@@@Z
// ==========================================================================
/* public: struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes>::operator-(struct tagPOINT const
   &)const  */

tagPOINT * __thiscall
ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator-
          (PointT<ImagingEngine::IntegerTypes> *this,tagPOINT *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *in_stack_00000008;
  
  uVar5 = *(uint *)(this + 4);
  uVar4 = *(uint *)this;
  param_1->y = uVar5;
  param_1->x = uVar4;
  uVar1 = in_stack_00000008[1];
  uVar2 = *in_stack_00000008;
  uVar3 = uVar4 - uVar2;
  uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar4 < uVar2);
  if ((-2 < (int)uVar4) &&
     ((((uVar4 < 0x80000000 || (0x7fffffff < uVar3)) && ((int)uVar4 < 1)) &&
      (((int)uVar4 < 0 || (uVar3 < 0x80000000)))))) {
    param_1->x = uVar3;
    uVar4 = uVar5 - uVar1;
    uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
    if ((-2 < (int)uVar5) &&
       (((uVar5 < 0x80000000 || (0x7fffffff < uVar4)) &&
        (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar4 < 0x80000000)))))))) {
      param_1->y = uVar4;
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator-
// Address: 1004d5b0   Size: 63 bytes
// Mangled: ??G?$PointT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QBE?AU01@XZ
// ==========================================================================
/* public: struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes>::operator-(void)const  */

undefined4 * __thiscall
ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator-
          (PointT<ImagingEngine::IntegerTypes> *this)

{
  undefined4 *puVar1;
  undefined4 *in_stack_00000004;
  undefined4 local_18;
  undefined4 local_14;
  tagPOINT local_10;
  
  local_18 = 0;
  local_14 = 0;
  puVar1 = (undefined4 *)operator-((PointT<ImagingEngine::IntegerTypes> *)&local_18,&local_10);
  *in_stack_00000004 = *puVar1;
  in_stack_00000004[1] = puVar1[1];
  return in_stack_00000004;
}

// ==========================================================================
// ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator+=
// Address: 1004da10   Size: 118 bytes
// Mangled: ??Y?$PointT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAEXABUtagPOINT@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes>::operator+=(struct tagPOINT const &) */

void __thiscall
ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator+=
          (PointT<ImagingEngine::IntegerTypes> *this,tagPOINT *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1->x;
  uVar1 = *(uint *)this;
  uVar2 = uVar3 + uVar1;
  uVar3 = ((int)uVar3 >> 0x1f) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
  if (((int)uVar3 < 1) &&
     (((((int)uVar3 < 0 || (uVar2 < 0x80000000)) && (-2 < (int)uVar3)) &&
      ((uVar3 < 0x80000000 || (0x7fffffff < uVar2)))))) {
    *(uint *)this = uVar2;
    uVar3 = param_1->y;
    uVar1 = *(uint *)(this + 4);
    uVar2 = uVar3 + uVar1;
    uVar3 = ((int)uVar3 >> 0x1f) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
    if (((int)uVar3 < 1) &&
       ((((int)uVar3 < 0 || (uVar2 < 0x80000000)) &&
        ((-2 < (int)uVar3 && ((uVar3 < 0x80000000 || (0x7fffffff < uVar2)))))))) {
      *(uint *)(this + 4) = uVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}


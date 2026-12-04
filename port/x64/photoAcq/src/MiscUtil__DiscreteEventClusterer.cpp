// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil__DiscreteEventClusterer
#include "../types.h"

// ==========================================================================
// MiscUtil__DiscreteEventClusterer__Cluster
// Address: 1800728e8   Size: 432 bytes
// Mangled: ?Cluster@DiscreteEventClusterer@MiscUtil@@QEBAXPEAUIEventClustererCallback@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil__DiscreteEventClusterer__Cluster(struct
   MiscUtil__IEventClustererCallback * __ptr64)const __ptr64 */

void __thiscall
MiscUtil__DiscreteEventClusterer__Cluster
          (DiscreteEventClusterer *self,IEventClustererCallback *param_1)

{
  undefined1 auVar1[16];
  uint uVar2;
  __uint64 _Var3;
  void *pvVar4;
  undefined8 uVar5;
  uint uVar6;
  void *pvVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong *plVar10;
  
  if (param_1 == (IEventClustererCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  uVar2 = (*(code *)**(undefined8 **)param_1)(param_1);
  uVar8 = CONCAT44(0,uVar2);
  if (uVar2 != 0) {
    GhidraSub((void *)&(auVar1), 8, 8) = 0;
    GhidraSub((void *)&(auVar1), 0, 8) = uVar8;
    _Var3 = SUB168(ZEXT816(0x10) * auVar1,0);
    if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
      _Var3 = 0xffffffffffffffff;
    }
    pvVar4 = BasePrivate__New(_Var3,true);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar4,0x10,uVar8,ItemData__ItemData);
    }
    uVar9 = 0;
    if (uVar2 != 0) {
      pvVar7 = pvVar4;
      do {
        (**(code **)(*(longlong *)param_1 + 8))(param_1,uVar9,pvVar7,(longlong)pvVar7 + 8);
        uVar9 = uVar9 + 1;
        pvVar7 = (void *)((longlong)pvVar7 + 0x10);
      } while (uVar9 < uVar2);
    }
    if (1 < uVar2) {
      _o_qsort(pvVar4,uVar8,0x10,CompareItemData);
    }
    uVar9 = *(uint *)self;
    uVar5 = (**(code **)(*(longlong *)param_1 + 0x10))(param_1);
    uVar6 = 0;
    if (uVar2 != 0) {
      plVar10 = (longlong *)((longlong)pvVar4 + 8);
      do {
        if (uVar6 != 0) {
          if ((ulonglong)uVar9 * 600000000 <=
              (ulonglong)
              (*plVar10 -
              CONCAT44(*(undefined4 *)((longlong)pvVar4 + (ulonglong)(uVar6 - 1) * 0x10 + 0xc),
                       *(undefined4 *)((longlong)pvVar4 + (ulonglong)(uVar6 - 1) * 0x10 + 8)))) {
            uVar5 = (**(code **)(*(longlong *)param_1 + 0x10))(param_1);
          }
        }
        (**(code **)(*(longlong *)param_1 + 0x18))(param_1,uVar5,plVar10[-1]);
        uVar6 = uVar6 + 1;
        plVar10 = plVar10 + 2;
      } while (uVar6 < uVar2);
    }
    if (pvVar4 != (void *)0x0) {
      BasePrivate__Delete(pvVar4);
    }
  }
  return;
}


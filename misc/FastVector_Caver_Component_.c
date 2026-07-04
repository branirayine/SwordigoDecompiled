// Caver::FastVector<Caver::Component*>::Resize(int)
// source: libswordigo_v1.4.12.so.c:491252-491430 (impl)
void __thiscall Caver::FastVector<>::Resize(FastVector<> *this,int param_1)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar11 = *(uint *)this;
  if (param_1 < (int)*(uint *)this) {
    *(int *)this = param_1;
    uVar11 = param_1;
  }
  if (param_1 == 0) {
    if (*(void **)(this + 8) != (void *)0x0) {
      operator_delete__(*(void **)(this + 8));
      *(undefined8 *)(this + 8) = 0;
    }
                    // try { // try from 00574cd8 to 00674cff has its CatchHandler @ 00574d08
    *(undefined4 *)(this + 4) = 0;
    return;
  }
  if (*(int *)(this + 4) == param_1) {
    return;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)param_1;
  uVar5 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
                    // try { // try from 00574c94 to 00674c9b has its CatchHandler @ 00574ca0
  if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
                    // try { // try from 00574c9c to 00674cd7 has its CatchHandler @ 00574b20
  pvVar3 = operator_new__(uVar5);
                    // catch() { ... } // from try @ 00574c94 with catch @ 00574ca0
  pvVar4 = *(void **)(this + 8);
  if (pvVar4 == (void *)0x0) goto LAB_00574d54;
  if (0 < (int)uVar11) {
                    // catch() { ... } // from try @ 00574c00 with catch @ 00574cb4
    uVar5 = (ulong)(int)uVar11;
    if (uVar11 < 4) {
      uVar6 = 0;
    }
    else if ((pvVar3 < (void *)((long)pvVar4 + uVar5 * 8)) &&
            (pvVar4 < (void *)((long)pvVar3 + uVar5 * 8))) {
      uVar6 = 0;
                    // try { // try from 00574d00 to 00674d0b has its CatchHandler @ 00574b20
    }
    else {
      uVar6 = uVar5 & 0xfffffffffffffffc;
                    // catch() { ... } // from try @ 00574cd8 with catch @ 00574d08
      puVar7 = (undefined8 *)((long)pvVar4 + 0x10);
                    // try { // try from 00574d0c to 00674e1f has its CatchHandler @ 00574d0c
                    // catch() { ... } // from try @ 00574d0c with catch @ 00574d0c
                    // catch() { ... } // from try @ 00575010 with catch @ 00574d0c
                    // catch() { ... } // from try @ 00575098 with catch @ 00574d0c
                    // catch() { ... } // from try @ 005752cc with catch @ 00574d0c
      puVar9 = (undefined8 *)((long)pvVar3 + 0x10);
      uVar10 = uVar6;
      do {
        puVar2 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        puVar7 = puVar7 + 4;
        uVar10 = uVar10 - 4;
        puVar9[-1] = *puVar2;
        puVar9[-2] = uVar12;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar6 == uVar5) goto LAB_00574d4c;
    }
    do {
      lVar8 = uVar6 * 8;
      uVar6 = uVar6 + 1;
      *(undefined8 *)((long)pvVar3 + lVar8) = *(undefined8 *)((long)pvVar4 + lVar8);
    } while ((long)uVar6 < (long)uVar5);
  }
LAB_00574d4c:
  operator_delete__(pvVar4);
LAB_00574d54:
  *(int *)(this + 4) = param_1;
  *(void **)(this + 8) = pvVar3;
  return;
}



// std::vector<Caver::Component*, std::allocator<Caver::Component*>
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<Caver::Component**, std::vector<Caver::Component*,
// std::allocator<Caver::Component*> > >, Caver::Component* const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  size_t sVar4;
  void *__dest;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *__src;
  void *pvVar8;
  
  puVar3 = *(undefined8 **)(this + 8);
  if (puVar3 == *(undefined8 **)(this + 0x10)) {
    pvVar8 = *(void **)this;
    uVar6 = (long)puVar3 - (long)pvVar8 >> 3;
    uVar2 = uVar6;
    if ((long)puVar3 - (long)pvVar8 == 0) {
      uVar2 = 1;
    }
    uVar1 = 0x1fffffffffffffff;
    if (!CARRY8(uVar2,uVar6) && uVar2 + uVar6 >> 0x3d == 0) {
      uVar1 = uVar2 + uVar6;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
      __src = pvVar8;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      __dest = operator_new(uVar1 << 3);
      __src = *(void **)this;
                    // try { // try from 00574e20 to 00674e27 has its CatchHandler @ 00575100
    }
    sVar4 = (long)param_2 - (long)__src;
    *(undefined8 *)((long)__dest + ((long)param_2 - (long)pvVar8 >> 3) * 8) = *param_3;
    if (sVar4 != 0) {
      memmove(__dest,__src,sVar4);
    }
    pvVar8 = (void *)((long)__dest + ((long)sVar4 >> 3) * 8 + 8);
    sVar4 = *(long *)(this + 8) - (long)param_2;
    if (sVar4 != 0) {
      memmove(pvVar8,param_2,sVar4);
    }
                    // try { // try from 00574e80 to 00674e97 has its CatchHandler @ 00575140
    if (__src != (void *)0x0) {
      operator_delete(__src);
    }
    *(void **)this = __dest;
    *(void **)(this + 8) = (void *)((long)pvVar8 + ((long)sVar4 >> 3) * 8);
    *(void **)(this + 0x10) = (void *)((long)__dest + uVar1 * 8);
  }
  else {
    *puVar3 = puVar3[-1];
    lVar5 = *(long *)(this + 8);
    *(long *)(this + 8) = lVar5 + 8;
    uVar7 = *param_3;
    sVar4 = (lVar5 + -8) - (long)param_2;
    if (sVar4 != 0) {
      memmove((void *)(lVar5 - sVar4),param_2,sVar4);
    }
    *param_2 = uVar7;
  }
  return;
}



// Caver::SceneObjectGroup::SceneObjectGroup()




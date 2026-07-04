// Caver::FastVector<Caver::CollisionShapeComponent*>::Resize(int)
// source: libswordigo_v1.4.12.so.c:482822-482924 (impl)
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
  
                    // try { // try from 0056ad04 to 0066ad07 has its CatchHandler @ 0056ad50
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
    *(undefined4 *)(this + 4) = 0;
    return;
  }
  if (*(int *)(this + 4) == param_1) {
    return;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)param_1;
  uVar5 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
  if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
                    // catch() { ... } // from try @ 0056ad04 with catch @ 0056ad50
  pvVar3 = operator_new__(uVar5);
  pvVar4 = *(void **)(this + 8);
  if (pvVar4 == (void *)0x0) goto LAB_0056ae08;
  if (0 < (int)uVar11) {
    uVar5 = (ulong)(int)uVar11;
    if (uVar11 < 4) {
                    // try { // try from 0056ad74 to 0066ada3 has its CatchHandler @ 0056adac
      uVar6 = 0;
    }
    else {
                    // try { // try from 0056ada4 to 0066adaf has its CatchHandler @ 0056aca4
                    // catch() { ... } // from try @ 0056ad74 with catch @ 0056adac
      if ((pvVar3 < (void *)((long)pvVar4 + uVar5 * 8)) &&
         (pvVar4 < (void *)((long)pvVar3 + uVar5 * 8))) {
                    // catch() { ... } // from try @ 0056aebc with catch @ 0056adb0
                    // catch() { ... } // from try @ 0056b008 with catch @ 0056adb0
        uVar6 = 0;
      }
      else {
        uVar6 = uVar5 & 0xfffffffffffffffc;
        puVar7 = (undefined8 *)((long)pvVar4 + 0x10);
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
        if (uVar6 == uVar5) goto LAB_0056ae00;
      }
    }
    do {
      lVar8 = uVar6 * 8;
      uVar6 = uVar6 + 1;
                    // try { // try from 0056adf8 to 0066ae1f has its CatchHandler @ 0056af68
      *(undefined8 *)((long)pvVar3 + lVar8) = *(undefined8 *)((long)pvVar4 + lVar8);
    } while ((long)uVar6 < (long)uVar5);
  }
LAB_0056ae00:
  operator_delete__(pvVar4);
LAB_0056ae08:
  *(int *)(this + 4) = param_1;
  *(void **)(this + 8) = pvVar3;
  return;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObject>
// >, std::_Select1st<std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObject> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObject> > > >::find(std::string const&)




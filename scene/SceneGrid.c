// Caver::SceneGrid::Reset()
// source: libswordigo_v1.4.12.so.c:484419-484423 (impl)
// address: 0x002ee1c5
void Caver::SceneGrid::Reset(void)

{
  return;
}


// Caver::SceneGrid::SetBounds(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:484471-484577 (impl)
// address: 0x002ee225
void __thiscall Caver::SceneGrid::SetBounds(SceneGrid *this,Rectangle *param_1)

{
  long lVar1;
  long *plVar2;
  FastVector *pFVar3;
  undefined8 *puVar4;
  SceneGridLayer *this_00;
  long *plVar5;
  int iVar6;
  long lVar7;
  SceneGridEntry *pSVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  uVar15 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = uVar15;
  if (0 < *(int *)this) {
    lVar14 = 0;
    pFVar3 = (FastVector *)(this + 0x20);
    do {
      puVar4 = (undefined8 *)(*(long *)(this + 8) + lVar14 * 0x10);
      this_00 = (SceneGridLayer *)*puVar4;
      plVar5 = (long *)puVar4[1];
      if (plVar5 != (long *)0x0) {
        plVar5[1] = plVar5[1] + 1;
      }
      *(undefined4 *)pFVar3 = 0;
      SceneGridLayer::GetAllEntries(this_00,pFVar3);
      iVar6 = *(int *)pFVar3;
      uVar9 = (ulong)iVar6;
      if (0 < iVar6) {
        lVar10 = *(long *)(this + 0x28);
        if (iVar6 == 1) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar9 & 0xfffffffffffffffe;
          plVar12 = (long *)(lVar10 + 8);
          uVar13 = uVar11;
          do {
            plVar2 = plVar12 + -1;
            lVar1 = *plVar12;
            uVar13 = uVar13 - 2;
            plVar12 = plVar12 + 2;
            *(undefined1 *)(*plVar2 + 0x10) = 0;
            *(undefined1 *)(lVar1 + 0x10) = 0;
          } while (uVar13 != 0);
          if (uVar11 == uVar9) goto LAB_0056c74c;
        }
        do {
          lVar1 = uVar11 * 8;
          uVar11 = uVar11 + 1;
          *(undefined1 *)(*(long *)(lVar10 + lVar1) + 0x10) = 0;
        } while ((long)uVar11 < (long)uVar9);
      }
LAB_0056c74c:
      SceneGridLayer::Init
                (this_00,(Rectangle *)(this + 0x10),*(float *)(this_00 + 0x18),
                 *(float *)(this_00 + 0x1c),*(float *)this_00,*(float *)(this_00 + 4));
      if (0 < *(int *)pFVar3) {
        lVar10 = 0;
        do {
          pSVar8 = *(SceneGridEntry **)(*(long *)(this + 0x28) + lVar10 * 8);
          uStack_68 = *(undefined8 *)(pSVar8 + 0x1c);
          local_70 = *(undefined8 *)(pSVar8 + 0x14);
          SceneGridLayer::AddObject(this_00,pSVar8,(Rectangle *)&local_70);
          lVar10 = lVar10 + 1;
        } while (lVar10 < *(int *)pFVar3);
      }
      if ((plVar5 != (long *)0x0) && (lVar10 = plVar5[1], plVar5[1] = lVar10 + -1, lVar10 + -1 == 0)
         ) {
                    // try { // try from 0056c7bc to 0066c7cf has its CatchHandler @ 0056c9d8
        (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar10 = plVar5[2];
        plVar5[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
                    // try { // try from 0056c7d0 to 0066c7db has its CatchHandler @ 0056c994
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 < *(int *)this);
  }
  if (*(long *)(lVar7 + 0x28) == local_58) {
                    // try { // try from 0056c818 to 0066c82b has its CatchHandler @ 0056c9d4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneGrid::AddLayer(float, float, float, float)



// Caver::SceneGrid::AddLayer(float, float, float, float)
// source: libswordigo_v1.4.12.so.c:484578-484690 (impl)
// address: 0x002ee335
void __thiscall
Caver::SceneGrid::AddLayer(SceneGrid *this,float param_1,float param_2,float param_3,float param_4)

{
  long lVar1;
  SceneGridLayer *__s;
  int iVar2;
  long lVar3;
  long *plVar4;
  SceneGridLayer *local_68;
  long *local_60;
  long local_58;
  
                    // try { // try from 0056c890 to 0066c8a3 has its CatchHandler @ 0056ca4c
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0056c8a4 to 0066c8af has its CatchHandler @ 0056c9dc
                    // try { // try from 0056c8b0 to 0066ca57 has its CatchHandler @ 0056c584
  __s = operator_new(0x158);
  memset(__s,0,0x49);
  *(undefined4 *)(__s + 0x78) = 0xff000000;
  __s[0x94] = (SceneGridLayer)0xff;
  *(undefined8 *)(__s + 0x50) = 0;
  *(undefined4 *)(__s + 0x90) = 0;
  *(undefined4 *)(__s + 0xf0) = 0;
  __s[0x110] = (SceneGridLayer)0x0;
  *(undefined8 *)(__s + 0x108) = 0;
  *(undefined4 *)(__s + 0xb8) = 0;
  *(undefined8 *)(__s + 0x70) = 0;
  *(undefined8 *)(__s + 0x68) = 0;
  *(undefined8 *)(__s + 0x60) = 0;
  *(undefined8 *)(__s + 0x58) = 0;
  *(undefined8 *)(__s + 0x88) = 0;
  *(undefined8 *)(__s + 0x80) = 0;
  *(undefined8 *)(__s + 0xd8) = 0;
  *(undefined8 *)(__s + 0xd0) = 0;
  *(undefined8 *)(__s + 0xe8) = 0;
  *(undefined8 *)(__s + 0xe0) = 0;
  *(undefined8 *)(__s + 200) = 0;
  *(undefined8 *)(__s + 0xc0) = 0;
  *(undefined8 *)(__s + 0x100) = 0;
  *(undefined8 *)(__s + 0xf8) = 0;
  *(undefined8 *)(__s + 0xb0) = 0;
  *(undefined8 *)(__s + 0xa8) = 0;
  *(undefined8 *)(__s + 0xa0) = 0;
  *(undefined8 *)(__s + 0x98) = 0;
  *(undefined8 *)(__s + 0x140) = 0;
  *(undefined8 *)(__s + 0x138) = 0;
  *(undefined8 *)(__s + 0x120) = 0;
  *(undefined8 *)(__s + 0x118) = 0;
  *(undefined8 *)(__s + 0x130) = 0;
  *(undefined8 *)(__s + 0x128) = 0;
  *(undefined8 *)(__s + 0x148) = 0;
  *(undefined4 *)(__s + 0x150) = 0xffffffff;
  local_68 = __s;
                    // catch() { ... } // from try @ 0056c82c with catch @ 0056c954
  boost::detail::shared_count::shared_count<>((shared_count *)&local_60,__s);
  boost::detail::sp_enable_shared_from_this(&local_68,__s,__s);
  SceneGridLayer::Init(local_68,(Rectangle *)(this + 0x10),param_3,param_4,param_1,param_2);
  iVar2 = *(int *)this;
  if (*(int *)(this + 4) <= iVar2) {
    iVar2 = *(int *)(this + 4) * 2;
                    // catch() { ... } // from try @ 0056c7d0 with catch @ 0056c994
    if (iVar2 < 0xb) {
      iVar2 = 10;
    }
    FastVector<>::Resize((FastVector<> *)this,iVar2);
    iVar2 = *(int *)this;
  }
  lVar3 = *(long *)(this + 8);
  if (local_60 != (long *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  *(SceneGridLayer **)(lVar3 + (long)iVar2 * 0x10) = local_68;
  lVar3 = lVar3 + (long)iVar2 * 0x10;
                    // catch() { ... } // from try @ 0056c818 with catch @ 0056c9d4
  plVar4 = *(long **)(lVar3 + 8);
                    // catch() { ... } // from try @ 0056c7bc with catch @ 0056c9d8
  *(long **)(lVar3 + 8) = local_60;
                    // catch() { ... } // from try @ 0056c8a4 with catch @ 0056c9dc
  if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  *(int *)this = *(int *)this + 1;
  if ((local_60 != (long *)0x0) && (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
                    // catch() { ... } // from try @ 0056c890 with catch @ 0056ca4c
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar3 = local_60[2];
                    // try { // try from 0056ca58 to 0066cabf has its CatchHandler @ 0056ca58
                    // catch() { ... } // from try @ 0056ca58 with catch @ 0056ca58
                    // catch() { ... } // from try @ 0056cae4 with catch @ 0056ca58
    local_60[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneGrid::LayerForMinDepth(float)



// Caver::SceneGrid::LayerForMinDepth(float)
// source: libswordigo_v1.4.12.so.c:484691-484711 (impl)
// address: 0x002ee43b
float * __thiscall Caver::SceneGrid::LayerForMinDepth(SceneGrid *this,float param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  
  iVar1 = *(int *)this;
  if (0 < iVar1) {
    lVar2 = 0;
    puVar3 = *(undefined8 **)(this + 8);
    do {
      if (*(float *)*puVar3 < param_1) {
        return (float *)*puVar3;
      }
      lVar2 = lVar2 + 1;
      puVar3 = puVar3 + 2;
    } while (lVar2 < iVar1);
  }
  return (float *)(*(undefined8 **)(this + 8))[(long)iVar1 * 2 + -2];
}


// Caver::SceneGrid::AddObject(Caver::SceneGridEntry*, Caver::Rectangle const&, float)
// source: libswordigo_v1.4.12.so.c:484717-484743 (impl)
// address: 0x002ee46d
void __thiscall
Caver::SceneGrid::AddObject
          (SceneGrid *this,SceneGridEntry *param_1,Rectangle *param_2,float param_3)

{
  int iVar1;
  SceneGridLayer *this_00;
  long lVar2;
  undefined8 *puVar3;
  
  iVar1 = *(int *)this;
  if (0 < iVar1) {
    lVar2 = 0;
    puVar3 = *(undefined8 **)(this + 8);
    do {
      this_00 = (SceneGridLayer *)*puVar3;
      if (*(float *)this_00 < param_3) goto LAB_0056cb80;
                    // catch() { ... } // from try @ 0056cad4 with catch @ 0056cb68
      lVar2 = lVar2 + 1;
      puVar3 = puVar3 + 2;
    } while (lVar2 < iVar1);
  }
  this_00 = (SceneGridLayer *)(*(undefined8 **)(this + 8))[(long)iVar1 * 2 + -2];
LAB_0056cb80:
  SceneGridLayer::AddObject(this_00,param_1,param_2);
  return;
}


// Caver::SceneGrid::MoveObject(Caver::SceneGridEntry*, Caver::Rectangle const&, float)
// source: libswordigo_v1.4.12.so.c:484749-484790 (impl)
// address: 0x002ee4ad
void __thiscall
Caver::SceneGrid::MoveObject
          (SceneGrid *this,SceneGridEntry *param_1,Rectangle *param_2,float param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  SceneGridLayer *this_00;
  
  iVar1 = *(int *)this;
  if (0 < iVar1) {
    lVar2 = 0;
    puVar3 = *(undefined8 **)(this + 8);
    do {
      this_00 = (SceneGridLayer *)*puVar3;
      if (*(float *)this_00 < param_3) goto LAB_0056cbdc;
      lVar2 = lVar2 + 1;
      puVar3 = puVar3 + 2;
    } while (lVar2 < iVar1);
  }
                    // catch() { ... } // from try @ 0056cac0 with catch @ 0056cbd8
  this_00 = (SceneGridLayer *)(*(undefined8 **)(this + 8))[(long)iVar1 * 2 + -2];
LAB_0056cbdc:
                    // catch() { ... } // from try @ 0056d058 with catch @ 0056cbdc
                    // catch() { ... } // from try @ 0056d3ac with catch @ 0056cbdc
                    // catch() { ... } // from try @ 0056d5f4 with catch @ 0056cbdc
  if (this_00 != *(SceneGridLayer **)param_1) {
    SceneGridLayer::RemoveObject(*(SceneGridLayer **)param_1,param_1);
                    // try { // try from 0056cc04 to 0066cc17 has its CatchHandler @ 0056d484
    SceneGridLayer::AddObject(this_00,param_1,param_2);
    return;
  }
                    // try { // try from 0056cc18 to 0066cc2b has its CatchHandler @ 0056d47c
  SceneGridLayer::MoveObject(this_00,param_1,param_2);
  return;
}



// Caver::SceneGrid::RemoveObject(Caver::SceneGridEntry*)



// Caver::SceneGrid::RemoveObject(Caver::SceneGridEntry*)
// source: libswordigo_v1.4.12.so.c:484791-484802 (impl)
// address: 0x002ee517
void __thiscall Caver::SceneGrid::RemoveObject(SceneGrid *this,SceneGridEntry *param_1)

{
                    // try { // try from 0056cc2c to 0066cc3f has its CatchHandler @ 0056d41c
  SceneGridLayer::RemoveObject(*(SceneGridLayer **)param_1,param_1);
  return;
}



// Caver::SceneGrid::GetObjectsInBounds(Caver::Rectangle const&, void***)



// Caver::SceneGrid::GetObjectsInBounds(Caver::Rectangle const&, void***)
// source: libswordigo_v1.4.12.so.c:484803-484889 (impl)
// address: 0x002ee51d
int __thiscall
Caver::SceneGrid::GetObjectsInBounds(SceneGrid *this,Rectangle *param_1,void ***param_2)

{
  SceneGridLayer *this_00;
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  FastVector *pFVar5;
  FastVector<void*> *this_01;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
                    // try { // try from 0056cc40 to 0066cc5b has its CatchHandler @ 0056d3b8
  pFVar5 = (FastVector *)(this + 0x20);
  *(undefined4 *)pFVar5 = 0;
  this_01 = (FastVector<void*> *)(this + 0x30);
  *(undefined4 *)this_01 = 0;
  if (0 < *(int *)this) {
    lVar6 = 0;
    lVar7 = 0;
    do {
      this_00 = *(SceneGridLayer **)(*(long *)(this + 8) + lVar6);
      plVar1 = (long *)((undefined8 *)(*(long *)(this + 8) + lVar6))[1];
      if (plVar1 != (long *)0x0) {
                    // try { // try from 0056cc90 to 0066cc97 has its CatchHandler @ 0056d3b4
        plVar1[1] = plVar1[1] + 1;
      }
                    // try { // try from 0056cc98 to 0066ccab has its CatchHandler @ 0056d3b0
      SceneGridLayer::GetEntriesInBounds(this_00,param_1,pFVar5);
                    // try { // try from 0056ccac to 0066ccbf has its CatchHandler @ 0056d548
      if ((plVar1 != (long *)0x0) && (lVar3 = plVar1[1], plVar1[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 0056ccc0 to 0066cccf has its CatchHandler @ 0056d380
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar3 = plVar1[2];
        plVar1[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
      lVar7 = lVar7 + 1;
      lVar6 = lVar6 + 0x10;
                    // try { // try from 0056ccf0 to 0066ccf3 has its CatchHandler @ 0056d548
    } while (lVar7 < *(int *)this);
    iVar4 = *(int *)pFVar5;
    if (0 < iVar4) {
      iVar2 = *(int *)(this + 0x30);
      lVar7 = 0;
                    // try { // try from 0056cd10 to 0066cd17 has its CatchHandler @ 0056d37c
      do {
                    // try { // try from 0056cd18 to 0066cd2b has its CatchHandler @ 0056d378
        lVar6 = *(long *)(*(long *)(this + 0x28) + lVar7 * 8);
        *(undefined1 *)(lVar6 + 0x10) = 0;
        uVar8 = *(undefined8 *)(lVar6 + 8);
                    // try { // try from 0056cd2c to 0066cd3f has its CatchHandler @ 0056d510
        if (*(int *)(this + 0x34) <= iVar2) {
          iVar4 = *(int *)(this + 0x34) * 2;
          if (iVar4 < 0xb) {
            iVar4 = 10;
          }
                    // try { // try from 0056cd40 to 0066cd4f has its CatchHandler @ 0056d348
          FastVector<void*>::Resize(this_01,iVar4);
          iVar2 = *(int *)this_01;
          iVar4 = *(int *)pFVar5;
        }
        lVar7 = lVar7 + 1;
        *(undefined8 *)(*(long *)(this + 0x38) + (long)iVar2 * 8) = uVar8;
        iVar2 = iVar2 + 1;
        *(int *)this_01 = iVar2;
      } while (lVar7 < iVar4);
      goto LAB_0056cd74;
    }
  }
  iVar2 = *(int *)(this + 0x30);
                    // try { // try from 0056cd70 to 0066cd73 has its CatchHandler @ 0056d510
LAB_0056cd74:
  *param_2 = *(void ***)(this + 0x38);
                    // try { // try from 0056cd90 to 0066cd97 has its CatchHandler @ 0056d344
  return iVar2;
}



// Caver::SceneGrid::UpdateVisibleAreasWithCamera(Caver::Camera*)



// Caver::SceneGrid::UpdateVisibleAreasWithCamera(Caver::Camera*)
// source: libswordigo_v1.4.12.so.c:484890-484931 (impl)
// address: 0x002ee619
void Caver::SceneGrid::UpdateVisibleAreasWithCamera(Camera *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  undefined8 local_58;
  undefined8 uStack_50;
  
                    // try { // try from 0056cdf0 to 0066cdf3 has its CatchHandler @ 0056d4d8
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (0 < *(int *)param_1) {
    lVar3 = 0;
    lVar4 = 0;
    do {
                    // try { // try from 0056ce2c to 0066ce2f has its CatchHandler @ 0056d238
                    // try { // try from 0056ce30 to 0066ce3b has its CatchHandler @ 0056d5a8
      pfVar5 = *(float **)(*(long *)(param_1 + 8) + lVar3);
                    // try { // try from 0056ce3c to 0066ce43 has its CatchHandler @ 0056d2f8
      Camera::AABBForZRange(*pfVar5,pfVar5[1]);
                    // try { // try from 0056ce44 to 0066ce4f has its CatchHandler @ 0056d5a8
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0x10;
      *(undefined8 *)(pfVar5 + 0x10) = uStack_50;
      *(undefined8 *)(pfVar5 + 0xe) = local_58;
    } while (lVar4 < *(int *)param_1);
  }
                    // try { // try from 0056ce68 to 0066ce6f has its CatchHandler @ 0056d2e8
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneGrid::GetObjectsNearCamera(float, void***)



// Caver::SceneGrid::GetObjectsNearCamera(float, void***)
// source: libswordigo_v1.4.12.so.c:484932-485011 (impl)
// address: 0x002ee689
void __thiscall
Caver::SceneGrid::GetObjectsNearCamera(SceneGrid *this,float param_1,void ***param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  FastVector *pFVar4;
  FastVector<void*> *this_00;
  SceneGridLayer *this_01;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_90;
  undefined8 uStack_88;
  Rectangle aRStack_78 [16];
  long local_68;
  
                    // try { // try from 0056ce98 to 0066ce9f has its CatchHandler @ 0056d298
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0056cec0 to 0066cee7 has its CatchHandler @ 0056d234
  pFVar4 = (FastVector *)(this + 0x20);
  *(undefined4 *)pFVar4 = 0;
  this_00 = (FastVector<void*> *)(this + 0x30);
  *(undefined4 *)this_00 = 0;
  if (0 < *(int *)this) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      this_01 = *(SceneGridLayer **)(*(long *)(this + 8) + lVar5);
      uStack_88 = *(undefined8 *)(this_01 + 0x40);
      local_90 = *(undefined8 *)(this_01 + 0x38);
      Rectangle::RectangleByOutsetting((Rectangle *)&local_90,param_1);
      SceneGridLayer::GetEntriesInBounds(this_01,aRStack_78,pFVar4);
                    // try { // try from 0056cf20 to 0066cf63 has its CatchHandler @ 0056d488
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar6 < *(int *)this);
    iVar3 = *(int *)pFVar4;
    if (0 < iVar3) {
      iVar2 = *(int *)(this + 0x30);
      lVar6 = 0;
      do {
        lVar5 = *(long *)(*(long *)(this + 0x28) + lVar6 * 8);
        *(undefined1 *)(lVar5 + 0x10) = 0;
        uVar7 = *(undefined8 *)(lVar5 + 8);
        if (*(int *)(this + 0x34) <= iVar2) {
          iVar3 = *(int *)(this + 0x34) * 2;
          if (iVar3 < 0xb) {
            iVar3 = 10;
          }
          FastVector<void*>::Resize(this_00,iVar3);
                    // try { // try from 0056cf7c to 0066cf83 has its CatchHandler @ 0056d23c
          iVar2 = *(int *)this_00;
          iVar3 = *(int *)pFVar4;
        }
        lVar6 = lVar6 + 1;
        *(undefined8 *)(*(long *)(this + 0x38) + (long)iVar2 * 8) = uVar7;
        iVar2 = iVar2 + 1;
        *(int *)this_00 = iVar2;
      } while (lVar6 < iVar3);
      goto LAB_0056cfac;
    }
  }
  iVar2 = *(int *)(this + 0x30);
LAB_0056cfac:
  *param_2 = *(void ***)(this + 0x38);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
                    // try { // try from 0056cfe8 to 0066d00f has its CatchHandler @ 0056d5a8
    __stack_chk_fail(iVar2);
  }
  return;
}



// Caver::SceneGrid::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)



// Caver::SceneGrid::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:485012-485035 (impl)
// address: 0x002ee755
void __thiscall Caver::SceneGrid::Draw(SceneGrid *this,RenderingContext *param_1,Matrix4 *param_2)

{
  long lVar1;
  long lVar2;
  
  if (0 < *(int *)this) {
    lVar1 = 0;
    lVar2 = 0;
    do {
                    // try { // try from 0056d030 to 0066d057 has its CatchHandler @ 0056d22c
      SceneGridLayer::Draw(*(SceneGridLayer **)(*(long *)(this + 8) + lVar1),param_1,param_2);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x10;
    } while (lVar2 < *(int *)this);
  }
                    // try { // try from 0056d058 to 0066d26b has its CatchHandler @ 0056cbdc
  return;
}



// boost::detail::shared_count::shared_count<Caver::SceneGridLayer>(Caver::SceneGridLayer*)




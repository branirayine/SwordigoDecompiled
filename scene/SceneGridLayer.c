// Caver::SceneGridLayer::Reset()
// source: libswordigo_v1.4.12.so.c:485504-485580 (impl)
// address: 0x002eeb4d
void __thiscall Caver::SceneGridLayer::Reset(SceneGridLayer *this)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  
  lVar12 = *(long *)(this + 0x30);
  if (lVar12 != 0) {
    iVar4 = *(int *)(this + 0x2c);
                    // try { // try from 0056d854 to 0066d857 has its CatchHandler @ 0056e38c
    if (0 < iVar4) {
      iVar5 = *(int *)(this + 0x28);
      iVar8 = 0;
      do {
        if (0 < iVar5) {
          iVar9 = 0;
          do {
            iVar1 = iVar5 * iVar8 + iVar9;
                    // try { // try from 0056d874 to 0066d87b has its CatchHandler @ 0056e210
            iVar6 = *(int *)(lVar12 + (long)iVar1 * 0x10 + 8);
                    // try { // try from 0056d87c to 0066d88f has its CatchHandler @ 0056e20c
            if (0 < iVar6) {
              plVar3 = (long *)(lVar12 + (long)iVar1 * 0x10);
                    // try { // try from 0056d890 to 0066d8a3 has its CatchHandler @ 0056e354
              lVar10 = *plVar3;
              iVar1 = *(int *)((long)plVar3 + 0xc) - iVar6;
              **(undefined8 **)(lVar10 + (long)iVar1 * 8) = 0;
                    // try { // try from 0056d8a4 to 0066d8b3 has its CatchHandler @ 0056e1dc
              if (iVar6 != 1) {
                iVar11 = 1;
                do {
                  iVar2 = iVar1 + iVar11;
                  iVar11 = iVar11 + 1;
                  **(undefined8 **)(lVar10 + (long)iVar2 * 8) = 0;
                } while (iVar11 < iVar6);
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar5);
        }
        iVar8 = iVar8 + 1;
                    // try { // try from 0056d8d4 to 0066d8d7 has its CatchHandler @ 0056e354
      } while (iVar8 < iVar4);
    }
    *(undefined8 *)(this + 0x30) = 0;
    lVar10 = *(long *)(lVar12 + -8);
    if (lVar10 != 0) {
      lVar10 = lVar10 << 4;
      do {
                    // try { // try from 0056d8f0 to 0066d8f7 has its CatchHandler @ 0056e418
        pvVar7 = *(void **)(lVar12 + lVar10 + -0x10);
        if (pvVar7 != (void *)0x0) {
          operator_delete__(pvVar7);
        }
        lVar10 = lVar10 + -0x10;
      } while (lVar10 != 0);
    }
    operator_delete__((long *)(lVar12 + -8));
    *(undefined8 *)(this + 0x28) = 0;
  }
  return;
}



// Caver::SceneGridLayer::Init(Caver::Rectangle const&, float, float, float, float)



// Caver::SceneGridLayer::Init(Caver::Rectangle const&, float, float, float, float)
// source: libswordigo_v1.4.12.so.c:485581-485654 (impl)
// address: 0x002eec0f
void __thiscall
Caver::SceneGridLayer::Init
          (SceneGridLayer *this,Rectangle *param_1,float param_2,float param_3,float param_4,
          float param_5)

{
  ulong uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  ulong *puVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  
                    // try { // try from 0056d940 to 0066d96f has its CatchHandler @ 0056e0ac
  if (*(long *)(this + 0x30) != 0) {
    Reset(this);
  }
  uVar9 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 8) = uVar9;
  *(float *)(this + 0x20) = 1.0 / param_2;
  *(float *)(this + 0x24) = 1.0 / param_3;
                    // try { // try from 0056d990 to 0066d9b7 has its CatchHandler @ 0056e418
  iVar2 = (int)(*(float *)(this + 0x14) / param_3) * (int)(*(float *)(this + 0x10) / param_2);
  uVar7 = (ulong)iVar2;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar7;
  uVar1 = (long)iVar2 * 0x10 + 8;
  *(int *)(this + 0x28) = (int)(*(float *)(this + 0x10) / param_2);
  *(int *)(this + 0x2c) = (int)(*(float *)(this + 0x14) / param_3);
  if (SUB168(auVar3 * ZEXT816(0x10),8) != 0 || 0xfffffffffffffff7 < (ulong)((long)iVar2 * 0x10)) {
    uVar1 = 0xffffffffffffffff;
  }
  *(float *)(this + 0x18) = param_2;
  *(float *)(this + 0x1c) = param_3;
  *(float *)this = param_4;
  *(float *)(this + 4) = param_5;
  puVar4 = operator_new__(uVar1);
  *puVar4 = uVar7;
  if (iVar2 != 0) {
    memset(puVar4 + 1,0,uVar7 << 4);
  }
  lVar8 = *(long *)(this + 0x30);
  *(ulong **)(this + 0x30) = puVar4 + 1;
  if (lVar8 != 0) {
    lVar6 = *(long *)(lVar8 + -8);
    if (lVar6 != 0) {
      lVar6 = lVar6 << 4;
      do {
        pvVar5 = *(void **)(lVar8 + lVar6 + -0x10);
        if (pvVar5 != (void *)0x0) {
          operator_delete__(pvVar5);
        }
        lVar6 = lVar6 + -0x10;
      } while (lVar6 != 0);
    }
                    // try { // try from 0056da20 to 0066da4f has its CatchHandler @ 0056e41c
    operator_delete__((long *)(lVar8 + -8));
  }
  if (this[0x48] != (SceneGridLayer)0x0) {
    CreateVertexData(this);
    return;
  }
                    // try { // try from 0056da50 to 0066da63 has its CatchHandler @ 0056e420
  return;
}



// Caver::SceneGridLayer::CreateVertexData()



// Caver::SceneGridLayer::CreateVertexData()
// source: libswordigo_v1.4.12.so.c:485655-485773 (impl)
// address: 0x002eed35
void __thiscall Caver::SceneGridLayer::CreateVertexData(SceneGridLayer *this)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  vector<> *pvVar5;
  int iVar6;
  float fVar7;
  float local_58;
  float local_54;
  float local_50;
  long local_48;
  
                    // try { // try from 0056da68 to 0066da73 has its CatchHandler @ 0056e184
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0056da88 to 0066da9b has its CatchHandler @ 0056e180
  pvVar5 = (vector<> *)(this + 0x50);
  pfVar2 = *(float **)pvVar5;
  *(float **)(this + 0x58) = pfVar2;
                    // try { // try from 0056da9c to 0066daa7 has its CatchHandler @ 0056e148
  if (-1 < *(int *)(this + 0x2c)) {
    iVar6 = 0;
    while( true ) {
      local_58 = *(float *)(this + 8);
                    // try { // try from 0056dac4 to 0066db1f has its CatchHandler @ 0056e430
      fVar7 = *(float *)(this + 0xc) + *(float *)(this + 0x1c) * (float)iVar6;
      local_50 = (*(float *)this + *(float *)(this + 4)) * 0.5;
      pfVar3 = *(float **)(this + 0x60);
      if (pfVar2 == pfVar3) {
        local_54 = fVar7;
        std::vector<>::_M_insert_aux(pvVar5,pfVar2,&local_58);
        local_58 = *(float *)(this + 8);
        pfVar4 = *(float **)(this + 0x58);
        pfVar3 = *(float **)(this + 0x60);
        local_50 = (*(float *)this + *(float *)(this + 4)) * 0.5;
      }
      else {
        *pfVar2 = local_58;
        pfVar4 = pfVar2 + 3;
        pfVar2[1] = fVar7;
        pfVar2[2] = local_50;
        *(float **)(this + 0x58) = pfVar4;
      }
                    // try { // try from 0056db30 to 0066db43 has its CatchHandler @ 0056e040
      local_58 = local_58 + *(float *)(this + 0x10);
      if (pfVar4 == pfVar3) {
        local_54 = fVar7;
        std::vector<>::_M_insert_aux(pvVar5,pfVar3,&local_58);
      }
      else {
        *pfVar4 = local_58;
        pfVar4[1] = fVar7;
                    // try { // try from 0056db44 to 0066db4f has its CatchHandler @ 0056e008
        pfVar4[2] = local_50;
        *(float **)(this + 0x58) = pfVar4 + 3;
        local_54 = fVar7;
      }
      if (*(int *)(this + 0x2c) <= iVar6) break;
      pfVar2 = *(float **)(this + 0x58);
      iVar6 = iVar6 + 1;
    }
  }
  if (-1 < *(int *)(this + 0x28)) {
    iVar6 = -1;
    do {
                    // try { // try from 0056db88 to 0066dbaf has its CatchHandler @ 0056e430
      local_54 = *(float *)(this + 0xc);
      fVar7 = *(float *)(this + 8) + *(float *)(this + 0x18) * (float)(iVar6 + 1);
      local_50 = (*(float *)this + *(float *)(this + 4)) * 0.5;
      pfVar2 = *(float **)(this + 0x58);
      pfVar3 = *(float **)(this + 0x60);
                    // try { // try from 0056dbb4 to 0066dbc7 has its CatchHandler @ 0056e0a8
      if (pfVar2 == pfVar3) {
        local_58 = fVar7;
        std::vector<>::_M_insert_aux(pvVar5,pfVar2,&local_58);
                    // try { // try from 0056dbe8 to 0066dc37 has its CatchHandler @ 0056e430
        local_54 = *(float *)(this + 0xc);
        pfVar2 = *(float **)(this + 0x58);
        pfVar3 = *(float **)(this + 0x60);
        local_50 = (*(float *)this + *(float *)(this + 4)) * 0.5;
      }
      else {
        *pfVar2 = fVar7;
        pfVar2[1] = local_54;
        pfVar2[2] = local_50;
                    // try { // try from 0056dbc8 to 0066dbd3 has its CatchHandler @ 0056e04c
        pfVar2 = pfVar2 + 3;
        *(float **)(this + 0x58) = pfVar2;
      }
      local_54 = local_54 + *(float *)(this + 0x14);
      if (pfVar2 == pfVar3) {
        local_58 = fVar7;
        std::vector<>::_M_insert_aux(pvVar5,pfVar3,&local_58);
      }
      else {
        *pfVar2 = fVar7;
        pfVar2[1] = local_54;
        pfVar2[2] = local_50;
        *(float **)(this + 0x58) = pfVar2 + 3;
        local_58 = fVar7;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(this + 0x28));
  }
                    // try { // try from 0056dc50 to 0066dc57 has its CatchHandler @ 0056e0fc
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneGridLayer::AddObject(Caver::SceneGridEntry*, Caver::Rectangle const&)



// Caver::SceneGridLayer::AddObject(Caver::SceneGridEntry*, Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:485774-485887 (impl)
// address: 0x002eee81
void __thiscall
Caver::SceneGridLayer::AddObject(SceneGridLayer *this,SceneGridEntry *param_1,Rectangle *param_2)

{
  int iVar1;
  short sVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  
                    // try { // try from 0056dc74 to 0066dc9b has its CatchHandler @ 0056e430
  if (*(long *)param_1 == 0) {
    *(SceneGridLayer **)param_1 = this;
    lVar3 = GridRectForAABB(this,param_2);
    *(long *)(param_1 + 0x24) = lVar3;
    uVar7 = *(undefined8 *)param_2;
    uVar5 = (lVar3 << 0x10) >> 0x30;
    sVar2 = (short)((ulong)lVar3 >> 0x30);
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x14) = uVar7;
    if ((short)((ulong)lVar3 >> 0x20) <= sVar2) {
                    // try { // try from 0056dccc to 0066dcf3 has its CatchHandler @ 0056e044
      iVar1 = (int)lVar3 >> 0x10;
      do {
        iVar4 = (int)uVar5;
        iVar6 = (short)lVar3 + -1;
        if ((short)lVar3 <= iVar1) {
          do {
                    // try { // try from 0056dcf4 to 0066e0cf has its CatchHandler @ 0056d660
            SceneGridCell::AddEntry
                      ((SceneGridCell *)
                       (*(long *)(this + 0x30) +
                       (long)(iVar6 + iVar4 * *(int *)(this + 0x28) + 1) * 0x10),param_1);
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar1);
        }
        uVar5 = (ulong)(iVar4 + 1);
      } while (iVar4 < sVar2);
    }
  }
  return;
}



// Caver::SceneGridLayer::GridRectForAABB(Caver::Rectangle const&) const

ulong __thiscall Caver::SceneGridLayer::GridRectForAABB(SceneGridLayer *this,Rectangle *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  
  if ((*(float *)(param_1 + 8) < 0.0001) || (*(float *)(param_1 + 0xc) < 0.0001)) {
    uVar7 = 0;
    uVar4 = 0;
    uVar5 = 0xffff000000000000;
    uVar8 = 0xffff0000;
  }
  else {
    uVar2 = *(int *)(this + 0x28) - 1;
    uVar3 = *(int *)(this + 0x2c) - 1;
    uVar6 = (uint)((*(float *)param_1 - *(float *)(this + 8)) * *(float *)(this + 0x20));
    uVar9 = (uint)(((*(float *)(param_1 + 8) + *(float *)param_1) - *(float *)(this + 8)) *
                  *(float *)(this + 0x20));
    uVar1 = uVar2;
    if ((int)uVar6 <= (int)uVar2) {
      uVar1 = uVar6;
    }
    uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar9 <= (int)uVar2) {
      uVar2 = uVar9;
    }
    uVar6 = (uint)(short)uVar1;
    uVar9 = (uint)((*(float *)(param_1 + 4) - *(float *)(this + 0xc)) * *(float *)(this + 0x24));
    if ((int)uVar2 <= (int)uVar6) {
      uVar2 = uVar6;
    }
    uVar10 = (uint)(((*(float *)(param_1 + 0xc) + *(float *)(param_1 + 4)) - *(float *)(this + 0xc))
                   * *(float *)(this + 0x24));
    uVar6 = uVar3;
    if ((int)uVar9 <= (int)uVar3) {
      uVar6 = uVar9;
    }
    uVar8 = (ulong)(uVar2 << 0x10);
    uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar10 <= (int)uVar3) {
      uVar3 = uVar10;
    }
    uVar2 = (uint)(short)uVar6;
    if ((int)uVar3 <= (int)uVar2) {
      uVar3 = uVar2;
    }
    uVar4 = (ulong)(uVar6 & 0xffff) << 0x20;
    uVar5 = (ulong)uVar3 << 0x30;
    uVar7 = (ulong)(uVar1 & 0xffff);
  }
  return uVar8 | uVar7 | uVar4 | uVar5;
}



// Caver::SceneGridLayer::MoveObject(Caver::SceneGridEntry*, Caver::Rectangle const&)



// Caver::SceneGridLayer::MoveObject(Caver::SceneGridEntry*, Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:485888-485963 (impl)
// address: 0x002ef065
void __thiscall
Caver::SceneGridLayer::MoveObject(SceneGridLayer *this,SceneGridEntry *param_1,Rectangle *param_2)

{
  bool bVar1;
  short sVar2;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  short sVar3;
  short sVar4;
  
  lVar10 = *(long *)(param_1 + 0x24);
  iVar5 = (int)(short)lVar10;
  uVar9 = GridRectForAABB(this,param_2);
  iVar6 = (int)(short)uVar9;
  iVar14 = (int)(short)((ulong)lVar10 >> 0x20);
  sVar7 = (short)((ulong)lVar10 >> 0x30);
  sVar8 = (short)((ulong)uVar9 >> 0x30);
  sVar2 = (short)((ulong)uVar9 >> 0x20);
  sVar3 = (short)((ulong)uVar9 >> 0x10);
  sVar4 = (short)((ulong)lVar10 >> 0x10);
  if (iVar14 <= sVar7) {
    uVar12 = (lVar10 << 0x10) >> 0x30 & 0xffffffff;
    do {
      iVar11 = (int)uVar12;
      iVar13 = iVar5;
      if (iVar5 <= (int)lVar10 >> 0x10) {
        do {
          if ((((sVar8 < iVar11) || (iVar11 < sVar2)) || (iVar13 < iVar6)) || (sVar3 < iVar13)) {
            SceneGridCell::RemoveEntry
                      ((SceneGridCell *)
                       (*(long *)(this + 0x30) +
                       (long)(iVar13 + iVar11 * *(int *)(this + 0x28)) * 0x10),param_1);
          }
          bVar1 = iVar13 < sVar4;
          iVar13 = iVar13 + 1;
        } while (bVar1);
      }
      uVar12 = (ulong)(iVar11 + 1);
    } while (iVar11 < sVar7);
  }
  *(undefined8 *)(param_1 + 0x24) = uVar9;
  uVar15 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x14) = uVar15;
  if (sVar2 <= sVar8) {
    iVar13 = (int)sVar2;
    do {
      iVar11 = iVar6;
      if (iVar6 <= (int)uVar9 >> 0x10) {
        do {
          if (((sVar7 < iVar13) || (iVar13 < iVar14)) || ((iVar11 < iVar5 || (sVar4 < iVar11)))) {
            SceneGridCell::AddEntry
                      ((SceneGridCell *)
                       (*(long *)(this + 0x30) +
                       (long)(iVar11 + iVar13 * *(int *)(this + 0x28)) * 0x10),param_1);
          }
          bVar1 = iVar11 < sVar3;
          iVar11 = iVar11 + 1;
        } while (bVar1);
      }
      bVar1 = iVar13 < sVar8;
      iVar13 = iVar13 + 1;
    } while (bVar1);
  }
  return;
}


// Caver::SceneGridLayer::RemoveObject(Caver::SceneGridEntry*)
// source: libswordigo_v1.4.12.so.c:485969-486007 (impl)
// address: 0x002ef1bd
void __thiscall Caver::SceneGridLayer::RemoveObject(SceneGridLayer *this,SceneGridEntry *param_1)

{
  int iVar1;
  short sVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  
  if (*(long *)param_1 != 0) {
    lVar3 = *(long *)(param_1 + 0x24);
    *(undefined8 *)param_1 = 0;
    uVar5 = (lVar3 << 0x10) >> 0x30;
    sVar2 = (short)((ulong)lVar3 >> 0x30);
                    // catch() { ... } // from try @ 0056db44 with catch @ 0056e008
    if ((short)((ulong)lVar3 >> 0x20) <= sVar2) {
      iVar1 = (int)lVar3 >> 0x10;
      do {
        iVar4 = (int)uVar5;
        iVar6 = (short)lVar3 + -1;
        if ((short)lVar3 <= iVar1) {
          do {
            SceneGridCell::RemoveEntry
                      ((SceneGridCell *)
                       (*(long *)(this + 0x30) +
                       (long)(iVar6 + iVar4 * *(int *)(this + 0x28) + 1) * 0x10),param_1);
                    // catch() { ... } // from try @ 0056db30 with catch @ 0056e040
            iVar6 = iVar6 + 1;
                    // catch() { ... } // from try @ 0056dccc with catch @ 0056e044
          } while (iVar6 < iVar1);
        }
                    // catch() { ... } // from try @ 0056dbc8 with catch @ 0056e04c
        uVar5 = (ulong)(iVar4 + 1);
      } while (iVar4 < sVar2);
    }
  }
  return;
}


// Caver::SceneGridLayer::GetAllEntries(Caver::FastVector<Caver::SceneGridEntry*>*)
// source: libswordigo_v1.4.12.so.c:486112-486179 (impl)
// address: 0x002ef365
void __thiscall Caver::SceneGridLayer::GetAllEntries(SceneGridLayer *this,FastVector *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_64;
  
                    // catch() { ... } // from try @ 0056d7fc with catch @ 0056e244
                    // catch() { ... } // from try @ 0056d7f4 with catch @ 0056e248
  if (0 < *(int *)(this + 0x2c)) {
                    // catch() { ... } // from try @ 0056d7a4 with catch @ 0056e24c
    iVar2 = *(int *)(this + 0x28);
    local_64 = 0;
    do {
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          iVar7 = iVar5 + iVar2 * local_64;
                    // try { // try from 0056e278 to 0066e463 has its CatchHandler @ 0056d660
          piVar6 = (int *)(*(long *)(this + 0x30) + (long)iVar7 * 0x10 + 8);
          iVar2 = *piVar6;
                    // catch() { ... } // from try @ 0056d77c with catch @ 0056e27c
                    // catch() { ... } // from try @ 0056d774 with catch @ 0056e280
          if (0 < iVar2) {
                    // catch() { ... } // from try @ 0056d6c4 with catch @ 0056e284
            plVar1 = (long *)(*(long *)(this + 0x30) + (long)iVar7 * 0x10);
            iVar7 = 0;
            do {
              lVar4 = *(long *)(*plVar1 + (long)(iVar7 + (*(int *)((long)plVar1 + 0xc) - iVar2)) * 8
                               );
              if (*(char *)(lVar4 + 0x10) == '\0') {
                iVar3 = *(int *)param_1;
                if (*(int *)(param_1 + 4) <= iVar3) {
                  iVar2 = *(int *)(param_1 + 4) * 2;
                  if (iVar2 < 0xb) {
                    iVar2 = 10;
                  }
                  FastVector<>::Resize((FastVector<> *)param_1,iVar2);
                  iVar3 = *(int *)param_1;
                  iVar2 = *piVar6;
                }
                *(long *)(*(long *)(param_1 + 8) + (long)iVar3 * 8) = lVar4;
                *(int *)param_1 = iVar3 + 1;
                    // catch() { ... } // from try @ 0056d6b0 with catch @ 0056e2e8
                *(undefined1 *)(lVar4 + 0x10) = 1;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar2);
          }
          iVar2 = *(int *)(this + 0x28);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      local_64 = local_64 + 1;
    } while (local_64 < *(int *)(this + 0x2c));
  }
  return;
}



// Caver::SceneGridLayer::BoundsForCellAt(int, int)



// Caver::SceneGridLayer::BoundsForCellAt(int, int)
// source: libswordigo_v1.4.12.so.c:486180-486201 (impl)
// address: 0x002ef421
void Caver::SceneGridLayer::BoundsForCellAt(int param_1,int param_2)

{
  undefined4 in_w2;
  undefined8 *in_x8;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)((ulong)(uint)param_1 + 0x18);
  uVar2 = *(undefined8 *)((ulong)(uint)param_1 + 8);
                    // catch() { ... } // from try @ 0056d69c with catch @ 0056e348
                    // catch() { ... } // from try @ 0056d688 with catch @ 0056e350
  uVar3 = NEON_scvtf(CONCAT44(in_w2,param_2),4);
                    // catch() { ... } // from try @ 0056d890 with catch @ 0056e354
                    // catch() { ... } // from try @ 0056d8d4 with catch @ 0056e354
  *in_x8 = CONCAT44((float)((ulong)uVar2 >> 0x20) +
                    (float)((ulong)uVar1 >> 0x20) * (float)((ulong)uVar3 >> 0x20),
                    (float)uVar2 + (float)uVar1 * (float)uVar3);
  in_x8[1] = uVar1;
  return;
}


// Caver::SceneGridLayer::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:486208-486398 (impl)
// address: 0x002ef47d
void __thiscall
Caver::SceneGridLayer::Draw(SceneGridLayer *this,RenderingContext *param_1,Matrix4 *param_2)

{
  FontText *this_00;
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  int iVar11;
  undefined1 *puVar12;
  long *plVar13;
  int iVar14;
  float local_130;
  float fStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  float local_d8;
  undefined4 local_d4;
  undefined8 local_c8;
  long *local_c0;
  char acStack_b4 [44];
  long local_88;
  
                    // catch() { ... } // from try @ 0056d810 with catch @ 0056e38c
                    // catch() { ... } // from try @ 0056d854 with catch @ 0056e38c
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  if (this[0x48] == (SceneGridLayer)0x0) {
    CreateVertexData(this);
  }
  RenderingContext::SetTexturingEnabled(param_1,false);
                    // catch() { ... } // from try @ 0056d790 with catch @ 0056e3c4
                    // catch() { ... } // from try @ 0056d7d4 with catch @ 0056e3c4
  RenderingContext::UseProgram(param_1,0);
  RenderingContext::SetMatrix(param_1,param_2);
  RenderingContext::SetVertexAttribPointer(param_1,0x8074,3,0x1406,0xc,*(undefined8 *)(this + 0x50))
  ;
                    // catch() { ... } // from try @ 0056d8f0 with catch @ 0056e418
                    // catch() { ... } // from try @ 0056d990 with catch @ 0056e418
  RenderingContext::DrawArrays
            (param_1,1,0,
             (int)((ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50)) >> 2) * -0x55555555);
                    // catch() { ... } // from try @ 0056d740 with catch @ 0056e41c
                    // catch() { ... } // from try @ 0056da20 with catch @ 0056e41c
  iVar8 = *(int *)(this + 0x2c);
                    // catch() { ... } // from try @ 0056da50 with catch @ 0056e420
  if (0 < iVar8) {
                    // catch() { ... } // from try @ 0056dac4 with catch @ 0056e430
                    // catch() { ... } // from try @ 0056db88 with catch @ 0056e430
                    // catch() { ... } // from try @ 0056dbe8 with catch @ 0056e430
                    // catch() { ... } // from try @ 0056dc74 with catch @ 0056e430
    iVar11 = *(int *)(this + 0x28);
    iVar14 = 0;
    this_00 = (FontText *)(this + 0x68);
                    // try { // try from 0056e464 to 0066e48b has its CatchHandler @ 0056e540
    do {
      if (0 < iVar11) {
        iVar8 = 0;
                    // try { // try from 0056e48c to 0066e543 has its CatchHandler @ 0056d660
        do {
          uStack_120 = *(undefined8 *)(this + 0x18);
          local_128 = CONCAT44((float)((ulong)*(undefined8 *)(this + 8) >> 0x20) +
                               (float)((ulong)uStack_120 >> 0x20) * (float)iVar14,
                               (float)*(undefined8 *)(this + 8) + (float)uStack_120 * (float)iVar8);
          uVar6 = Rectangle::IntersectsWithRect((Rectangle *)&local_128,(Rectangle *)(this + 0x38));
          if ((uVar6 & 1) != 0) {
            if (*(long *)this_00 == 0) {
              Font::SystemFont();
              if (local_c0 != (long *)0x0) {
                local_c0[1] = local_c0[1] + 1;
              }
              plVar13 = *(long **)(this + 0x70);
              *(undefined8 *)(this + 0x68) = local_c8;
              *(long **)(this + 0x70) = local_c0;
              if ((plVar13 != (long *)0x0) &&
                 (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                (**(code **)(*plVar13 + 0x10))(plVar13);
                lVar10 = plVar13[2];
                plVar13[2] = lVar10 + -1;
                if (lVar10 + -1 == 0) {
                  (**(code **)(*plVar13 + 0x18))(plVar13);
                }
              }
              plVar13 = local_c0;
                    // catch() { ... } // from try @ 0056e69c with catch @ 0056e5ec
              if ((local_c0 != (long *)0x0) &&
                 (lVar10 = local_c0[1], local_c0[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                (**(code **)(*local_c0 + 0x10))(local_c0);
                    // try { // try from 0056e604 to 0066e60b has its CatchHandler @ 0056e6a8
                lVar10 = plVar13[2];
                plVar13[2] = lVar10 + -1;
                if (lVar10 + -1 == 0) {
                  (**(code **)(*plVar13 + 0x18))(plVar13);
                }
              }
            }
            FontText::Clear(this_00);
            local_130 = (float)local_128 + 10.0;
            fStack_12c = local_128._4_4_ + uStack_120._4_4_ + -20.0;
                    // catch() { ... } // from try @ 0056e0d0 with catch @ 0056e540
                    // catch() { ... } // from try @ 0056e464 with catch @ 0056e540
            uVar2 = *(uint *)(*(long *)(this + 0x30) +
                              (long)(iVar8 + *(int *)(this + 0x28) * iVar14) * 0x10 + 8);
            uVar1 = -uVar2;
            if (-1 < (int)uVar2) {
              uVar1 = uVar2;
            }
            local_110 = &DAT_007fd2f8;
            pcVar7 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_b4);
            if ((int)uVar2 < 0) {
              pcVar7 = pcVar7 + -1;
              *pcVar7 = '-';
              puVar12 = local_110;
            }
            else {
              puVar12 = &DAT_007fd2f8;
            }
                    // try { // try from 0056e638 to 0066e643 has its CatchHandler @ 0056e650
            FUN_00669e1c(&local_110,0,*(undefined8 *)(puVar12 + -0x18),pcVar7,
                         (long)acStack_b4 - (long)pcVar7);
                    // catch() { ... } // from try @ 0056e638 with catch @ 0056e650
            FontText::AddText(this_00,(string *)&local_110,0.0,(Vector2 *)&local_130);
                    // try { // try from 0056e674 to 0066e69b has its CatchHandler @ 0056e6a4
            if ((undefined8 *)(local_110 + -0x18) != &DAT_007fd2e0) {
              piVar9 = (int *)(local_110 + -8);
              do {
                iVar11 = *piVar9;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar11 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar11 < 1) {
                operator_delete(local_110 + -0x18);
              }
            }
            local_d8 = (*(float *)this + *(float *)(this + 4)) * 0.5;
                    // try { // try from 0056e69c to 0066e6b7 has its CatchHandler @ 0056e5ec
            local_e0 = 0;
            local_d4 = 0x3f800000;
                    // catch() { ... } // from try @ 0056e674 with catch @ 0056e6a4
            uStack_108 = 0;
            local_110 = (undefined1 *)0x3f800000;
                    // catch() { ... } // from try @ 0056e604 with catch @ 0056e6a8
            uStack_f8 = 0;
            local_100 = 0x3f80000000000000;
            uStack_e8 = 0x3f800000;
            local_f0 = 0;
                    // try { // try from 0056e6b8 to 0066e6c3 has its CatchHandler @ 0056e6c4
            C_Matrix4Mul((float *)param_2,(float *)&local_110,(float *)&local_c8);
                    // catch() { ... } // from try @ 0056e6b8 with catch @ 0056e6c4
            RenderingContext::SetMatrix(param_1,(Matrix4 *)&local_c8);
                    // try { // try from 0056e6c8 to 0066e6cb has its CatchHandler @ 0056e6d0
                    // catch() { ... } // from try @ 0056e6c8 with catch @ 0056e6d0
            FontText::Draw(this_00,param_1);
          }
          iVar11 = *(int *)(this + 0x28);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar11);
        iVar8 = *(int *)(this + 0x2c);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar8);
  }
  if (*(long *)(lVar5 + 0x28) != local_88) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::FastVector<Caver::SceneGridEntry*>::Resize(int)




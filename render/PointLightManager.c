// Caver::PointLightManager::PointLightManager()
// source: libswordigo_v1.4.12.so.c:476077-476085 (impl)
// address: 0x002e80e5
void __thiscall Caver::PointLightManager::PointLightManager(PointLightManager *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// Caver::PointLightManager::AddLight(Caver::PointLight const&)
// source: libswordigo_v1.4.12.so.c:476091-476128 (impl)
// address: 0x002e80f5
void __thiscall Caver::PointLightManager::AddLight(PointLightManager *this,PointLight *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)this;
  if (*(int *)(this + 4) <= iVar1) {
    iVar1 = *(int *)(this + 4) * 2;
    if (iVar1 < 0xb) {
      iVar1 = 10;
    }
    FastVector<>::Resize((FastVector<> *)this,iVar1);
                    // try { // try from 00561284 to 0066128f has its CatchHandler @ 0056144c
    iVar1 = *(int *)this;
  }
  puVar2 = (undefined8 *)(*(long *)(this + 8) + (long)iVar1 * 0x3c);
  *puVar2 = *(undefined8 *)param_1;
  *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined8 *)(param_1 + 0x2c);
  *(undefined8 *)((long)puVar2 + 0x34) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)((long)puVar2 + 0x2c) = uVar3;
                    // try { // try from 005612ac to 006612d3 has its CatchHandler @ 00561444
  uVar3 = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)((long)puVar2 + 0x24) = *(undefined8 *)(param_1 + 0x24);
  *(undefined8 *)((long)puVar2 + 0x1c) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)((long)puVar2 + 0x14) = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)((long)puVar2 + 0xc) = uVar3;
  *(int *)this = *(int *)this + 1;
  return;
}



// Caver::PointLightManager::GetOptimizedLights(Caver::Rectangle const&, Caver::PointLight*, int)



// Caver::PointLightManager::GetOptimizedLights(Caver::Rectangle const&, Caver::PointLight*, int)
// source: libswordigo_v1.4.12.so.c:476129-476839 (impl)
// address: 0x002e8161
ulong __thiscall
Caver::PointLightManager::GetOptimizedLights
          (PointLightManager *this,Rectangle *param_1,PointLight *param_2,int param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  long lVar14;
  PointLightGroup *pPVar15;
  float fVar16;
  float *pfVar17;
  PointLightGroup *pPVar18;
  int iVar19;
  ulong uVar20;
  float *pfVar21;
  float *pfVar22;
  void *pvVar23;
  PointLight *pPVar24;
  float *pfVar25;
  float *pfVar26;
  undefined8 *puVar27;
  ulong uVar28;
  long lVar29;
  float *pfVar30;
  uint uVar31;
  long lVar32;
  FastVector<> *pFVar33;
  FastVector<> *this_00;
  int iVar34;
  ulong uVar35;
  long lVar36;
  long *plVar37;
  uint uVar38;
  uint uVar39;
  float *pfVar40;
  long lVar41;
  undefined8 uVar42;
  float fVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  float fVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float *local_128;
  float *local_120;
  PointLightGroup *local_e8;
  float local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined8 local_bc;
  undefined8 uStack_b4;
  float local_a8 [2];
  undefined8 local_a0;
  long local_98;
  
                    // try { // try from 005612e0 to 006612e7 has its CatchHandler @ 005613f4
  lVar14 = tpidr_el0;
  local_98 = *(long *)(lVar14 + 0x28);
                    // try { // try from 00561308 to 0066132f has its CatchHandler @ 00561444
  this_00 = (FastVector<> *)(this + 0x10);
  *(undefined4 *)this_00 = 0;
  uVar38 = *(uint *)this;
  uVar35 = (ulong)uVar38;
  uVar2 = uVar38;
  if (param_3 <= (int)uVar38) {
    uVar2 = param_3;
  }
  if (uVar2 == 0) {
    uVar35 = 0;
  }
  else {
                    // try { // try from 00561330 to 00661417 has its CatchHandler @ 005611e8
    if (param_3 < (int)uVar38) {
      if (uVar2 == 1) {
        local_a8[0] = 0.0;
        local_a8[1] = 0.0;
        local_a0 = (void *)0x0;
        if (0 < (int)uVar38) {
          lVar29 = 0;
          pvVar23 = (void *)0x0;
          fVar52 = 0.0;
          lVar32 = 1;
          fVar53 = (float)0;
          while( true ) {
            lVar36 = *(long *)(this + 8);
            if ((int)fVar53 <= (int)fVar52) {
              iVar34 = (int)fVar53 * 2;
              if (iVar34 < 0xb) {
                iVar34 = 10;
              }
              FastVector<>::Resize((FastVector<> *)local_a8,iVar34);
              pvVar23 = local_a0;
              fVar52 = local_a8[0];
            }
            puVar1 = (undefined8 *)(lVar36 + lVar29);
            puVar27 = (undefined8 *)((long)pvVar23 + (long)(int)fVar52 * 0x3c);
            fVar52 = (float)((int)fVar52 + 1);
            *puVar27 = *puVar1;
            *(undefined4 *)(puVar27 + 1) = *(undefined4 *)(puVar1 + 1);
            uVar51 = *(undefined8 *)((long)puVar1 + 0x2c);
            *(undefined8 *)((long)puVar27 + 0x34) = *(undefined8 *)((long)puVar1 + 0x34);
            *(undefined8 *)((long)puVar27 + 0x2c) = uVar51;
            uVar51 = *(undefined8 *)((long)puVar1 + 0x1c);
            *(undefined8 *)((long)puVar27 + 0x24) = *(undefined8 *)((long)puVar1 + 0x24);
            *(undefined8 *)((long)puVar27 + 0x1c) = uVar51;
            uVar51 = *(undefined8 *)((long)puVar1 + 0xc);
            *(undefined8 *)((long)puVar27 + 0x14) = *(undefined8 *)((long)puVar1 + 0x14);
            *(undefined8 *)((long)puVar27 + 0xc) = uVar51;
            local_a8[0] = fVar52;
            if (*(int *)this <= lVar32) break;
            lVar29 = lVar29 + 0x3c;
            lVar32 = lVar32 + 1;
            fVar53 = local_a8[1];
          }
        }
        PointLightGroup::CombinedLight();
                    // catch() { ... } // from try @ 005612e0 with catch @ 005613f4
        *(PointLightGroup **)param_2 = local_e8;
        *(float *)(param_2 + 8) = local_e0;
        *(undefined8 *)(param_2 + 0x34) = uStack_b4;
        *(undefined8 *)(param_2 + 0x2c) = local_bc;
        *(undefined8 *)(param_2 + 0x24) = uStack_c4;
        *(undefined8 *)(param_2 + 0x1c) = local_cc;
                    // try { // try from 00561418 to 00661493 has its CatchHandler @ 005614ec
        *(undefined8 *)(param_2 + 0x14) = uStack_d4;
        *(ulong *)(param_2 + 0xc) = CONCAT44(uStack_d8,uStack_dc);
        if (local_a0 != (void *)0x0) {
          operator_delete__(local_a0);
        }
        uVar35 = 1;
      }
      else {
        if ((int)uVar2 < 1) {
          pfVar40 = (float *)0x0;
          pfVar30 = (float *)0x0;
        }
        else {
          iVar34 = 0;
                    // catch() { ... } // from try @ 00561418 with catch @ 005614ec
                    // catch() { ... } // from try @ 00561228 with catch @ 005614f0
          pfVar40 = (float *)0x0;
          uVar31 = 0;
          uVar38 = 0;
          local_128 = (float *)0x0;
          local_120 = (float *)0x0;
          pfVar21 = (float *)0x0;
          do {
            uVar51 = *(undefined8 *)param_1;
            fVar52 = *(float *)(param_1 + 8);
            fVar53 = *(float *)(param_1 + 0xc);
            pfVar30 = pfVar21;
            uVar39 = uVar38;
            pfVar22 = local_128;
            pfVar17 = local_120;
            if ((int)uVar31 <= (int)uVar38) {
              uVar12 = uVar31 * 2;
              if ((int)uVar12 < 0xb) {
                uVar12 = 10;
              }
                    // catch() { ... } // from try @ 005615a0 with catch @ 00561638
              uVar39 = uVar12;
              if ((int)uVar38 <= (int)uVar12) {
                uVar39 = uVar38;
              }
              if ((uVar31 != uVar12) &&
                 (pfVar40 = operator_new__((ulong)uVar12 << 3), pfVar30 = pfVar40, uVar31 = uVar12,
                 pfVar22 = pfVar40, pfVar17 = pfVar40, pfVar21 != (float *)0x0)) {
                if (0 < (int)uVar39) {
                  uVar20 = (ulong)(int)uVar39;
                  uVar35 = 0;
                  if (7 < uVar39) {
                    auVar13._8_8_ = 0;
                    auVar13._0_8_ = uVar20 - 1;
                    uVar28 = (uVar20 - 1) * 8;
                    // catch() { ... } // from try @ 00561210 with catch @ 00561560
                    // try { // try from 00561564 to 00661587 has its CatchHandler @ 00561564
                    // catch() { ... } // from try @ 00561564 with catch @ 00561564
                    // catch() { ... } // from try @ 005615ac with catch @ 00561564
                    if ((((!CARRY8(uVar28,(ulong)pfVar40)) && (SUB168(auVar13 * ZEXT816(8),8) == 0))
                        && (!CARRY8(uVar28,(ulong)pfVar21))) &&
                       ((!CARRY8(uVar28,(ulong)(pfVar40 + 1)) &&
                        (!CARRY8(uVar28,(ulong)(pfVar21 + 1)))))) {
                    // try { // try from 00561588 to 0066159b has its CatchHandler @ 005616a8
                    // try { // try from 005615a0 to 006615ab has its CatchHandler @ 00561638
                    // try { // try from 005615ac to 006616ab has its CatchHandler @ 00561564
                      uVar35 = 0;
                      if ((pfVar21 + uVar20 * 2 + -1 <= pfVar40 ||
                           pfVar40 + uVar20 * 2 + -1 <= local_128) &&
                         (pfVar21 + uVar20 * 2 <= pfVar40 + 1 || pfVar40 + uVar20 * 2 <= pfVar21 + 1
                         )) {
                        uVar35 = uVar20 & 0xfffffffffffffff8;
                        pfVar25 = pfVar21 + 8;
                        pfVar26 = pfVar40 + 8;
                        uVar28 = uVar35;
                        do {
                          uVar42 = *(undefined8 *)(pfVar25 + -8);
                          uVar45 = *(undefined8 *)(pfVar25 + -2);
                          uVar44 = *(undefined8 *)(pfVar25 + -4);
                          uVar48 = *(undefined8 *)(pfVar25 + 2);
                          uVar47 = *(undefined8 *)pfVar25;
                          uVar50 = *(undefined8 *)(pfVar25 + 6);
                          uVar49 = *(undefined8 *)(pfVar25 + 4);
                          uVar28 = uVar28 - 8;
                          *(undefined8 *)(pfVar26 + -6) = *(undefined8 *)(pfVar25 + -6);
                          *(undefined8 *)(pfVar26 + -8) = uVar42;
                          *(undefined8 *)(pfVar26 + -2) = uVar45;
                          *(undefined8 *)(pfVar26 + -4) = uVar44;
                          *(undefined8 *)(pfVar26 + 2) = uVar48;
                          *(undefined8 *)pfVar26 = uVar47;
                          *(undefined8 *)(pfVar26 + 6) = uVar50;
                          *(undefined8 *)(pfVar26 + 4) = uVar49;
                          pfVar25 = pfVar25 + 0x10;
                          pfVar26 = pfVar26 + 0x10;
                        } while (uVar28 != 0);
                        if (uVar35 == uVar20) goto LAB_0056169c;
                      }
                    }
                  }
                  do {
                    uVar28 = uVar35 + 1;
                    *(undefined8 *)(pfVar40 + uVar35 * 2) = *(undefined8 *)(pfVar21 + uVar35 * 2);
                    uVar35 = uVar28;
                  } while ((long)uVar28 < (long)uVar20);
                }
LAB_0056169c:
                operator_delete__(local_120);
              }
            }
            local_120 = pfVar17;
            local_128 = pfVar22;
                    // try { // try from 005616ac to 006616d7 has its CatchHandler @ 005616ac
                    // catch() { ... } // from try @ 005616ac with catch @ 005616ac
                    // catch() { ... } // from try @ 005616fc with catch @ 005616ac
                    // catch() { ... } // from try @ 005619c0 with catch @ 005616ac
                    // catch() { ... } // from try @ 00561bd0 with catch @ 005616ac
                    // catch() { ... } // from try @ 00561cf0 with catch @ 005616ac
            iVar34 = iVar34 + 1;
            *(ulong *)(pfVar30 + (long)(int)uVar39 * 2) =
                 CONCAT44((float)((ulong)uVar51 >> 0x20) + fVar53 * 0.5,
                          (float)uVar51 + (fVar52 * (float)iVar34) / (float)(int)(uVar2 + 1));
            pPVar18 = operator_new(0x10);
                    // try { // try from 005616d8 to 006616eb has its CatchHandler @ 00561c58
            *(undefined8 *)pPVar18 = 0;
            *(undefined8 *)(pPVar18 + 8) = 0;
            local_e8 = pPVar18;
            boost::detail::shared_count::shared_count<>((shared_count *)&local_e0,pPVar18);
                    // try { // try from 005616f0 to 006616fb has its CatchHandler @ 00561bf0
            boost::detail::sp_enable_shared_from_this(&local_e8,pPVar18,pPVar18);
                    // try { // try from 005616fc to 00661723 has its CatchHandler @ 005616ac
            iVar19 = *(int *)(this + 0x10);
            if (*(int *)(this + 0x14) <= iVar19) {
              iVar19 = *(int *)(this + 0x14) * 2;
              if (iVar19 < 0xb) {
                iVar19 = 10;
              }
              FastVector<>::Resize(this_00,iVar19);
              iVar19 = *(int *)this_00;
            }
                    // try { // try from 00561724 to 00661733 has its CatchHandler @ 00561be8
            lVar29 = *(long *)(this + 0x18);
            lVar32 = CONCAT44(uStack_dc,local_e0);
                    // try { // try from 00561734 to 0066173f has its CatchHandler @ 00561be4
            if (lVar32 != 0) {
              *(long *)(lVar32 + 8) = *(long *)(lVar32 + 8) + 1;
            }
            *(PointLightGroup **)(lVar29 + (long)iVar19 * 0x10) = local_e8;
            lVar29 = lVar29 + (long)iVar19 * 0x10;
            plVar37 = *(long **)(lVar29 + 8);
            *(long *)(lVar29 + 8) = lVar32;
            if ((plVar37 != (long *)0x0) &&
               (lVar29 = plVar37[1], plVar37[1] = lVar29 + -1, lVar29 + -1 == 0)) {
              (**(code **)(*plVar37 + 0x10))(plVar37);
                    // try { // try from 00561778 to 00661783 has its CatchHandler @ 00561b88
              lVar29 = plVar37[2];
              plVar37[2] = lVar29 + -1;
              if (lVar29 + -1 == 0) {
                (**(code **)(*plVar37 + 0x18))(plVar37);
              }
            }
                    // try { // try from 005617a0 to 006617c7 has its CatchHandler @ 00561b84
            *(int *)this_00 = *(int *)this_00 + 1;
            plVar37 = (long *)CONCAT44(uStack_dc,local_e0);
            if ((plVar37 != (long *)0x0) &&
               (lVar29 = plVar37[1], plVar37[1] = lVar29 + -1, lVar29 + -1 == 0)) {
              (**(code **)(*plVar37 + 0x10))(plVar37);
              lVar29 = plVar37[2];
                    // try { // try from 005617d0 to 006617db has its CatchHandler @ 00561bd4
              plVar37[2] = lVar29 + -1;
              if (lVar29 + -1 == 0) {
                    // try { // try from 005617dc to 006617e3 has its CatchHandler @ 00561b6c
                    // try { // try from 005617e4 to 006617ef has its CatchHandler @ 00561bd4
                (**(code **)(*plVar37 + 0x18))(plVar37);
              }
            }
            uVar38 = uVar39 + 1;
                    // try { // try from 005617f4 to 00661803 has its CatchHandler @ 00561c5c
            pfVar21 = pfVar30;
          } while (iVar34 < (int)uVar2);
        }
        Rectangle::RectangleByInsetting(param_1,100.0);
        if (0 < *(int *)this) {
          lVar29 = 0;
                    // try { // try from 0056183c to 00661847 has its CatchHandler @ 00561afc
          lVar32 = (long)(int)uVar2 + -1;
          do {
                    // try { // try from 00561864 to 0066188b has its CatchHandler @ 00561a9c
            pfVar21 = (float *)(*(long *)(this + 8) + lVar29 * 0x3c);
            local_e0 = pfVar21[0xe];
            fVar52 = *pfVar21;
            fVar6 = pfVar21[1];
            fVar53 = pfVar21[2];
            fVar7 = pfVar21[3];
            fVar3 = pfVar21[4];
            fVar8 = pfVar21[5];
            fVar4 = pfVar21[6];
            fVar9 = pfVar21[7];
            fVar5 = pfVar21[8];
            fVar10 = pfVar21[9];
            fVar11 = pfVar21[10];
            local_e8 = *(PointLightGroup **)(pfVar21 + 0xc);
            if (local_a8[0] <= fVar52) {
                    // try { // try from 005618bc to 006618bf has its CatchHandler @ 00561c5c
              fVar43 = 1.0;
              if (local_a8[0] + (float)local_a0 < fVar52) {
                fVar43 = fVar52 - (local_a8[0] + (float)local_a0);
                goto LAB_005618c8;
              }
            }
            else {
              fVar43 = local_a8[0] - fVar52;
                    // try { // try from 005618ac to 006618af has its CatchHandler @ 00561a88
LAB_005618c8:
              fVar43 = fVar43 / -100.0 + 1.0;
            }
                    // try { // try from 005618dc to 006618e7 has its CatchHandler @ 00561aac
            if (local_a8[1] <= fVar6) {
              if (local_a8[1] + local_a0._4_4_ < fVar6) {
                fVar46 = fVar6 - (local_a8[1] + local_a0._4_4_);
                goto LAB_005618fc;
              }
            }
            else {
              fVar46 = local_a8[1] - fVar6;
LAB_005618fc:
              fVar43 = fVar43 * (fVar46 / -100.0 + 1.0);
            }
                    // try { // try from 00561908 to 0066192f has its CatchHandler @ 00561a8c
            fVar43 = pfVar21[0xb] * fVar43;
            if (fVar52 <= *pfVar30) {
              pFVar33 = (FastVector<> *)**(undefined8 **)(this + 0x18);
              iVar34 = *(int *)pFVar33;
                    // try { // try from 00561ad0 to 00661bcf has its CatchHandler @ 00561d50
              if (*(int *)(pFVar33 + 4) <= iVar34) {
                iVar34 = *(int *)(pFVar33 + 4) * 2;
                if (iVar34 < 0xb) {
                  iVar34 = 10;
                }
                FastVector<>::Resize(pFVar33,iVar34);
LAB_00561b20:
                iVar34 = *(int *)pFVar33;
              }
LAB_00561b38:
              pfVar21 = (float *)(*(long *)(pFVar33 + 8) + (long)iVar34 * 0x3c);
              *pfVar21 = fVar52;
              pfVar21[1] = fVar6;
              pfVar21[2] = fVar53;
              pfVar21[3] = fVar7;
              pfVar21[4] = fVar3;
              pfVar21[5] = fVar8;
              pfVar21[6] = fVar4;
              pfVar21[7] = fVar9;
              pfVar21[8] = fVar5;
              pfVar21[9] = fVar10;
              pfVar21[10] = fVar11;
              pfVar21[0xb] = fVar43;
              pfVar21[0xe] = local_e0;
                    // catch() { ... } // from try @ 005617dc with catch @ 00561b6c
              *(PointLightGroup **)(pfVar21 + 0xc) = local_e8;
              *(int *)pFVar33 = *(int *)pFVar33 + 1;
            }
            else {
              if (pfVar30[lVar32 * 2] <= fVar52) {
                pFVar33 = *(FastVector<> **)(*(long *)(this + 0x18) + lVar32 * 0x10);
                    // catch() { ... } // from try @ 0056183c with catch @ 00561afc
                iVar34 = *(int *)pFVar33;
                if (*(int *)(pFVar33 + 4) <= iVar34) {
                  iVar34 = *(int *)(pFVar33 + 4) * 2;
                  if (iVar34 < 0xb) {
                    iVar34 = 10;
                  }
                  FastVector<>::Resize(pFVar33,iVar34);
                  goto LAB_00561b20;
                }
                goto LAB_00561b38;
              }
              if (1 < (int)uVar2) {
                lVar41 = 0;
                lVar36 = 1;
                pfVar21 = pfVar30;
                do {
                  fVar46 = local_e0;
                  pPVar18 = local_e8;
                    // try { // try from 00561950 to 00661977 has its CatchHandler @ 00561bd4
                  fVar54 = pfVar21[2];
                  if (fVar52 < fVar54) {
                    fVar55 = *pfVar21;
                    pFVar33 = *(FastVector<> **)(*(long *)(this + 0x18) + lVar41);
                    iVar34 = *(int *)pFVar33;
                    if (*(int *)(pFVar33 + 4) <= iVar34) {
                      iVar34 = *(int *)(pFVar33 + 4) * 2;
                      if (iVar34 < 0xb) {
                        iVar34 = 10;
                      }
                    // try { // try from 00561998 to 006619bf has its CatchHandler @ 00561b84
                      FastVector<>::Resize(pFVar33,iVar34);
                      iVar34 = *(int *)pFVar33;
                    }
                    fVar16 = local_e0;
                    pPVar15 = local_e8;
                    // try { // try from 005619c0 to 00661acf has its CatchHandler @ 005616ac
                    fVar54 = (fVar52 - fVar55) / (fVar54 - fVar55);
                    pfVar22 = (float *)(*(long *)(pFVar33 + 8) + (long)iVar34 * 0x3c);
                    *pfVar22 = fVar52;
                    pfVar22[1] = fVar6;
                    pfVar22[2] = fVar53;
                    pfVar22[3] = fVar7;
                    pfVar22[4] = fVar3;
                    pfVar22[5] = fVar8;
                    pfVar22[6] = fVar4;
                    pfVar22[7] = fVar9;
                    pfVar22[8] = fVar5;
                    pfVar22[9] = fVar10;
                    pfVar22[10] = fVar11;
                    pfVar22[0xb] = fVar43 * (1.0 - fVar54);
                    pfVar22[0xe] = fVar46;
                    *(PointLightGroup **)(pfVar22 + 0xc) = pPVar18;
                    *(int *)pFVar33 = *(int *)pFVar33 + 1;
                    pFVar33 = *(FastVector<> **)(*(long *)(this + 0x18) + lVar41 + 0x10);
                    iVar34 = *(int *)pFVar33;
                    if (*(int *)(pFVar33 + 4) <= iVar34) {
                      iVar34 = *(int *)(pFVar33 + 4) * 2;
                      if (iVar34 < 0xb) {
                        iVar34 = 10;
                      }
                      FastVector<>::Resize(pFVar33,iVar34);
                      iVar34 = *(int *)pFVar33;
                    }
                    pfVar22 = (float *)(*(long *)(pFVar33 + 8) + (long)iVar34 * 0x3c);
                    *pfVar22 = fVar52;
                    pfVar22[1] = fVar6;
                    pfVar22[2] = fVar53;
                    pfVar22[3] = fVar7;
                    pfVar22[4] = fVar3;
                    pfVar22[5] = fVar8;
                    pfVar22[6] = fVar4;
                    pfVar22[7] = fVar9;
                    pfVar22[8] = fVar5;
                    pfVar22[9] = fVar10;
                    pfVar22[10] = fVar11;
                    pfVar22[0xb] = fVar43 * fVar54;
                    // catch() { ... } // from try @ 005618ac with catch @ 00561a88
                    // catch() { ... } // from try @ 00561908 with catch @ 00561a8c
                    pfVar22[0xe] = fVar16;
                    *(PointLightGroup **)(pfVar22 + 0xc) = pPVar15;
                    // catch() { ... } // from try @ 00561864 with catch @ 00561a9c
                    *(int *)pFVar33 = *(int *)pFVar33 + 1;
                  }
                  lVar36 = lVar36 + 1;
                    // catch() { ... } // from try @ 005618dc with catch @ 00561aac
                  lVar41 = lVar41 + 0x10;
                  pfVar21 = pfVar21 + 2;
                } while (lVar36 < (int)uVar2);
              }
            }
                    // catch() { ... } // from try @ 005617a0 with catch @ 00561b84
                    // catch() { ... } // from try @ 00561998 with catch @ 00561b84
                    // catch() { ... } // from try @ 00561778 with catch @ 00561b88
            lVar29 = lVar29 + 1;
          } while (lVar29 < *(int *)this);
        }
        if ((int)uVar2 < 1) {
          uVar35 = 0;
        }
        else {
          lVar32 = 0;
          lVar29 = 0;
          uVar35 = 0;
          do {
                    // try { // try from 00561bd0 to 00661c7f has its CatchHandler @ 005616ac
            if (0 < **(int **)(*(long *)(this + 0x18) + lVar32)) {
                    // catch() { ... } // from try @ 005617d0 with catch @ 00561bd4
                    // catch() { ... } // from try @ 005617e4 with catch @ 00561bd4
                    // catch() { ... } // from try @ 00561950 with catch @ 00561bd4
              PointLightGroup::CombinedLight();
                    // catch() { ... } // from try @ 00561734 with catch @ 00561be4
              pPVar24 = param_2 + (long)(int)uVar35 * 0x3c;
                    // catch() { ... } // from try @ 00561724 with catch @ 00561be8
              uVar35 = (ulong)((int)uVar35 + 1);
              *(PointLightGroup **)pPVar24 = local_e8;
                    // catch() { ... } // from try @ 005616f0 with catch @ 00561bf0
              *(float *)(pPVar24 + 8) = local_e0;
              *(undefined8 *)(pPVar24 + 0x34) = uStack_b4;
              *(undefined8 *)(pPVar24 + 0x2c) = local_bc;
              *(undefined8 *)(pPVar24 + 0x24) = uStack_c4;
              *(undefined8 *)(pPVar24 + 0x1c) = local_cc;
              *(undefined8 *)(pPVar24 + 0x14) = uStack_d4;
              *(ulong *)(pPVar24 + 0xc) = CONCAT44(uStack_d8,uStack_dc);
            }
            lVar29 = lVar29 + 1;
            lVar32 = lVar32 + 0x10;
          } while (lVar29 < (int)uVar2);
        }
        if (pfVar30 != (float *)0x0) {
          operator_delete__(pfVar40);
        }
      }
    }
    else if (0 < (int)uVar38) {
      lVar32 = 0;
                    // catch() { ... } // from try @ 005612ac with catch @ 00561444
                    // catch() { ... } // from try @ 00561308 with catch @ 00561444
      lVar29 = 0;
      do {
                    // catch() { ... } // from try @ 00561284 with catch @ 0056144c
        pPVar24 = param_2 + lVar32;
        lVar29 = lVar29 + 1;
        puVar1 = (undefined8 *)(*(long *)(this + 8) + lVar32);
        lVar32 = lVar32 + 0x3c;
        *(undefined8 *)pPVar24 = *puVar1;
        *(undefined4 *)(pPVar24 + 8) = *(undefined4 *)(puVar1 + 1);
        uVar51 = *(undefined8 *)((long)puVar1 + 0x2c);
        *(undefined8 *)(pPVar24 + 0x34) = *(undefined8 *)((long)puVar1 + 0x34);
        *(undefined8 *)(pPVar24 + 0x2c) = uVar51;
        uVar51 = *(undefined8 *)((long)puVar1 + 0x1c);
        *(undefined8 *)(pPVar24 + 0x24) = *(undefined8 *)((long)puVar1 + 0x24);
        *(undefined8 *)(pPVar24 + 0x1c) = uVar51;
        uVar51 = *(undefined8 *)((long)puVar1 + 0xc);
        *(undefined8 *)(pPVar24 + 0x14) = *(undefined8 *)((long)puVar1 + 0x14);
        *(undefined8 *)(pPVar24 + 0xc) = uVar51;
        uVar35 = (ulong)*(int *)this;
      } while (lVar29 < (long)uVar35);
    }
  }
                    // try { // try from 00561494 to 00661563 has its CatchHandler @ 005611e8
  if (*(long *)(lVar14 + 0x28) != local_98) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar35 & 0xffffffff;
}



// Caver::PointLightGroup::CombinedLight() const

void Caver::PointLightGroup::CombinedLight(void)

{
  int iVar1;
  int *in_x0;
  float *in_x8;
  long lVar2;
  undefined8 *puVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  
  in_x8[6] = 0.0;
  in_x8[7] = 0.0;
  in_x8[4] = 0.0;
  in_x8[5] = 0.0;
  in_x8[10] = 0.0;
  in_x8[0xb] = 0.0;
  in_x8[8] = 0.0;
  in_x8[9] = 0.0;
  in_x8[2] = 0.0;
  in_x8[3] = 0.0;
  in_x8[0] = 0.0;
  in_x8[1] = 0.0;
  in_x8[0xd] = 3.4028235e+38;
  in_x8[0xe] = 3.4028235e+38;
  iVar1 = *in_x0;
  if (iVar1 < 1) {
    uVar5 = 0;
    fVar4 = 0.0;
    fVar17 = 0.0;
    uVar7 = 0;
    fVar6 = 0.0;
    fVar9 = 0.0;
    fVar10 = 0.0;
    uVar11 = 0;
    uVar8 = 0;
  }
  else {
    fVar12 = 3.4028235e+38;
    lVar2 = 0;
    uVar5 = 0;
    fVar4 = 0.0;
    fVar6 = 0.0;
    fVar9 = 0.0;
    fVar10 = 0.0;
    uVar11 = 0;
    uVar8 = 0;
    puVar3 = (undefined8 *)(*(long *)(in_x0 + 2) + 0x20);
                    // catch() { ... } // from try @ 00561ad0 with catch @ 00561d50
                    // catch() { ... } // from try @ 00561c80 with catch @ 00561d50
    uVar7 = 0;
    fVar13 = fVar12;
    do {
                    // try { // try from 00561d54 to 00661d7f has its CatchHandler @ 00561d54
                    // catch() { ... } // from try @ 00561d54 with catch @ 00561d54
                    // catch() { ... } // from try @ 00561da4 with catch @ 00561d54
      fVar22 = *(float *)((long)puVar3 + 0x14);
      fVar14 = *(float *)(puVar3 + 1);
      fVar19 = *(float *)((long)puVar3 + 0xc);
      fVar21 = *(float *)(puVar3 + -4);
      uVar20 = *(undefined8 *)((long)puVar3 + -0x1c);
      fVar17 = *(float *)((long)puVar3 + -0x14);
      uVar18 = puVar3[-2];
      uVar16 = puVar3[-1];
      uVar15 = *puVar3;
      if (fVar22 < fVar13) {
        in_x8[0xd] = fVar22;
        fVar13 = fVar22;
      }
                    // try { // try from 00561d80 to 00661d93 has its CatchHandler @ 00561ee0
      fVar22 = *(float *)(puVar3 + 3);
      if (fVar22 < fVar12) {
                    // try { // try from 00561d98 to 00661da3 has its CatchHandler @ 00561e70
        in_x8[0xe] = fVar22;
        fVar12 = fVar22;
      }
      lVar2 = lVar2 + 1;
      fVar10 = fVar19 + fVar10;
                    // try { // try from 00561da4 to 00661ee3 has its CatchHandler @ 00561d54
      fVar9 = fVar19 * fVar21 + fVar9;
      uVar5 = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19 + (float)((ulong)uVar5 >> 0x20),
                       (float)uVar20 * fVar19 + (float)uVar5);
      fVar6 = fVar17 + fVar6;
      uVar11 = CONCAT44((float)((ulong)uVar18 >> 0x20) + (float)((ulong)uVar11 >> 0x20),
                        (float)uVar18 + (float)uVar11);
      fVar17 = (float)((ulong)uVar16 >> 0x20) + (float)((ulong)uVar7 >> 0x20);
      uVar7 = CONCAT44(fVar17,(float)uVar16 + (float)uVar7);
      uVar8 = CONCAT44((float)((ulong)uVar15 >> 0x20) + (float)((ulong)uVar8 >> 0x20),
                       (float)uVar15 + (float)uVar8);
      fVar4 = fVar14 + fVar4;
      puVar3 = (undefined8 *)((long)puVar3 + 0x3c);
    } while (lVar2 < iVar1);
    in_x8[10] = fVar4;
    in_x8[0xb] = fVar10;
    *in_x8 = fVar9;
    *(undefined8 *)(in_x8 + 1) = uVar5;
    in_x8[3] = fVar6;
    *(undefined8 *)(in_x8 + 4) = uVar11;
    *(undefined8 *)(in_x8 + 6) = uVar7;
    *(undefined8 *)(in_x8 + 8) = uVar8;
  }
  fVar10 = 1.0 / fVar10;
  fVar12 = 1.0 / (float)iVar1;
  *in_x8 = fVar9 * fVar10;
  *(ulong *)(in_x8 + 1) = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar10,(float)uVar5 * fVar10);
  in_x8[3] = fVar12 * fVar6;
  *(ulong *)(in_x8 + 4) = CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar12,(float)uVar11 * fVar12);
  in_x8[6] = fVar12 * (float)uVar7;
  in_x8[7] = fVar12 * fVar17;
  *(ulong *)(in_x8 + 8) = CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar12,(float)uVar8 * fVar12);
  in_x8[10] = fVar12 * fVar4;
  return;
}



// Caver::PointLightManager::DrawDebugShapes(Caver::RenderingContext*)



// Caver::PointLightManager::DrawDebugShapes(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:476840-476986 (impl)
// address: 0x002e886d
void __thiscall
Caver::PointLightManager::DrawDebugShapes(PointLightManager *this,RenderingContext *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  float fVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  int local_138 [2];
  float local_130;
  float fStack_12c;
  float fStack_128;
  undefined8 local_f0;
  float local_e8;
  undefined8 local_e4;
  undefined4 local_dc;
  float local_d8;
  undefined8 local_d4;
  float local_cc;
  undefined8 local_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  float fStack_b0;
  float local_ac;
  float local_a8;
  undefined8 local_a4;
  long local_98;
  
                    // catch() { ... } // from try @ 00561d98 with catch @ 00561e70
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  iVar6 = *(int *)(this + 0x10);
  if (0 < iVar6) {
    lVar5 = *(long *)(this + 0x18);
    lVar10 = 0;
                    // catch() { ... } // from try @ 00561d80 with catch @ 00561ee0
    do {
                    // try { // try from 00561ee4 to 00661f0f has its CatchHandler @ 00561ee4
                    // catch() { ... } // from try @ 00561ee4 with catch @ 00561ee4
                    // catch() { ... } // from try @ 00561f34 with catch @ 00561ee4
      lVar11 = lVar10 * 0x10;
      if (**(int **)(lVar5 + lVar11) != 0) {
        local_130 = -NAN;
        RenderingContext::SetColor(param_1,(Color *)&local_130);
                    // try { // try from 00561f10 to 00661f23 has its CatchHandler @ 00562070
        PointLightGroup::CombinedLight();
        local_d8 = local_130 + -10.0;
                    // try { // try from 00561f28 to 00661f33 has its CatchHandler @ 00562000
        fVar13 = fStack_12c + -10.0;
        local_b8 = fStack_128 + 0.0;
        local_cc = local_130 + 10.0;
        fStack_bc = fStack_12c + 10.0;
                    // try { // try from 00561f34 to 00662073 has its CatchHandler @ 00561ee4
        local_d4 = CONCAT44(local_b8,fVar13);
        local_c8 = CONCAT44(local_b8,fVar13);
        local_a4 = CONCAT44(local_b8,fVar13);
        local_c0 = local_cc;
        local_b4 = local_d8;
        fStack_b0 = fStack_bc;
        local_ac = local_b8;
        local_a8 = local_d8;
        RenderingContext::SetVertexAttribPointer(param_1,0x8074,3,0x1406,0xc,&local_d8);
        RenderingContext::DrawArrays(param_1,3,0,5);
        lVar5 = *(long *)(this + 0x18);
        piVar7 = *(int **)(lVar5 + lVar11);
        iVar6 = *piVar7;
        if (0 < iVar6) {
          fVar13 = *(float *)(*(long *)(piVar7 + 2) + 0x2c);
          if (fVar13 <= 0.0) {
            fVar13 = 0.0;
          }
          if (iVar6 != 1) {
            lVar9 = 1;
            pfVar8 = (float *)(*(long *)(piVar7 + 2) + 0x68);
            do {
              lVar9 = lVar9 + 1;
              fVar3 = *pfVar8;
              if (*pfVar8 <= fVar13) {
                fVar3 = fVar13;
              }
              fVar13 = fVar3;
              pfVar8 = pfVar8 + 0xf;
            } while (lVar9 < iVar6);
            if (iVar6 < 1) goto LAB_00562088;
          }
          lVar12 = 0;
          lVar9 = 0;
          do {
            local_f0 = CONCAT44(fStack_12c,local_130);
            local_e8 = fStack_128;
                    // catch() { ... } // from try @ 00561f28 with catch @ 00562000
            puVar1 = (undefined8 *)(*(long *)(piVar7 + 2) + lVar12);
            local_e4 = *puVar1;
            local_dc = *(undefined4 *)(puVar1 + 1);
            uVar4 = (uint)((*(float *)((long)puVar1 + 0x2c) / fVar13) * 255.0);
            if (0xfe < (int)uVar4) {
              uVar4 = 0xff;
            }
            local_138[0] = (uVar4 & 0xff) * 0x1010101;
            RenderingContext::SetColor(param_1,(Color *)local_138);
            RenderingContext::SetVertexAttribPointer(param_1,0x8074,3,0x1406,0xc,&local_f0);
            RenderingContext::DrawArrays(param_1,1,0,2);
            lVar5 = *(long *)(this + 0x18);
                    // catch() { ... } // from try @ 00561f10 with catch @ 00562070
            lVar9 = lVar9 + 1;
                    // try { // try from 00562074 to 006620a3 has its CatchHandler @ 00562074
                    // catch() { ... } // from try @ 00562074 with catch @ 00562074
                    // catch() { ... } // from try @ 005620c8 with catch @ 00562074
                    // catch() { ... } // from try @ 00562134 with catch @ 00562074
                    // catch() { ... } // from try @ 005621fc with catch @ 00562074
                    // catch() { ... } // from try @ 005622e8 with catch @ 00562074
                    // catch() { ... } // from try @ 00562538 with catch @ 00562074
            lVar12 = lVar12 + 0x3c;
            piVar7 = *(int **)(lVar5 + lVar11);
          } while (lVar9 < *piVar7);
        }
LAB_00562088:
        iVar6 = *(int *)(this + 0x10);
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 < iVar6);
  }
                    // try { // try from 005620a4 to 006620b7 has its CatchHandler @ 005625cc
  if (*(long *)(lVar2 + 0x28) == local_98) {
                    // try { // try from 005620bc to 006620c7 has its CatchHandler @ 00562558
                    // try { // try from 005620c8 to 0066211b has its CatchHandler @ 00562074
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::FastVector<Caver::PointLight>::Resize(int)




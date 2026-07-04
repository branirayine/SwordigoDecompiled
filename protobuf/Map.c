// Caver::Map::LoadFromProtobufMessage(Caver::Proto::Map const&)
// source: libswordigo_v1.4.12.so.c:375777-376105 (impl)
// address: 0x002a3565
void __thiscall Caver::Map::LoadFromProtobufMessage(Map *this,Map *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  MapZone *pMVar7;
  long *plVar8;
  MapNode *pMVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  undefined4 uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  MapZone *pMVar20;
  long *plVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  long local_a0;
  MapNode *local_98;
  long *local_90 [2];
  MapZone *local_80;
  undefined8 local_78;
  undefined2 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar22 = 0;
    lVar18 = 0;
    do {
      pMVar20 = *(MapZone **)(*(long *)(param_1 + 0x10) + lVar22 * 8);
      pMVar7 = operator_new(0x38);
      MapZone::MapZone(pMVar7);
      local_80 = pMVar7;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_78,pMVar7);
      boost::detail::sp_enable_shared_from_this(&local_80,pMVar7,pMVar7);
      MapZone::LoadFromProtobufMessage(local_80,pMVar20);
      FUN_0066a528(&local_98,local_80);
      plVar8 = (long *)std::map<>::operator[]((map<> *)(this + 0x48),(string *)&local_98);
      if (local_78 != (long *)0x0) {
        local_78[1] = local_78[1] + 1;
      }
      plVar21 = (long *)plVar8[1];
      *plVar8 = (long)local_80;
      plVar8[1] = (long)local_78;
      if ((plVar21 != (long *)0x0) &&
         (lVar12 = plVar21[1], plVar21[1] = lVar12 + -1, lVar12 + -1 == 0)) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        lVar12 = plVar21[2];
        plVar21[2] = lVar12 + -1;
        if (lVar12 + -1 == 0) {
          (**(code **)(*plVar21 + 0x18))(plVar21);
        }
      }
      if (local_98 + -0x18 != (MapNode *)&DAT_007fd2e0) {
        pMVar9 = local_98 + -8;
        do {
          iVar1 = *(int *)pMVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pMVar9,0x10);
          if (bVar3) {
            *(int *)pMVar9 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete(local_98 + -0x18);
        }
      }
      if (0 < *(int *)(pMVar20 + 0x28)) {
        lVar12 = 0;
        lVar18 = (long)(int)lVar18;
        do {
          pMVar9 = operator_new(0x78);
          MapNode::MapNode(pMVar9);
          local_98 = pMVar9;
          boost::detail::shared_count::shared_count<>((shared_count *)local_90,pMVar9);
          boost::detail::sp_enable_shared_from_this(&local_98,pMVar9,pMVar9);
          *(long *)local_98 = lVar18;
          *(MapZone **)(local_98 + 0x28) = local_80;
          MapNode::LoadFromProtobufMessage
                    (local_98,*(MapNode **)(*(long *)(pMVar20 + 0x20) + lVar12 * 8));
          puVar6 = *(undefined8 **)(this + 8);
          if (puVar6 == *(undefined8 **)(this + 0x10)) {
            std::vector<>::_M_insert_aux((vector<> *)this,puVar6,&local_98);
          }
          else {
            *puVar6 = local_98;
            puVar6[1] = local_90[0];
            if (local_90[0] != (long *)0x0) {
              local_90[0][1] = local_90[0][1] + 1;
            }
            *(undefined8 **)(this + 8) = puVar6 + 2;
          }
          FUN_0066a528(&local_a0,local_98 + 0x10);
          plVar8 = (long *)std::map<>::operator[]((map<> *)(this + 0x18),(string *)&local_a0);
          if (local_90[0] != (long *)0x0) {
            local_90[0][1] = local_90[0][1] + 1;
          }
          plVar21 = (long *)plVar8[1];
          *plVar8 = (long)local_98;
          plVar8[1] = (long)local_90[0];
          if ((plVar21 != (long *)0x0) &&
             (lVar14 = plVar21[1], plVar21[1] = lVar14 + -1, lVar14 + -1 == 0)) {
            (**(code **)(*plVar21 + 0x10))(plVar21);
            lVar14 = plVar21[2];
            plVar21[2] = lVar14 + -1;
            if (lVar14 + -1 == 0) {
              (**(code **)(*plVar21 + 0x18))(plVar21);
            }
          }
          if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
            piVar13 = (int *)(local_a0 + -8);
            do {
              iVar1 = *piVar13;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
              if (bVar3) {
                *piVar13 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 < 1) {
              operator_delete((undefined8 *)(local_a0 + -0x18));
            }
          }
          plVar8 = *(long **)(local_80 + 0x18);
          if (plVar8 == *(long **)(local_80 + 0x20)) {
            std::vector<>::_M_insert_aux((vector<> *)(local_80 + 0x10),plVar8,&local_98);
            plVar8 = local_90[0];
          }
          else {
            *plVar8 = (long)local_98;
            plVar8[1] = (long)local_90[0];
            if (local_90[0] != (long *)0x0) {
              local_90[0][1] = local_90[0][1] + 1;
            }
            *(long **)(local_80 + 0x18) = plVar8 + 2;
            plVar8 = local_90[0];
          }
          local_90[0] = plVar8;
          if ((plVar8 != (long *)0x0) &&
             (lVar14 = plVar8[1], plVar8[1] = lVar14 + -1, lVar14 + -1 == 0)) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar14 = plVar8[2];
            plVar8[2] = lVar14 + -1;
            if (lVar14 + -1 == 0) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
          lVar12 = lVar12 + 1;
          lVar18 = lVar18 + 1;
        } while (lVar12 < *(int *)(pMVar20 + 0x28));
      }
      plVar8 = local_78;
      if ((local_78 != (long *)0x0) &&
         (lVar12 = local_78[1], local_78[1] = lVar12 + -1, lVar12 + -1 == 0)) {
        (**(code **)(*local_78 + 0x10))(local_78);
        lVar12 = plVar8[2];
        plVar8[2] = lVar12 + -1;
        if (lVar12 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
      lVar22 = lVar22 + 1;
    } while (lVar22 < *(int *)(param_1 + 0x18));
  }
  plVar21 = *(long **)(this + 8);
  plVar8 = *(long **)this;
  if ((long)plVar21 - (long)plVar8 != 0) {
    if (plVar8 != plVar21) {
      uVar19 = (((long)plVar21 - (long)plVar8) - 0x10U >> 4) + 1;
      plVar11 = plVar8;
      if (2 < uVar19) {
        uVar16 = uVar19 & 0x1ffffffffffffffe;
        plVar11 = plVar8 + 2;
        uVar17 = uVar16;
        do {
          lVar18 = *plVar11;
          uVar17 = uVar17 - 2;
          *(undefined1 *)(plVar11[-2] + 0x5c) = 0;
          *(undefined1 *)(lVar18 + 0x5c) = 0;
          plVar11 = plVar11 + 4;
        } while (uVar17 != 0);
        plVar11 = plVar8 + uVar16 * 2;
        if (uVar19 == uVar16) goto LAB_004bae08;
      }
      do {
        plVar10 = plVar11 + 2;
        *(undefined1 *)(*plVar11 + 0x5c) = 0;
        plVar11 = plVar10;
      } while (plVar21 != plVar10);
    }
LAB_004bae08:
    pMVar9 = (MapNode *)*plVar8;
    *(undefined8 *)(pMVar9 + 8) = 0;
    pMVar9[0x5c] = (MapNode)0x1;
    RecursivelySetNodePositions(this,pMVar9);
    plVar8 = *(long **)this;
    plVar21 = *(long **)(this + 8);
    if (plVar8 == plVar21) goto LAB_004bb098;
    fVar23 = 3.4028235e+38;
    fVar24 = 3.4028235e+38;
    uVar25 = NEON_fmov(0xc1800000,4);
    plVar11 = plVar8;
    do {
      plVar10 = plVar11 + 2;
      uVar27 = *(undefined8 *)(*plVar11 + 8);
      *(undefined1 *)(*plVar11 + 0x5c) = 0;
      fVar26 = (float)uVar27;
      fVar28 = (float)((ulong)uVar27 >> 0x20);
      fVar23 = (float)((uint)fVar23 ^
                      ((uint)fVar23 ^ (uint)(fVar26 + (float)uVar25)) & -(uint)(fVar26 < fVar23));
      fVar24 = (float)((uint)fVar24 ^
                      ((uint)fVar24 ^ (uint)(fVar28 + (float)((ulong)uVar25 >> 0x20))) &
                      -(uint)(fVar28 < fVar24));
      plVar11 = plVar10;
    } while (plVar21 != plVar10);
    plVar11 = plVar8;
    if (plVar8 == plVar21) goto LAB_004bb098;
    do {
      plVar10 = plVar11 + 2;
      uVar25 = *(undefined8 *)(*plVar11 + 8);
      *(ulong *)(*plVar11 + 8) =
           CONCAT44((float)((ulong)uVar25 >> 0x20) - fVar24,(float)uVar25 - fVar23);
      plVar11 = plVar10;
    } while (plVar21 != plVar10);
  }
  if (plVar8 != plVar21) {
    do {
      lVar22 = *plVar8;
      lVar18 = *(long *)(lVar22 + 0x38) - *(long *)(lVar22 + 0x30);
      if (lVar18 != 0) {
        uVar19 = 0;
        while( true ) {
          if (*(char *)(*(long *)(lVar22 + 0x30) + uVar19 * 0x18 + 0x11) == '\0') {
            lVar22 = *(long *)(lVar22 + 0x30) + uVar19 * 0x18;
            FUN_0066a528(&local_80,lVar22);
            uVar15 = 1;
            local_70 = CONCAT11(1,(char)*(undefined2 *)(lVar22 + 0x10));
            uVar4 = *(int *)(*(long *)(*plVar8 + 0x30) + uVar19 * 0x18 + 8) - 1;
            if (uVar4 < 8) {
              uVar15 = *(undefined4 *)(&DAT_00691f30 + (long)(int)uVar4 * 4);
            }
            local_78 = (long *)CONCAT44((int)((ulong)*(undefined8 *)(lVar22 + 8) >> 0x20),uVar15);
            FUN_0066a528(&local_98,*plVar8 + 0x10);
            FUN_0066a6a8(&local_80,&local_98);
            if (local_98 + -0x18 != (MapNode *)&DAT_007fd2e0) {
              pMVar9 = local_98 + -8;
              do {
                iVar1 = *(int *)pMVar9;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pMVar9,0x10);
                if (bVar3) {
                  *(int *)pMVar9 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar1 < 1) {
                operator_delete(local_98 + -0x18);
              }
            }
            puVar6 = (undefined8 *)
                     std::map<>::operator[]
                               ((map<> *)(this + 0x18),
                                (string *)(*(long *)(*plVar8 + 0x30) + uVar19 * 0x18));
            pMVar9 = (MapNode *)*puVar6;
            plVar11 = (long *)puVar6[1];
            if (plVar11 != (long *)0x0) {
              plVar11[1] = plVar11[1] + 1;
            }
            if (pMVar9 != (MapNode *)0x0) {
              MapNode::AddPortal(pMVar9,(Portal *)&local_80);
            }
            if ((plVar11 != (long *)0x0) &&
               (lVar22 = plVar11[1], plVar11[1] = lVar22 + -1, lVar22 + -1 == 0)) {
              (**(code **)(*plVar11 + 0x10))(plVar11);
              lVar22 = plVar11[2];
              plVar11[2] = lVar22 + -1;
              if (lVar22 + -1 == 0) {
                (**(code **)(*plVar11 + 0x18))(plVar11);
              }
            }
            if (local_80 + -0x18 != (MapZone *)&DAT_007fd2e0) {
              pMVar7 = local_80 + -8;
              do {
                iVar1 = *(int *)pMVar7;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pMVar7,0x10);
                if (bVar3) {
                  *(int *)pMVar7 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar1 < 1) {
                operator_delete(local_80 + -0x18);
              }
            }
          }
          uVar19 = uVar19 + 1;
          if ((ulong)((lVar18 >> 3) * -0x5555555555555555) <= uVar19) break;
          lVar22 = *plVar8;
        }
      }
      plVar8 = plVar8 + 2;
    } while (plVar8 != plVar21);
  }
LAB_004bb098:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



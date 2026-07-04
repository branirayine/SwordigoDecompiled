// Caver::MusicPlaylist::LoadFromProtobufMessage(Caver::Proto::MusicPlaylist const&)
// source: libswordigo_v1.4.12.so.c:501292-501367 (impl)
// address: 0x002f8659
void __thiscall
Caver::MusicPlaylist::LoadFromProtobufMessage(MusicPlaylist *this,MusicPlaylist *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  undefined1 *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_0066a6a8(this,*(undefined8 *)(param_1 + 0x10));
                    // catch() { ... } // from try @ 00581154 with catch @ 00583360
  if (0 < *(int *)(param_1 + 0x20)) {
                    // catch() { ... } // from try @ 00580fd0 with catch @ 00583364
                    // catch() { ... } // from try @ 00580ef4 with catch @ 00583368
    lVar7 = 0;
    do {
      local_70 = 0x3f800000;
      local_78 = &DAT_007fd2f8;
      FUN_0066a6a8(&local_78,
                   *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x18) + lVar7 * 8) + 0x10));
      lVar6 = *(long *)(*(long *)(param_1 + 0x18) + lVar7 * 8);
      if ((*(byte *)(lVar6 + 0x1c) >> 1 & 1) != 0) {
        local_70 = *(undefined4 *)(lVar6 + 0x18);
                    // catch() { ... } // from try @ 0058117c with catch @ 005833f4
      }
                    // catch() { ... } // from try @ 0058112c with catch @ 005833f8
      lVar6 = *(long *)(this + 0x18);
      if (lVar6 == *(long *)(this + 0x20)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x10),lVar6,&local_78);
      }
      else {
        FUN_0066a528(lVar6,&local_78);
        *(undefined4 *)(lVar6 + 8) = local_70;
        *(long *)(this + 0x18) = *(long *)(this + 0x18) + 0x10;
      }
      if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
        piVar5 = (int *)(local_78 + -8);
        do {
          iVar1 = *piVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar3) {
            *piVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
                    // catch() { ... } // from try @ 00580e60 with catch @ 005833b8
                    // catch() { ... } // from try @ 005815fc with catch @ 005833bc
                    // catch() { ... } // from try @ 005819ac with catch @ 005833bc
          operator_delete(local_78 + -0x18);
        }
      }
                    // catch() { ... } // from try @ 005810f8 with catch @ 00583448
                    // catch() { ... } // from try @ 005810a8 with catch @ 0058344c
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(int *)(param_1 + 0x20));
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00580fa8 with catch @ 00583488
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 00581080 with catch @ 0058347c
                    // catch() { ... } // from try @ 00581078 with catch @ 00583480
                    // catch() { ... } // from try @ 00581004 with catch @ 00583484
  return;
}


// Caver::MusicPlaylist::SaveToProtobufMessage(Caver::Proto::MusicPlaylist*)
// source: libswordigo_v1.4.12.so.c:501374-501476 (impl)
// address: 0x002f8705
void __thiscall
Caver::MusicPlaylist::SaveToProtobufMessage(MusicPlaylist *this,MusicPlaylist *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  MusicTrack *this_00;
  long local_78 [2];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  puVar7 = *(undefined8 **)(param_1 + 0x10);
                    // catch() { ... } // from try @ 00580d9c with catch @ 0058352c
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 1;
                    // catch() { ... } // from try @ 00581094 with catch @ 00583538
                    // catch() { ... } // from try @ 005810d8 with catch @ 00583538
  if (puVar7 == &Proto::MusicPlaylist::_default_name_) {
    puVar7 = operator_new(8);
    *puVar7 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x10) = puVar7;
  }
  FUN_0066a6a8(puVar7,this);
  lVar10 = *(long *)(this + 0x10);
  lVar3 = *(long *)(this + 0x18);
  if (lVar10 != lVar3) {
                    // catch() { ... } // from try @ 00580ea8 with catch @ 00583570
                    // catch() { ... } // from try @ 00580f3c with catch @ 00583570
    do {
      iVar2 = *(int *)(param_1 + 0x20);
      iVar8 = *(int *)(param_1 + 0x24);
                    // catch() { ... } // from try @ 00580d90 with catch @ 005835d8
                    // catch() { ... } // from try @ 00580da4 with catch @ 005835d8
                    // catch() { ... } // from try @ 00580ff8 with catch @ 005835d8
                    // catch() { ... } // from try @ 0058100c with catch @ 005835d8
                    // catch() { ... } // from try @ 00581370 with catch @ 005835dc
      if (iVar2 < iVar8) {
                    // catch() { ... } // from try @ 00581284 with catch @ 005835e0
        *(int *)(param_1 + 0x20) = iVar2 + 1;
        this_00 = *(MusicTrack **)(*(long *)(param_1 + 0x18) + (long)iVar2 * 8);
      }
      else {
        if (iVar8 == *(int *)(param_1 + 0x28)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x18),iVar8 + 1);
          iVar8 = *(int *)(param_1 + 0x24);
        }
                    // catch() { ... } // from try @ 00581278 with catch @ 00583618
        *(int *)(param_1 + 0x24) = iVar8 + 1;
                    // catch() { ... } // from try @ 00581258 with catch @ 0058361c
        this_00 = operator_new(0x20);
                    // catch() { ... } // from try @ 00581214 with catch @ 00583620
        Proto::MusicTrack::MusicTrack(this_00);
        iVar2 = *(int *)(param_1 + 0x20);
        *(int *)(param_1 + 0x20) = iVar2 + 1;
        *(MusicTrack **)(*(long *)(param_1 + 0x18) + (long)iVar2 * 8) = this_00;
      }
      FUN_0066a528(local_78,lVar10);
      puVar7 = *(undefined8 **)(this_00 + 0x10);
      *(uint *)(this_00 + 0x1c) = *(uint *)(this_00 + 0x1c) | 1;
      if (puVar7 == &Proto::MusicTrack::_default_resource_name_) {
        puVar7 = operator_new(8);
        *puVar7 = &DAT_007fd2f8;
        *(undefined8 **)(this_00 + 0x10) = puVar7;
      }
      FUN_0066a6a8(puVar7,local_78);
                    // catch() { ... } // from try @ 0058120c with catch @ 00583684
      if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
        piVar9 = (int *)(local_78[0] + -8);
        do {
          iVar2 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_78[0] + -0x18));
        }
      }
      puVar1 = (undefined4 *)(lVar10 + 8);
      lVar10 = lVar10 + 0x10;
                    // catch() { ... } // from try @ 00581348 with catch @ 00583694
      *(undefined4 *)(this_00 + 0x18) = *puVar1;
      *(uint *)(this_00 + 0x1c) = *(uint *)(this_00 + 0x1c) | 2;
    } while (lVar10 != lVar3);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



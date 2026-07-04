// Caver::ItemDropComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:128809-128974 (impl)
// address: 0x001ffccd
void __thiscall
Caver::ItemDropComponent::LoadFromProtobufMessage(ItemDropComponent *this,Component *param_1)

{
  FastVector<> *this_00;
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 *local_90;
  undefined1 *puStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar5 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::ItemDropComponent::extension,DAT_007e97d0)
  ;
  FUN_0066a6a8(this + 0x78,*(undefined8 *)(lVar5 + 0x10));
  FUN_0066a6a8(this + 0x80,*(undefined8 *)(lVar5 + 0x18));
  uVar1 = *(uint *)(lVar5 + 0x5c);
  if ((uVar1 >> 3 & 1) != 0) {
    this[0x70] = *(ItemDropComponent *)(lVar5 + 0x58);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    this[0x71] = *(ItemDropComponent *)(lVar5 + 0x59);
  }
  iVar6 = *(int *)(lVar5 + 0x28);
  this_00 = (FastVector<> *)(this + 0x88);
  if (*(int *)(this + 0x8c) < iVar6) {
    FastVector<>::Resize(this_00,iVar6);
    iVar6 = *(int *)(lVar5 + 0x28);
  }
  if (0 < iVar6) {
    lVar10 = 0;
    do {
      lVar8 = *(long *)(*(long *)(lVar5 + 0x20) + lVar10 * 8);
      puStack_88 = &DAT_007fd2f8;
      local_90 = &DAT_007fd2f8;
      FUN_0066a6a8(&local_90,*(undefined8 *)(lVar8 + 0x10));
      FUN_0066a6a8((ulong)&local_90 | 8,*(undefined8 *)(lVar8 + 0x18));
      local_80 = (undefined4)*(undefined8 *)(lVar8 + 0x20);
      uStack_7c = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x20) >> 0x20);
      local_78 = *(undefined4 *)(lVar8 + 0x28);
      iVar6 = *(int *)(this + 0x88);
      if (*(int *)(this + 0x8c) <= iVar6) {
        iVar6 = *(int *)(this + 0x8c) * 2;
        if (iVar6 < 0xb) {
          iVar6 = 10;
        }
        FastVector<>::Resize(this_00,iVar6);
        iVar6 = *(int *)this_00;
      }
      lVar9 = *(long *)(this + 0x90);
      lVar8 = lVar9 + (long)iVar6 * 0x20;
      FUN_0066a6a8(lVar8,&local_90);
      FUN_0066a6a8(lVar8 + 8,(ulong)&local_90 | 8);
      lVar9 = lVar9 + (long)iVar6 * 0x20;
      *(undefined4 *)(lVar9 + 0x18) = local_78;
      *(ulong *)(lVar9 + 0x10) = CONCAT44(uStack_7c,local_80);
      *(int *)this_00 = *(int *)this_00 + 1;
      if ((undefined8 *)(puStack_88 + -0x18) != &DAT_007fd2e0) {
        piVar7 = (int *)(puStack_88 + -8);
        do {
          iVar6 = *piVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar6 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar6 < 1) {
          operator_delete(puStack_88 + -0x18);
        }
      }
      if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
        piVar7 = (int *)(local_90 + -8);
        do {
          iVar6 = *piVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar6 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar6 < 1) {
          operator_delete(local_90 + -0x18);
        }
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 < *(int *)(lVar5 + 0x28));
  }
  if ((*(long *)(**(long **)(lVar5 + 0x10) + -0x18) != 0) && (*(int *)this_00 == 0)) {
    local_90 = &DAT_007fd2f8;
    puStack_88 = local_90;
    FUN_0066a6a8(&local_90);
    FUN_0066a6a8((ulong)&local_90 | 8,*(undefined8 *)(lVar5 + 0x18));
    local_80 = 0x3f800000;
    uStack_7c = 1;
    local_78 = 1;
    iVar6 = *(int *)(this + 0x88);
    if (*(int *)(this + 0x8c) <= iVar6) {
      iVar6 = *(int *)(this + 0x8c) * 2;
      if (iVar6 < 0xb) {
        iVar6 = 10;
      }
      FastVector<>::Resize(this_00,iVar6);
      iVar6 = *(int *)this_00;
    }
    lVar10 = *(long *)(this + 0x90);
    lVar5 = lVar10 + (long)iVar6 * 0x20;
    FUN_0066a6a8(lVar5,&local_90);
    FUN_0066a6a8(lVar5 + 8,(ulong)&local_90 | 8);
    lVar10 = lVar10 + (long)iVar6 * 0x20;
    *(undefined4 *)(lVar10 + 0x18) = local_78;
    *(ulong *)(lVar10 + 0x10) = CONCAT44(uStack_7c,local_80);
    *(int *)this_00 = *(int *)this_00 + 1;
    if ((undefined8 *)(puStack_88 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(puStack_88 + -8);
      do {
        iVar6 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 < 1) {
        operator_delete(puStack_88 + -0x18);
      }
    }
    if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_90 + -8);
      do {
        iVar6 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 < 1) {
        operator_delete(local_90 + -0x18);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



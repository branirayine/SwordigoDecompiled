// Caver::MapNode::LoadFromProtobufMessage(Caver::Proto::MapNode const&)
// source: libswordigo_v1.4.12.so.c:378680-378779 (impl)
// address: 0x002a50c9
void __thiscall Caver::MapNode::LoadFromProtobufMessage(MapNode *this,MapNode *param_1)

{
  MapNode *pMVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  undefined1 *local_90;
  undefined8 local_88;
  undefined2 local_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  pMVar1 = Proto::MapNode::default_instance_;
  if (*(long *)(param_1 + 0x10) != 0) {
    pMVar1 = param_1;
  }
  *(undefined8 *)(this + 8) = *(undefined8 *)(*(long *)(pMVar1 + 0x10) + 0xc);
  FUN_0066a6a8(this + 0x10,*(undefined8 *)(param_1 + 0x18));
  FUN_0066a6a8(this + 0x18,*(undefined8 *)(param_1 + 0x20));
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x60);
  if (0 < *(int *)(param_1 + 0x30)) {
    lVar9 = 0;
    do {
      local_88 = 1;
      local_80 = 0;
      local_90 = &DAT_007fd2f8;
      FUN_0066a6a8(&local_90,
                   *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + lVar9 * 8) + 0x10));
      lVar8 = *(long *)(*(long *)(param_1 + 0x28) + lVar9 * 8);
      local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(lVar8 + 0x18));
                    // try { // try from 004bec68 to 005bec8f has its CatchHandler @ 004becc4
      if ((*(int *)(lVar8 + 0x1c) == 1) || (*(int *)(lVar8 + 0x1c) == 2)) {
        local_88 = *(undefined8 *)(lVar8 + 0x18);
      }
      local_80 = CONCAT11(local_80._1_1_,*(undefined1 *)(lVar8 + 0x20));
      lVar8 = *(long *)(this + 0x38);
      if (lVar8 == *(long *)(this + 0x40)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x30),lVar8,&local_90);
      }
      else {
        FUN_0066a528(lVar8,&local_90);
                    // try { // try from 004bec90 to 005becdf has its CatchHandler @ 004bec04
        *(undefined2 *)(lVar8 + 0x10) = local_80;
        *(undefined8 *)(lVar8 + 8) = local_88;
        *(long *)(this + 0x38) = *(long *)(this + 0x38) + 0x18;
      }
                    // catch() { ... } // from try @ 004bec68 with catch @ 004becc4
      if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
        piVar7 = (int *)(local_90 + -8);
        do {
          iVar2 = *piVar7;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar5) {
            *piVar7 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
                    // try { // try from 004bec04 to 005bec67 has its CatchHandler @ 004bec04
                    // catch() { ... } // from try @ 004bec04 with catch @ 004bec04
                    // catch() { ... } // from try @ 004bec90 with catch @ 004bec04
        if (iVar2 < 1) {
          operator_delete(local_90 + -0x18);
        }
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < *(int *)(param_1 + 0x30));
  }
                    // try { // try from 004bece0 to 005bee1f has its CatchHandler @ 004bece0
                    // catch() { ... } // from try @ 004bece0 with catch @ 004bece0
                    // catch() { ... } // from try @ 004bee48 with catch @ 004bece0
  uVar3 = *(uint *)(param_1 + 0x84);
  if ((uVar3 >> 5 & 1) != 0) {
    this[0x48] = *(MapNode *)(param_1 + 100);
  }
  if ((uVar3 >> 6 & 1) != 0) {
    *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x68);
  }
  FUN_0066a6a8(this + 0x60,*(undefined8 *)(param_1 + 0x70));
  this[0x68] = *(MapNode *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x7c);
  this[0x70] = *(MapNode *)(param_1 + 0x80);
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::MapNode::AddPortal(Caver::MapNode::Portal const&)




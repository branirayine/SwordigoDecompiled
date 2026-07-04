// Caver::GroundPolygonComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:183532-183641 (impl)
// address: 0x00225d8d
void __thiscall
Caver::GroundPolygonComponent::LoadFromProtobufMessage
          (GroundPolygonComponent *this,Component *param_1)

{
  ExtensionSet *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_70;
  undefined4 uStack_6c;
  void *apvStack_68 [3];
  undefined2 local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  this_00 = (ExtensionSet *)(param_1 + 8);
  lVar7 = google::protobuf::internal::ExtensionSet::GetMessage
                    (this_00,Proto::GroundPolygonComponent::extension,DAT_007e9350);
  this[0xb0] = *(GroundPolygonComponent *)(lVar7 + 0x58);
  uVar4 = *(uint *)(lVar7 + 0x6c);
  if ((uVar4 >> 4 & 1) != 0) {
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(lVar7 + 0x5c);
  }
  if ((uVar4 >> 5 & 1) != 0) {
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(lVar7 + 0x60);
  }
  if ((uVar4 >> 6 & 1) != 0) {
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(lVar7 + 100);
  }
  this[0xb8] = *(GroundPolygonComponent *)(lVar7 + 0x68);
  lVar9 = Proto::GroundPolygonComponent::default_instance_;
  if (*(long *)(lVar7 + 0x10) != 0) {
    lVar9 = lVar7;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0xc0),*(Program **)(lVar9 + 0x10));
  if (0 < *(int *)(lVar7 + 0x20)) {
    Polygon::Polygon((Polygon *)&local_70,*(int *)(lVar7 + 0x20),(Vector2 *)0x0,true);
    iVar5 = *(int *)(lVar7 + 0x20);
    if (0 < iVar5) {
      lVar10 = *(long *)(lVar7 + 0x18);
      lVar9 = 0;
      puVar1 = (undefined4 *)((long)apvStack_68[0] + (long)local_70 * 8);
      puVar11 = (undefined4 *)((long)apvStack_68[0] + 4);
      do {
        lVar12 = *(long *)(lVar10 + lVar9 * 8);
        uVar2 = *(undefined4 *)(lVar12 + 0xc);
        uVar3 = *(undefined4 *)(lVar12 + 0x10);
        puVar11[-1] = uVar2;
        *puVar11 = uVar3;
        if (lVar9 == 0) {
          *puVar1 = uVar2;
          puVar1[1] = uVar3;
        }
        lVar9 = lVar9 + 1;
        puVar11 = puVar11 + 2;
      } while (lVar9 < iVar5);
    }
    *(int *)(this + 0x70) = local_70;
    std::vector<>::operator=((vector<> *)(this + 0x78),(vector *)apvStack_68);
    *(undefined2 *)(this + 0x90) = local_50;
    Polygon::Bounds();
    *(undefined8 *)(this + 0xa0) = uStack_78;
    *(undefined8 *)(this + 0x98) = local_80;
    Component::UpdateObjectBounds((Component *)this);
    if (apvStack_68[0] != (void *)0x0) {
      operator_delete(apvStack_68[0]);
    }
  }
  uVar8 = google::protobuf::internal::ExtensionSet::Has(this_00,Proto::ShapeComponent::extension);
  if (((uVar8 & 1) != 0) &&
     (lVar9 = google::protobuf::internal::ExtensionSet::GetMessage
                        (this_00,Proto::ShapeComponent::extension,DAT_007e93b8),
     (*(byte *)(lVar9 + 0x28) >> 2 & 1) != 0)) {
    lVar10 = Proto::ShapeComponent::default_instance_;
    if (*(long *)(lVar9 + 0x20) != 0) {
      lVar10 = lVar9;
    }
    LoadPolygonFromProtobufMessage((Polygon *)(this + 0x70),*(Polygon **)(lVar10 + 0x20));
  }
  if ((*(byte *)(lVar7 + 0x6c) >> 2 & 1) != 0) {
    lVar9 = Proto::GroundPolygonComponent::default_instance_;
    if (*(long *)(lVar7 + 0x50) != 0) {
      lVar9 = lVar7;
    }
    LoadPolygonFromProtobufMessage((Polygon *)(this + 0x70),*(Polygon **)(lVar9 + 0x50));
    Polygon::Bounds();
    *(void **)(this + 0xa0) = apvStack_68[0];
    *(ulong *)(this + 0x98) = CONCAT44(uStack_6c,local_70);
    Component::UpdateObjectBounds((Component *)this);
  }
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapNode::AddPortal(Caver::MapNode::Portal const&)
// source: libswordigo_v1.4.12.so.c:378780-378949 (impl)
// address: 0x002a51fd
void __thiscall Caver::MapNode::AddPortal(MapNode *this,Portal *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x38);
  if (lVar1 != *(long *)(this + 0x40)) {
    FUN_0066a528(lVar1,param_1);
    *(undefined2 *)(lVar1 + 0x10) = *(undefined2 *)(param_1 + 0x10);
    *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(param_1 + 8);
    *(long *)(this + 0x38) = *(long *)(this + 0x38) + 0x18;
    return;
  }
                    // try { // try from 004bee20 to 005bee47 has its CatchHandler @ 004bef18
  std::vector<>::_M_insert_aux((vector<> *)(this + 0x30),lVar1,param_1);
  return;
}



// Caver::MapNode::SaveToProtobufMessage(Caver::Proto::MapNode*) const

void __thiscall Caver::MapNode::SaveToProtobufMessage(MapNode *this,MapNode *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  MapNode MVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  Vector2 *this_00;
  long lVar9;
  MapNode_Portal *this_01;
  
                    // try { // try from 004bee48 to 005bef33 has its CatchHandler @ 004bece0
  this_00 = *(Vector2 **)(param_1 + 0x10);
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 1;
  if (this_00 == (Vector2 *)0x0) {
    this_00 = operator_new(0x18);
    Proto::Vector2::Vector2(this_00);
    *(Vector2 **)(param_1 + 0x10) = this_00;
  }
  *(undefined8 *)(this_00 + 0xc) = *(undefined8 *)(this + 8);
  *(uint *)(this_00 + 0x14) = *(uint *)(this_00 + 0x14) | 3;
  puVar6 = *(undefined8 **)(param_1 + 0x18);
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 2;
  if (puVar6 == &Proto::MapNode::_default_level_name_) {
    puVar6 = operator_new(8);
    *puVar6 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x18) = puVar6;
  }
  FUN_0066a6a8(puVar6,this + 0x10);
  if (*(long *)(*(long *)(this + 0x18) + -0x18) != 0) {
    puVar6 = *(undefined8 **)(param_1 + 0x20);
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 4;
    if (puVar6 == &Proto::MapNode::_default_title_) {
      puVar6 = operator_new(8);
                    // catch() { ... } // from try @ 004bee20 with catch @ 004bef18
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x20) = puVar6;
    }
    FUN_0066a6a8(puVar6,this + 0x18);
  }
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(this + 0x20);
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x10;
  lVar9 = *(long *)(this + 0x30);
  lVar2 = *(long *)(this + 0x38);
  if (lVar9 != lVar2) {
    do {
      if (*(char *)(lVar9 + 0x11) == '\0') {
        iVar1 = *(int *)(param_1 + 0x30);
        iVar7 = *(int *)(param_1 + 0x34);
        if (iVar1 < iVar7) {
          *(int *)(param_1 + 0x30) = iVar1 + 1;
          this_01 = *(MapNode_Portal **)(*(long *)(param_1 + 0x28) + (long)iVar1 * 8);
        }
        else {
                    // try { // try from 004bef94 to 005befff has its CatchHandler @ 004bef94
                    // catch() { ... } // from try @ 004bef94 with catch @ 004bef94
                    // catch() { ... } // from try @ 004bf004 with catch @ 004bef94
                    // catch() { ... } // from try @ 004bf094 with catch @ 004bef94
          if (iVar7 == *(int *)(param_1 + 0x38)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(param_1 + 0x28),iVar7 + 1);
            iVar7 = *(int *)(param_1 + 0x34);
          }
          *(int *)(param_1 + 0x34) = iVar7 + 1;
          this_01 = operator_new(0x28);
          Proto::MapNode_Portal::MapNode_Portal(this_01);
          iVar1 = *(int *)(param_1 + 0x30);
          *(int *)(param_1 + 0x30) = iVar1 + 1;
          *(MapNode_Portal **)(*(long *)(param_1 + 0x28) + (long)iVar1 * 8) = this_01;
        }
        puVar6 = *(undefined8 **)(this_01 + 0x10);
        *(uint *)(this_01 + 0x24) = *(uint *)(this_01 + 0x24) | 1;
        if (puVar6 == &Proto::MapNode_Portal::_default_destination_name_) {
          puVar6 = operator_new(8);
          *puVar6 = &DAT_007fd2f8;
                    // try { // try from 004bf000 to 005bf003 has its CatchHandler @ 004bf0b4
          *(undefined8 **)(this_01 + 0x10) = puVar6;
        }
                    // try { // try from 004bf004 to 005bf08f has its CatchHandler @ 004bef94
        FUN_0066a6a8(puVar6,lVar9);
        uVar3 = *(uint *)(this_01 + 0x24);
        uVar4 = *(undefined4 *)(lVar9 + 8);
        uVar8 = uVar3 | 2;
        *(uint *)(this_01 + 0x24) = uVar8;
        *(undefined4 *)(this_01 + 0x18) = uVar4;
        iVar1 = *(int *)(lVar9 + 0xc);
        if ((iVar1 == 2) || (iVar1 == 1)) {
          uVar8 = uVar3 | 6;
          *(uint *)(this_01 + 0x24) = uVar8;
          *(int *)(this_01 + 0x1c) = iVar1;
        }
        if (*(char *)(lVar9 + 0x10) != '\0') {
          *(uint *)(this_01 + 0x24) = uVar8 | 8;
          this_01[0x20] = (MapNode_Portal)0x1;
        }
      }
      lVar9 = lVar9 + 0x18;
    } while (lVar2 != lVar9);
  }
  if (this[0x48] != (MapNode)0x0) {
    param_1[100] = (MapNode)0x1;
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x20;
  }
  if (*(int *)(this + 0x58) != 0) {
    *(int *)(param_1 + 0x68) = *(int *)(this + 0x58);
                    // try { // try from 004bf090 to 005bf093 has its CatchHandler @ 004bf0b0
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x40;
  }
                    // try { // try from 004bf094 to 005bf0c7 has its CatchHandler @ 004bef94
  if (*(long *)(*(long *)(this + 0x60) + -0x18) != 0) {
    puVar6 = *(undefined8 **)(param_1 + 0x70);
                    // catch() { ... } // from try @ 004bf090 with catch @ 004bf0b0
                    // catch() { ... } // from try @ 004bf000 with catch @ 004bf0b4
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x80;
    if (puVar6 == &Proto::MapNode::_default_music_) {
                    // try { // try from 004bf0c8 to 005bf0f7 has its CatchHandler @ 004bf0c8
                    // catch() { ... } // from try @ 004bf0c8 with catch @ 004bf0c8
                    // catch() { ... } // from try @ 004bf3a4 with catch @ 004bf0c8
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x70) = puVar6;
    }
    FUN_0066a6a8(puVar6,this + 0x60);
  }
  uVar3 = *(uint *)(param_1 + 0x84);
  MVar5 = this[0x68];
  *(uint *)(param_1 + 0x84) = uVar3 | 0x100;
                    // try { // try from 004bf0f8 to 005bf10b has its CatchHandler @ 004bf8ac
  *(MapNode *)(param_1 + 0x78) = MVar5;
  uVar4 = *(undefined4 *)(this + 0x6c);
  *(uint *)(param_1 + 0x84) = uVar3 | 0x300;
  *(undefined4 *)(param_1 + 0x7c) = uVar4;
  if (this[0x70] != (MapNode)0x0) {
                    // try { // try from 004bf118 to 005bf123 has its CatchHandler @ 004bf840
    *(uint *)(param_1 + 0x84) = uVar3 | 0x700;
    param_1[0x80] = (MapNode)0x1;
  }
  return;
}



// Caver::MapNode::HasPortalTo(std::string const&)



// Caver::MapNode::HasPortalTo(std::string const&)
// source: libswordigo_v1.4.12.so.c:378950-379051 (impl)
undefined8 __thiscall Caver::MapNode::HasPortalTo(MapNode *this,string *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  void *__s2;
  size_t __n;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(this + 0x30);
  puVar1 = *(undefined8 **)(this + 0x38);
  if (puVar3 != puVar1) {
    __s2 = *(void **)param_1;
    __n = *(size_t *)((long)__s2 + -0x18);
    do {
      if ((*(size_t *)((long)*puVar3 + -0x18) == __n) &&
         (iVar2 = memcmp((void *)*puVar3,__s2,__n), iVar2 == 0)) {
        return 1;
      }
      puVar3 = puVar3 + 3;
    } while (puVar1 != puVar3);
  }
                    // try { // try from 004bf1b0 to 005bf1c3 has its CatchHandler @ 004bf7d8
  return 0;
}



// Caver::MapNode::Title() const

void Caver::MapNode::Title(void)

{
  long lVar1;
  long in_x0;
  long lVar2;
  
                    // try { // try from 004bf1d4 to 005bf1df has its CatchHandler @ 004bf7a0
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(*(long *)(in_x0 + 0x18) + -0x18) == 0) && (*(long *)(in_x0 + 0x28) == 0)) {
    FUN_00666bb8();
  }
  else {
                    // try { // try from 004bf208 to 005bf243 has its CatchHandler @ 004bf744
    FUN_0066a528();
  }
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::MapNode::ExperienceLevel() const

int __thiscall Caver::MapNode::ExperienceLevel(MapNode *this)

{
  if (*(int *)(this + 0x58) != 0) {
    return *(int *)(this + 0x58);
  }
  if (*(long *)(this + 0x28) != 0) {
                    // try { // try from 004bf264 to 005bf277 has its CatchHandler @ 004bf740
    return *(int *)(*(long *)(this + 0x28) + 0x28);
  }
  return 0;
}



// Caver::MapNode::MusicName() const

void Caver::MapNode::MusicName(void)

{
  long lVar1;
  long in_x0;
  long lVar2;
  
  lVar1 = tpidr_el0;
                    // try { // try from 004bf288 to 005bf293 has its CatchHandler @ 004bf708
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(*(long *)(in_x0 + 0x60) + -0x18) == 0) && (*(long *)(in_x0 + 0x28) == 0)) {
    FUN_00666bb8();
  }
  else {
    FUN_0066a528();
  }
                    // try { // try from 004bf2b4 to 005bf2ef has its CatchHandler @ 004bf6ac
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004bf5c8)



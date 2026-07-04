// Caver::Font::LoadFromProtobufMessage(Caver::Proto::Font const&)
// source: libswordigo_v1.4.12.so.c:552917-553062 (impl)
// address: 0x0031a225
void __thiscall Caver::Font::LoadFromProtobufMessage(Font *this,Font *param_1)

{
  Font *pFVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  Texture *pTVar5;
  long *plVar6;
  void *__dest;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  long local_58;
  
                    // try { // try from 005c2724 to 006c2817 has its CatchHandler @ 005c26b8
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  FUN_0066a6a8(this,*(undefined8 *)(param_1 + 0x10));
  pTVar5 = (Texture *)TextureLibrary::sharedLibrary();
  pFVar1 = Proto::Font::default_instance_;
  if (*(long *)(param_1 + 0x18) != 0) {
    pFVar1 = param_1;
  }
  TextureLibrary::TextureFromProtobufMessage(pTVar5,SUB81(*(undefined8 *)(pFVar1 + 0x18),0));
  plVar6 = (long *)CONCAT44(uStack_84,local_88);
  if (plVar6 != (long *)0x0) {
    *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
  }
  plVar7 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar6;
  if ((plVar7 != (long *)0x0) &&
     (iVar3 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar3, iVar3 == 0)) {
                    // catch() { ... } // from try @ 005c26fc with catch @ 005c27a8
    (**(code **)(*plVar7 + 8))(plVar7);
    plVar6 = (long *)CONCAT44(uStack_84,local_88);
  }
  if ((plVar6 != (long *)0x0) &&
     (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar6 + 8))();
  }
  *(float *)(this + 0x48) = (float)*(int *)(param_1 + 0x60);
  pFVar1 = Proto::Font::default_instance_;
  if (*(long *)(param_1 + 0x68) != 0) {
    pFVar1 = param_1;
  }
  uVar8 = *(undefined8 *)(*(long *)(pFVar1 + 0x68) + 0x14);
  *(undefined8 *)(this + 0x4c) = *(undefined8 *)(*(long *)(pFVar1 + 0x68) + 0xc);
  *(undefined8 *)(this + 0x54) = uVar8;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar12 = 0;
    do {
      lVar9 = *(long *)(*(long *)(param_1 + 0x20) + lVar12 * 8);
      uStack_84 = *(undefined4 *)(lVar9 + 0xc);
      local_88 = (undefined4)lVar12;
      lVar2 = Proto::Font_Glyph::default_instance_;
      if (*(long *)(lVar9 + 0x10) != 0) {
        lVar2 = lVar9;
      }
      uVar11 = *(undefined8 *)(*(long *)(lVar2 + 0x10) + 0xc);
      uVar8 = *(undefined8 *)(*(long *)(lVar2 + 0x10) + 0x14);
      uStack_80 = (undefined4)uVar11;
      local_7c = (undefined4)((ulong)uVar11 >> 0x20);
      uStack_78 = (undefined4)uVar8;
      local_74 = (undefined4)((ulong)uVar8 >> 0x20);
      local_70 = *(undefined4 *)(lVar9 + 0x18);
      lVar2 = Proto::Font_Glyph::default_instance_;
      if (*(long *)(lVar9 + 0x20) != 0) {
        lVar2 = lVar9;
      }
      local_6c = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0xc);
      local_64 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x14);
                    // catch() { ... } // from try @ 005c2904 with catch @ 005c2898
      AddGlyph(this,(Glyph *)&local_88);
      lVar12 = lVar12 + 1;
    } while (lVar12 < *(int *)(param_1 + 0x28));
  }
  if (((byte)param_1[0x70] >> 3 & 1) != 0) {
    iVar3 = (int)((ulong)(*(long *)(this + 0x18) - *(long *)(this + 0x10)) >> 2) * -0x45d1745d;
    __dest = operator_new__((ulong)(uint)(iVar3 * iVar3));
    pvVar10 = *(void **)(this + 0x40);
    *(void **)(this + 0x40) = __dest;
                    // try { // try from 005c28dc to 006c2903 has its CatchHandler @ 005c2988
    if (pvVar10 != (void *)0x0) {
      operator_delete__(pvVar10);
      __dest = *(void **)(this + 0x40);
    }
    memcpy(__dest,(void *)**(undefined8 **)(param_1 + 0x58),
           *(size_t *)((long)**(undefined8 **)(param_1 + 0x58) + -0x18));
  }
                    // try { // try from 005c2904 to 006c29f7 has its CatchHandler @ 005c2898
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Font::SaveToFile(std::string const&) const

bool __thiscall Caver::Font::SaveToFile(Font *this,string *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Font aFStack_b0 [120];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 005c28dc with catch @ 005c2988
  Proto::Font::Font(aFStack_b0);
  SaveToProtobufMessage(this,aFStack_b0);
  uVar3 = SaveProtobufMessageToFile((MessageLite *)aFStack_b0,param_1);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    printf("Wrote font to %s\n",*(undefined8 *)param_1);
  }
  Proto::Font::~Font(aFStack_b0);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 005c2a18 with catch @ 005c29f8
                    // catch() { ... } // from try @ 005c2a7c with catch @ 005c29f8
  return bVar1;
}



// WARNING: Removing unreachable block (ram,0x005c2d10)



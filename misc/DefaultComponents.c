// Caver::DefaultComponents::RegisterAll()
// source: libswordigo_v1.4.12.so.c:95619-98614 (impl)
// address: 0x001e7e71
void Caver::DefaultComponents::RegisterAll(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ComponentFactory *pCVar5;
  int *piVar6;
  ulong local_bc0;
  code *apcStack_bb8 [3];
  ulong local_ba0;
  code *apcStack_b98 [3];
  ulong local_b80;
  code *apcStack_b78 [3];
  ulong local_b60;
  code *apcStack_b58 [3];
  ulong local_b40;
  code *apcStack_b38 [3];
  ulong local_b20;
  code *apcStack_b18 [3];
  ulong local_b00;
  code *apcStack_af8 [3];
  ulong local_ae0;
  code *apcStack_ad8 [3];
  ulong local_ac0;
  code *apcStack_ab8 [3];
  ulong local_aa0;
  code *apcStack_a98 [3];
  ulong local_a80;
  code *apcStack_a78 [3];
  ulong local_a60;
  code *apcStack_a58 [3];
  ulong local_a40;
  code *apcStack_a38 [3];
  ulong local_a20;
  code *apcStack_a18 [3];
  ulong local_a00;
  code *apcStack_9f8 [3];
  ulong local_9e0;
  code *apcStack_9d8 [3];
  ulong local_9c0;
  code *local_9b8 [3];
  ulong local_9a0;
  code *local_998 [3];
  ulong local_980;
  code *local_978 [3];
  ulong local_960;
  code *local_958 [3];
  ulong local_940;
  code *local_938 [3];
  ulong local_920;
  code *local_918 [3];
  ulong local_900;
  code *local_8f8 [3];
  ulong local_8e0;
  code *local_8d8 [3];
  ulong local_8c0;
  code *local_8b8 [3];
  ulong local_8a0;
  code *local_898 [3];
  ulong local_880;
  code *local_878 [3];
  ulong local_860;
  code *local_858 [3];
  ulong local_840;
  code *local_838 [3];
  ulong local_820;
  code *local_818 [3];
  ulong local_800;
  code *local_7f8 [3];
  ulong local_7e0;
  code *local_7d8 [3];
  ulong local_7c0;
  code *local_7b8 [3];
  ulong local_7a0;
  code *local_798 [3];
  ulong local_780;
  code *local_778 [3];
  ulong local_760;
  code *local_758 [3];
  undefined1 auStack_740 [8];
  ulong local_738;
  code *local_730 [3];
  ulong local_718;
  code *local_710 [3];
  ulong local_6f8;
  code *local_6f0 [3];
  ulong local_6d8;
  code *local_6d0 [3];
  ulong local_6b8;
  code *local_6b0 [3];
  ulong local_698;
  code *local_690 [3];
  ulong local_678;
  code *local_670 [3];
  ulong local_658;
  code *local_650 [3];
  ulong local_638;
  code *local_630 [3];
  ulong local_618;
  code *local_610 [3];
  ulong local_5f8;
  code *local_5f0 [3];
  ulong local_5d8;
  code *local_5d0 [3];
  ulong local_5b8;
  code *local_5b0 [3];
  ulong local_598;
  code *local_590 [3];
  ulong local_578;
  code *local_570 [3];
  ulong local_558;
  code *local_550 [3];
  ulong local_538;
  code *local_530 [3];
  ulong local_518;
  code *local_510 [3];
  ulong local_4f8;
  code *local_4f0 [3];
  ulong local_4d8;
  code *local_4d0 [3];
  ulong local_4b8;
  code *local_4b0 [3];
  ulong local_498;
  code *local_490 [3];
  ulong local_478;
  code *local_470 [3];
  ulong local_458;
  code *local_450 [3];
  ulong local_438;
  code *local_430 [3];
  ulong local_418;
  code *local_410 [3];
  ulong local_3f8;
  code *local_3f0 [3];
  ulong local_3d8;
  code *local_3d0 [3];
  ulong local_3b8;
  code *local_3b0 [3];
  ulong local_398;
  code *local_390 [3];
  ulong local_378;
  code *local_370 [3];
  ulong local_358;
  code *local_350 [3];
  ulong local_338;
  code *local_330 [3];
  ulong local_318;
  code *local_310 [3];
  ulong local_2f8;
  code *local_2f0 [3];
  ulong local_2d8;
  code *local_2d0 [3];
  ulong local_2b8;
  code *local_2b0 [3];
  ulong local_298;
  code *local_290 [3];
  ulong local_278;
  code *local_270 [3];
  ulong local_258;
  code *local_250 [3];
  ulong local_238;
  code *local_230 [3];
  ulong local_218;
  code *local_210 [3];
  ulong local_1f8;
  code *local_1f0 [3];
  ulong local_1d8;
  code *local_1d0 [3];
  ulong local_1b8;
  code *local_1b0 [3];
  ulong local_198;
  code *local_190 [3];
  ulong local_178;
  code *local_170 [3];
  ulong local_158;
  code *local_150 [3];
  ulong local_138;
  code *local_130 [3];
  ulong local_118;
  code *local_110 [3];
  ulong local_f8;
  code *apcStack_f0 [3];
  ulong local_d8;
  code *apcStack_d0 [3];
  ulong local_b8;
  code *apcStack_b0 [3];
  ulong local_98;
  code *apcStack_90 [3];
  long local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if ((DAT_007e8b4b & 1) == 0) {
    DAT_007e8b4b = 1;
    pCVar5 = (ComponentFactory *)ComponentFactory::sharedManager();
    FUN_00666bb8(&local_78,"Sprite",auStack_70);
    local_98 = 0;
    if (boost::function0<>::assign_to<>(Caver::SpriteComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::SpriteComponent*(*)())::stored_vtable)
                (apcStack_90,apcStack_90,2);
    }
    local_98 = 0x7e8011;
    apcStack_90[0] = SpriteComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_98);
    if (local_98 != 0) {
      if (((local_98 & 1) == 0) && (*(code **)(local_98 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_98 & 0xfffffffffffffffe))(apcStack_90,apcStack_90,2);
      }
      local_98 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Model",auStack_70);
    local_b8 = 0;
    if (boost::function0<>::assign_to<>(Caver::ModelComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::ModelComponent*(*)())::stored_vtable)
                (apcStack_b0,apcStack_b0,2);
    }
    local_b8 = 0x7e8021;
    apcStack_b0[0] = ModelComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_b8);
    if (local_b8 != 0) {
      if (((local_b8 & 1) == 0) && (*(code **)(local_b8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_b8 & 0xfffffffffffffffe))(apcStack_b0,apcStack_b0,2);
      }
      local_b8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_00683eab,auStack_70);
    local_d8 = 0;
    if (boost::function0<>::assign_to<>(Caver::KeyframeAnimationComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::KeyframeAnimationComponent*(*)())::stored_vtable)
                (apcStack_d0,apcStack_d0,2);
    }
    local_d8 = 0x7e8031;
    apcStack_d0[0] = KeyframeAnimationComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_d8);
    if (local_d8 != 0) {
      if (((local_d8 & 1) == 0) && (*(code **)(local_d8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_d8 & 0xfffffffffffffffe))(apcStack_d0,apcStack_d0,2);
      }
      local_d8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"BlendAnimation",auStack_70);
    local_f8 = 0;
    if (boost::function0<>::assign_to<>(Caver::BlendAnimationComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::BlendAnimationComponent*(*)())::stored_vtable)
                (apcStack_f0,apcStack_f0,2);
    }
    local_f8 = 0x7e8041;
    apcStack_f0[0] = BlendAnimationComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_f8);
    if (local_f8 != 0) {
      if (((local_f8 & 1) == 0) && (*(code **)(local_f8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_f8 & 0xfffffffffffffffe))(apcStack_f0,apcStack_f0,2);
      }
      local_f8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_0068541c,auStack_70);
    local_118 = 0;
    if (boost::function0<>::assign_to<>(Caver::GroundPolygonComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::GroundPolygonComponent*(*)())::stored_vtable)
                (local_110,local_110,2);
    }
    local_118 = 0x7e8051;
    local_110[0] = GroundPolygonComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_118);
    if (local_118 != 0) {
      if (((local_118 & 1) == 0) && (*(code **)(local_118 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_118 & 0xfffffffffffffffe))(local_110,local_110,2);
      }
      local_118 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_0068542a,auStack_70);
    local_138 = 0;
    if (boost::function0<>::assign_to<>(Caver::GroundMeshComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::GroundMeshComponent*(*)())::stored_vtable)
                (local_130,local_130,2);
    }
    local_138 = 0x7e8061;
    local_130[0] = GroundMeshComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_138);
    if (local_138 != 0) {
      if (((local_138 & 1) == 0) && (*(code **)(local_138 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_138 & 0xfffffffffffffffe))(local_130,local_130,2);
      }
      local_138 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,0x685435,auStack_70);
    local_158 = 0;
    if (boost::function0<>::assign_to<>(Caver::GroundMeshGeneratorComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::GroundMeshGeneratorComponent*(*)())::stored_vtable)
                (local_150,local_150,2);
    }
    local_158 = 0x7e8071;
    local_150[0] = GroundMeshGeneratorComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_158);
    if (local_158 != 0) {
      if (((local_158 & 1) == 0) && (*(code **)(local_158 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_158 & 0xfffffffffffffffe))(local_150,local_150,2);
      }
      local_158 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_00685449,auStack_70);
    local_178 = 0;
    if (boost::function0<>::assign_to<>(Caver::WaterMeshComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::WaterMeshComponent*(*)())::stored_vtable)
                (local_170,local_170,2);
    }
    local_178 = 0x7e8081;
    local_170[0] = WaterMeshComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_178);
    if (local_178 != 0) {
      if (((local_178 & 1) == 0) && (*(code **)(local_178 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_178 & 0xfffffffffffffffe))(local_170,local_170,2);
      }
      local_178 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Entity",auStack_70);
    local_198 = 0;
    if (boost::function0<>::assign_to<>(Caver::EntityComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::EntityComponent*(*)())::stored_vtable)
                (local_190,local_190,2);
    }
    local_198 = 0x7e8091;
    local_190[0] = EntityComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_198);
    if (local_198 != 0) {
      if (((local_198 & 1) == 0) && (*(code **)(local_198 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_198 & 0xfffffffffffffffe))(local_190,local_190,2);
      }
      local_198 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"EntityInfo",auStack_70);
    local_1b8 = 0;
    if (boost::function0<>::assign_to<>(Caver::EntityInfoComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::EntityInfoComponent*(*)())::stored_vtable)
                (local_1b0,local_1b0,2);
    }
    local_1b8 = 0x7e80a1;
    local_1b0[0] = EntityInfoComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_1b8);
    if (local_1b8 != 0) {
      if (((local_1b8 & 1) == 0) && (*(code **)(local_1b8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_1b8 & 0xfffffffffffffffe))(local_1b0,local_1b0,2);
      }
      local_1b8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"EntityController",auStack_70);
    local_1d8 = 0;
    if (boost::function0<>::assign_to<>(Caver::EntityControllerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::EntityControllerComponent*(*)())::stored_vtable)
                (local_1d0,local_1d0,2);
    }
    local_1d8 = 0x7e80b1;
    local_1d0[0] = EntityControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_1d8);
    if (local_1d8 != 0) {
      if (((local_1d8 & 1) == 0) && (*(code **)(local_1d8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_1d8 & 0xfffffffffffffffe))(local_1d0,local_1d0,2);
      }
      local_1d8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"EntityAction",auStack_70);
    local_1f8 = 0;
    if (boost::function0<>::assign_to<>(Caver::EntityActionComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::EntityActionComponent*(*)())::stored_vtable)
                (local_1f0,local_1f0,2);
    }
    local_1f8 = 0x7e80c1;
    local_1f0[0] = EntityActionComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_1f8);
    if (local_1f8 != 0) {
      if (((local_1f8 & 1) == 0) && (*(code **)(local_1f8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_1f8 & 0xfffffffffffffffe))(local_1f0,local_1f0,2);
      }
      local_1f8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"CharController",auStack_70);
    local_218 = 0;
    if (boost::function0<>::assign_to<>(Caver::CharControllerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::CharControllerComponent*(*)())::stored_vtable)
                (local_210,local_210,2);
    }
    local_218 = 0x7e80d1;
    local_210[0] = CharControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_218);
    if (local_218 != 0) {
      if (((local_218 & 1) == 0) && (*(code **)(local_218 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_218 & 0xfffffffffffffffe))(local_210,local_210,2);
      }
      local_218 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"HeroEntity",auStack_70);
    local_238 = 0;
    if (boost::function0<>::assign_to<>(Caver::HeroEntityComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::HeroEntityComponent*(*)())::stored_vtable)
                (local_230,local_230,2);
    }
    local_238 = 0x7e80e1;
    local_230[0] = HeroEntityComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_238);
    if (local_238 != 0) {
      if (((local_238 & 1) == 0) && (*(code **)(local_238 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_238 & 0xfffffffffffffffe))(local_230,local_230,2);
      }
      local_238 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"BushController",auStack_70);
    local_258 = 0;
    if (boost::function0<>::assign_to<>(Caver::BushControllerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::BushControllerComponent*(*)())::stored_vtable)
                (local_250,local_250,2);
    }
    local_258 = 0x7e80f1;
    local_250[0] = BushControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_258);
    if (local_258 != 0) {
      if (((local_258 & 1) == 0) && (*(code **)(local_258 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_258 & 0xfffffffffffffffe))(local_250,local_250,2);
      }
      local_258 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ElevatorController",auStack_70);
    local_278 = 0;
    if (boost::function0<>::assign_to<>(Caver::ElevatorControllerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ElevatorControllerComponent*(*)())::stored_vtable)
                (local_270,local_270,2);
    }
    local_278 = 0x7e8101;
    local_270[0] = ElevatorControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_278);
    if (local_278 != 0) {
      if (((local_278 & 1) == 0) && (*(code **)(local_278 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_278 & 0xfffffffffffffffe))(local_270,local_270,2);
      }
      local_278 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_006841c2,auStack_70);
    local_298 = 0;
    if (boost::function0<>::assign_to<>(Caver::ModelTransformControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ModelTransformControllerComponent*(*)())::
        stored_vtable)(local_290,local_290,2);
    }
    local_298 = 0x7e8111;
    local_290[0] = ModelTransformControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_298);
    if (local_298 != 0) {
      if (((local_298 & 1) == 0) && (*(code **)(local_298 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_298 & 0xfffffffffffffffe))(local_290,local_290,2);
      }
      local_298 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Properties",auStack_70);
    local_2b8 = 0;
    if (boost::function0<>::assign_to<>(Caver::PropertiesComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::PropertiesComponent*(*)())::stored_vtable)
                (local_2b0,local_2b0,2);
    }
    local_2b8 = 0x7e8121;
    local_2b0[0] = PropertiesComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_2b8);
    if (local_2b8 != 0) {
      if (((local_2b8 & 1) == 0) && (*(code **)(local_2b8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_2b8 & 0xfffffffffffffffe))(local_2b0,local_2b0,2);
      }
      local_2b8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Shadow",auStack_70);
    local_2d8 = 0;
    if (boost::function0<>::assign_to<>(Caver::ShadowComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::ShadowComponent*(*)())::stored_vtable)
                (local_2d0,local_2d0,2);
    }
    local_2d8 = 0x7e8131;
    local_2d0[0] = ShadowComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_2d8);
    if (local_2d8 != 0) {
      if (((local_2d8 & 1) == 0) && (*(code **)(local_2d8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_2d8 & 0xfffffffffffffffe))(local_2d0,local_2d0,2);
      }
      local_2d8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ObjectLinkController",auStack_70);
    local_2f8 = 0;
    if (boost::function0<>::assign_to<>(Caver::ObjectLinkControllerComponent*(*)())::stored_vtable
        != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ObjectLinkControllerComponent*(*)())::stored_vtable)
                (local_2f0,local_2f0,2);
    }
    local_2f8 = 0x7e8141;
    local_2f0[0] = ObjectLinkControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_2f8);
    if (local_2f8 != 0) {
      if (((local_2f8 & 1) == 0) && (*(code **)(local_2f8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_2f8 & 0xfffffffffffffffe))(local_2f0,local_2f0,2);
      }
      local_2f8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_00684afd,auStack_70);
    local_318 = 0;
    if (boost::function0<>::assign_to<>(Caver::TransformComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::TransformComponent*(*)())::stored_vtable)
                (local_310,local_310,2);
    }
    local_318 = 0x7e8151;
    local_310[0] = TransformComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_318);
    if (local_318 != 0) {
      if (((local_318 & 1) == 0) && (*(code **)(local_318 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_318 & 0xfffffffffffffffe))(local_310,local_310,2);
      }
      local_318 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"AnimationController",auStack_70);
    local_338 = 0;
    if (boost::function0<>::assign_to<>(Caver::AnimationControllerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::AnimationControllerComponent*(*)())::stored_vtable)
                (local_330,local_330,2);
    }
    local_338 = 0x7e8161;
    local_330[0] = AnimationControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_338);
    if (local_338 != 0) {
      if (((local_338 & 1) == 0) && (*(code **)(local_338 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_338 & 0xfffffffffffffffe))(local_330,local_330,2);
      }
      local_338 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"CharAnimController",auStack_70);
    local_358 = 0;
    if (boost::function0<>::assign_to<>(Caver::CharAnimControllerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::CharAnimControllerComponent*(*)())::stored_vtable)
                (local_350,local_350,2);
    }
    local_358 = 0x7e8171;
    local_350[0] = CharAnimControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_358);
    if (local_358 != 0) {
      if (((local_358 & 1) == 0) && (*(code **)(local_358 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_358 & 0xfffffffffffffffe))(local_350,local_350,2);
      }
      local_358 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Background",auStack_70);
    local_378 = 0;
    if (boost::function0<>::assign_to<>(Caver::BackgroundComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::BackgroundComponent*(*)())::stored_vtable)
                (local_370,local_370,2);
    }
    local_378 = 0x7e8181;
    local_370[0] = BackgroundComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_378);
    if (local_378 != 0) {
      if (((local_378 & 1) == 0) && (*(code **)(local_378 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_378 & 0xfffffffffffffffe))(local_370,local_370,2);
      }
      local_378 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"TextureMapping",auStack_70);
    local_398 = 0;
    if (boost::function0<>::assign_to<>(Caver::TextureMappingComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::TextureMappingComponent*(*)())::stored_vtable)
                (local_390,local_390,2);
    }
    local_398 = 0x7e8191;
    local_390[0] = TextureMappingComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_398);
    if (local_398 != 0) {
      if (((local_398 & 1) == 0) && (*(code **)(local_398 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_398 & 0xfffffffffffffffe))(local_390,local_390,2);
      }
      local_398 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"UtilityShape",auStack_70);
    local_3b8 = 0;
    if (boost::function0<>::assign_to<>(Caver::UtilityShapeComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::UtilityShapeComponent*(*)())::stored_vtable)
                (local_3b0,local_3b0,2);
    }
    local_3b8 = 0x7e81a1;
    local_3b0[0] = UtilityShapeComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_3b8);
    if (local_3b8 != 0) {
      if (((local_3b8 & 1) == 0) && (*(code **)(local_3b8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_3b8 & 0xfffffffffffffffe))(local_3b0,local_3b0,2);
      }
      local_3b8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_00683843,auStack_70);
    local_3d8 = 0;
    if (boost::function0<>::assign_to<>(Caver::CollisionShapeComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::CollisionShapeComponent*(*)())::stored_vtable)
                (local_3d0,local_3d0,2);
    }
    local_3d8 = 0x7e81b1;
    local_3d0[0] = CollisionShapeComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_3d8);
    if (local_3d8 != 0) {
      if (((local_3d8 & 1) == 0) && (*(code **)(local_3d8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_3d8 & 0xfffffffffffffffe))(local_3d0,local_3d0,2);
      }
      local_3d8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_00683835,auStack_70);
    local_3f8 = 0;
    if (boost::function0<>::assign_to<>(Caver::BoneControlledCollisionShapeComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::BoneControlledCollisionShapeComponent*(*)())::
        stored_vtable)(local_3f0,local_3f0,2);
    }
    local_3f8 = 0x7e81c1;
    local_3f0[0] = BoneControlledCollisionShapeComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_3f8);
    if (local_3f8 != 0) {
      if (((local_3f8 & 1) == 0) && (*(code **)(local_3f8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_3f8 & 0xfffffffffffffffe))(local_3f0,local_3f0,2);
      }
      local_3f8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Damage",auStack_70);
    local_418 = 0;
    if (boost::function0<>::assign_to<>(Caver::DamageComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::DamageComponent*(*)())::stored_vtable)
                (local_410,local_410,2);
    }
    local_418 = 0x7e81d1;
    local_410[0] = DamageComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_418);
    if (local_418 != 0) {
      if (((local_418 & 1) == 0) && (*(code **)(local_418 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_418 & 0xfffffffffffffffe))(local_410,local_410,2);
      }
      local_418 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Health",auStack_70);
    local_438 = 0;
    if (boost::function0<>::assign_to<>(Caver::HealthComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::HealthComponent*(*)())::stored_vtable)
                (local_430,local_430,2);
    }
    local_438 = 0x7e81e1;
    local_430[0] = HealthComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_438);
    if (local_438 != 0) {
      if (((local_438 & 1) == 0) && (*(code **)(local_438 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_438 & 0xfffffffffffffffe))(local_430,local_430,2);
      }
      local_438 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_006854d8,auStack_70);
    local_458 = 0;
    if (boost::function0<>::assign_to<>(Caver::SwingableWeaponComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::SwingableWeaponComponent*(*)())::stored_vtable)
                (local_450,local_450,2);
    }
    local_458 = 0x7e81f1;
    local_450[0] = SwingableWeaponComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_458);
    if (local_458 != 0) {
      if (((local_458 & 1) == 0) && (*(code **)(local_458 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_458 & 0xfffffffffffffffe))(local_450,local_450,2);
      }
      local_458 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"SwingableWeaponController",auStack_70);
    local_478 = 0;
    if (boost::function0<>::assign_to<>(Caver::SwingableWeaponControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::SwingableWeaponControllerComponent*(*)())::
        stored_vtable)(local_470,local_470,2);
    }
    local_478 = 0x7e8201;
    local_470[0] = SwingableWeaponControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_478);
    if (local_478 != 0) {
      if (((local_478 & 1) == 0) && (*(code **)(local_478 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_478 & 0xfffffffffffffffe))(local_470,local_470,2);
      }
      local_478 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Swing",auStack_70);
    local_498 = 0;
    if (boost::function0<>::assign_to<>(Caver::SwingComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::SwingComponent*(*)())::stored_vtable)
                (local_490,local_490,2);
    }
    local_498 = 0x7e8211;
    local_490[0] = SwingComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_498);
    if (local_498 != 0) {
      if (((local_498 & 1) == 0) && (*(code **)(local_498 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_498 & 0xfffffffffffffffe))(local_490,local_490,2);
      }
      local_498 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"WeaponTrail",auStack_70);
    local_4b8 = 0;
    if (boost::function0<>::assign_to<>(Caver::WeaponTrailComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::WeaponTrailComponent*(*)())::stored_vtable)
                (local_4b0,local_4b0,2);
    }
    local_4b8 = 0x7e8221;
    local_4b0[0] = WeaponTrailComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_4b8);
    if (local_4b8 != 0) {
      if (((local_4b8 & 1) == 0) && (*(code **)(local_4b8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_4b8 & 0xfffffffffffffffe))(local_4b0,local_4b0,2);
      }
      local_4b8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"WeaponGlow",auStack_70);
    local_4d8 = 0;
    if (boost::function0<>::assign_to<>(Caver::WeaponGlowComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::WeaponGlowComponent*(*)())::stored_vtable)
                (local_4d0,local_4d0,2);
    }
    local_4d8 = 0x7e8231;
    local_4d0[0] = WeaponGlowComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_4d8);
    if (local_4d8 != 0) {
      if (((local_4d8 & 1) == 0) && (*(code **)(local_4d8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_4d8 & 0xfffffffffffffffe))(local_4d0,local_4d0,2);
      }
      local_4d8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Light",auStack_70);
    local_4f8 = 0;
    if (boost::function0<>::assign_to<>(Caver::LightComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::LightComponent*(*)())::stored_vtable)
                (local_4f0,local_4f0,2);
    }
    local_4f8 = 0x7e8241;
    local_4f0[0] = LightComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_4f8);
    if (local_4f8 != 0) {
      if (((local_4f8 & 1) == 0) && (*(code **)(local_4f8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_4f8 & 0xfffffffffffffffe))(local_4f0,local_4f0,2);
      }
      local_4f8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"PhysicsObject",auStack_70);
    local_518 = 0;
    if (boost::function0<>::assign_to<>(Caver::PhysicsObjectComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::PhysicsObjectComponent*(*)())::stored_vtable)
                (local_510,local_510,2);
    }
    local_518 = 0x7e8251;
    local_510[0] = PhysicsObjectComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_518);
    if (local_518 != 0) {
      if (((local_518 & 1) == 0) && (*(code **)(local_518 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_518 & 0xfffffffffffffffe))(local_510,local_510,2);
      }
      local_518 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"PhysicsPlatform",auStack_70);
    local_538 = 0;
    if (boost::function0<>::assign_to<>(Caver::PhysicsPlatformComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::PhysicsPlatformComponent*(*)())::stored_vtable)
                (local_530,local_530,2);
    }
    local_538 = 0x7e8261;
    local_530[0] = PhysicsPlatformComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_538);
    if (local_538 != 0) {
      if (((local_538 & 1) == 0) && (*(code **)(local_538 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_538 & 0xfffffffffffffffe))(local_530,local_530,2);
      }
      local_538 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"BreakableObject",auStack_70);
    local_558 = 0;
    if (boost::function0<>::assign_to<>(Caver::BreakableObjectComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::BreakableObjectComponent*(*)())::stored_vtable)
                (local_550,local_550,2);
    }
    local_558 = 0x7e8271;
    local_550[0] = BreakableObjectComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_558);
    if (local_558 != 0) {
      if (((local_558 & 1) == 0) && (*(code **)(local_558 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_558 & 0xfffffffffffffffe))(local_550,local_550,2);
      }
      local_558 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_00685547,auStack_70);
    local_578 = 0;
    if (boost::function0<>::assign_to<>(Caver::ShatterComponent*(*)())::stored_vtable != (code *)0x0
       ) {
      (*boost::function0<>::assign_to<>(Caver::ShatterComponent*(*)())::stored_vtable)
                (local_570,local_570,2);
    }
    local_578 = 0x7e8281;
    local_570[0] = ShatterComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_578);
    if (local_578 != 0) {
      if (((local_578 & 1) == 0) && (*(code **)(local_578 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_578 & 0xfffffffffffffffe))(local_570,local_570,2);
      }
      local_578 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"MonsterEntity",auStack_70);
    local_598 = 0;
    if (boost::function0<>::assign_to<>(Caver::MonsterEntityComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::MonsterEntityComponent*(*)())::stored_vtable)
                (local_590,local_590,2);
    }
    local_598 = 0x7e8291;
    local_590[0] = MonsterEntityComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_598);
    if (local_598 != 0) {
      if (((local_598 & 1) == 0) && (*(code **)(local_598 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_598 & 0xfffffffffffffffe))(local_590,local_590,2);
      }
      local_598 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Attack",auStack_70);
    local_5b8 = 0;
    if (boost::function0<>::assign_to<>(Caver::AttackComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::AttackComponent*(*)())::stored_vtable)
                (local_5b0,local_5b0,2);
    }
    local_5b8 = 0x7e82a1;
    local_5b0[0] = AttackComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_5b8);
    if (local_5b8 != 0) {
      if (((local_5b8 & 1) == 0) && (*(code **)(local_5b8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_5b8 & 0xfffffffffffffffe))(local_5b0,local_5b0,2);
      }
      local_5b8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"WalkingMonsterController",auStack_70);
    local_5d8 = 0;
    if (boost::function0<>::assign_to<>(Caver::WalkingMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::WalkingMonsterControllerComponent*(*)())::
        stored_vtable)(local_5d0,local_5d0,2);
    }
    local_5d8 = 0x7e82b1;
    local_5d0[0] = WalkingMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_5d8);
    if (local_5d8 != 0) {
      if (((local_5d8 & 1) == 0) && (*(code **)(local_5d8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_5d8 & 0xfffffffffffffffe))(local_5d0,local_5d0,2);
      }
      local_5d8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_0068557f,auStack_70);
    local_5f8 = 0;
    if (boost::function0<>::assign_to<>(Caver::ChargingMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ChargingMonsterControllerComponent*(*)())::
        stored_vtable)(local_5f0,local_5f0,2);
    }
    local_5f8 = 0x7e82c1;
    local_5f0[0] = ChargingMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_5f8);
    if (local_5f8 != 0) {
      if (((local_5f8 & 1) == 0) && (*(code **)(local_5f8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_5f8 & 0xfffffffffffffffe))(local_5f0,local_5f0,2);
      }
      local_5f8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"SnappingMonsterController",auStack_70);
    local_618 = 0;
    if (boost::function0<>::assign_to<>(Caver::SnappingMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::SnappingMonsterControllerComponent*(*)())::
        stored_vtable)(local_610,local_610,2);
    }
    local_618 = 0x7e82d1;
    local_610[0] = SnappingMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_618);
    if (local_618 != 0) {
      if (((local_618 & 1) == 0) && (*(code **)(local_618 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_618 & 0xfffffffffffffffe))(local_610,local_610,2);
      }
      local_618 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"LeapingMonsterController",auStack_70);
    local_638 = 0;
    if (boost::function0<>::assign_to<>(Caver::LeapingMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::LeapingMonsterControllerComponent*(*)())::
        stored_vtable)(local_630,local_630,2);
    }
    local_638 = 0x7e82e1;
    local_630[0] = LeapingMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_638);
    if (local_638 != 0) {
      if (((local_638 & 1) == 0) && (*(code **)(local_638 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_638 & 0xfffffffffffffffe))(local_630,local_630,2);
      }
      local_638 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"SkellyMonsterController",auStack_70);
    local_658 = 0;
    if (boost::function0<>::assign_to<>(Caver::SkellyMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::SkellyMonsterControllerComponent*(*)())::
        stored_vtable)(local_650,local_650,2);
    }
    local_658 = 0x7e82f1;
    local_650[0] = SkellyMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_658);
    if (local_658 != 0) {
      if (((local_658 & 1) == 0) && (*(code **)(local_658 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_658 & 0xfffffffffffffffe))(local_650,local_650,2);
      }
      local_658 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"StaticMonsterController",auStack_70);
    local_678 = 0;
    if (boost::function0<>::assign_to<>(Caver::StaticMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::StaticMonsterControllerComponent*(*)())::
        stored_vtable)(local_670,local_670,2);
    }
    local_678 = 0x7e8301;
    local_670[0] = StaticMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_678);
    if (local_678 != 0) {
      if (((local_678 & 1) == 0) && (*(code **)(local_678 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_678 & 0xfffffffffffffffe))(local_670,local_670,2);
      }
      local_678 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ShootingMonsterController",auStack_70);
    local_698 = 0;
    if (boost::function0<>::assign_to<>(Caver::ShootingMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ShootingMonsterControllerComponent*(*)())::
        stored_vtable)(local_690,local_690,2);
    }
    local_698 = 0x7e8311;
    local_690[0] = ShootingMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_698);
    if (local_698 != 0) {
      if (((local_698 & 1) == 0) && (*(code **)(local_698 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_698 & 0xfffffffffffffffe))(local_690,local_690,2);
      }
      local_698 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ProjectileMonsterController",auStack_70);
    local_6b8 = 0;
    if (boost::function0<>::assign_to<>(Caver::ProjectileMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ProjectileMonsterControllerComponent*(*)())::
        stored_vtable)(local_6b0,local_6b0,2);
    }
    local_6b8 = 0x7e8321;
    local_6b0[0] = ProjectileMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_6b8);
    if (local_6b8 != 0) {
      if (((local_6b8 & 1) == 0) && (*(code **)(local_6b8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_6b8 & 0xfffffffffffffffe))(local_6b0,local_6b0,2);
      }
      local_6b8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"BatMonsterController",auStack_70);
    local_6d8 = 0;
    if (boost::function0<>::assign_to<>(Caver::BatMonsterControllerComponent*(*)())::stored_vtable
        != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::BatMonsterControllerComponent*(*)())::stored_vtable)
                (local_6d0,local_6d0,2);
    }
    local_6d8 = 0x7e8331;
    local_6d0[0] = BatMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_6d8);
    if (local_6d8 != 0) {
      if (((local_6d8 & 1) == 0) && (*(code **)(local_6d8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_6d8 & 0xfffffffffffffffe))(local_6d0,local_6d0,2);
      }
      local_6d8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"BouncingMonsterController",auStack_70);
    local_6f8 = 0;
    if (boost::function0<>::assign_to<>(Caver::BouncingMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::BouncingMonsterControllerComponent*(*)())::
        stored_vtable)(local_6f0,local_6f0,2);
    }
    local_6f8 = 0x7e8341;
    local_6f0[0] = BouncingMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_6f8);
    if (local_6f8 != 0) {
      if (((local_6f8 & 1) == 0) && (*(code **)(local_6f8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_6f8 & 0xfffffffffffffffe))(local_6f0,local_6f0,2);
      }
      local_6f8 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_00685661,auStack_70);
    local_718 = 0;
    if (boost::function0<>::assign_to<>(Caver::MonsterDeathControllerComponent*(*)())::stored_vtable
        != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::MonsterDeathControllerComponent*(*)())::stored_vtable
      )(local_710,local_710,2);
    }
    local_718 = 0x7e8351;
    local_710[0] = MonsterDeathControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_718);
    if (local_718 != 0) {
      if (((local_718 & 1) == 0) && (*(code **)(local_718 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_718 & 0xfffffffffffffffe))(local_710,local_710,2);
      }
      local_718 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"GenericMonsterController",auStack_70);
    local_738 = 0;
    if (boost::function0<>::assign_to<>(Caver::GenericMonsterControllerComponent*(*)())::
        stored_vtable != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::GenericMonsterControllerComponent*(*)())::
        stored_vtable)(local_730,local_730,2);
    }
    local_738 = 0x7e8361;
    local_730[0] = GenericMonsterControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_738);
    if (local_738 != 0) {
      if (((local_738 & 1) == 0) && (*(code **)(local_738 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_738 & 0xfffffffffffffffe))(local_730,local_730,2);
      }
      local_738 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ParticleEmitterComponent",auStack_740);
    local_760 = 0;
    if (boost::function0<>::assign_to<>(Caver::ParticleEmitterComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ParticleEmitterComponent*(*)())::stored_vtable)
                (local_758,local_758,2);
    }
    local_760 = 0x7e8371;
    local_758[0] = ParticleEmitterComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_760);
    if (local_760 != 0) {
      if (((local_760 & 1) == 0) && (*(code **)(local_760 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_760 & 0xfffffffffffffffe))(local_758,local_758,2);
      }
      local_760 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ParticleComponent",auStack_740);
    local_780 = 0;
    if (boost::function0<>::assign_to<>(Caver::ParticleComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ParticleComponent*(*)())::stored_vtable)
                (local_778,local_778,2);
    }
    local_780 = 0x7e8381;
    local_778[0] = ParticleComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_780);
    if (local_780 != 0) {
      if (((local_780 & 1) == 0) && (*(code **)(local_780 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_780 & 0xfffffffffffffffe))(local_778,local_778,2);
      }
      local_780 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ParticleEmitter",auStack_70);
    local_7a0 = 0;
    if (boost::function0<>::assign_to<>(Caver::ParticleEmitterComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ParticleEmitterComponent*(*)())::stored_vtable)
                (local_798,local_798,2);
    }
    local_7a0 = 0x7e8371;
    local_798[0] = ParticleEmitterComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_7a0);
    if (local_7a0 != 0) {
      if (((local_7a0 & 1) == 0) && (*(code **)(local_7a0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_7a0 & 0xfffffffffffffffe))(local_798,local_798,2);
      }
      local_7a0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Particle",auStack_70);
    local_7c0 = 0;
    if (boost::function0<>::assign_to<>(Caver::ParticleComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ParticleComponent*(*)())::stored_vtable)
                (local_7b8,local_7b8,2);
    }
    local_7c0 = 0x7e8381;
    local_7b8[0] = ParticleComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_7c0);
    if (local_7c0 != 0) {
      if (((local_7c0 & 1) == 0) && (*(code **)(local_7c0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_7c0 & 0xfffffffffffffffe))(local_7b8,local_7b8,2);
      }
      local_7c0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"MagicParticleEmitter",auStack_70);
    local_7e0 = 0;
    if (boost::function0<>::assign_to<>(Caver::MagicParticleEmitterComponent*(*)())::stored_vtable
        != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::MagicParticleEmitterComponent*(*)())::stored_vtable)
                (local_7d8,local_7d8,2);
    }
    local_7e0 = 0x7e8391;
    local_7d8[0] = MagicParticleEmitterComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_7e0);
    if (local_7e0 != 0) {
      if (((local_7e0 & 1) == 0) && (*(code **)(local_7e0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_7e0 & 0xfffffffffffffffe))(local_7d8,local_7d8,2);
      }
      local_7e0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"FireEmitter",auStack_70);
    local_800 = 0;
    if (boost::function0<>::assign_to<>(Caver::FireEmitterComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::FireEmitterComponent*(*)())::stored_vtable)
                (local_7f8,local_7f8,2);
    }
    local_800 = 0x7e83a1;
    local_7f8[0] = FireEmitterComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_800);
    if (local_800 != 0) {
      if (((local_800 & 1) == 0) && (*(code **)(local_800 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_800 & 0xfffffffffffffffe))(local_7f8,local_7f8,2);
      }
      local_800 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"SimpleGlow",auStack_70);
    local_820 = 0;
    if (boost::function0<>::assign_to<>(Caver::SimpleGlowComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::SimpleGlowComponent*(*)())::stored_vtable)
                (local_818,local_818,2);
    }
    local_820 = 0x7e83b1;
    local_818[0] = SimpleGlowComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_820);
    if (local_820 != 0) {
      if (((local_820 & 1) == 0) && (*(code **)(local_820 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_820 & 0xfffffffffffffffe))(local_818,local_818,2);
      }
      local_820 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ParticleObject",auStack_70);
    local_840 = 0;
    if (boost::function0<>::assign_to<>(Caver::ParticleObjectComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ParticleObjectComponent*(*)())::stored_vtable)
                (local_838,local_838,2);
    }
    local_840 = 0x7e83c1;
    local_838[0] = ParticleObjectComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_840);
    if (local_840 != 0) {
      if (((local_840 & 1) == 0) && (*(code **)(local_840 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_840 & 0xfffffffffffffffe))(local_838,local_838,2);
      }
      local_840 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"OrbitController",auStack_70);
    local_860 = 0;
    if (boost::function0<>::assign_to<>(Caver::OrbitControllerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::OrbitControllerComponent*(*)())::stored_vtable)
                (local_858,local_858,2);
    }
    local_860 = 0x7e83d1;
    local_858[0] = OrbitControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_860);
    if (local_860 != 0) {
      if (((local_860 & 1) == 0) && (*(code **)(local_860 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_860 & 0xfffffffffffffffe))(local_858,local_858,2);
      }
      local_860 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"PortalEffect",auStack_70);
    local_880 = 0;
    if (boost::function0<>::assign_to<>(Caver::PortalEffectComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::PortalEffectComponent*(*)())::stored_vtable)
                (local_878,local_878,2);
    }
    local_880 = 0x7e83e1;
    local_878[0] = PortalEffectComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_880);
    if (local_880 != 0) {
      if (((local_880 & 1) == 0) && (*(code **)(local_880 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_880 & 0xfffffffffffffffe))(local_878,local_878,2);
      }
      local_880 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ParticleField",auStack_70);
    local_8a0 = 0;
    if (boost::function0<>::assign_to<>(Caver::ParticleFieldComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ParticleFieldComponent*(*)())::stored_vtable)
                (local_898,local_898,2);
    }
    local_8a0 = 0x7e83f1;
    local_898[0] = ParticleFieldComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_8a0);
    if (local_8a0 != 0) {
      if (((local_8a0 & 1) == 0) && (*(code **)(local_8a0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_8a0 & 0xfffffffffffffffe))(local_898,local_898,2);
      }
      local_8a0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"SoundEffect",auStack_70);
    local_8c0 = 0;
    if (boost::function0<>::assign_to<>(Caver::SoundEffectComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::SoundEffectComponent*(*)())::stored_vtable)
                (local_8b8,local_8b8,2);
    }
    local_8c0 = 0x7e8401;
    local_8b8[0] = SoundEffectComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_8c0);
    if (local_8c0 != 0) {
      if (((local_8c0 & 1) == 0) && (*(code **)(local_8c0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_8c0 & 0xfffffffffffffffe))(local_8b8,local_8b8,2);
      }
      local_8c0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"PortalComponent",auStack_740);
    local_8e0 = 0;
    if (boost::function0<>::assign_to<>(Caver::PortalComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::PortalComponent*(*)())::stored_vtable)
                (local_8d8,local_8d8,2);
    }
    local_8e0 = 0x7e8411;
    local_8d8[0] = PortalComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_8e0);
    if (local_8e0 != 0) {
      if (((local_8e0 & 1) == 0) && (*(code **)(local_8e0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_8e0 & 0xfffffffffffffffe))(local_8d8,local_8d8,2);
      }
      local_8e0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Portal",auStack_70);
    local_900 = 0;
    if (boost::function0<>::assign_to<>(Caver::PortalComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::PortalComponent*(*)())::stored_vtable)
                (local_8f8,local_8f8,2);
    }
    local_900 = 0x7e8411;
    local_8f8[0] = PortalComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_900);
    if (local_900 != 0) {
      if (((local_900 & 1) == 0) && (*(code **)(local_900 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_900 & 0xfffffffffffffffe))(local_8f8,local_8f8,2);
      }
      local_900 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"SpawnPoint",auStack_70);
    local_920 = 0;
    if (boost::function0<>::assign_to<>(Caver::SpawnPointComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::SpawnPointComponent*(*)())::stored_vtable)
                (local_918,local_918,2);
    }
    local_920 = 0x7e8421;
    local_918[0] = SpawnPointComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_920);
    if (local_920 != 0) {
      if (((local_920 & 1) == 0) && (*(code **)(local_920 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_920 & 0xfffffffffffffffe))(local_918,local_918,2);
      }
      local_920 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Touchable",auStack_70);
    local_940 = 0;
    if (boost::function0<>::assign_to<>(Caver::TouchableComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::TouchableComponent*(*)())::stored_vtable)
                (local_938,local_938,2);
    }
    local_940 = 0x7e8431;
    local_938[0] = TouchableComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_940);
    if (local_940 != 0) {
      if (((local_940 & 1) == 0) && (*(code **)(local_940 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_940 & 0xfffffffffffffffe))(local_938,local_938,2);
      }
      local_940 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"PressureTrigger",auStack_70);
    local_960 = 0;
    if (boost::function0<>::assign_to<>(Caver::PressureTriggerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::PressureTriggerComponent*(*)())::stored_vtable)
                (local_958,local_958,2);
    }
    local_960 = 0x7e8441;
    local_958[0] = PressureTriggerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_960);
    if (local_960 != 0) {
      if (((local_960 & 1) == 0) && (*(code **)(local_960 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_960 & 0xfffffffffffffffe))(local_958,local_958,2);
      }
      local_960 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"DoorController",auStack_70);
    local_980 = 0;
    if (boost::function0<>::assign_to<>(Caver::DoorControllerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::DoorControllerComponent*(*)())::stored_vtable)
                (local_978,local_978,2);
    }
    local_980 = 0x7e8451;
    local_978[0] = DoorControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_980);
    if (local_980 != 0) {
      if (((local_980 & 1) == 0) && (*(code **)(local_980 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_980 & 0xfffffffffffffffe))(local_978,local_978,2);
      }
      local_980 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"RotatingBackground",auStack_70);
    local_9a0 = 0;
    if (boost::function0<>::assign_to<>(Caver::RotatingBackgroundComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::RotatingBackgroundComponent*(*)())::stored_vtable)
                (local_998,local_998,2);
    }
    local_9a0 = 0x7e8461;
    local_998[0] = RotatingBackgroundComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_9a0);
    if (local_9a0 != 0) {
      if (((local_9a0 & 1) == 0) && (*(code **)(local_9a0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_9a0 & 0xfffffffffffffffe))(local_998,local_998,2);
      }
      local_9a0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,&DAT_00685732,auStack_70);
    local_9c0 = 0;
    if (boost::function0<>::assign_to<>(Caver::CollectableItemComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::CollectableItemComponent*(*)())::stored_vtable)
                (local_9b8,local_9b8,2);
    }
    local_9c0 = 0x7e8471;
    local_9b8[0] = CollectableItemComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_9c0);
    if (local_9c0 != 0) {
      if (((local_9c0 & 1) == 0) && (*(code **)(local_9c0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_9c0 & 0xfffffffffffffffe))(local_9b8,local_9b8,2);
      }
      local_9c0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ItemDrop",auStack_70);
    local_9e0 = 0;
    if (boost::function0<>::assign_to<>(Caver::ItemDropComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ItemDropComponent*(*)())::stored_vtable)
                (apcStack_9d8,apcStack_9d8,2);
    }
    local_9e0 = 0x7e8481;
    apcStack_9d8[0] = ItemDropComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_9e0);
    if (local_9e0 != 0) {
      if (((local_9e0 & 1) == 0) && (*(code **)(local_9e0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_9e0 & 0xfffffffffffffffe))(apcStack_9d8,apcStack_9d8,2);
      }
      local_9e0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ItemDropComponent",auStack_740);
    local_a00 = 0;
    if (boost::function0<>::assign_to<>(Caver::ItemDropComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ItemDropComponent*(*)())::stored_vtable)
                (apcStack_9f8,apcStack_9f8,2);
    }
    local_a00 = 0x7e8481;
    apcStack_9f8[0] = ItemDropComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_a00);
    if (local_a00 != 0) {
      if (((local_a00 & 1) == 0) && (*(code **)(local_a00 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_a00 & 0xfffffffffffffffe))(apcStack_9f8,apcStack_9f8,2);
      }
      local_a00 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Program",auStack_70);
    local_a20 = 0;
    if (boost::function0<>::assign_to<>(Caver::ProgramComponent*(*)())::stored_vtable != (code *)0x0
       ) {
      (*boost::function0<>::assign_to<>(Caver::ProgramComponent*(*)())::stored_vtable)
                (apcStack_a18,apcStack_a18,2);
    }
    local_a20 = 0x7e8491;
    apcStack_a18[0] = ProgramComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_a20);
    if (local_a20 != 0) {
      if (((local_a20 & 1) == 0) && (*(code **)(local_a20 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_a20 & 0xfffffffffffffffe))(apcStack_a18,apcStack_a18,2);
      }
      local_a20 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"OverlayText",auStack_70);
    local_a40 = 0;
    if (boost::function0<>::assign_to<>(Caver::OverlayTextComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::OverlayTextComponent*(*)())::stored_vtable)
                (apcStack_a38,apcStack_a38,2);
    }
    local_a40 = 0x7e84a1;
    apcStack_a38[0] = OverlayTextComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_a40);
    if (local_a40 != 0) {
      if (((local_a40 & 1) == 0) && (*(code **)(local_a40 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_a40 & 0xfffffffffffffffe))(apcStack_a38,apcStack_a38,2);
      }
      local_a40 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"TextBubble",auStack_70);
    local_a60 = 0;
    if (boost::function0<>::assign_to<>(Caver::TextBubbleComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::TextBubbleComponent*(*)())::stored_vtable)
                (apcStack_a58,apcStack_a58,2);
    }
    local_a60 = 0x7e84b1;
    apcStack_a58[0] = TextBubbleComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_a60);
    if (local_a60 != 0) {
      if (((local_a60 & 1) == 0) && (*(code **)(local_a60 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_a60 & 0xfffffffffffffffe))(apcStack_a58,apcStack_a58,2);
      }
      local_a60 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,0x6841c7,auStack_70);
    local_a80 = 0;
    if (boost::function0<>::assign_to<>(Caver::TransformControllerComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::TransformControllerComponent*(*)())::stored_vtable)
                (apcStack_a78,apcStack_a78,2);
    }
    local_a80 = 0x7e84c1;
    apcStack_a78[0] = TransformControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_a80);
    if (local_a80 != 0) {
      if (((local_a80 & 1) == 0) && (*(code **)(local_a80 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_a80 & 0xfffffffffffffffe))(apcStack_a78,apcStack_a78,2);
      }
      local_a80 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"MagicBomb",auStack_70);
    local_aa0 = 0;
    if (boost::function0<>::assign_to<>(Caver::MagicBombComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::MagicBombComponent*(*)())::stored_vtable)
                (apcStack_a98,apcStack_a98,2);
    }
    local_aa0 = 0x7e84d1;
    apcStack_a98[0] = MagicBombComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_aa0);
    if (local_aa0 != 0) {
      if (((local_aa0 & 1) == 0) && (*(code **)(local_aa0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_aa0 & 0xfffffffffffffffe))(apcStack_a98,apcStack_a98,2);
      }
      local_aa0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"MagicBolt",auStack_70);
    local_ac0 = 0;
    if (boost::function0<>::assign_to<>(Caver::MagicBoltComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::MagicBoltComponent*(*)())::stored_vtable)
                (apcStack_ab8,apcStack_ab8,2);
    }
    local_ac0 = 0x7e84e1;
    apcStack_ab8[0] = MagicBoltComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_ac0);
    if (local_ac0 != 0) {
      if (((local_ac0 & 1) == 0) && (*(code **)(local_ac0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_ac0 & 0xfffffffffffffffe))(apcStack_ab8,apcStack_ab8,2);
      }
      local_ac0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"MagicHookshot",auStack_70);
    local_ae0 = 0;
    if (boost::function0<>::assign_to<>(Caver::MagicHookshotComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::MagicHookshotComponent*(*)())::stored_vtable)
                (apcStack_ad8,apcStack_ad8,2);
    }
    local_ae0 = 0x7e84f1;
    apcStack_ad8[0] = MagicHookshotComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_ae0);
    if (local_ae0 != 0) {
      if (((local_ae0 & 1) == 0) && (*(code **)(local_ae0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_ae0 & 0xfffffffffffffffe))(apcStack_ad8,apcStack_ad8,2);
      }
      local_ae0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"DimensionSpell",auStack_70);
    local_b00 = 0;
    if (boost::function0<>::assign_to<>(Caver::DimensionSpellComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::DimensionSpellComponent*(*)())::stored_vtable)
                (apcStack_af8,apcStack_af8,2);
    }
    local_b00 = 0x7e8501;
    apcStack_af8[0] = DimensionSpellComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_b00);
    if (local_b00 != 0) {
      if (((local_b00 & 1) == 0) && (*(code **)(local_b00 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_b00 & 0xfffffffffffffffe))(apcStack_af8,apcStack_af8,2);
      }
      local_b00 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"DimensionObject",auStack_70);
    local_b20 = 0;
    if (boost::function0<>::assign_to<>(Caver::DimensionObjectComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::DimensionObjectComponent*(*)())::stored_vtable)
                (apcStack_b18,apcStack_b18,2);
    }
    local_b20 = 0x7e8511;
    apcStack_b18[0] = DimensionObjectComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_b20);
    if (local_b20 != 0) {
      if (((local_b20 & 1) == 0) && (*(code **)(local_b20 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_b20 & 0xfffffffffffffffe))(apcStack_b18,apcStack_b18,2);
      }
      local_b20 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"MagicExplosion",auStack_70);
    local_b40 = 0;
    if (boost::function0<>::assign_to<>(Caver::MagicExplosionComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::MagicExplosionComponent*(*)())::stored_vtable)
                (apcStack_b38,apcStack_b38,2);
    }
    local_b40 = 0x7e8521;
    apcStack_b38[0] = MagicExplosionComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_b40);
    if (local_b40 != 0) {
      if (((local_b40 & 1) == 0) && (*(code **)(local_b40 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_b40 & 0xfffffffffffffffe))(apcStack_b38,apcStack_b38,2);
      }
      local_b40 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"Skill",auStack_70);
    local_b60 = 0;
    if (boost::function0<>::assign_to<>(Caver::SkillComponent*(*)())::stored_vtable != (code *)0x0)
    {
      (*boost::function0<>::assign_to<>(Caver::SkillComponent*(*)())::stored_vtable)
                (apcStack_b58,apcStack_b58,2);
    }
    local_b60 = 0x7e8531;
    apcStack_b58[0] = SkillComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_b60);
    if (local_b60 != 0) {
      if (((local_b60 & 1) == 0) && (*(code **)(local_b60 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_b60 & 0xfffffffffffffffe))(apcStack_b58,apcStack_b58,2);
      }
      local_b60 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"MagicSpellCast",auStack_70);
    local_b80 = 0;
    if (boost::function0<>::assign_to<>(Caver::MagicSpellCastComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::MagicSpellCastComponent*(*)())::stored_vtable)
                (apcStack_b78,apcStack_b78,2);
    }
    local_b80 = 0x7e8541;
    apcStack_b78[0] = MagicSpellCastComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_b80);
    if (local_b80 != 0) {
      if (((local_b80 & 1) == 0) && (*(code **)(local_b80 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_b80 & 0xfffffffffffffffe))(apcStack_b78,apcStack_b78,2);
      }
      local_b80 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"FireBreath",auStack_70);
    local_ba0 = 0;
    if (boost::function0<>::assign_to<>(Caver::FireBreathComponent*(*)())::stored_vtable !=
        (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::FireBreathComponent*(*)())::stored_vtable)
                (apcStack_b98,apcStack_b98,2);
    }
    local_ba0 = 0x7e8551;
    apcStack_b98[0] = FireBreathComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_ba0);
    if (local_ba0 != 0) {
      if (((local_ba0 & 1) == 0) && (*(code **)(local_ba0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_ba0 & 0xfffffffffffffffe))(apcStack_b98,apcStack_b98,2);
      }
      local_ba0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    FUN_00666bb8(&local_78,"ProjectileController",auStack_70);
    local_bc0 = 0;
    if (boost::function0<>::assign_to<>(Caver::ProjectileControllerComponent*(*)())::stored_vtable
        != (code *)0x0) {
      (*boost::function0<>::assign_to<>(Caver::ProjectileControllerComponent*(*)())::stored_vtable)
                (apcStack_bb8,apcStack_bb8,2);
    }
    local_bc0 = 0x7e8561;
    apcStack_bb8[0] = ProjectileControllerComponent::Create;
    ComponentFactory::RegisterComponentClass(pCVar5,&local_78,&local_bc0);
    if (local_bc0 != 0) {
      if (((local_bc0 & 1) == 0) && (*(code **)(local_bc0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(local_bc0 & 0xfffffffffffffffe))(apcStack_bb8,apcStack_bb8,2);
      }
      local_bc0 = 0;
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



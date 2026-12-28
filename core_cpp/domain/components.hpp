#pragma once

#include <types.hpp>
#include <vector>

namespace core::domain {

    using TickCount = uint8_t;

    struct TargetRef {
        BuildingId id;
        EntityIndex index;
    };

    struct Inventory {
        std::vector<ResourceAmount> stash;
        uint8_t capacity;

        bool TryAndDoPush(ResourceId id, uint8_t amount);
        bool TryAndDoTake(ResourceId id, uint8_t amount);
    };

    struct ProductionBuildingData {
        Inventory inputBuffer;
        Inventory outputuffer;
        BuildingId id;
        RecipeId recipe;
        TickCount tickCount;
    };

    struct ExtractionBuildingData {
        Inventory buffer;
        TargetRef outputTarget;
        ResourceId resource;
        BuildingId id;
        TickCount tickCount;
    };

    struct TransportBuildingData {
        ResourceId resource;
        BuildingId id;
        TickCount tickCount;
        bool hasItem;
    };

    struct StorageBuildingData {
        Inventory inventory;
        BuildingId id;
    };

}

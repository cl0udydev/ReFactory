#pragma once

#include <cstdint>

namespace core::domain {

    struct ResourceId {
        uint16_t value;

        bool operator==(const ResourceId&) const = default;
    };

    struct BuildingId {
        uint16_t value;

        bool operator==(const BuildingId&) const = default;
    };

    struct RecipeId {
        uint16_t value;

        bool operator==(const RecipeId&) const = default;
    };

    struct EntityIndex {
        uint32_t value;

        bool operator==(const EntityIndex&) const = default;
    };

    struct GridPos {
        int16_t x;
        int16_t y;
    };

    struct GridSize {
        uint8_t width;
        uint8_t height;
    };

    struct ResourceAmount {
        ResourceId id;
        uint16_t amount;
    };

    enum class BuildingType : uint8_t {
        None = 0,
        Production = 1,
        Extraction = 2,
        Transport = 3,
        Storage = 4
    };

    enum class Direction : uint8_t {
        None = 0,
        Up = 1,
        Right = 2,
        Down = 3,
        Left = 4
    };
}

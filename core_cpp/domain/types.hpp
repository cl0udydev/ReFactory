#pragma once

#include <cstdint>

namespace core::domain {

    struct ResourceId {
        uint16_t value;
    };

    struct BuildingId {
        uint16_t value;
    };

    struct RecipeId {
        uint16_t value;
    };

    struct EntityIndex {
        uint32_t value;
    };

    struct GridPos {
        int16_t x;
        int16_t y;
    };

    struct GridSize {
        int8_t width;
        int8_t height;
    };

    enum class Direction : uint8_t {
        None = 0,
        Up = 1,
        Right = 2,
        Down = 3,
        Left = 4
    };
}

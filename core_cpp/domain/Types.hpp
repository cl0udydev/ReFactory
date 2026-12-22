#pragma once

#include <cstdint>

struct GridPosition {
    int16_t x = 0;
    int16_t y = 0;

    GridPosition() = default;
    GridPosition(int16_t x, int16_t y) : x(x), y(y) {}

    bool operator==(const GridPosition&) const = default;
};

struct GridSize {
    uint8_t width = 0;
    uint8_t height = 0;

    GridSize() = default;
    GridSize(uint8_t width, uint8_t height) : width(width), height(height) {}

    bool operator==(const GridSize&) const = default;
};

struct ResourceId {
    uint16_t value = 0;

    ResourceId() = default;
    explicit ResourceId(uint16_t value) : value(value) {}

    bool operator==(const ResourceId&) const = default;
};

struct ResourceAmount {
    ResourceId id{};
    uint16_t amount = 0;

    ResourceAmount() = default;
    ResourceAmount(ResourceId id, uint16_t amount) : id(id), amount(amount) {}

    bool IsEmpty() const { return id.value == 0 || amount == 0; }
    void Clear() { id.value = 0; amount = 0; }

    bool operator==(const ResourceAmount&) const = default;
};

struct BuildingId {
    uint16_t value = 0;

    BuildingId() = default;
    explicit BuildingId(uint16_t value) : value(value) {}

    bool operator==(const BuildingId&) const = default;
};

enum class BuildingBehaviourType : uint8_t {
    Extraction = 0,
    Production = 1,
    Transport = 2,
    Storage = 3
};

enum class Direction : uint8_t {
    Up = 0,
    Right = 1,
    Down = 2,
    Left = 3
};

static_assert(sizeof(GridPosition) == 4);
static_assert(sizeof(GridSize) == 2);
static_assert(sizeof(ResourceId) == 2);
static_assert(sizeof(BuildingId) == 2);
static_assert(sizeof(ResourceAmount) == 4);

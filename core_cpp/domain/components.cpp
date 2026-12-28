#include <components.hpp>


namespace core::domain {

    bool Inventory::TryAndDoPush(ResourceId id, uint8_t amount) {
        for (ResourceAmount& slot : stash) {
            if (slot.id == id) {
                if ((slot.amount + amount) <= capacity) {
                    slot.amount += amount;
                    return true;
                }
                return false;
            }
        }
        return false;
    };

    bool Inventory::TryAndDoTake(ResourceId id, uint8_t amount) {
        for (ResourceAmount& slot : stash) {
            if (slot.id == id) {
                if ((slot.amount - amount) >= 0) {
                    slot.amount -= amount;
                    return true;
                }
                return false;
            }
        }
        return false;
    }
}

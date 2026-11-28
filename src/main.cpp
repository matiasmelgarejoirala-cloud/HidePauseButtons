#include <Geode/Geode.hpp>
#include <Geode/modify/PauseLayer.hpp>

using namespace geode::prelude;

class $modify(HidePauseButtons, PauseLayer) {
    static void onModify(auto& self) {
        (void)self.setHookPriorityAfter(
            "PauseLayer::customSetup",
            "geode.node-ids"
        );
    }

    void customSetup() {
        PauseLayer::customSetup();

        if (auto menu = this->getChildByType<CCMenu>(1)) {
            if (auto node = menu->getChildByType<CCMenuItemSpriteExtra>(0)) {
                node->setVisible(false);
            }

            if (auto node = menu->getChildByType<CCMenuItemSpriteExtra>(1)) {
                node->setVisible(false);
            }
        }
    }
};

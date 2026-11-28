#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MenuHook0, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;
        FLAlertLayer::create("Hello!", "My first mod is running", "OK")->show();
        return true;
    }
};

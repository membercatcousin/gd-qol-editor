#include <Geode/Geode.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    log::info("membercatcousin's QOL editor mod loaded :D");
    if (auto tinker = Loader::get()->getLoadedMod("alphalaneous.tinker")) {
         if (tinker->getSettingValue<bool>("CanvasRotate-use-modifier")) {
            Mod::get()->setSettingValue("right-click-delete-enabled", false);
        }
    }
}

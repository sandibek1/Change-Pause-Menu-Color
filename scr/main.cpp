#include <Geode/Geode.hpp>
#include <Geode/modify/PauseLayer.hpp>
using namespace geode::prelude;

class $modify(MyPause, PauseLayer) {
    void customSetup() {
        PauseLayer::customSetup();

        std::string colorName = Mod::get()->getSettingValue<std::string>("pause-color");

        ccColor3B color = {0, 0, 0};

        // ALL COLORS
        if (colorName == "Black") color = {0, 0, 0};
        else if (colorName == "White") color = {255, 255, 255};
        else if (colorName == "Gray") color = {128, 128, 128};
        else if (colorName == "Dark Gray") color = {60, 60, 60};
        else if (colorName == "Red") color = {255, 40, 40};
        else if (colorName == "Dark Red") color = {150, 0, 0};
        else if (colorName == "Orange") color = {255, 140, 0};
        else if (colorName == "Yellow") color = {255, 230, 0};
        else if (colorName == "Gold") color = {255, 200, 50};
        else if (colorName == "Lime") color = {150, 255, 50};
        else if (colorName == "Green") color = {40, 200, 80};
        else if (colorName == "Dark Green") color = {0, 120, 50};
        else if (colorName == "Cyan") color = {0, 220, 200};
        else if (colorName == "Light Blue") color = {80, 180, 255};
        else if (colorName == "Blue") color = {0, 100, 255};
        else if (colorName == "Dark Blue") color = {0, 30, 150};
        else if (colorName == "Purple") color = {150, 50, 255};
        else if (colorName == "Dark Purple") color = {80, 0, 150};
        else if (colorName == "Pink") color = {255, 80, 180};
        else if (colorName == "Hot Pink") color = {255, 0, 150};
        else if (colorName == "Brown") color = {120, 70, 20};
        else if (colorName == "Beige") color = {230, 200, 170};

        if (this->getChildrenCount() > 0) {
            auto bg = typeinfo_cast<CCSprite*>(this->getChildren()->objectAtIndex(0));
            if (bg) {
                bg->setColor(color);
            }
        }
    }
};

$on_mod(Loaded) {
    log::info("Pause Color loaded!");
}

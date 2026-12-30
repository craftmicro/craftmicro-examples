#pragma once

#include <CraftMicro.h>
#include <Arduino_GFX_Library.h>

using namespace craft;

class ST7701S: public Display {
public:
    ST7701S(int pixelScale = 1);
    
protected:
    Arduino_DataBus *bus;
    Arduino_ESP32RGBPanel *panel;
    Arduino_RGB_Display *gfx;
};

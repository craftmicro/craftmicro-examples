#pragma once

#include <CraftMicro.h>
#include <TFT_eSPI.h>

using namespace craft;

class TFTDisplay : public Display {
public:
    TFT_eSPI tft = TFT_eSPI();

    TFTDisplay(int rotation = 0, int pixelScale = 1 ) {
        tft.init();
        tft.setRotation(rotation);
        tft.fillScreen(TFT_BLACK);

        this->pixelScale = pixelScale;
        pixelFormat = PixelFormat::RGB565;
        width = tft.width();
        height = tft.height();
    }
    void drawBegin(ClipRect* rect) override {
        tft.startWrite();
        tft.setAddrWindow(rect->x, rect->y, rect->width, rect->height);
    }
    inline void draw565(color565 color) override{
        tft.pushBlock(color, 1);
    }
    void drawEnd() override {
        tft.endWrite();
    }
};

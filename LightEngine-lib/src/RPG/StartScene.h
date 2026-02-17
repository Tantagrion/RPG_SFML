#pragma once
#include "Scene.h"

#define WINDOW_WIDTH 1600
#define WINDOW_HEIGHT 800

class StartScene :
    public Scene
{
public:
    void OnInitialize() override;
    void OnEvent(const sf::Event& event) override;
    void OnUpdate() override;

    
};


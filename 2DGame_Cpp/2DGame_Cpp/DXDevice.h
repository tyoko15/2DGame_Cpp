#pragma once
#include <wrl.h>
#include <d3d11.h>
#include <cstdint>

class DXDevice {
public:
    DXDevice();
    ~DXDevice();

    bool Initialize(HWND hwnd, uint32_t width, uint32_t height);
    void Finalize();

    void BeginFrame(float r, float g, float b, float a);
    void EndFrame();

private:
    Microsoft::WRL::ComPtr<ID3D11Device>           m_device;
    Microsoft::WRL::ComPtr<ID3D11DeviceContext>    m_context;
    Microsoft::WRL::ComPtr<IDXGISwapChain>         m_swapChain;
    Microsoft::WRL::ComPtr<ID3D11RenderTargetView> m_rtv;
    Microsoft::WRL::ComPtr<ID3D11Texture2D>        m_depthStencil;
    Microsoft::WRL::ComPtr<ID3D11DepthStencilView> m_dsv;
    D3D11_VIEWPORT                                 m_viewport{};
    uint32_t                                       m_width = 0;
    uint32_t                                       m_height = 0;
};
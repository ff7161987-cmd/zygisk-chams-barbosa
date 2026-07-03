#pragma once 

static float lineColor[4] = {1, 1, 1, 1};
static float boxColor[4] = {1, 1, 1, 1};

struct {
    bool setup;
    int width;
    int height;
    int screenWidth;
    int screenHeight;
} egl;

struct sConfig {
    struct sESP {
        bool Esp = false;
        bool ESPLine = false;
        bool ESPBox = false;
        bool EspObject = false;
        
        float BoxSize = 0;
        float density = -1;
        
        ImVec4 LineColor = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
        ImVec4 BoxColor = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
        
        float LineSize = 1.0f;
        float BoxSizeValue = 1.0f;
    } ESPMenu;

    struct sFeat {
        bool GodMode = false;
        bool UnlimitedAll = false;
    } FEATMenu;

    struct sChams {
        bool Chams = false;
        bool Shading = false;
        bool Wireframe = false;
        bool Glow = false;
        bool Outline = false;
        bool Rainbow = false;
    } CHAMSMenu;
};

sConfig Config{};

void *fixCrash = nullptr;
void *drawESP(void *inst)
{
	fixCrash = inst;
	return fixCrash;
}

const char* shaderlm = "[ OFF ]";
static int shaderrn = 0;
const char* shadertype[] = {
    "[ OFF ]",
    "_MainTex",
    "_BumpMap",
    "_MainTex_ST",
    "_Color",
    "hlslcc_mtx4x4unity_MatrixVP[0]",
    "hlslcc_mtx4x4unity_ObjectToWorld[0]",
    "unity_SpecCube0",
    "_MetallicRoughnessMap",
    "_AlphaMask",
    "_Flip",
    "_RendererColor",
    "_Displacement",
    "uvOffsetAndScale",
    "_AtmosphereThickness",
    "_SkyTint",
    "_GroundColor",
    "_Exposure",
    "_LightColor0",
    "_WorldSpaceLightPos0",
    "_SunSize",
    "_TextureSampleAdd",
    "_UIMaskSoftnessY",
    "_UIMaskSoftnessX",
    "_ClipRect",
    "hlslcc_mtx4x4glstate_matrix_projection[0]",
    "_ScreenParams",
    "sk_RTAdjust",
    "uTextureSampler_0_Stage0",
    "uAtlasSizeInv_Stage0",
    "unity_SHC",
    "_SpecColor", 
    "_Glossiness", 
    "_Metallic",
    "_EmissionColor",
    "_DetailAlbedoMap",
    "_DetailMask",
    "_ParallaxMap",
    "_OcclusionMap",
    "_Cube",
    "_Refraction",
    "_Cutoff",
    "_Fresnel",
    "_ShadowMapTexture",
    "_LightProbeVolume",
    "_Dithering",
    "_SSR",
    "_ReflectionProbe",
    "_DepthTexture",
    "_FogDensity",
    "_LightWrap",
    "_RimColor",
    "_AlphaClipThreshold",
    "_HeightMap",
    "_Tiling",
    "_SplatMap",
    "_DecalTexture",
    "_NoiseTex",
    "_WaterColor",
    "_Wind",
    "_DissolveTexture",
    "_WaveSpeed",
    "_SkinColor",
    "_Wetness",
    "_Distortion",
    "_HologramEffect",
    "_Triplanar",
    "_GrainIntensity",
    "_RadialBlur",
    "_OutlineWidth",
    "_MaskTex",
    "_EdgeColor",
    "_VertexColor",
    "_FurLength",
    "_FlowMap",
    "_SpriteMask",
    "_BlurStrength",
    "_StencilRef",
    "_ShadowStrength",
    "_DynamicSnow",
    "_LightingData",
    "_CustomFog"
};




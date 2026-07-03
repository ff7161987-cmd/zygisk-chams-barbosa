#include "ZYGOD/CallGUI_.h"
#include "style.h"
#include "Unity/Vector2.h"
#include "Unity/Vector3.h"
#include "Unity/Rect.h"
#include "Unity/Unity.h"
#include "Unity/Quaternion.h"

const char* MineLib = OBFUSCATE("libGLESv2.so");

#include "variables.h"

#include "RGB.h"
#include "Chams.h"

using zygisk::Api;
using zygisk::AppSpecializeArgs;
using zygisk::ServerSpecializeArgs;


// Game Package Name Here package 📦 
#define targetPackageName "com.tech.barbosa"




void SetElegantBlackAndGreenTheme()
{
    ImGuiStyle &style = ImGui::GetStyle();
    ImVec4 *colors = style.Colors;

    // Backgrounds
    colors[ImGuiCol_WindowBg]               = ImVec4(0.00f, 0.00f, 0.00f, 0.50f);  // Deep black
    colors[ImGuiCol_ChildBg]                = ImVec4(0.05f, 0.05f, 0.05f, 1.00f);
    colors[ImGuiCol_PopupBg]                = ImVec4(0.07f, 0.07f, 0.07f, 1.00f);
    colors[ImGuiCol_Border]                 = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);  // Green border
    colors[ImGuiCol_BorderShadow]           = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);

    // Frames and Widgets
    colors[ImGuiCol_FrameBg]                = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    colors[ImGuiCol_FrameBgHovered]         = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    colors[ImGuiCol_FrameBgActive]          = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);

    // Titles
    colors[ImGuiCol_TitleBg]                = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    colors[ImGuiCol_TitleBgActive]          = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    colors[ImGuiCol_TitleBgCollapsed]       = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);

    // Scrollbar
    colors[ImGuiCol_ScrollbarBg]            = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    colors[ImGuiCol_ScrollbarGrab]          = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);
    colors[ImGuiCol_ScrollbarGrabHovered]   = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);
    colors[ImGuiCol_ScrollbarGrabActive]    = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);

    // Checkboxes, Radio Buttons, and Sliders
    colors[ImGuiCol_CheckMark]              = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);
    colors[ImGuiCol_SliderGrab]             = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);
    colors[ImGuiCol_SliderGrabActive]       = ImVec4(0.00f, 0.80f, 0.00f, 1.00f);

    // Buttons
    colors[ImGuiCol_Button]                 = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);
    colors[ImGuiCol_ButtonHovered]          = ImVec4(0.00f, 0.80f, 0.00f, 1.00f);
    colors[ImGuiCol_ButtonActive]           = ImVec4(0.00f, 0.60f, 0.00f, 1.00f);

    // Tabs
    colors[ImGuiCol_Tab]                    = ImVec4(0.00f, 0.60f, 0.00f, 1.00f);
    colors[ImGuiCol_TabHovered]             = ImVec4(0.00f, 0.80f, 0.00f, 1.00f);
    colors[ImGuiCol_TabActive]              = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);
    colors[ImGuiCol_TabUnfocused]           = ImVec4(0.00f, 0.40f, 0.00f, 1.00f);
    colors[ImGuiCol_TabUnfocusedActive]     = ImVec4(0.00f, 0.50f, 0.00f, 1.00f);

    // Headers
    colors[ImGuiCol_Header]                 = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    colors[ImGuiCol_HeaderHovered]          = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    colors[ImGuiCol_HeaderActive]           = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);

    // Separators
    colors[ImGuiCol_Separator]              = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);
    colors[ImGuiCol_SeparatorHovered]       = ImVec4(0.00f, 0.80f, 0.00f, 1.00f);
    colors[ImGuiCol_SeparatorActive]        = ImVec4(0.00f, 0.60f, 0.00f, 1.00f);

    // Selection and Highlights
    colors[ImGuiCol_TextSelectedBg]         = ImVec4(0.00f, 1.00f, 0.00f, 0.50f);
    colors[ImGuiCol_NavHighlight]           = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);
    colors[ImGuiCol_NavWindowingHighlight]  = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);
    colors[ImGuiCol_DragDropTarget]         = ImVec4(0.00f, 1.00f, 0.00f, 1.00f);

    // Rounding and Borders
    style.WindowRounding = 5.0f;
    style.ChildRounding = 5.0f;
    style.FrameRounding = 5.0f;
    style.PopupRounding = 5.0f;
    style.ScrollbarRounding = 5.0f;
    style.GrabRounding = 5.0f;
    style.TabRounding = 5.0f;

    style.WindowBorderSize = 2.0f;
    style.ChildBorderSize = 2.0f;
    style.PopupBorderSize = 2.0f;
    style.FrameBorderSize = 2.0f;

    // Spacing and Padding
    style.ItemSpacing = ImVec2(8.0f, 6.0f);
    style.WindowPadding = ImVec2(10.0f, 10.0f);
    style.FramePadding = ImVec2(6.0f, 4.0f);
    style.IndentSpacing = 20.0f;
    style.ScrollbarSize = 8.0f;
}



void DrawMenu() {
    const ImVec2 window_size = ImVec2(620, 600);
    ImGui::SetNextWindowSize(window_size, ImGuiCond_FirstUseEver);

    if (ImGui::Begin("ZYGISK CHAMS TESTER", nullptr, ImGuiWindowFlags_None)) {
        static int tab = 3;

        float window_width = ImGui::GetWindowSize().x;
        float button_height = 42.0f;
        float spacing = 10.0f;

        struct Button {
            const char* label;
            int id;
        };

        Button buttons[] = {
            { ICON_FA_PAINT_BRUSH, 1 },  
            { ICON_FA_EYE, 2 },     
            { ICON_FA_COG, 3 },      
        };

        int button_count = sizeof(buttons) / sizeof(buttons[0]);
        float button_width = (window_width - (spacing * (button_count - 1))) / button_count;

        float title_bar_height = ImGui::GetTextLineHeightWithSpacing() + 10;
        ImGui::SetCursorPosY(title_bar_height + 10);
        float start_x = (window_width - (button_width * button_count + spacing * (button_count - 1))) / 2;
        ImGui::SetCursorPosX(start_x);

        // Fixed tab buttons (non-scrollable)
        ImGui::BeginChild("TabButtons", ImVec2(0, button_height + 20), false, ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoBackground);
        
        ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0, 0, 0, 0));  // Transparent background
        ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0, 1, 0, 0.5)); // Green hover
        ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0, 1, 0, 0.8));  // Green active
        
        for (int i = 0; i < button_count; i++) {
            if (ImGui::Button(buttons[i].label, ImVec2(button_width, button_height))) {
                tab = buttons[i].id;
            }
            if (i < button_count - 1) {
                ImGui::SameLine(0, spacing);
            }
        }

        ImGui::PopStyleColor(3);
        ImGui::EndChild();

        ImGui::Spacing();
        ImGui::Separator();
        ImGui::Spacing();

        // Scrollable feature menu
        ImGui::BeginChild("FeatureMenu", ImVec2(0, 0), true);

        if (tab == 1) {
            ImGui::PushItemWidth(400);
            ImGui::Text("%s Chams Type", ICON_FA_PAINT_BRUSH);
            ImGui::Combo("##Chams Type", &chamsint, Chams, IM_ARRAYSIZE(Chams));

            if (chamsint > 1) {
                ImGui::Separator();
                ImGui::PushItemWidth(45);
                ImGui::Text("%s Visible Color", ICON_FA_EYE_DROPPER);
                ImGui::ColorEdit3("##VisibleColor", (float*)&visibleColor);
                ImGui::SameLine();
                ImGui::Checkbox("RGB##Visible", &enableRainbow);
            }

            if (chamsint == 6 || chamsint == 7) {
                ImGui::Separator();
                ImGui::Text("%s In Wall Color", ICON_FA_EYE_DROPPER);
                ImGui::ColorEdit3("##InWallColor", (float*)&inWallColor);
                ImGui::SameLine();
                ImGui::Checkbox("RGB##Wall", &enableRainbowWall);
            }
        }

        if (tab == 2) {
            for (const std::string& shader : shaders) {
                ImGui::PushStyleColor(ImGuiCol_Text, ImVec4(1, 1, 1, 1));
                if (mineShader == shader) ImGui::PushStyleColor(ImGuiCol_Text, ImVec4(0, 1, 0, 1));
                ImGui::PushID(shader.c_str());
                ImGui::Text("%s %s", ICON_FA_EYE, shader.c_str());
                ImGui::SameLine();
                if (ImGui::Button("Set")) {
                    mineShader = shader;
                }
                ImGui::Separator();
                ImGui::PopID();
            }
            ImGui::PopStyleColor();
        }

        if (tab == 3) {
            ImGui::PushTextWrapPos();
            ImGui::TextColored(ImVec4(1.0f, 0.8f, 0.0f, 1.0f), "%s Important Notice:", ICON_FA_COG);
            ImGui::Separator();
            ImGui::TextColored(ImVec4(1.0f, 0.2f, 0.2f, 1.0f), "Please increase screen resolution in your game, or this menu will look weird.");
            ImGui::Spacing();
            ImGui::Separator();
            ImGui::TextColored(ImVec4(0.0f, 0.7f, 1.0f, 1.0f), "Join My Telegram Channel for More Free Content!");
            ImGui::TextColored(ImVec4(0.2f, 1.0f, 0.2f, 1.0f), "Link: https://t.me/CheatCodeRevo");
            ImGui::PopTextWrapPos();
            ImGui::Separator();
        }

        ImGui::EndChild();  // End of FeatureMenu (scrollable)

        ImGui::End();  // End of Main Window
    }

    // RGB Effect Handling
    if (enableRainbow) {
        visibleColor.x = redd / 255.0f;
        visibleColor.y = greenn / 255.0f;
        visibleColor.z = bluee / 255.0f;
    }
    if (enableRainbowWall) {
        inWallColor.x = redd / 255.0f;
        inWallColor.y = greenn / 255.0f;
        inWallColor.z = bluee / 255.0f;
    }
    performRGBChange();
}


void (*old_input)(void *event, void *exAb, void *exAc);
void hook_input(void *event, void *exAb, void *exAc) {
    old_input(event, exAb, exAc);
    ImGui_ImplAndroid_HandleTouchEvent((AInputEvent *) event, {(float) egl.screenWidth / (float) egl.width, (float) egl.screenHeight / (float) egl.height});
    return;
}

int (*old_getWidth)(ANativeWindow* window);
int hook_getWidth(ANativeWindow* window) {
    egl.screenWidth = old_getWidth(window);
    return old_getWidth(window);
}

int (*old_getHeight)(ANativeWindow* window);
int hook_getHeight(ANativeWindow* window) {
    egl.screenHeight = old_getHeight(window);
    return old_getHeight(window);
}

EGLBoolean (*old_eglSwapBuffers)(EGLDisplay dpy, EGLSurface surface);
EGLBoolean hook_eglSwapBuffers(EGLDisplay dpy, EGLSurface surface) {
    eglQuerySurface(dpy, surface, EGL_WIDTH, &egl.width);
    eglQuerySurface(dpy, surface, EGL_HEIGHT, &egl.height);
    
    if (!egl.setup) {
        ImGui::CreateContext();
        ImGuiIO &io = ImGui::GetIO();
        io.DisplaySize = ImVec2(egl.width, egl.height);
        ImGui_ImplOpenGL3_Init(OBFUSCATE("#version 300 es"));
        ImGui_ImplAndroid_Init(NULL);
        
        SetElegantBlackAndGreenTheme();
		
        ImGuiStyle* style = &ImGui::GetStyle();
		
        style->WindowTitleAlign = ImVec2(0.5, 0.5);
      
        io.IniFilename = NULL;     
        static const ImWchar icons_ranges[] = { 0xf000, 0xf3ff, 0 };
        ImFontConfig icons_config;  
        ImFontConfig CustomFont;
        CustomFont.FontDataOwnedByAtlas = false;

        icons_config.MergeMode = true;
        icons_config.PixelSnapH = true;
        icons_config.OversampleH = 2.5;
        icons_config.OversampleV = 2.5;

        io.Fonts->AddFontFromMemoryTTF(const_cast<std::uint8_t*>(Custom), sizeof(Custom), 23.0f, &CustomFont);
        io.Fonts->AddFontFromMemoryCompressedTTF(font_awesome_data, font_awesome_size, 25.0f, &icons_config, icons_ranges);
        
        ImFontConfig font_cfg;
        font_cfg.SizePixels = 19.0f;
        io.Fonts->AddFontDefault(&font_cfg);
        
        ImGui::GetStyle().ScaleAllSizes(3.0f);
        egl.setup = true;
    }

    ImGuiIO &io = ImGui::GetIO();
    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplAndroid_NewFrame(egl.width, egl.height);
    ImGui::NewFrame();
    
    DrawMenu();
    
    ImGui::EndFrame();
    ImGui::Render();
    glViewport(0, 0, io.DisplaySize.x, io.DisplaySize.y);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    
    return old_eglSwapBuffers(dpy, surface);
}

void *hack_start(const char *) {
    LOGI(OBFUSCATE("pthread created"));
	ProcMap mineMap;
    do {
        mineMap = KittyMemory::getLibraryMap(MineLib);
		handle = NULL;
		handle = dlopen(OBFUSCATE("libGLESv2.so"), RTLD_LAZY);
    } while (!mineMap.isValid());
	
	RenderHook();
  
    do {
        sleep(1);
    } while (dlopen(OBFUSCATE("libandroid.so"), 4) == NULL);

    do {
        sleep(1);
    } while (dlopen(OBFUSCATE("libinput.so"), 4) == NULL);

    do {
        sleep(1);
    } while (dlopen(OBFUSCATE("libEGL.so"), 4) == NULL);
    
    DobbyHook((void *) dlsym(dlopen(OBFUSCATE("libandroid.so"), 4), OBFUSCATE("ANativeWindow_getWidth")), (void *) hook_getWidth, (void **) &old_getWidth);
    DobbyHook((void *) dlsym(dlopen(OBFUSCATE("libandroid.so"), 4), OBFUSCATE("ANativeWindow_getHeight")), (void *) hook_getHeight, (void **) &old_getHeight);
    DobbyHook((void *) dlsym(dlopen(OBFUSCATE("libinput.so"), 4), OBFUSCATE("_ZN7android13InputConsumer21initializeMotionEventEPNS_11MotionEventEPKNS_12InputMessageE")), (void *) hook_input, (void **) &old_input);
    DobbyHook((void *) dlsym(dlopen(OBFUSCATE("libEGL.so"), 4), OBFUSCATE("eglSwapBuffers")), (void *) hook_eglSwapBuffers, (void **) &old_eglSwapBuffers);

    while (!G_IL2CPP) {
    G_IL2CPP = Tools::GetBaseAddress("libil2cpp.so");
    sleep(1);
    }
    
    IL2Cpp::Il2CppAttach();  
    sleep(5);  
    pthread_exit(nullptr);
    return nullptr;

}


class ImGuiModMenu : public zygisk::ModuleBase {
public:
    void onLoad(Api *api, JNIEnv *env) override {
        this->api = api;
        this->env = env;
    }

    void preAppSpecialize(AppSpecializeArgs *args) override {
        auto package_name = env->GetStringUTFChars(args->nice_name, nullptr);
        auto app_data_dir = env->GetStringUTFChars(args->app_data_dir, nullptr);
        preSpecialize(package_name, app_data_dir);
        env->ReleaseStringUTFChars(args->nice_name, package_name);
        env->ReleaseStringUTFChars(args->app_data_dir, app_data_dir);
    }

    void postAppSpecialize(const AppSpecializeArgs *) override {
        if (enable_hack) {
            std::thread hack_thread(hack_start, game_data_dir);
            hack_thread.detach();
        }
    }

	
private:
    Api *api;
    JNIEnv *env;
    bool enable_hack;
    char *game_data_dir;

    void preSpecialize(const char *package_name, const char *app_data_dir) {
        if (strcmp(package_name, targetPackageName) == 0) {
            enable_hack = true;
            game_data_dir = new char[strlen(app_data_dir) + 1];
            strcpy(game_data_dir, app_data_dir);
        }
    }
};

REGISTER_ZYGISK_MODULE(ImGuiModMenu)


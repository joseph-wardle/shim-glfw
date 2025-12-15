module;

#define GLFW_INCLUDE_NONE
#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

export module glfw;

export namespace glfw {

    inline constexpr int True = GLFW_TRUE;
    inline constexpr int False = GLFW_FALSE;
    inline constexpr int DontCare = GLFW_DONT_CARE;

    enum class Action : int {
        Release = GLFW_RELEASE,
        Press   = GLFW_PRESS,
        Repeat  = GLFW_REPEAT
    };

    enum class Mod : int {
        Shift      = GLFW_MOD_SHIFT,
        Control    = GLFW_MOD_CONTROL,
        Alt        = GLFW_MOD_ALT,
        Super      = GLFW_MOD_SUPER,
        CapsLock   = GLFW_MOD_CAPS_LOCK,
        NumLock    = GLFW_MOD_NUM_LOCK,
    };

    constexpr Mod operator|(Mod a, Mod b) noexcept {
        return static_cast<Mod>(static_cast<int>(a) | static_cast<int>(b));
    }
    constexpr Mod operator&(Mod a, Mod b) noexcept {
        return static_cast<Mod>(static_cast<int>(a) & static_cast<int>(b));
    }
    constexpr Mod& operator|=(Mod& a, Mod b) noexcept { return a = (a | b); }
    constexpr bool has(const Mod set, const Mod flag) noexcept { return (set & flag) != static_cast<Mod>(0); }

    enum class Key : int {
        Unknown        = GLFW_KEY_UNKNOWN,

        Space          = GLFW_KEY_SPACE,
        Apostrophe     = GLFW_KEY_APOSTROPHE,  // '
        Comma          = GLFW_KEY_COMMA,       // ,
        Minus          = GLFW_KEY_MINUS,       // -
        Period         = GLFW_KEY_PERIOD,      // .
        Slash          = GLFW_KEY_SLASH,       // /

        D0             = GLFW_KEY_0,
        D1             = GLFW_KEY_1,
        D2             = GLFW_KEY_2,
        D3             = GLFW_KEY_3,
        D4             = GLFW_KEY_4,
        D5             = GLFW_KEY_5,
        D6             = GLFW_KEY_6,
        D7             = GLFW_KEY_7,
        D8             = GLFW_KEY_8,
        D9             = GLFW_KEY_9,

        Semicolon      = GLFW_KEY_SEMICOLON,   // ;
        Equal          = GLFW_KEY_EQUAL,       // =

        A              = GLFW_KEY_A,
        B              = GLFW_KEY_B,
        C              = GLFW_KEY_C,
        D              = GLFW_KEY_D,
        E              = GLFW_KEY_E,
        F              = GLFW_KEY_F,
        G              = GLFW_KEY_G,
        H              = GLFW_KEY_H,
        I              = GLFW_KEY_I,
        J              = GLFW_KEY_J,
        K              = GLFW_KEY_K,
        L              = GLFW_KEY_L,
        M              = GLFW_KEY_M,
        N              = GLFW_KEY_N,
        O              = GLFW_KEY_O,
        P              = GLFW_KEY_P,
        Q              = GLFW_KEY_Q,
        R              = GLFW_KEY_R,
        S              = GLFW_KEY_S,
        T              = GLFW_KEY_T,
        U              = GLFW_KEY_U,
        V              = GLFW_KEY_V,
        W              = GLFW_KEY_W,
        X              = GLFW_KEY_X,
        Y              = GLFW_KEY_Y,
        Z              = GLFW_KEY_Z,

        LeftBracket    = GLFW_KEY_LEFT_BRACKET,   // [
        Backslash      = GLFW_KEY_BACKSLASH,      // '\'
        RightBracket   = GLFW_KEY_RIGHT_BRACKET,  // ]
        GraveAccent    = GLFW_KEY_GRAVE_ACCENT,   // `

        World1         = GLFW_KEY_WORLD_1,
        World2         = GLFW_KEY_WORLD_2,

        Escape         = GLFW_KEY_ESCAPE,
        Enter          = GLFW_KEY_ENTER,
        Tab            = GLFW_KEY_TAB,
        Backspace      = GLFW_KEY_BACKSPACE,
        Insert         = GLFW_KEY_INSERT,
        Delete         = GLFW_KEY_DELETE,
        Right          = GLFW_KEY_RIGHT,
        Left           = GLFW_KEY_LEFT,
        Down           = GLFW_KEY_DOWN,
        Up             = GLFW_KEY_UP,
        PageUp         = GLFW_KEY_PAGE_UP,
        PageDown       = GLFW_KEY_PAGE_DOWN,
        Home           = GLFW_KEY_HOME,
        End            = GLFW_KEY_END,
        CapsLock       = GLFW_KEY_CAPS_LOCK,
        ScrollLock     = GLFW_KEY_SCROLL_LOCK,
        NumLock        = GLFW_KEY_NUM_LOCK,
        PrintScreen    = GLFW_KEY_PRINT_SCREEN,
        Pause          = GLFW_KEY_PAUSE,

        F1             = GLFW_KEY_F1,
        F2             = GLFW_KEY_F2,
        F3             = GLFW_KEY_F3,
        F4             = GLFW_KEY_F4,
        F5             = GLFW_KEY_F5,
        F6             = GLFW_KEY_F6,
        F7             = GLFW_KEY_F7,
        F8             = GLFW_KEY_F8,
        F9             = GLFW_KEY_F9,
        F10            = GLFW_KEY_F10,
        F11            = GLFW_KEY_F11,
        F12            = GLFW_KEY_F12,
        F13            = GLFW_KEY_F13,
        F14            = GLFW_KEY_F14,
        F15            = GLFW_KEY_F15,
        F16            = GLFW_KEY_F16,
        F17            = GLFW_KEY_F17,
        F18            = GLFW_KEY_F18,
        F19            = GLFW_KEY_F19,
        F20            = GLFW_KEY_F20,
        F21            = GLFW_KEY_F21,
        F22            = GLFW_KEY_F22,
        F23            = GLFW_KEY_F23,
        F24            = GLFW_KEY_F24,
        F25            = GLFW_KEY_F25,

        KP0            = GLFW_KEY_KP_0,
        KP1            = GLFW_KEY_KP_1,
        KP2            = GLFW_KEY_KP_2,
        KP3            = GLFW_KEY_KP_3,
        KP4            = GLFW_KEY_KP_4,
        KP5            = GLFW_KEY_KP_5,
        KP6            = GLFW_KEY_KP_6,
        KP7            = GLFW_KEY_KP_7,
        KP8            = GLFW_KEY_KP_8,
        KP9            = GLFW_KEY_KP_9,
        KPDecimal      = GLFW_KEY_KP_DECIMAL,
        KPDivide       = GLFW_KEY_KP_DIVIDE,
        KPMultiply     = GLFW_KEY_KP_MULTIPLY,
        KPSubtract     = GLFW_KEY_KP_SUBTRACT,
        KPAdd          = GLFW_KEY_KP_ADD,
        KPEnter        = GLFW_KEY_KP_ENTER,
        KPEqual        = GLFW_KEY_KP_EQUAL,

        LeftShift      = GLFW_KEY_LEFT_SHIFT,
        LeftControl    = GLFW_KEY_LEFT_CONTROL,
        LeftAlt        = GLFW_KEY_LEFT_ALT,
        LeftSuper      = GLFW_KEY_LEFT_SUPER,
        RightShift     = GLFW_KEY_RIGHT_SHIFT,
        RightControl   = GLFW_KEY_RIGHT_CONTROL,
        RightAlt       = GLFW_KEY_RIGHT_ALT,
        RightSuper     = GLFW_KEY_RIGHT_SUPER,
        Menu           = GLFW_KEY_MENU,
    };

    enum class MouseButton : int {
        Button1       = GLFW_MOUSE_BUTTON_1,
        Button2       = GLFW_MOUSE_BUTTON_2,
        Button3       = GLFW_MOUSE_BUTTON_3,
        Button4       = GLFW_MOUSE_BUTTON_4,
        Button5       = GLFW_MOUSE_BUTTON_5,
        Button6       = GLFW_MOUSE_BUTTON_6,
        Button7       = GLFW_MOUSE_BUTTON_7,
        Button8       = GLFW_MOUSE_BUTTON_8,

        Left          = GLFW_MOUSE_BUTTON_LEFT,
        Right         = GLFW_MOUSE_BUTTON_RIGHT,
        Middle        = GLFW_MOUSE_BUTTON_MIDDLE,
    };

    using Window   = GLFWwindow;
    using Monitor  = GLFWmonitor;
    using Cursor   = GLFWcursor;

    using ErrorCallback            = GLFWerrorfun;
    using KeyCallback              = GLFWkeyfun;
    using MouseButtonCallback      = GLFWmousebuttonfun;
    using CursorPosCallback        = GLFWcursorposfun;
    using ScrollCallback           = GLFWscrollfun;
    using FramebufferSizeCallback  = GLFWframebuffersizefun;

    using GlProc = GLFWglproc;

    enum WindowHint : int {
        // Client API
        ClientApiHint           = GLFW_CLIENT_API,
        ContextVersionMajorHint = GLFW_CONTEXT_VERSION_MAJOR,
        ContextVersionMinorHint = GLFW_CONTEXT_VERSION_MINOR,
        OpenGLProfileHint       = GLFW_OPENGL_PROFILE,
        ContextDebugHint        = GLFW_CONTEXT_DEBUG,

        // Window properties
        ResizableHint           = GLFW_RESIZABLE,
        VisibleHint             = GLFW_VISIBLE,
        DecoratedHint           = GLFW_DECORATED,
    };

    enum ClientApi : int {
        OpenGLApiValue    = GLFW_OPENGL_API,
        OpenGLESApiValue  = GLFW_OPENGL_ES_API,
        NoApiValue        = GLFW_NO_API,
    };
    
    enum class Error : int {
        NoError              = GLFW_NO_ERROR,
        NotInitialized       = GLFW_NOT_INITIALIZED,
        NoCurrentContext     = GLFW_NO_CURRENT_CONTEXT,
        InvalidEnum          = GLFW_INVALID_ENUM,
        InvalidValue         = GLFW_INVALID_VALUE,
        OutOfMemory          = GLFW_OUT_OF_MEMORY,
        ApiUnavailable       = GLFW_API_UNAVAILABLE,
        VersionUnavailable   = GLFW_VERSION_UNAVAILABLE,
        PlatformError        = GLFW_PLATFORM_ERROR,
        FormatUnavailable    = GLFW_FORMAT_UNAVAILABLE,
        NoWindowContext      = GLFW_NO_WINDOW_CONTEXT,
        CursorUnavailable    = GLFW_CURSOR_UNAVAILABLE,
        FeatureUnavailable   = GLFW_FEATURE_UNAVAILABLE,
        FeatureUnimplemented = GLFW_FEATURE_UNIMPLEMENTED,
    };

    inline constexpr int OpenGLCore     = GLFW_OPENGL_CORE_PROFILE;
    inline constexpr int OpenGLCompat   = GLFW_OPENGL_COMPAT_PROFILE;
    inline constexpr int OpenGLAny      = GLFW_OPENGL_ANY_PROFILE;


    [[nodiscard]] inline bool init() noexcept { return glfwInit() == GLFW_TRUE; }
    inline void terminate() noexcept { glfwTerminate(); }

    inline ErrorCallback set_error_callback(const ErrorCallback cb) noexcept {
        return glfwSetErrorCallback(cb);
    }

    inline void default_window_hints() noexcept { glfwDefaultWindowHints(); }
    inline void window_hint(const int hint_id, const int value_i) noexcept { glfwWindowHint(hint_id, value_i); }

    [[nodiscard]] inline Window* create_window(
        const int w,
        const int h,
        const char* title,
        Monitor* m = nullptr,
        Window* share = nullptr
    ) noexcept {
        return glfwCreateWindow(w, h, title, m, share);
    }

    inline void destroy_window(Window* window) noexcept { glfwDestroyWindow(window); }

    [[nodiscard]] inline bool window_should_close(Window* w) noexcept {
        return glfwWindowShouldClose(w) == GLFW_TRUE;
    }
    inline void set_window_should_close(Window* w, const bool v) noexcept {
        glfwSetWindowShouldClose(w, v ? GLFW_TRUE : GLFW_FALSE);
    }

    inline void poll_events() noexcept { glfwPollEvents(); }
    inline void swap_buffers(Window* window) noexcept { glfwSwapBuffers(window); }

    inline void get_window_size(Window* window, int* width, int* height) noexcept {
        glfwGetWindowSize(window, width, height);
    }

    inline void get_framebuffer_size(Window* window, int* width, int* height) noexcept {
        glfwGetFramebufferSize(window, width, height);
    }

    inline FramebufferSizeCallback set_framebuffer_size_callback(
        Window* window,
        const FramebufferSizeCallback cb
    ) noexcept {
        return glfwSetFramebufferSizeCallback(window, cb);
    }

    inline void make_context_current(Window* window) noexcept { glfwMakeContextCurrent(window); }
    inline void swap_interval(const int interval) noexcept { glfwSwapInterval(interval); }

    [[nodiscard]] inline GlProc get_proc_address(const char* name) noexcept {
        return glfwGetProcAddress(name);
    }


    inline double get_time() noexcept { return glfwGetTime(); }
    inline void set_time(const double t) noexcept { glfwSetTime(t); }

    // Keyboard
    [[nodiscard]] inline Action get_key(Window* w, Key key) noexcept {
        return static_cast<Action>(glfwGetKey(w, static_cast<int>(key)));
    }
    inline KeyCallback set_key_callback(Window* window, const KeyCallback cb) noexcept {
        return glfwSetKeyCallback(window, cb);
    }

    // Mouse
    inline void get_cursor_pos(Window* window, double* x, double* y) noexcept {
        glfwGetCursorPos(window, x, y);
    }

    [[nodiscard]] inline Action get_mouse_button(Window* w, MouseButton b) noexcept {
        return static_cast<Action>(glfwGetMouseButton(w, static_cast<int>(b)));
    }

    inline CursorPosCallback set_cursor_pos_callback(Window* window, const CursorPosCallback cb) noexcept {
        return glfwSetCursorPosCallback(window, cb);
    }

    inline MouseButtonCallback set_mouse_button_callback(Window* window, const MouseButtonCallback cb) noexcept {
        return glfwSetMouseButtonCallback(window, cb);
    }

    inline ScrollCallback set_scroll_callback(Window* window, const ScrollCallback cb)  noexcept {
        return glfwSetScrollCallback(window, cb);
    }
    
    // Window title / position / sizing
    inline void set_window_title(Window* window, const char* title) noexcept {
        glfwSetWindowTitle(window, title);
    }

    inline void get_window_pos(Window* window, int* x, int* y) noexcept {
        glfwGetWindowPos(window, x, y);
    }

    inline void set_window_pos(Window* window, const int x, const int y) noexcept {
        glfwSetWindowPos(window, x, y);
    }

    inline void set_window_size(Window* window, const int w, const int h) noexcept {
        glfwSetWindowSize(window, w, h);
    }

    // Window visibility / state
    inline void iconify_window(Window* window) noexcept { glfwIconifyWindow(window); }
    inline void restore_window(Window* window) noexcept { glfwRestoreWindow(window); }
    inline void maximize_window(Window* window) noexcept { glfwMaximizeWindow(window); }
    inline void show_window(Window* window) noexcept { glfwShowWindow(window); }
    inline void hide_window(Window* window) noexcept { glfwHideWindow(window); }
    inline void focus_window(Window* window) noexcept { glfwFocusWindow(window); }
    inline void request_window_attention(Window* window) noexcept { glfwRequestWindowAttention(window); }

    // Content scale (DPI)
    inline void get_window_content_scale(Window* window, float* xscale, float* yscale) noexcept {
        glfwGetWindowContentScale(window, xscale, yscale);
    }

    // Monitor basics / fullscreen toggling
    [[nodiscard]] inline Monitor* get_primary_monitor() noexcept {
        return glfwGetPrimaryMonitor();
    }

    [[nodiscard]] inline Monitor** get_monitors(int* count) noexcept {
        return glfwGetMonitors(count);
    }

    inline void get_monitor_content_scale(Monitor* monitor, float* xscale, float* yscale) noexcept {
        glfwGetMonitorContentScale(monitor, xscale, yscale);
    }

    [[nodiscard]] inline Monitor* get_window_monitor(Window* window) noexcept {
        return glfwGetWindowMonitor(window);
    }

    inline void set_window_monitor(
        Window* window,
        Monitor* monitor,
        const int xpos,
        const int ypos,
        const int width,
        const int height,
        const int refresh_rate
    ) noexcept {
        glfwSetWindowMonitor(window, monitor, xpos, ypos, width, height, refresh_rate);
    }


    [[nodiscard]] inline bool raw_mouse_motion_supported() noexcept {
        return glfwRawMouseMotionSupported() == GLFW_TRUE;
    }

    inline void set_raw_mouse_motion(Window* window, const bool enabled) noexcept {
        glfwSetInputMode(window, GLFW_RAW_MOUSE_MOTION, enabled ? GLFW_TRUE : GLFW_FALSE);
    }

    inline void destroy_cursor(Cursor* cursor) noexcept { glfwDestroyCursor(cursor); }

    inline void set_cursor(Window* window, Cursor* cursor) noexcept {
        glfwSetCursor(window, cursor);
    }

    // Clipboard
    inline void set_clipboard_string(Window* window, const char* s) noexcept {
        glfwSetClipboardString(window, s);
    }

    [[nodiscard]] inline const char* get_clipboard_string(Window* window) noexcept {
        return glfwGetClipboardString(window);
    }
    
    [[nodiscard]] inline bool vulkan_supported() noexcept {
        return glfwVulkanSupported() == GLFW_TRUE;
    }

    [[nodiscard]] inline const char** get_required_instance_extensions(uint32_t* count) noexcept {
        return glfwGetRequiredInstanceExtensions(count);
    }

    [[nodiscard]] inline bool get_physical_device_presentation_support(
        VkInstance instance,
        VkPhysicalDevice device,
        const uint32_t queue_family_index
    ) noexcept {
        return glfwGetPhysicalDevicePresentationSupport(instance, device, queue_family_index) == GLFW_TRUE;
    }

    [[nodiscard]] inline VkResult create_window_surface(
        VkInstance instance,
        Window* window,
        const VkAllocationCallbacks* allocator,
        VkSurfaceKHR* surface
    ) noexcept {
        return glfwCreateWindowSurface(instance, window, allocator, surface);
    }

}
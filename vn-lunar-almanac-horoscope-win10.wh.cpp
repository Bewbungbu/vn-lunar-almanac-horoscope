// ==WindhawkMod==
// @id              vn-lunar-almanac-horoscope-win10
// @name            Vietnamese Lunar Almanac & Personalized Horoscope (Windows 10)
// @name:vi-VN      Lịch Vạn Niên & Tử Vi Phong Thủy (Windows 10)
// @description     Displays the Vietnamese Lunar Calendar, 24 Solar Terms, Five Elements (Ngũ Hành), Google Calendar notes, personalized daily Horoscope (Tử Vi), live Taskbar System Stats, and independent Multi-Monitor Wi-Fi & Audio controls on Windows 10
// @description:vi-VN Hiển thị Âm lịch Việt Nam, 24 Tiết khí, Ngũ hành Nạp âm, đồng bộ Google Calendar, Tử Vi cá nhân hóa, khung thông số hệ thống (CPU/GPU/RAM/Mạng/Ping) và cụm điều khiển Wi-Fi & Âm thanh độc lập cho màn hình phụ trên Windows 10
// @version         0.2.7
// @author          bewbungbu
// @github          https://github.com/Bewbungbu
// @include         explorer.exe
// @include         ShellExperienceHost.exe
// @architecture    x86-64
// @compilerOptions -lole32 -loleaut32 -lruntimeobject -lversion -lwinhttp -lcomctl32 -ld2d1 -ldwrite -lgdi32 -ldwmapi -lshell32 -luuid
// @license         GPL-3.0-only
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# 🌕 Lịch Vạn Niên, Tử Vi & Tiện Ích Taskbar Đa Màn Hình (Windows 10)

Bản Mod tích hợp **Âm lịch Việt Nam**, **24 Tiết Khí**, **Bát tự Can Chi**, **Ngũ Hành Nạp Âm**, **Ngày lễ truyền thống**, **Đồng bộ Ghi chú Google Calendar (.ics)**, **Tử Vi cá nhân hóa theo năm sinh**, **Khung theo dõi thông số hệ thống (CPU, GPU, RAM, Mạng, Ping)** và **Cụm điều khiển Wi-Fi & Âm thanh độc lập cho màn hình phụ** trực tiếp vào thanh Taskbar, hộp chú thích trong suốt (hỗ trợ Color Emoji) và khay Lịch (Calendar Flyout) của **Windows 10**.

---

## ✨ I. Tổng hợp tất cả các tính năng nổi bật

1. **Hiển thị Âm lịch trực tiếp trên thanh Taskbar:**
   * Hỗ trợ chế độ **2 dòng** (Giờ + Thứ/Ngày Dương lịch ở dòng trên, Ngày/Tháng/Năm Can Chi Âm lịch ở dòng dưới) hoặc chế độ **1 dòng nối tiếp**.
   * Tự động tính toán chính xác **tháng Nhuận** và múi giờ chuẩn Việt Nam (**UTC+7**).
2. **Hộp chú thích trong suốt (Acrylic Color-Emoji Tooltip) & Bảo mật riêng tư:**
   * Hiển thị nhanh Âm lịch, Lễ Tết, Bát tự, Ngũ hành, Tử Vi và lịch trình Google Calendar trong ngày kèm tùy chỉnh độ trong suốt nền (`tooltipOpacity`).
   * **Chế độ Riêng Tư:** Bật/tắt hiển thị nội dung ghi chú Google Calendar trên hộp rê chuột để tránh lộ thông tin cá nhân.
3. **Khay Lịch tháng (Calendar Flyout) & Bảng Chi tiết Tử Vi:**
   * Hiển thị ngày Âm lịch dưới từng ô ngày Dương lịch, **tự động tô đỏ** ngày Lễ, Tết truyền thống Việt Nam.
   * **Đánh dấu cá nhân hóa theo tuổi:** Gắn sao **(★)** cho ngày Tam Hợp / Lục Hợp / Tương Sinh và dấu chấm than **(!)** cho ngày Lục Xung / Thiên Khắc Địa Xung.
   * **Đánh dấu sự kiện Google Calendar `(•)`:** Nhấp vào bất kỳ ngày nào để mở bảng luận giải Tử Vi và lịch trình chi tiết.
4. **📊 Khung theo dõi Thông số hệ thống trực tiếp trên Taskbar (CPU, GPU, RAM, Mạng, Ping):**
   * Hiển thị thời gian thực `% CPU`, `% GPU`, `% & GB RAM`, tốc độ mạng (`↓ / ↑`) và độ trễ `Ping (ms)`.
   * **Kéo thả tự do & Ghi nhớ vị trí vĩnh viễn:** Giữ chuột trái kéo tới vị trí mong muốn; tọa độ được lưu vĩnh viễn vào `HKCU\Software\VnLunarAlmanac\Settings`, không bị mất sau khi khởi động lại máy.
   * Nhấp đúp chuột trái mở nhanh **Task Manager**; nhấp chuột phải để bật/tắt nhanh từng chỉ số hoặc chọn **"Đặt lại vị trí"**.
5. **🖥️ Tiện ích Đa Màn Hình (Multi-Monitor): Wi-Fi, Âm thanh & Thông số độc lập trên Màn hình phụ:**
   * **Tự động phát hiện toàn bộ màn hình thứ 2 trở lên** (bỏ qua màn hình chính), hoạt động tách biệt hoàn toàn không ảnh hưởng màn hình chính.
   * **2 nút tách biệt (Wi-Fi / Mạng và Âm thanh) với bảng điều khiển nổi Fluent UI 120fps:**
     * **Nút Wi-Fi / Mạng:** Xem mạng Wi-Fi khả dụng cùng cường độ sóng, bấm **Kết nối / Ngắt kết nối** trực tiếp, nút **Quét lại (`↻`)**, hiển thị chính xác Ethernet vật lý (tự loại card ảo Hyper-V / WSL / VPN).
     * **Nút Âm thanh:** Thanh trượt âm lượng mượt 120fps, nút Mute/Unmute, lăn chuột trực tiếp trên icon Loa để chỉnh ±2% kèm OSD `%`, hỗ trợ **chuyển đổi thiết bị đầu ra** và tích hợp chuyển loa vật lý thông minh cho **FxSound**.
   * **Đồng bộ màu & co giãn thông minh:** Nền bảng nổi tự động đổi màu theo đúng màu Taskbar, tự trượt ngang tránh đè đồng hồ/chuông thông báo, khóa vị trí vững khi bật **Ẩn Taskbar (Auto-Hide)**.
   * **Nhân bản Khung Thông số lên màn hình phụ:** Hỗ trợ kéo thả và lưu vị trí độc lập với màn hình chính.

---

## ⚙️ II. Danh sách các tùy chỉnh (Settings) trong Mod

### 1. Ngôn ngữ & Cá nhân hóa Tử Vi
* **Ngôn ngữ hiển thị (`language`):** `Tự động theo hệ thống`, `Tiếng Việt` hoặc `English`.
* **Năm sinh Âm lịch (`birthYear`):** Nhập năm sinh (VD: `1995`, `2000`) để tính Ngũ hành Nạp âm và đánh dấu ngày Hợp `(★)` / Xung `(!)`. Để `0` nếu không dùng.
* **Đánh dấu ngày Hợp / Xung trên ô lịch (`markPersonalDaysOnCalendar`).**

### 2. Đồng bộ Google Calendar (.ics)
* **Link Google Calendar cá nhân (`googleIcsUrl`):** Dán 1 hoặc nhiều link `.ics` (cách nhau bằng dấu `;`).
* **Chu kỳ tự động đồng bộ (`icsRefreshMinutes`):** Mặc định `10` phút.
* **Đánh dấu chấm `(•)` trên ô lịch (`markGoogleEventsOnCalendar`).**
* **Hiển thị ghi chú trên Tooltip (`showGoogleEventsInTooltip`)** & **Độ trong suốt nền Tooltip (`tooltipOpacity`: 80–240).**

### 3. Đồng hồ Taskbar & Khay Lịch
* **Hiển thị Âm lịch trên Taskbar (`enableTaskbarClock`)** & **Định dạng 2 dòng (`taskbarClockSolarOnTop`).**
* **Hiển thị Tooltip phong thủy (`enableTaskbarTooltip`).**
* **Hiển thị Âm lịch trong khay Lịch (`enableCalendarFlyout`)** & **Mở trang chi tiết khi bấm vào ngày (`enableHoroscopePage`).**

### 4. Khung Thông số hệ thống & Đa màn hình (Multi-Monitor)
* **Hiển thị khung thông số trên Taskbar chính (`enableTaskbarSystemStats`).**
* **Hiển thị nút Wi-Fi & Âm thanh độc lập trên màn hình phụ (`enableSecondaryMonitorTray`).**
* **Hiển thị khung thông số hệ thống trên màn hình phụ (`enableSecondaryMonitorStats`).**
* **Tùy chọn từng chỉ số:** `showCpuStats`, `showGpuStats`, `showRamStats`, `showNetStats`, `showPingStats`.

---

## 📅 III. Hướng dẫn lấy link đồng bộ Google Calendar (.ics)

1. Mở **Google Calendar** trên trình duyệt máy tính → **Cài đặt (⚙️ Settings)**.
2. Ở cột trái, chọn **Tên lịch cá nhân của bạn** dưới mục *Cài đặt cho lịch của tôi*.
3. Cuộn xuống mục **Địa chỉ bí mật ở định dạng iCal (Secret address in iCal format)**.
4. Sao chép đường link `.ics` và dán vào mục **Link Google Calendar cá nhân (.ics)** trong phần **Cài đặt** của Mod.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- language: auto
  $name: Ngôn ngữ hiển thị
  $description: Chọn ngôn ngữ hiển thị cho Âm lịch, Tiết khí và trang Tử Vi.
  $options:
    - auto: Tự động theo hệ thống
    - vi: Tiếng Việt
    - en: English
- birthYear: 0
  $name: "Năm sinh Âm lịch (VD: 1995, 2005)"
  $description: "Nhập năm sinh Âm lịch để tính Ngũ hành Nạp âm và đánh dấu ngày Hợp (★) / Xung (!) theo tuổi. Để 0 nếu không dùng."
- markPersonalDaysOnCalendar: true
  $name: Đánh dấu ngày Hợp / Xung trên ô lịch
- googleIcsUrl: ""
  $name: "Link Google Calendar cá nhân (.ics)"
  $description: "Dán link 'Địa chỉ bí mật ở định dạng iCal' (Secret address in iCal format) từ Google Calendar Settings vào đây. Có thể dán nhiều link cách nhau bởi dấu chấm phẩy (;)."
- icsRefreshMinutes: 10
  $name: "Chu kỳ tự động đồng bộ lịch (phút)"
  $description: "Thời gian tự động tải lại ghi chú từ Google Calendar (mặc định: 10 phút)."
- markGoogleEventsOnCalendar: true
  $name: "Đánh dấu chấm (•) vào ngày có lịch / ghi chú Google Calendar"
- showGoogleEventsInTooltip: true
  $name: "Hiển thị lịch trình Google Calendar trên hộp chú thích (Tooltip)"
- tooltipOpacity: 210
  $name: "Độ trong suốt nền Tooltip (80 = Rất trong suốt, 240 = Đậm)"
- enableTaskbarClock: true
  $name: Hiển thị Âm lịch trên Taskbar
- taskbarClockSolarOnTop: true
  $name: Định dạng 2 dòng trên Taskbar
- enableTaskbarTooltip: true
  $name: Hiển thị Tử Vi & Ghi chú khi rê chuột vào Taskbar
- enableCalendarFlyout: true
  $name: Hiển thị Âm lịch trong khay Lịch
- enableHoroscopePage: true
  $name: Mở trang Tử Vi & Ghi chú khi bấm vào ngày trên lịch
- enableTaskbarSystemStats: true
  $name: "Hiển thị khung thông số hệ thống (CPU, GPU, RAM, Mạng) trên Taskbar"
  $description: "Hiển thị bảng theo dõi CPU, GPU, RAM, Mạng và Ping thời gian thực ngay bên trái khay hệ thống. Hỗ trợ kéo chuột trái để chỉnh vị trí, nhấp đúp mở Task Manager, hoặc chuột phải để bật/tắt nhanh từng thông số."
- enableSecondaryMonitorTray: true
  $name: "Hiển thị nút Wi-Fi & Âm thanh độc lập trên màn hình phụ"
  $description: "Tự động phát hiện các màn hình thứ 2 trở lên và hiển thị 2 nút tách biệt (Wi-Fi / Mạng và Âm thanh) có bảng điều khiển nổi riêng ngay trên màn hình phụ, không ảnh hưởng màn hình chính."
- enableSecondaryMonitorStats: false
  $name: "Hiển thị khung thông số hệ thống trên màn hình phụ"
  $description: "Nhân bản khung đo CPU, GPU, RAM, Mạng lên các màn hình phụ (đặt bên trái cụm khay hệ thống phụ)."
- showCpuStats: true
  $name: "  • Hiển thị % CPU trên Taskbar"
- showGpuStats: true
  $name: "  • Hiển thị % GPU trên Taskbar"
- showRamStats: true
  $name: "  • Hiển thị % và dung lượng RAM trên Taskbar"
- showNetStats: true
  $name: "  • Hiển thị tốc độ Mạng (↓ Tải xuống / ↑ Tải lên) trên Taskbar"
- showPingStats: true
  $name: "  • Hiển thị độ trễ mạng Ping (ms) trên Taskbar"
*/
// ==/WindhawkModSettings==

#include <windhawk_utils.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cwctype>
#include <memory>
#include <mutex>
#include <optional>
#include <string>
#include <thread>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include <windows.h>
#include <mmdeviceapi.h>
#include <endpointvolume.h>
#include <audiopolicy.h>
#include <propsys.h>
#include <wlanapi.h>
#include <tlhelp32.h>
#include <uiautomationclient.h>

#undef GetCurrentTime

#include <Unknwn.h>
#include <commctrl.h>
#include <d2d1.h>
#include <dwmapi.h>
#include <dwrite.h>
#include <shellapi.h>
#include <shlobj.h>
#include <winhttp.h>
#include <winrt/base.h>
#include <winrt/Windows.Devices.Input.h>
#include <winrt/Windows.Foundation.Collections.h>
#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.System.h>
#include <winrt/Windows.UI.Core.h>
#include <winrt/Windows.UI.Input.h>
#include <winrt/Windows.UI.Text.h>
#include <winrt/Windows.UI.Xaml.Controls.Primitives.h>
#include <winrt/Windows.UI.Xaml.Controls.h>
#include <winrt/Windows.UI.Xaml.Input.h>
#include <winrt/Windows.UI.Xaml.Markup.h>
#include <winrt/Windows.UI.Xaml.Media.h>
#include <winrt/Windows.UI.Xaml.h>

namespace wf = winrt::Windows::Foundation;
namespace wuc = winrt::Windows::UI::Core;
namespace wux = winrt::Windows::UI::Xaml;
namespace wuxc = winrt::Windows::UI::Xaml::Controls;
namespace wuxi = winrt::Windows::UI::Xaml::Input;
namespace wuxm = winrt::Windows::UI::Xaml::Media;

thread_local bool g_initializedForThread = false;
std::atomic<bool> g_shuttingDown{false};

enum class Target { Explorer, ShellExperienceHost };
Target g_target = Target::ShellExperienceHost;

#define FORMATTED_BUFFER_SIZE 256

////////////////////////////////////////////////////////////////////////////////
// Settings & Localization

enum class ModLanguage { Auto, English, Vietnamese };

struct ModSettings {
    ModLanguage language = ModLanguage::Auto;
    int birthYear = 0;
    bool markPersonalDaysOnCalendar = true;
    std::wstring googleIcsUrl;
    int icsRefreshMinutes = 10;
    bool markGoogleEventsOnCalendar = true;
    bool showGoogleEventsInTooltip = true;
    int tooltipOpacity = 210;
    bool enableTaskbarClock = true;
    bool taskbarClockSolarOnTop = true;
    bool enableTaskbarTooltip = true;
    bool enableTaskbarSystemStats = true;
    bool enableSecondaryMonitorTray = true;
    bool enableSecondaryMonitorStats = false;
    bool showCpuStats = true;
    bool showGpuStats = true;
    bool showRamStats = true;
    bool showNetStats = true;
    bool showPingStats = true;
    bool enableCalendarFlyout = true;
    bool enableHoroscopePage = true;
};

std::mutex g_settingsMutex;
ModSettings g_settings;
std::atomic<uint32_t> g_settingsGeneration{1};
std::atomic<bool> g_fastEnableTaskbarClock{true};
std::atomic<bool> g_fastEnableTaskbarTooltip{true};
std::atomic<bool> g_fastEnableCalendarFlyout{true};

std::wstring TrimWhitespace(std::wstring const& text);

std::wstring TruncateUtf16Safe(std::wstring const& text, size_t maxUnits) {
    if (text.size() <= maxUnits) return text;
    size_t cut = maxUnits;
    if (cut > 0 && text[cut - 1] >= 0xD800 && text[cut - 1] <= 0xDBFF) {
        cut--;
    }
    return text.substr(0, cut) + L"...";
}

void LoadSettings() {
    ModSettings s;
    WindhawkUtils::StringSetting lang = WindhawkUtils::StringSetting::make(L"language");
    if (_wcsicmp(lang.get(), L"vi") == 0) {
        s.language = ModLanguage::Vietnamese;
    } else if (_wcsicmp(lang.get(), L"en") == 0) {
        s.language = ModLanguage::English;
    } else {
        s.language = ModLanguage::Auto;
    }

    s.birthYear = Wh_GetIntSetting(L"birthYear");
    s.markPersonalDaysOnCalendar = Wh_GetIntSetting(L"markPersonalDaysOnCalendar") != 0;

    WindhawkUtils::StringSetting icsUrl = WindhawkUtils::StringSetting::make(L"googleIcsUrl");
    if (icsUrl.get()) {
        s.googleIcsUrl = TrimWhitespace(icsUrl.get());
    }
    s.icsRefreshMinutes = Wh_GetIntSetting(L"icsRefreshMinutes");
    if (s.icsRefreshMinutes < 1) s.icsRefreshMinutes = 1;
    s.markGoogleEventsOnCalendar = Wh_GetIntSetting(L"markGoogleEventsOnCalendar") != 0;
    s.showGoogleEventsInTooltip = Wh_GetIntSetting(L"showGoogleEventsInTooltip") != 0;

    s.tooltipOpacity = Wh_GetIntSetting(L"tooltipOpacity");
    if (s.tooltipOpacity < 80) s.tooltipOpacity = 80;
    if (s.tooltipOpacity > 255) s.tooltipOpacity = 255;

    s.enableTaskbarClock = Wh_GetIntSetting(L"enableTaskbarClock") != 0;
    s.taskbarClockSolarOnTop = Wh_GetIntSetting(L"taskbarClockSolarOnTop") != 0;
    s.enableTaskbarTooltip = Wh_GetIntSetting(L"enableTaskbarTooltip") != 0;
    s.enableTaskbarSystemStats = Wh_GetIntSetting(L"enableTaskbarSystemStats") != 0;
    s.enableSecondaryMonitorTray = Wh_GetIntSetting(L"enableSecondaryMonitorTray") != 0;
    s.enableSecondaryMonitorStats = Wh_GetIntSetting(L"enableSecondaryMonitorStats") != 0;
    s.showCpuStats = Wh_GetIntSetting(L"showCpuStats") != 0;
    s.showGpuStats = Wh_GetIntSetting(L"showGpuStats") != 0;
    s.showRamStats = Wh_GetIntSetting(L"showRamStats") != 0;
    s.showNetStats = Wh_GetIntSetting(L"showNetStats") != 0;
    s.showPingStats = Wh_GetIntSetting(L"showPingStats") != 0;
    s.enableCalendarFlyout = Wh_GetIntSetting(L"enableCalendarFlyout") != 0;
    s.enableHoroscopePage = Wh_GetIntSetting(L"enableHoroscopePage") != 0;

    g_fastEnableTaskbarClock.store(s.enableTaskbarClock, std::memory_order_relaxed);
    g_fastEnableTaskbarTooltip.store(s.enableTaskbarTooltip, std::memory_order_relaxed);
    g_fastEnableCalendarFlyout.store(s.enableCalendarFlyout, std::memory_order_relaxed);

    {
        std::lock_guard<std::mutex> lock(g_settingsMutex);
        g_settings = std::move(s);
    }
    g_settingsGeneration.fetch_add(1, std::memory_order_release);
}

ModSettings GetSettings() {
    std::lock_guard<std::mutex> lock(g_settingsMutex);
    return g_settings;
}

bool UseVietnameseLabels(ModSettings const& settings) {
    if (settings.language == ModLanguage::Vietnamese) return true;
    if (settings.language == ModLanguage::English) return false;
    LANGID langId = GetUserDefaultUILanguage();
    return PRIMARYLANGID(langId) == LANG_VIETNAMESE;
}

PCWSTR PickText(bool vi, PCWSTR viText, PCWSTR enText) {
    return vi ? viText : enText;
}

////////////////////////////////////////////////////////////////////////////////
// String & Date Utilities & Vietnamese/English Constant Arrays

const PCWSTR kMonthsVi[12] = {
    L"Tháng 1", L"Tháng 2", L"Tháng 3", L"Tháng 4", L"Tháng 5", L"Tháng 6",
    L"Tháng 7", L"Tháng 8", L"Tháng 9", L"Tháng 10", L"Tháng 11", L"Tháng 12"
};

const PCWSTR kMonthsEn[12] = {
    L"January", L"February", L"March", L"April", L"May", L"June",
    L"July", L"August", L"September", L"October", L"November", L"December"
};

const PCWSTR kMonthsEnShort[12] = {
    L"Jan", L"Feb", L"Mar", L"Apr", L"May", L"Jun",
    L"Jul", L"Aug", L"Sep", L"Oct", L"Nov", L"Dec"
};

const PCWSTR kWeekdaysViFull[7] = {
    L"Thứ Hai", L"Thứ Ba", L"Thứ Tư", L"Thứ Năm", L"Thứ Sáu", L"Thứ Bảy", L"Chủ Nhật"
};

const PCWSTR kWeekdaysEnFull[7] = {
    L"Monday", L"Tuesday", L"Wednesday", L"Thursday", L"Friday", L"Saturday", L"Sunday"
};

std::wstring TrimWhitespace(std::wstring const& text) {
    std::wstring cleaned;
    cleaned.reserve(text.size());
    for (wchar_t c : text) {
        if (c == 0x200E || c == 0x200F || c == 0x202A || c == 0x202B ||
            c == 0x202C || c == 0x202D || c == 0x202E || c == 0x2066 ||
            c == 0x2067 || c == 0x2068 || c == 0x2069 || c == 0xFEFF) {
            continue;
        }
        cleaned.push_back(c);
    }
    size_t begin = 0, end = cleaned.size();
    while (begin < end && iswspace(cleaned[begin])) begin++;
    while (end > begin && iswspace(cleaned[end - 1])) end--;
    return cleaned.substr(begin, end - begin);
}

int32_t MakeDateKey(int year, int month, int day) {
    return year * 10000 + month * 100 + day;
}

int DaysInMonth(int year, int month) {
    if (month < 1 || month > 12) return 0;
    static const int kDays[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)) return 29;
    return kDays[month - 1];
}

bool IsValidDate(int year, int month, int day) {
    if (year < 1900 || year > 9999) return false;
    return day >= 1 && day <= DaysInMonth(year, month);
}

void NextCalendarDay(int& y, int& m, int& d) {
    d++;
    if (d > DaysInMonth(y, m)) {
        d = 1;
        m++;
        if (m > 12) {
            m = 1;
            y++;
        }
    }
}

void PrevCalendarDay(int& y, int& m, int& d) {
    d--;
    if (d < 1) {
        m--;
        if (m < 1) {
            m = 12;
            y--;
        }
        d = DaysInMonth(y, m);
    }
}

int CalculateJDN(int sDay, int sMonth, int sYear) {
    int a = (14 - sMonth) / 12;
    int y = sYear + 4800 - a;
    int m = sMonth + 12 * a - 3;
    return sDay + (153 * m + 2) / 5 + 365 * y + y / 4 - y / 100 + y / 400 - 32045;
}

int32_t DateKeyFromDateTime(wf::DateTime const& dateTime) {
    ULARGE_INTEGER uli;
    uli.QuadPart = static_cast<ULONGLONG>(dateTime.time_since_epoch().count());
    FILETIME fileTime;
    fileTime.dwLowDateTime = uli.LowPart;
    fileTime.dwHighDateTime = uli.HighPart;
    SYSTEMTIME systemTimeUtc{};
    if (!FileTimeToSystemTime(&fileTime, &systemTimeUtc)) return 0;
    SYSTEMTIME systemTimeLocal{};
    if (!SystemTimeToTzSpecificLocalTime(nullptr, &systemTimeUtc, &systemTimeLocal)) return 0;
    return MakeDateKey(systemTimeLocal.wYear, systemTimeLocal.wMonth, systemTimeLocal.wDay);
}

bool TranslateCalendarExtraTextToVi(std::wstring const& rawText, std::wstring& outVi) {
    std::wstring text = TrimWhitespace(rawText);
    if (text.empty()) return false;

    struct MapEntry { PCWSTR en; PCWSTR vi; };
    static const MapEntry kExactMap[] = {
        { L"Mon", L"T2" }, { L"Mo", L"T2" },
        { L"Tue", L"T3" }, { L"Tu", L"T3" },
        { L"Wed", L"T4" }, { L"We", L"T4" },
        { L"Thu", L"T5" }, { L"Th", L"T5" },
        { L"Fri", L"T6" }, { L"Fr", L"T6" },
        { L"Sat", L"T7" }, { L"Sa", L"T7" },
        { L"Sun", L"CN" }, { L"Su", L"CN" },
        { L"Jan", L"Thg 1" }, { L"January", L"Tháng 1" },
        { L"Feb", L"Thg 2" }, { L"February", L"Tháng 2" },
        { L"Mar", L"Thg 3" }, { L"March", L"Tháng 3" },
        { L"Apr", L"Thg 4" }, { L"April", L"Tháng 4" },
        { L"May", L"Thg 5" },
        { L"Jun", L"Thg 6" }, { L"June", L"Tháng 6" },
        { L"Jul", L"Thg 7" }, { L"July", L"Tháng 7" },
        { L"Aug", L"Thg 8" }, { L"August", L"Tháng 8" },
        { L"Sep", L"Thg 9" }, { L"September", L"Tháng 9" },
        { L"Oct", L"Thg 10" }, { L"October", L"Tháng 10" },
        { L"Nov", L"Thg 11" }, { L"November", L"Tháng 11" },
        { L"Dec", L"Thg 12" }, { L"December", L"Tháng 12" },
        { L"Show agenda", L"Hiện lịch biểu" },
        { L"Hide agenda", L"Ẩn lịch biểu" },
        { L"Today", L"Hôm nay" },
    };
    for (const auto& entry : kExactMap) {
        if (_wcsicmp(text.c_str(), entry.en) == 0) {
            outVi = entry.vi;
            return true;
        }
    }
    return false;
}

bool IsMonthYearBannerString(std::wstring const& rawText, int* outMonth = nullptr, int* outYear = nullptr) {
    std::wstring text = TrimWhitespace(rawText);
    if (text.empty()) return false;

    if (_wcsnicmp(text.c_str(), L"Tháng ", 6) == 0) {
        size_t posNam = text.find(L"năm ");
        if (posNam != std::wstring::npos) {
            int m = _wtoi(text.c_str() + 6);
            int y = _wtoi(text.c_str() + posNam + 4);
            if (m >= 1 && m <= 12 && y >= 1900 && y <= 9999) {
                if (outMonth) *outMonth = m;
                if (outYear) *outYear = y;
                return true;
            }
        }
    }

    for (int m = 0; m < 12; m++) {
        PCWSTR monthNames[2] = { kMonthsEn[m], kMonthsEnShort[m] };
        for (PCWSTR mName : monthNames) {
            size_t len = wcslen(mName);
            if (text.size() > len && _wcsnicmp(text.c_str(), mName, len) == 0 &&
                !iswalpha(text[len])) {
                std::wstring digits;
                for (size_t i = len; i < text.size(); i++) {
                    if (iswdigit(text[i])) {
                        digits.push_back(text[i]);
                    } else if (!iswspace(text[i]) && text[i] != L',' && text[i] != L'.' && text[i] != L'-') {
                        digits.clear();
                        break;
                    }
                }
                if (digits.size() == 4) {
                    if (outMonth) *outMonth = m + 1;
                    if (outYear) *outYear = std::stoi(digits);
                    return true;
                }
            }
        }
    }

    return false;
}

bool ExtractYearFromText(std::wstring const& rawText, int& outYear) {
    std::wstring text = TrimWhitespace(rawText);
    std::wstring digits;
    for (wchar_t c : text) {
        if (iswdigit(c)) {
            digits.push_back(c);
            if (digits.size() == 4) {
                int y = std::stoi(digits);
                if (y >= 1900 && y <= 2100) {
                    outYear = y;
                    return true;
                }
            }
        } else {
            digits.clear();
        }
    }
    return false;
}

std::wstring LocalizeTooltipNativeTextToVi(std::wstring const& rawTooltip) {
    struct ReplacePair { PCWSTR from; PCWSTR to; bool wordBoundary; };
    static const ReplacePair kReplaces[] = {
        { L"(Local time)", L"(Giờ địa phương)", false },
        { L"Local time",   L"Giờ địa phương",   true },
        { L"Monday",       L"Thứ Hai",          true },
        { L"Tuesday",      L"Thứ Ba",           true },
        { L"Wednesday",    L"Thứ Tư",           true },
        { L"Thursday",     L"Thứ Năm",          true },
        { L"Friday",       L"Thứ Sáu",          true },
        { L"Saturday",     L"Thứ Bảy",          true },
        { L"Sunday",       L"Chủ Nhật",         true },
        { L"Mon",          L"T2",               true },
        { L"Tue",          L"T3",               true },
        { L"Wed",          L"T4",               true },
        { L"Thu",          L"T5",               true },
        { L"Fri",          L"T6",               true },
        { L"Sat",          L"T7",               true },
        { L"Sun",          L"CN",               true },
    };

    std::wstring result = rawTooltip;
    for (const auto& r : kReplaces) {
        size_t fromLen = wcslen(r.from);
        size_t toLen = wcslen(r.to);
        size_t pos = 0;
        while ((pos = result.find(r.from, pos)) != std::wstring::npos) {
            if (r.wordBoundary) {
                bool leftOk = (pos == 0) || !IsCharAlphaW(result[pos - 1]);
                bool rightOk = (pos + fromLen >= result.size()) || !IsCharAlphaW(result[pos + fromLen]);
                if (!leftOk || !rightOk) {
                    pos += fromLen;
                    continue;
                }
            }
            result.replace(pos, fromLen, r.to);
            pos += toLen;
        }
    }
    return result;
}

////////////////////////////////////////////////////////////////////////////////
// Google Calendar (.ics) Sync, Cross-Process Cache Bridge & Parser

struct GoogleCalendarEvent {
    int32_t dateKey = 0;
    bool isAllDay = true;
    int startHour = 0;
    int startMin = 0;
    int endHour = 0;
    int endMin = 0;
    bool hasEndTime = false;
    std::wstring summary;
    std::wstring description;
    std::wstring location;
};

enum class IcsSyncStatus { None, LoadedFromCache, Synced, Failed };

std::mutex g_icsMutex;
std::unordered_map<int32_t, std::vector<GoogleCalendarEvent>> g_icsEventsByDate;
size_t g_totalSyncedEventsCount = 0;
ULONGLONG g_lastIcsSyncTick = 0;
std::wstring g_lastSyncedIcsUrl;
IcsSyncStatus g_lastSyncStatus = IcsSyncStatus::None;
int g_lastSyncHour = 0;
int g_lastSyncMin = 0;
std::atomic<bool> g_icsSyncInProgress{false};
std::atomic<uint32_t> g_icsDataGeneration{0};
std::atomic<bool> g_backgroundSyncLoopStarted{false};

std::mutex g_syncThreadsMutex;
HANDLE g_stopEvent = nullptr;
[[clang::no_destroy]] std::optional<std::thread> g_syncWorkerThread;
[[clang::no_destroy]] std::optional<std::thread> g_periodicLoopThread;
std::wstring g_lastCacheAttemptUrl;

std::mutex g_activeHttpMutex;
HINTERNET g_activeHttpSession = nullptr;
HINTERNET g_activeHttpConnect = nullptr;
HINTERNET g_activeHttpRequest = nullptr;

void NotifyCalendarUiAfterIcsSync();

std::wstring DisplayEventSummary(std::wstring const& summary, bool vi) {
    if (!summary.empty()) return summary;
    return vi ? L"(Sự kiện không tiêu đề)" : L"(Untitled event)";
}

std::wstring FormatIcsSyncStatus(bool vi) {
    IcsSyncStatus status;
    size_t count = 0;
    int hour = 0, min = 0;
    {
        std::lock_guard<std::mutex> lock(g_icsMutex);
        status = g_lastSyncStatus;
        count = g_totalSyncedEventsCount;
        hour = g_lastSyncHour;
        min = g_lastSyncMin;
    }
    WCHAR buf[128]{};
    switch (status) {
        case IcsSyncStatus::LoadedFromCache:
            _snwprintf_s(buf, _TRUNCATE,
                         vi ? L"Đã nạp %zu sự kiện" : L"Loaded %zu event(s)", count);
            return buf;
        case IcsSyncStatus::Synced:
            _snwprintf_s(buf, _TRUNCATE,
                         vi ? L"Đã đồng bộ %zu sự kiện lúc %02d:%02d"
                            : L"Synced %zu event(s) at %02d:%02d",
                         count, hour, min);
            return buf;
        case IcsSyncStatus::Failed:
            return vi ? L"Chưa tải được dữ liệu (Kiểm tra lại link .ics)"
                      : L"Failed to sync (Check .ics link)";
        default:
            return {};
    }
}

uint64_t ComputeIcsUrlHash(std::wstring const& url) {
    uint64_t h = 14695981039346656037ULL;
    for (wchar_t c : url) {
        h ^= static_cast<uint64_t>(c);
        h *= 1099511628211ULL;
    }
    return h;
}

std::string FormatUrlHashHeader(uint64_t hash) {
    char buf[64]{};
    snprintf(buf, sizeof(buf), "X-WH-URL-HASH:%016llx\r\n", static_cast<unsigned long long>(hash));
    return buf;
}

bool CheckCachedUrlHashHeader(std::string const& data, uint64_t expectedHash) {
    if (expectedHash == 0) return true;
    const std::string prefix = "X-WH-URL-HASH:";
    if (data.rfind(prefix, 0) != 0) return false;
    return data.rfind(FormatUrlHashHeader(expectedHash), 0) == 0;
}

std::wstring Utf8ToWide(std::string const& utf8) {
    if (utf8.empty()) return {};
    int wlen = MultiByteToWideChar(CP_UTF8, 0, utf8.data(), static_cast<int>(utf8.size()), nullptr, 0);
    if (wlen <= 0) return {};
    std::wstring out(wlen, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, utf8.data(), static_cast<int>(utf8.size()), out.data(), wlen);
    return out;
}

std::wstring CleanIcsUrl(std::wstring const& rawUrl) {
    std::wstring s = TrimWhitespace(rawUrl);
    while (!s.empty() && (s.front() == L'"' || s.front() == L'\'' || s.front() == L'<')) {
        s.erase(s.begin());
    }
    while (!s.empty() && (s.back() == L'"' || s.back() == L'\'' || s.back() == L'>')) {
        s.pop_back();
    }
    s = TrimWhitespace(s);
    if (_wcsnicmp(s.c_str(), L"webcal://", 9) == 0) {
        s = L"https://" + s.substr(9);
    } else if (_wcsnicmp(s.c_str(), L"webcals://", 10) == 0) {
        s = L"https://" + s.substr(10);
    }
    return s;
}

struct DpapiDataBlob {
    DWORD cbData;
    BYTE* pbData;
};

bool DpapiProtectString(std::string const& plain, std::string& outCipher) {
    outCipher.clear();
    if (plain.empty()) return false;
    HMODULE hCrypt = LoadLibraryExW(L"crypt32.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!hCrypt) return false;
    using CryptProtectData_t = BOOL(WINAPI*)(DpapiDataBlob*, LPCWSTR, DpapiDataBlob*, PVOID, PVOID, DWORD, DpapiDataBlob*);
    auto pProtect = reinterpret_cast<CryptProtectData_t>(GetProcAddress(hCrypt, "CryptProtectData"));
    bool ok = false;
    if (pProtect) {
        DpapiDataBlob inBlob{ static_cast<DWORD>(plain.size()), const_cast<BYTE*>(reinterpret_cast<const BYTE*>(plain.data())) };
        DpapiDataBlob outBlob{};
        if (pProtect(&inBlob, L"VnLunarIcsCache", nullptr, nullptr, nullptr, 0x01 /* CRYPTPROTECT_UI_FORBIDDEN */, &outBlob)) {
            if (outBlob.pbData && outBlob.cbData > 0) {
                outCipher.assign(reinterpret_cast<const char*>(outBlob.pbData), outBlob.cbData);
                ok = true;
            }
            if (outBlob.pbData) LocalFree(outBlob.pbData);
        }
    }
    FreeLibrary(hCrypt);
    return ok;
}

bool DpapiUnprotectString(std::string const& cipher, std::string& outPlain) {
    outPlain.clear();
    if (cipher.empty()) return false;
    HMODULE hCrypt = LoadLibraryExW(L"crypt32.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!hCrypt) return false;
    using CryptUnprotectData_t = BOOL(WINAPI*)(DpapiDataBlob*, LPWSTR*, DpapiDataBlob*, PVOID, PVOID, DWORD, DpapiDataBlob*);
    auto pUnprotect = reinterpret_cast<CryptUnprotectData_t>(GetProcAddress(hCrypt, "CryptUnprotectData"));
    bool ok = false;
    if (pUnprotect) {
        DpapiDataBlob inBlob{ static_cast<DWORD>(cipher.size()), const_cast<BYTE*>(reinterpret_cast<const BYTE*>(cipher.data())) };
        DpapiDataBlob outBlob{};
        if (pUnprotect(&inBlob, nullptr, nullptr, nullptr, nullptr, 0x01 /* CRYPTPROTECT_UI_FORBIDDEN */, &outBlob)) {
            if (outBlob.pbData && outBlob.cbData > 0) {
                outPlain.assign(reinterpret_cast<const char*>(outBlob.pbData), outBlob.cbData);
                ok = true;
            }
            if (outBlob.pbData) LocalFree(outBlob.pbData);
        }
    }
    FreeLibrary(hCrypt);
    return ok;
}

std::wstring GetSecureIcsCacheFilePath() {
    WCHAR storageDir[MAX_PATH]{};
    if (Wh_GetModStoragePath(storageDir, ARRAYSIZE(storageDir)) > 0 && storageDir[0] != L'\0') {
        CreateDirectoryW(storageDir, nullptr);
        std::wstring dir(storageDir);
        if (!dir.empty() && dir.back() != L'\\') dir.push_back(L'\\');
        return dir + L"gcal_cache_dpapi.bin";
    }
    PWSTR localAppData = nullptr;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_LocalAppData, 0, nullptr, &localAppData)) && localAppData) {
        std::wstring dir = std::wstring(localAppData) + L"\\VnLunarAlmanac";
        CoTaskMemFree(localAppData);
        CreateDirectoryW(dir.c_str(), nullptr);
        return dir + L"\\gcal_cache_dpapi.bin";
    }
    return {};
}

constexpr PCWSTR kIcsCacheRegSubKey = L"Software\\Windhawk_VnLunarCalendar_Cache";

void CleanupLegacyPlaintextIcsCaches() {
    HKEY hKey = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kIcsCacheRegSubKey, 0, KEY_SET_VALUE, &hKey) == ERROR_SUCCESS) {
        RegDeleteValueW(hKey, L"IcsData");
        RegDeleteValueW(hKey, L"UrlHash");
        RegDeleteValueW(hKey, L"LastUpdateTick");
        RegCloseKey(hKey);
    }
    WCHAR buf[MAX_PATH]{};
    if (GetTempPathW(ARRAYSIZE(buf), buf) > 0) {
        DeleteFileW((std::wstring(buf) + L"windhawk_vn_lunar_gcal_cache.ics").c_str());
    }
    if (ExpandEnvironmentStringsW(L"%USERPROFILE%\\AppData\\Local\\Temp\\windhawk_vn_lunar_gcal_cache.ics", buf, ARRAYSIZE(buf)) > 0 &&
        buf[0] != L'%') {
        DeleteFileW(buf);
    }
    if (ExpandEnvironmentStringsW(L"%PUBLIC%\\windhawk_vn_lunar_gcal_cache.ics", buf, ARRAYSIZE(buf)) > 0 &&
        buf[0] != L'%') {
        DeleteFileW(buf);
    }
}

void ClearSharedIcsCache() {
    std::wstring cachePath = GetSecureIcsCacheFilePath();
    if (!cachePath.empty()) {
        DeleteFileW(cachePath.c_str());
    }
    CleanupLegacyPlaintextIcsCaches();
}

void SaveIcsToSharedCache(std::string const& rawIcs, uint64_t urlHash) {
    if (rawIcs.empty() || rawIcs.size() > 8 * 1024 * 1024) return;

    CleanupLegacyPlaintextIcsCaches();

    std::wstring cachePath = GetSecureIcsCacheFilePath();
    if (cachePath.empty()) return;

    std::string taggedIcs = FormatUrlHashHeader(urlHash) + rawIcs;
    std::string cipher;
    if (!DpapiProtectString(taggedIcs, cipher) || cipher.empty()) return;

    WCHAR pidSuffix[32]{};
    _snwprintf_s(pidSuffix, _TRUNCATE, L".tmp.%lu", GetCurrentProcessId());
    std::wstring tmpPath = cachePath + pidSuffix;
    HANDLE hFile = CreateFileW(tmpPath.c_str(), GENERIC_WRITE, 0,
                               nullptr, CREATE_ALWAYS,
                               FILE_ATTRIBUTE_NORMAL | FILE_FLAG_OPEN_REPARSE_POINT, nullptr);
    if (hFile != INVALID_HANDLE_VALUE) {
        BY_HANDLE_FILE_INFORMATION fi{};
        bool isReparse = GetFileInformationByHandle(hFile, &fi) &&
                         ((fi.dwFileAttributes & FILE_ATTRIBUTE_REPARSE_POINT) != 0);
        if (!isReparse) {
            DWORD written = 0;
            BOOL ok = WriteFile(hFile, cipher.data(), static_cast<DWORD>(cipher.size()), &written, nullptr);
            CloseHandle(hFile);
            if (ok && written == cipher.size()) {
                MoveFileExW(tmpPath.c_str(), cachePath.c_str(), MOVEFILE_REPLACE_EXISTING);
            } else {
                DeleteFileW(tmpPath.c_str());
            }
        } else {
            CloseHandle(hFile);
        }
    }
}

std::string LoadIcsFromSharedCache(uint64_t expectedUrlHash, ULONGLONG* outFileAgeMs = nullptr) {
    if (outFileAgeMs) *outFileAgeMs = UINT64_MAX;
    std::wstring cachePath = GetSecureIcsCacheFilePath();
    if (cachePath.empty()) return {};

    HANDLE hFile = CreateFileW(cachePath.c_str(), GENERIC_READ,
                               FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                               nullptr, OPEN_EXISTING,
                               FILE_ATTRIBUTE_NORMAL | FILE_FLAG_OPEN_REPARSE_POINT, nullptr);
    if (hFile == INVALID_HANDLE_VALUE) return {};

    BY_HANDLE_FILE_INFORMATION fi{};
    if (!GetFileInformationByHandle(hFile, &fi) ||
        (fi.dwFileAttributes & FILE_ATTRIBUTE_REPARSE_POINT) != 0) {
        CloseHandle(hFile);
        return {};
    }

    if (outFileAgeMs) {
        FILETIME ftNow{};
        GetSystemTimeAsFileTime(&ftNow);
        ULARGE_INTEGER uNow{}, uMod{};
        uNow.LowPart = ftNow.dwLowDateTime;
        uNow.HighPart = ftNow.dwHighDateTime;
        uMod.LowPart = fi.ftLastWriteTime.dwLowDateTime;
        uMod.HighPart = fi.ftLastWriteTime.dwHighDateTime;
        if (uNow.QuadPart >= uMod.QuadPart) {
            *outFileAgeMs = (uNow.QuadPart - uMod.QuadPart) / 10000ULL;
        } else {
            *outFileAgeMs = 0;
        }
    }

    DWORD fileSize = fi.nFileSizeLow;
    if (fi.nFileSizeHigh != 0 || fileSize < 32 || fileSize > 10 * 1024 * 1024) {
        CloseHandle(hFile);
        return {};
    }

    std::string cipher(fileSize, '\0');
    DWORD bytesRead = 0;
    BOOL ok = ReadFile(hFile, cipher.data(), fileSize, &bytesRead, nullptr);
    CloseHandle(hFile);
    if (!ok || bytesRead == 0) return {};
    cipher.resize(bytesRead);

    std::string plain;
    if (!DpapiUnprotectString(cipher, plain)) return {};
    if (CheckCachedUrlHashHeader(plain, expectedUrlHash) &&
        plain.find("BEGIN:VCALENDAR") != std::string::npos) {
        return plain;
    }
    return {};
}

std::wstring UnescapeIcsText(std::wstring const& raw) {
    std::wstring unescaped;
    unescaped.reserve(raw.size());
    for (size_t i = 0; i < raw.size(); i++) {
        if (raw[i] == L'\\' && i + 1 < raw.size()) {
            wchar_t next = raw[i + 1];
            if (next == L'n' || next == L'N') {
                unescaped.push_back(L'\n');
                i++;
                continue;
            }
            if (next == L',' || next == L';' || next == L'\\') {
                unescaped.push_back(next);
                i++;
                continue;
            }
        }
        unescaped.push_back(raw[i]);
    }

    std::wstring cleaned;
    cleaned.reserve(unescaped.size());
    for (size_t i = 0; i < unescaped.size(); i++) {
        if (unescaped[i] == L'<' && i + 1 < unescaped.size()) {
            wchar_t next = unescaped[i + 1];
            if (iswalpha(next) || next == L'/' || next == L'!') {
                size_t closePos = unescaped.find(L'>', i + 1);
                if (closePos != std::wstring::npos && closePos - i <= 256) {
                    if (_wcsnicmp(unescaped.c_str() + i, L"<br>", 4) == 0 ||
                        _wcsnicmp(unescaped.c_str() + i, L"<br/>", 5) == 0 ||
                        _wcsnicmp(unescaped.c_str() + i, L"<br />", 6) == 0 ||
                        _wcsnicmp(unescaped.c_str() + i, L"</p>", 4) == 0 ||
                        _wcsnicmp(unescaped.c_str() + i, L"</div>", 6) == 0 ||
                        _wcsnicmp(unescaped.c_str() + i, L"</li>", 5) == 0) {
                        cleaned.push_back(L'\n');
                    }
                    i = closePos;
                    continue;
                }
            }
        }
        cleaned.push_back(unescaped[i]);
    }

    // Single-pass HTML entity decoder (named + numeric &#dec; / &#xhex;)
    std::wstring decoded;
    decoded.reserve(cleaned.size());
    for (size_t i = 0; i < cleaned.size(); i++) {
        if (cleaned[i] == L'&') {
            size_t semi = cleaned.find(L';', i + 1);
            if (semi != std::wstring::npos && semi - i <= 12) {
                std::wstring ent = cleaned.substr(i + 1, semi - i - 1);
                if (ent == L"nbsp") { decoded.push_back(L' '); i = semi; continue; }
                if (ent == L"lt") { decoded.push_back(L'<'); i = semi; continue; }
                if (ent == L"gt") { decoded.push_back(L'>'); i = semi; continue; }
                if (ent == L"quot") { decoded.push_back(L'"'); i = semi; continue; }
                if (ent == L"apos") { decoded.push_back(L'\''); i = semi; continue; }
                if (ent == L"amp") { decoded.push_back(L'&'); i = semi; continue; }
                if (ent.size() >= 2 && ent[0] == L'#') {
                    unsigned long cp = 0;
                    wchar_t* endPtr = nullptr;
                    if (ent[1] == L'x' || ent[1] == L'X') {
                        cp = wcstoul(ent.c_str() + 2, &endPtr, 16);
                    } else {
                        cp = wcstoul(ent.c_str() + 1, &endPtr, 10);
                    }
                    if (endPtr && *endPtr == L'\0' && cp >= 0x20 && cp <= 0x10FFFF && !(cp >= 0xD800 && cp <= 0xDFFF)) {
                        if (cp <= 0xFFFF) {
                            decoded.push_back(static_cast<wchar_t>(cp));
                        } else {
                            cp -= 0x10000;
                            decoded.push_back(static_cast<wchar_t>(0xD800 + (cp >> 10)));
                            decoded.push_back(static_cast<wchar_t>(0xDC00 + (cp & 0x3FF)));
                        }
                        i = semi;
                        continue;
                    }
                }
            }
        }
        decoded.push_back(cleaned[i]);
    }

    return TrimWhitespace(decoded);
}

struct ParsedIcsDateTime {
    int year = 0, month = 0, day = 0;
    int hour = 0, minute = 0;
    bool isAllDay = true;
    bool valid = false;
};

bool ParseAsciiDigits(std::string const& s, size_t offset, size_t len, int& outVal) {
    if (offset + len > s.size()) return false;
    int v = 0;
    for (size_t i = 0; i < len; i++) {
        char c = s[offset + i];
        if (c < '0' || c > '9') return false;
        v = v * 10 + (c - '0');
    }
    outVal = v;
    return true;
}

bool ParseTzOffsetMinutes(std::string const& s, int& outOffsetMin) {
    if (s.size() < 5) return false;
    int sign = 1;
    if (s[0] == '+') sign = 1;
    else if (s[0] == '-') sign = -1;
    else return false;
    int hh = 0, mm = 0;
    if (!ParseAsciiDigits(s, 1, 2, hh) || !ParseAsciiDigits(s, 3, 2, mm)) return false;
    if (hh > 14 || mm > 59) return false;
    outOffsetMin = sign * (hh * 60 + mm);
    return true;
}

bool LookupTzidOffsetMinutes(std::string const& tzidUpper,
                             std::unordered_map<std::string, int> const* vtzOffsets,
                             int& outOffsetMin) {
    if (tzidUpper.empty()) return false;
    if (vtzOffsets) {
        auto it = vtzOffsets->find(tzidUpper);
        if (it != vtzOffsets->end()) {
            outOffsetMin = it->second;
            return true;
        }
    }
    struct KnownTz { const char* name; int offsetMin; };
    static const KnownTz kKnown[] = {
        { "UTC", 0 }, { "GMT", 0 }, { "ETC/UTC", 0 }, { "ETC/GMT", 0 },
        { "ASIA/HO_CHI_MINH", 420 }, { "ASIA/SAIGON", 420 }, { "ASIA/BANGKOK", 420 },
        { "ASIA/JAKARTA", 420 }, { "SE ASIA STANDARD TIME", 420 },
        { "ASIA/SINGAPORE", 480 }, { "ASIA/SHANGHAI", 480 }, { "ASIA/HONG_KONG", 480 },
        { "ASIA/TAIPEI", 480 }, { "ASIA/TOKYO", 540 }, { "ASIA/SEOUL", 540 },
        { "ASIA/KOLKATA", 330 }, { "ASIA/DUBAI", 240 },
        { "EUROPE/LONDON", 0 }, { "EUROPE/PARIS", 60 }, { "EUROPE/BERLIN", 60 },
        { "EUROPE/MOSCOW", 180 },
        { "AMERICA/NEW_YORK", -300 }, { "EASTERN STANDARD TIME", -300 },
        { "AMERICA/CHICAGO", -360 }, { "CENTRAL STANDARD TIME", -360 },
        { "AMERICA/DENVER", -420 }, { "MOUNTAIN STANDARD TIME", -420 },
        { "AMERICA/LOS_ANGELES", -480 }, { "PACIFIC STANDARD TIME", -480 },
        { "AUSTRALIA/SYDNEY", 600 }, { "PACIFIC/AUCKLAND", 720 },
    };
    for (const auto& k : kKnown) {
        if (tzidUpper == k.name) {
            outOffsetMin = k.offsetMin;
            return true;
        }
    }
    return false;
}

int DaysInGregorianMonth(int year, int month) {
    static constexpr int kDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month < 1 || month > 12) return 30;
    if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))) return 29;
    return kDays[month - 1];
}

void ApplyMinutesDeltaToDateTime(int& year, int& month, int& day, int& hour, int& minute, int deltaMin) {
    int totalMin = hour * 60 + minute + deltaMin;
    while (totalMin >= 1440) {
        totalMin -= 1440;
        NextCalendarDay(year, month, day);
    }
    while (totalMin < 0) {
        totalMin += 1440;
        PrevCalendarDay(year, month, day);
    }
    hour = totalMin / 60;
    minute = totalMin % 60;
}

ParsedIcsDateTime ParseIcsDateTimeProperty(std::string const& propParams,
                                           std::string const& val,
                                           std::unordered_map<std::string, int> const* vtzOffsets = nullptr) {
    ParsedIcsDateTime out;
    std::string s = val;
    while (!s.empty() && (s.back() == '\r' || s.back() == '\n' || s.back() == ' ' || s.back() == '\t')) {
        s.pop_back();
    }
    while (!s.empty() && (s.front() == ' ' || s.front() == '\t')) {
        s.erase(s.begin());
    }
    if (s.size() < 8) return out;
    if (!ParseAsciiDigits(s, 0, 4, out.year) ||
        !ParseAsciiDigits(s, 4, 2, out.month) ||
        !ParseAsciiDigits(s, 6, 2, out.day)) {
        return out;
    }
    if (!IsValidDate(out.year, out.month, out.day)) return out;

    bool isValueDate = (propParams.find("VALUE=DATE") != std::string::npos &&
                        propParams.find("VALUE=DATE-TIME") == std::string::npos);

    if (isValueDate || s.size() == 8 || s[8] != 'T') {
        out.isAllDay = true;
        out.valid = true;
        return out;
    }

    if (s.size() >= 13) {
        if (!ParseAsciiDigits(s, 9, 2, out.hour) ||
            !ParseAsciiDigits(s, 11, 2, out.minute)) {
            return out;
        }
        if (out.hour < 0 || out.hour > 23 || out.minute < 0 || out.minute > 59) {
            return out;
        }
        out.isAllDay = false;
        bool isUtc = (s.back() == 'Z' || s.back() == 'z');

        int sourceOffsetMin = 0;
        bool hasSourceTz = false;
        if (!isUtc) {
            size_t tzPos = propParams.find("TZID=");
            if (tzPos != std::string::npos) {
                size_t tzStart = tzPos + 5;
                size_t tzEnd = propParams.find(';', tzStart);
                if (tzEnd == std::string::npos) tzEnd = propParams.size();
                std::string tzid = propParams.substr(tzStart, tzEnd - tzStart);
                while (!tzid.empty() && (tzid.front() == '"' || tzid.front() == ' ')) tzid.erase(tzid.begin());
                while (!tzid.empty() && (tzid.back() == '"' || tzid.back() == ' ')) tzid.pop_back();
                hasSourceTz = LookupTzidOffsetMinutes(tzid, vtzOffsets, sourceOffsetMin);
            }
        }

        if (isUtc || hasSourceTz) {
            int utcY = out.year, utcM = out.month, utcD = out.day, utcH = out.hour, utcMin = out.minute;
            if (hasSourceTz) {
                ApplyMinutesDeltaToDateTime(utcY, utcM, utcD, utcH, utcMin, -sourceOffsetMin);
            }
            SYSTEMTIME stUtc{};
            stUtc.wYear = static_cast<WORD>(utcY);
            stUtc.wMonth = static_cast<WORD>(utcM);
            stUtc.wDay = static_cast<WORD>(utcD);
            stUtc.wHour = static_cast<WORD>(utcH);
            stUtc.wMinute = static_cast<WORD>(utcMin);
            SYSTEMTIME stLocal{};
            if (SystemTimeToTzSpecificLocalTime(nullptr, &stUtc, &stLocal)) {
                out.year = stLocal.wYear;
                out.month = stLocal.wMonth;
                out.day = stLocal.wDay;
                out.hour = stLocal.wHour;
                out.minute = stLocal.wMinute;
            } else {
                out.year = utcY; out.month = utcM; out.day = utcD; out.hour = utcH; out.minute = utcMin;
                ApplyMinutesDeltaToDateTime(out.year, out.month, out.day, out.hour, out.minute, 420);
            }
        }
        out.valid = true;
    }
    return out;
}

int ParseIcsDurationMinutes(std::string const& dur) {
    if (dur.empty()) return 0;
    size_t i = 0;
    if (dur[i] == '+') i++;
    else if (dur[i] == '-') return 0;
    if (i >= dur.size() || dur[i] != 'P') return 0;
    i++;
    bool inTime = false;
    int totalMin = 0;
    int num = 0;
    bool hasNum = false;
    for (; i < dur.size(); i++) {
        char c = dur[i];
        if (c == 'T') { inTime = true; continue; }
        if (c >= '0' && c <= '9') {
            num = std::min(num * 10 + (c - '0'), 1000000);
            hasNum = true;
            continue;
        }
        if (hasNum) {
            if (!inTime && c == 'W') totalMin += num * 7 * 1440;
            else if (!inTime && c == 'D') totalMin += num * 1440;
            else if (inTime && c == 'H') totalMin += num * 60;
            else if (inTime && c == 'M') totalMin += num;
            num = 0;
            hasNum = false;
        }
    }
    return std::min(totalMin, 60 * 1440);
}

std::string ToUpperAscii(std::string s) {
    for (char& c : s) {
        if (c >= 'a' && c <= 'z') c = static_cast<char>(c - 'a' + 'A');
    }
    return s;
}

void DateFromJDN(int jdn, int& y, int& m, int& d) {
    int a = jdn + 32044;
    int b = (4 * a + 3) / 146097;
    int c = a - (146097 * b) / 4;
    int dd = (4 * c + 3) / 1461;
    int e = c - (1461 * dd) / 4;
    int mm = (5 * e + 2) / 153;
    d = e - (153 * mm + 2) / 5 + 1;
    m = mm + 3 - 12 * (mm / 10);
    y = 100 * b + dd - 4800 + mm / 10;
}

std::unordered_map<int32_t, std::vector<GoogleCalendarEvent>> ParseIcsContent(std::string const& rawIcs, size_t* outTotalEvents = nullptr) {
    std::unordered_map<int32_t, std::vector<GoogleCalendarEvent>> result;
    if (outTotalEvents) *outTotalEvents = 0;
    if (rawIcs.empty()) return result;

    std::vector<std::string> lines;
    std::string currentLine;
    for (size_t i = 0; i < rawIcs.size(); i++) {
        char c = rawIcs[i];
        if (c == '\r') continue;
        if (c == '\n') {
            if (i + 1 < rawIcs.size() && (rawIcs[i + 1] == ' ' || rawIcs[i + 1] == '\t')) {
                i++;
                continue;
            }
            lines.push_back(std::move(currentLine));
            currentLine.clear();
        } else {
            currentLine.push_back(c);
        }
    }
    if (!currentLine.empty()) {
        lines.push_back(std::move(currentLine));
    }

    SYSTEMTIME stNow{};
    GetLocalTime(&stNow);
    int currentYear = stNow.wYear;
    int windowMinYear = currentYear - 1;
    int windowMaxYear = currentYear + 2;

    // Pre-pass 1: collect VTIMEZONE offsets & RECURRENCE-ID overrides (by UID)
    std::unordered_map<std::string, int> vtzOffsets;
    std::unordered_map<std::string, std::unordered_set<int32_t>> recurrenceOverridesByUid;
    {
        bool inTz = false;
        std::string curTzId;
        bool inEvScan = false;
        bool inAlarmScan = false;
        std::string curUid;
        int32_t curRecurrenceDateKey = 0;
        for (const auto& line : lines) {
            std::string trimmed = line;
            while (!trimmed.empty() && (trimmed.back() == ' ' || trimmed.back() == '\t')) trimmed.pop_back();
            std::string up = ToUpperAscii(trimmed);
            if (up == "BEGIN:VTIMEZONE") { inTz = true; curTzId.clear(); continue; }
            if (up == "END:VTIMEZONE") { inTz = false; curTzId.clear(); continue; }
            if (inTz) {
                size_t cp = trimmed.find(':');
                if (cp != std::string::npos) {
                    std::string pn = ToUpperAscii(trimmed.substr(0, cp));
                    std::string pv = trimmed.substr(cp + 1);
                    if (pn == "TZID") {
                        curTzId = ToUpperAscii(pv);
                    } else if (pn == "TZOFFSETTO" && !curTzId.empty()) {
                        int offMin = 0;
                        if (ParseTzOffsetMinutes(pv, offMin)) {
                            vtzOffsets[curTzId] = offMin;
                        }
                    }
                }
                continue;
            }
            if (up == "BEGIN:VEVENT") { inEvScan = true; inAlarmScan = false; curUid.clear(); curRecurrenceDateKey = 0; continue; }
            if (up == "BEGIN:VALARM") { if (inEvScan) inAlarmScan = true; continue; }
            if (up == "END:VALARM") { inAlarmScan = false; continue; }
            if (up == "END:VEVENT") {
                if (inEvScan && !curUid.empty() && curRecurrenceDateKey != 0) {
                    recurrenceOverridesByUid[curUid].insert(curRecurrenceDateKey);
                }
                inEvScan = false; inAlarmScan = false;
                continue;
            }
            if (!inEvScan || inAlarmScan) continue;
            size_t cp = trimmed.find(':');
            if (cp == std::string::npos) continue;
            std::string pf = trimmed.substr(0, cp);
            std::string pv = trimmed.substr(cp + 1);
            std::string pn = pf, pp;
            size_t sp = pf.find(';');
            if (sp != std::string::npos) { pn = pf.substr(0, sp); pp = ToUpperAscii(pf.substr(sp + 1)); }
            pn = ToUpperAscii(pn);
            if (pn == "UID") curUid = pv;
            else if (pn == "RECURRENCE-ID") {
                ParsedIcsDateTime rdt = ParseIcsDateTimeProperty(pp, pv, &vtzOffsets);
                if (rdt.valid) curRecurrenceDateKey = MakeDateKey(rdt.year, rdt.month, rdt.day);
            }
        }
    }

    bool inEvent = false;
    bool inAlarm = false;
    ParsedIcsDateTime dtStart{};
    ParsedIcsDateTime dtEnd{};
    int durationMinutes = 0;
    std::string uidStr;
    bool hasRecurrenceId = false;
    std::wstring summary;
    std::wstring description;
    std::wstring location;
    bool isCancelled = false;
    std::string rruleStr;
    std::unordered_set<int32_t> exDates;
    size_t parsedEventCount = 0;

    for (const auto& line : lines) {
        std::string trimmedLine = line;
        while (!trimmedLine.empty() && (trimmedLine.back() == ' ' || trimmedLine.back() == '\t')) {
            trimmedLine.pop_back();
        }

        std::string upperLine = ToUpperAscii(trimmedLine);
        if (upperLine == "BEGIN:VEVENT") {
            inEvent = true;
            inAlarm = false;
            dtStart = {};
            dtEnd = {};
            durationMinutes = 0;
            uidStr.clear();
            hasRecurrenceId = false;
            summary.clear();
            description.clear();
            location.clear();
            isCancelled = false;
            rruleStr.clear();
            exDates.clear();
            continue;
        }

        if (upperLine == "BEGIN:VALARM") {
            if (inEvent) inAlarm = true;
            continue;
        }

        if (upperLine == "END:VALARM") {
            inAlarm = false;
            continue;
        }

        if (upperLine == "END:VEVENT") {
            if (inEvent && dtStart.valid && !isCancelled) {
                parsedEventCount++;
                if (!dtEnd.valid && durationMinutes > 0) {
                    dtEnd = dtStart;
                    ApplyMinutesDeltaToDateTime(dtEnd.year, dtEnd.month, dtEnd.day, dtEnd.hour, dtEnd.minute, durationMinutes);
                    dtEnd.valid = true;
                }
                if (!hasRecurrenceId && !uidStr.empty()) {
                    auto oit = recurrenceOverridesByUid.find(uidStr);
                    if (oit != recurrenceOverridesByUid.end()) {
                        for (int32_t ovKey : oit->second) exDates.insert(ovKey);
                    }
                }
                GoogleCalendarEvent baseEv;
                baseEv.isAllDay = dtStart.isAllDay;
                baseEv.startHour = dtStart.hour;
                baseEv.startMin = dtStart.minute;
                if (dtEnd.valid && !dtEnd.isAllDay) {
                    baseEv.endHour = dtEnd.hour;
                    baseEv.endMin = dtEnd.minute;
                    baseEv.hasEndTime = true;
                }
                baseEv.summary = summary;
                baseEv.description = description;
                baseEv.location = location;

                if (!rruleStr.empty()) {
                    std::string freq;
                    int interval = 1;
                    int maxCount = 0;
                    int32_t untilDateKey = 99991231;
                    uint8_t byDayMask = 0;
                    struct OrdByDay { int nth; int wd; };
                    std::vector<OrdByDay> monthlyByDays;
                    std::vector<int> byMonthDays;

                    size_t pos = 0;
                    while (pos < rruleStr.size()) {
                        size_t semi = rruleStr.find(';', pos);
                        if (semi == std::string::npos) semi = rruleStr.size();
                        std::string token = rruleStr.substr(pos, semi - pos);
                        size_t eq = token.find('=');
                        if (eq != std::string::npos) {
                            std::string k = token.substr(0, eq);
                            std::string v = token.substr(eq + 1);
                            if (k == "FREQ") {
                                freq = v;
                            } else if (k == "INTERVAL") {
                                int iv = 0;
                                if (ParseAsciiDigits(v, 0, v.size(), iv) && iv >= 1) interval = iv;
                            } else if (k == "COUNT") {
                                int cnt = 0;
                                if (ParseAsciiDigits(v, 0, v.size(), cnt) && cnt >= 1) maxCount = cnt;
                            } else if (k == "UNTIL") {
                                ParsedIcsDateTime udt = ParseIcsDateTimeProperty("", v, &vtzOffsets);
                                if (udt.valid) {
                                    untilDateKey = MakeDateKey(udt.year, udt.month, udt.day);
                                }
                            } else if (k == "BYDAY") {
                                static const char* kDayCodes[7] = { "MO", "TU", "WE", "TH", "FR", "SA", "SU" };
                                size_t dpos = 0;
                                while (dpos < v.size()) {
                                    size_t comma = v.find(',', dpos);
                                    if (comma == std::string::npos) comma = v.size();
                                    std::string dtok = v.substr(dpos, comma - dpos);
                                    if (dtok.size() >= 2) {
                                        std::string code = dtok.substr(dtok.size() - 2);
                                        std::string ordStr = dtok.substr(0, dtok.size() - 2);
                                        int nth = 0;
                                        if (!ordStr.empty()) {
                                            int sign = 1;
                                            size_t oi = 0;
                                            if (ordStr[0] == '-') { sign = -1; oi = 1; }
                                            else if (ordStr[0] == '+') { oi = 1; }
                                            int mag = 0;
                                            if (oi < ordStr.size() && ParseAsciiDigits(ordStr, oi, ordStr.size() - oi, mag)) {
                                                nth = sign * mag;
                                            }
                                        }
                                        for (int wd = 0; wd < 7; wd++) {
                                            if (code == kDayCodes[wd]) {
                                                byDayMask |= static_cast<uint8_t>(1u << wd);
                                                monthlyByDays.push_back({ nth, wd });
                                            }
                                        }
                                    }
                                    dpos = comma + 1;
                                }
                            } else if (k == "BYMONTHDAY") {
                                size_t mpos = 0;
                                while (mpos < v.size()) {
                                    size_t comma = v.find(',', mpos);
                                    if (comma == std::string::npos) comma = v.size();
                                    std::string mtok = v.substr(mpos, comma - mpos);
                                    if (!mtok.empty()) {
                                        int sign = 1;
                                        size_t mi = 0;
                                        if (mtok[0] == '-') { sign = -1; mi = 1; }
                                        else if (mtok[0] == '+') { mi = 1; }
                                        int md = 0;
                                        if (mi < mtok.size() && ParseAsciiDigits(mtok, mi, mtok.size() - mi, md) && md >= 1 && md <= 31) {
                                            byMonthDays.push_back(sign * md);
                                        }
                                    }
                                    mpos = comma + 1;
                                }
                            }
                        }
                        pos = semi + 1;
                    }

                    auto emitOccurrence = [&](int y, int m, int d) {
                        int32_t k = MakeDateKey(y, m, d);
                        if (y < windowMinYear || y > windowMaxYear) return;
                        if (exDates.find(k) != exDates.end()) return;
                        GoogleCalendarEvent ev = baseEv;
                        ev.dateKey = k;
                        result[k].push_back(std::move(ev));
                    };

                    int emittedTotal = 0;
                    int32_t maxWindowKey = MakeDateKey(windowMaxYear, 12, 31);
                    int32_t stopKey = std::min(untilDateKey, maxWindowKey);

                    if (freq == "DAILY") {
                        int startJdn = CalculateJDN(dtStart.day, dtStart.month, dtStart.year);
                        int maxJdn = CalculateJDN(31, 12, windowMaxYear);
                        int curJdn = startJdn;
                        if (dtStart.year < windowMinYear) {
                            int minJdn = CalculateJDN(1, 1, windowMinYear);
                            int skipSteps = (minJdn - startJdn) / interval;
                            if (skipSteps > 0) {
                                if (maxCount > 0) {
                                    if (skipSteps >= maxCount) curJdn = maxJdn + 1;
                                    else { emittedTotal += skipSteps; curJdn += skipSteps * interval; }
                                } else {
                                    curJdn += skipSteps * interval;
                                }
                            }
                        }
                        for (int iter = 0; iter < 4000 && curJdn <= maxJdn; iter++, curJdn += interval) {
                            int y, m, d;
                            DateFromJDN(curJdn, y, m, d);
                            int32_t k = MakeDateKey(y, m, d);
                            if (k > stopKey) break;
                            emitOccurrence(y, m, d);
                            emittedTotal++;
                            if (maxCount > 0 && emittedTotal >= maxCount) break;
                        }
                    } else if (freq == "WEEKLY") {
                        int startJdn = CalculateJDN(dtStart.day, dtStart.month, dtStart.year);
                        int startWeekday = ((startJdn % 7) + 7) % 7;
                        if (byDayMask == 0) {
                            byDayMask = static_cast<uint8_t>(1u << startWeekday);
                        }
                        int weekMondayJdn = startJdn - startWeekday;
                        int maxJdn = CalculateJDN(31, 12, windowMaxYear);
                        if (maxCount == 0 && dtStart.year < windowMinYear) {
                            int minJdn = CalculateJDN(1, 1, windowMinYear);
                            int skipWeeks = ((minJdn - weekMondayJdn) / 7) / interval;
                            if (skipWeeks > 0) weekMondayJdn += skipWeeks * interval * 7;
                        }
                        bool done = false;
                        for (int iter = 0; iter < 1500 && !done && weekMondayJdn <= maxJdn; iter++, weekMondayJdn += interval * 7) {
                            for (int wd = 0; wd < 7; wd++) {
                                if (!(byDayMask & (1u << wd))) continue;
                                int curJdn = weekMondayJdn + wd;
                                if (curJdn < startJdn) continue;
                                int y, m, d;
                                DateFromJDN(curJdn, y, m, d);
                                int32_t k = MakeDateKey(y, m, d);
                                if (k > stopKey) {
                                    done = true;
                                    break;
                                }
                                emitOccurrence(y, m, d);
                                emittedTotal++;
                                if (maxCount > 0 && emittedTotal >= maxCount) {
                                    done = true;
                                    break;
                                }
                            }
                        }
                    } else if (freq == "MONTHLY") {
                        int totalMonths = dtStart.year * 12 + (dtStart.month - 1);
                        int32_t startKey = MakeDateKey(dtStart.year, dtStart.month, dtStart.day);
                        if (maxCount == 0 && dtStart.year < windowMinYear) {
                            int minMonths = windowMinYear * 12;
                            int skipSteps = (minMonths - totalMonths) / interval;
                            if (skipSteps > 0) totalMonths += skipSteps * interval;
                        }
                        bool done = false;
                        for (int iter = 0; iter < 2400 && !done; iter++, totalMonths += interval) {
                            int y = totalMonths / 12;
                            int m = (totalMonths % 12) + 1;
                            if (y > windowMaxYear) break;
                            int dim = DaysInGregorianMonth(y, m);
                            std::vector<int> daysToEmit;
                            if (!monthlyByDays.empty()) {
                                for (const auto& obd : monthlyByDays) {
                                    if (obd.nth > 0) {
                                        int firstWd = ((CalculateJDN(1, m, y) % 7) + 7) % 7;
                                        int day = 1 + ((obd.wd - firstWd + 7) % 7) + (obd.nth - 1) * 7;
                                        if (day >= 1 && day <= dim) daysToEmit.push_back(day);
                                    } else if (obd.nth < 0) {
                                        int lastWd = ((CalculateJDN(dim, m, y) % 7) + 7) % 7;
                                        int day = dim - ((lastWd - obd.wd + 7) % 7) + (obd.nth + 1) * 7;
                                        if (day >= 1 && day <= dim) daysToEmit.push_back(day);
                                    } else {
                                        int firstWd = ((CalculateJDN(1, m, y) % 7) + 7) % 7;
                                        for (int day = 1 + ((obd.wd - firstWd + 7) % 7); day <= dim; day += 7) {
                                            daysToEmit.push_back(day);
                                        }
                                    }
                                }
                                std::sort(daysToEmit.begin(), daysToEmit.end());
                                daysToEmit.erase(std::unique(daysToEmit.begin(), daysToEmit.end()), daysToEmit.end());
                            } else if (!byMonthDays.empty()) {
                                for (int md : byMonthDays) {
                                    int day = (md > 0) ? md : (dim + 1 + md);
                                    if (day >= 1 && day <= dim) daysToEmit.push_back(day);
                                }
                                std::sort(daysToEmit.begin(), daysToEmit.end());
                                daysToEmit.erase(std::unique(daysToEmit.begin(), daysToEmit.end()), daysToEmit.end());
                            } else if (IsValidDate(y, m, dtStart.day)) {
                                daysToEmit.push_back(dtStart.day);
                            }
                            for (int d : daysToEmit) {
                                int32_t k = MakeDateKey(y, m, d);
                                if (k < startKey) continue;
                                if (k > stopKey) { done = true; break; }
                                emitOccurrence(y, m, d);
                                emittedTotal++;
                                if (maxCount > 0 && emittedTotal >= maxCount) { done = true; break; }
                            }
                        }
                    } else if (freq == "YEARLY") {
                        int y = dtStart.year;
                        if (maxCount == 0 && y < windowMinYear) {
                            int skipSteps = (windowMinYear - y) / interval;
                            if (skipSteps > 0) y += skipSteps * interval;
                        }
                        for (int iter = 0; iter < 500 && y <= windowMaxYear; iter++, y += interval) {
                            if (!IsValidDate(y, dtStart.month, dtStart.day)) continue;
                            int32_t k = MakeDateKey(y, dtStart.month, dtStart.day);
                            if (k > stopKey) break;
                            emitOccurrence(y, dtStart.month, dtStart.day);
                            emittedTotal++;
                            if (maxCount > 0 && emittedTotal >= maxCount) break;
                        }
                    } else {
                        emitOccurrence(dtStart.year, dtStart.month, dtStart.day);
                    }
                } else {
                    int y1 = dtStart.year, m1 = dtStart.month, d1 = dtStart.day;
                    int y2 = y1, m2 = m1, d2 = d1;

                    if (dtEnd.valid) {
                        y2 = dtEnd.year;
                        m2 = dtEnd.month;
                        d2 = dtEnd.day;
                        if (MakeDateKey(y2, m2, d2) > MakeDateKey(y1, m1, d1)) {
                            if (dtStart.isAllDay || (!dtEnd.isAllDay && dtEnd.hour == 0 && dtEnd.minute == 0)) {
                                PrevCalendarDay(y2, m2, d2);
                            }
                        }
                    }

                    int spanDays = 0;
                    while (MakeDateKey(y1, m1, d1) <= MakeDateKey(y2, m2, d2) && spanDays < 60) {
                        int32_t k = MakeDateKey(y1, m1, d1);
                        if (exDates.find(k) == exDates.end()) {
                            GoogleCalendarEvent ev = baseEv;
                            ev.dateKey = k;
                            result[ev.dateKey].push_back(std::move(ev));
                        }
                        NextCalendarDay(y1, m1, d1);
                        spanDays++;
                    }
                }
            }
            inEvent = false;
            inAlarm = false;
            continue;
        }

        if (!inEvent || inAlarm) continue;

        size_t colonPos = line.find(':');
        if (colonPos == std::string::npos) continue;

        std::string propFull = line.substr(0, colonPos);
        std::string propVal = line.substr(colonPos + 1);

        std::string propName = propFull;
        std::string propParams;
        size_t semiPos = propFull.find(';');
        if (semiPos != std::string::npos) {
            propName = propFull.substr(0, semiPos);
            propParams = ToUpperAscii(propFull.substr(semiPos + 1));
        }
        propName = ToUpperAscii(propName);

        if (propName == "DTSTART") {
            dtStart = ParseIcsDateTimeProperty(propParams, propVal, &vtzOffsets);
        } else if (propName == "DTEND") {
            dtEnd = ParseIcsDateTimeProperty(propParams, propVal, &vtzOffsets);
        } else if (propName == "DURATION") {
            durationMinutes = ParseIcsDurationMinutes(ToUpperAscii(propVal));
        } else if (propName == "UID") {
            uidStr = propVal;
        } else if (propName == "RECURRENCE-ID") {
            hasRecurrenceId = true;
        } else if (propName == "SUMMARY") {
            summary = UnescapeIcsText(Utf8ToWide(propVal));
        } else if (propName == "DESCRIPTION") {
            description = UnescapeIcsText(Utf8ToWide(propVal));
        } else if (propName == "LOCATION") {
            location = UnescapeIcsText(Utf8ToWide(propVal));
        } else if (propName == "STATUS") {
            if (ToUpperAscii(propVal).find("CANCELLED") != std::string::npos) {
                isCancelled = true;
            }
        } else if (propName == "RRULE") {
            rruleStr = ToUpperAscii(propVal);
        } else if (propName == "EXDATE") {
            size_t epos = 0;
            while (epos < propVal.size()) {
                size_t comma = propVal.find(',', epos);
                if (comma == std::string::npos) comma = propVal.size();
                ParsedIcsDateTime exDt = ParseIcsDateTimeProperty(propParams, propVal.substr(epos, comma - epos), &vtzOffsets);
                if (exDt.valid) {
                    exDates.insert(MakeDateKey(exDt.year, exDt.month, exDt.day));
                }
                epos = comma + 1;
            }
        }
    }

    for (auto& kv : result) {
        auto& vec = kv.second;
        std::sort(vec.begin(), vec.end(), [](GoogleCalendarEvent const& a, GoogleCalendarEvent const& b) {
            if (a.isAllDay != b.isAllDay) return a.isAllDay > b.isAllDay;
            if (a.startHour != b.startHour) return a.startHour < b.startHour;
            if (a.startMin != b.startMin) return a.startMin < b.startMin;
            return a.summary < b.summary;
        });
        vec.erase(std::unique(vec.begin(), vec.end(), [](GoogleCalendarEvent const& a, GoogleCalendarEvent const& b) {
            return a.isAllDay == b.isAllDay &&
                   a.startHour == b.startHour &&
                   a.startMin == b.startMin &&
                   a.summary == b.summary;
        }), vec.end());
    }

    if (outTotalEvents) *outTotalEvents = parsedEventCount;
    return result;
}

struct ActiveHttpGuard {
    HINTERNET* slot;
    HINTERNET handle;
    ActiveHttpGuard(HINTERNET* s, HINTERNET h) : slot(s), handle(h) {
        std::lock_guard<std::mutex> lock(g_activeHttpMutex);
        *slot = handle;
    }
    ~ActiveHttpGuard() {
        HINTERNET toClose = nullptr;
        {
            std::lock_guard<std::mutex> lock(g_activeHttpMutex);
            if (*slot == handle) {
                *slot = nullptr;
                toClose = handle;
            }
        }
        if (toClose) WinHttpCloseHandle(toClose);
    }
};

void AbortActiveHttpRequests() {
    HINTERNET req = nullptr, conn = nullptr, sess = nullptr;
    {
        std::lock_guard<std::mutex> lock(g_activeHttpMutex);
        req = g_activeHttpRequest; g_activeHttpRequest = nullptr;
        conn = g_activeHttpConnect; g_activeHttpConnect = nullptr;
        sess = g_activeHttpSession; g_activeHttpSession = nullptr;
    }
    if (req) WinHttpCloseHandle(req);
    if (conn) WinHttpCloseHandle(conn);
    if (sess) WinHttpCloseHandle(sess);
}

std::string DownloadHttpsUrl(std::wstring const& rawUrl) {
    if (g_shuttingDown) return {};
    std::wstring url = CleanIcsUrl(rawUrl);
    if (url.size() < 9 || _wcsnicmp(url.c_str(), L"https://", 8) != 0) return {};

    std::wstring fetchUrl = url;
    WCHAR cacheBuster[64]{};
    _snwprintf_s(cacheBuster, _TRUNCATE, L"%c_wh_ts=%llu",
                 (fetchUrl.find(L'?') == std::wstring::npos) ? L'?' : L'&',
                 GetTickCount64() / 10000ULL);
    fetchUrl += cacheBuster;

    URL_COMPONENTS urlComp{};
    urlComp.dwStructSize = sizeof(urlComp);
    WCHAR hostName[256]{};
    WCHAR urlPath[2048]{};
    urlComp.lpszHostName = hostName;
    urlComp.dwHostNameLength = ARRAYSIZE(hostName);
    urlComp.lpszUrlPath = urlPath;
    urlComp.dwUrlPathLength = ARRAYSIZE(urlPath);

    std::string responseBody;
    if (!g_shuttingDown &&
        WinHttpCrackUrl(fetchUrl.c_str(), static_cast<DWORD>(fetchUrl.size()), 0, &urlComp) &&
        urlComp.nScheme == INTERNET_SCHEME_HTTPS &&
        hostName[0] != L'\0') {
        HINTERNET hSession = WinHttpOpen(L"Mozilla/5.0 (Windows NT 10.0; Win64; x64) Windhawk-Lunar-Calendar/0.2.7",
                                         WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY,
                                         WINHTTP_NO_PROXY_NAME,
                                         WINHTTP_NO_PROXY_BYPASS, 0);
        if (!hSession) {
            hSession = WinHttpOpen(L"Mozilla/5.0 (Windows NT 10.0; Win64; x64) Windhawk-Lunar-Calendar/0.2.7",
                                   WINHTTP_ACCESS_TYPE_DEFAULT_PROXY,
                                   WINHTTP_NO_PROXY_NAME,
                                   WINHTTP_NO_PROXY_BYPASS, 0);
        }
        if (hSession) {
            ActiveHttpGuard sessionGuard(&g_activeHttpSession, hSession);
            DWORD secureProtocols = WINHTTP_FLAG_SECURE_PROTOCOL_TLS1_2 | WINHTTP_FLAG_SECURE_PROTOCOL_TLS1_3;
            WinHttpSetOption(hSession, WINHTTP_OPTION_SECURE_PROTOCOLS, &secureProtocols, sizeof(secureProtocols));
            DWORD redirectPolicy = WINHTTP_OPTION_REDIRECT_POLICY_DISALLOW_HTTPS_TO_HTTP;
            WinHttpSetOption(hSession, WINHTTP_OPTION_REDIRECT_POLICY, &redirectPolicy, sizeof(redirectPolicy));
            WinHttpSetTimeouts(hSession, 5000, 5000, 8000, 8000);

            if (!g_shuttingDown) {
                HINTERNET hConnect = WinHttpConnect(hSession, hostName, urlComp.nPort, 0);
                if (hConnect) {
                    ActiveHttpGuard connectGuard(&g_activeHttpConnect, hConnect);
                    DWORD flags = WINHTTP_FLAG_SECURE | WINHTTP_FLAG_REFRESH;

                    if (!g_shuttingDown) {
                        HINTERNET hRequest = WinHttpOpenRequest(hConnect, L"GET", urlPath,
                                                                nullptr, WINHTTP_NO_REFERER,
                                                                WINHTTP_DEFAULT_ACCEPT_TYPES, flags);
                        if (hRequest) {
                            ActiveHttpGuard requestGuard(&g_activeHttpRequest, hRequest);
                            PCWSTR headers = L"Cache-Control: no-cache, no-store, must-revalidate\r\nPragma: no-cache\r\nAccept: text/calendar, text/plain, */*\r\n";
                            if (!g_shuttingDown &&
                                WinHttpSendRequest(hRequest, headers, static_cast<DWORD>(-1L),
                                                   WINHTTP_NO_REQUEST_DATA, 0, 0, 0) &&
                                !g_shuttingDown &&
                                WinHttpReceiveResponse(hRequest, nullptr)) {
                                DWORD statusCode = 0;
                                DWORD statusSize = sizeof(statusCode);
                                WinHttpQueryHeaders(hRequest,
                                                    WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                                                    WINHTTP_HEADER_NAME_BY_INDEX,
                                                    &statusCode, &statusSize, WINHTTP_NO_HEADER_INDEX);

                                if (statusCode == 200) {
                                    constexpr size_t kMaxIcsBytes = 10 * 1024 * 1024;
                                    constexpr DWORD kChunkCap = 64 * 1024;
                                    std::vector<char> buffer(kChunkCap);
                                    DWORD dwSize = 0;
                                    while (!g_shuttingDown && WinHttpQueryDataAvailable(hRequest, &dwSize) && dwSize > 0) {
                                        DWORD toRead = std::min<DWORD>(dwSize, kChunkCap);
                                        if (responseBody.size() + toRead > kMaxIcsBytes) {
                                            toRead = static_cast<DWORD>(kMaxIcsBytes - responseBody.size());
                                        }
                                        if (toRead == 0) break;
                                        DWORD dwDownloaded = 0;
                                        if (WinHttpReadData(hRequest, buffer.data(), toRead, &dwDownloaded) && dwDownloaded > 0) {
                                            responseBody.append(buffer.data(), dwDownloaded);
                                        } else {
                                            break;
                                        }
                                        if (responseBody.size() >= kMaxIcsBytes) break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    return responseBody;
}

void EnsureIcsCacheLoadedInMemory() {
    ModSettings settings = GetSettings();
    if (settings.googleIcsUrl.empty()) return;

    {
        std::lock_guard<std::mutex> lock(g_icsMutex);
        if ((!g_icsEventsByDate.empty() && g_lastSyncedIcsUrl == settings.googleIcsUrl) ||
            g_lastCacheAttemptUrl == settings.googleIcsUrl) {
            return;
        }
        g_lastCacheAttemptUrl = settings.googleIcsUrl;
    }

    uint64_t urlHash = ComputeIcsUrlHash(settings.googleIcsUrl);
    std::string cachedIcs = LoadIcsFromSharedCache(urlHash);
    if (!cachedIcs.empty()) {
        size_t evCount = 0;
        auto parsed = ParseIcsContent(cachedIcs, &evCount);
        if (!parsed.empty()) {
            std::lock_guard<std::mutex> lock(g_icsMutex);
            if (g_icsEventsByDate.empty() || g_lastSyncedIcsUrl != settings.googleIcsUrl) {
                g_icsEventsByDate = std::move(parsed);
                g_totalSyncedEventsCount = evCount;
                g_lastSyncedIcsUrl = settings.googleIcsUrl;
                if (g_lastSyncStatus == IcsSyncStatus::None) {
                    g_lastSyncStatus = IcsSyncStatus::LoadedFromCache;
                }
                g_icsDataGeneration.fetch_add(1);
            }
        }
    }
}

void TriggerGoogleCalendarSyncIfNeeded(bool forceSync = false) {
    if (g_shuttingDown) return;

    ModSettings settings = GetSettings();
    if (settings.googleIcsUrl.empty()) {
        bool cleared = false;
        {
            std::lock_guard<std::mutex> lock(g_icsMutex);
            if (!g_icsEventsByDate.empty() || !g_lastSyncedIcsUrl.empty() || !g_lastCacheAttemptUrl.empty() || g_lastSyncStatus != IcsSyncStatus::None) {
                g_icsEventsByDate.clear();
                g_totalSyncedEventsCount = 0;
                g_lastIcsSyncTick = 0;
                g_lastSyncedIcsUrl.clear();
                g_lastCacheAttemptUrl.clear();
                g_lastSyncStatus = IcsSyncStatus::None;
                g_icsDataGeneration.fetch_add(1);
                cleared = true;
            }
        }
        if (cleared || forceSync) {
            ClearSharedIcsCache();
        }
        return;
    }

    ULONGLONG now = GetTickCount64();
    ULONGLONG refreshIntervalMs = static_cast<ULONGLONG>(settings.icsRefreshMinutes) * 60ULL * 1000ULL;

    {
        std::lock_guard<std::mutex> lock(g_icsMutex);
        if (!forceSync &&
            g_lastIcsSyncTick != 0 &&
            settings.googleIcsUrl == g_lastSyncedIcsUrl &&
            (now - g_lastIcsSyncTick < refreshIntervalMs)) {
            return;
        }
    }

    if (g_icsSyncInProgress.exchange(true)) {
        return;
    }

    std::wstring rawUrls = settings.googleIcsUrl;
    std::lock_guard<std::mutex> threadLock(g_syncThreadsMutex);
    if (g_shuttingDown) {
        g_icsSyncInProgress = false;
        return;
    }
    if (g_syncWorkerThread && g_syncWorkerThread->joinable()) {
        g_syncWorkerThread->join();
    }
    g_syncWorkerThread.reset();

    g_syncWorkerThread.emplace([rawUrls, refreshIntervalMs, forceSync]() {
        try {
            uint64_t urlHash = ComputeIcsUrlHash(rawUrls);
            std::unordered_map<int32_t, std::vector<GoogleCalendarEvent>> mergedEvents;
            std::string combinedRawIcs;
            size_t totalEventsCount = 0;
            bool downloadedFromNetwork = false;
            bool loadedFromCache = false;

            // Flyout processes prefer fresh DPAPI cache written by explorer.exe to avoid redundant downloads
            if (g_target != Target::Explorer && !forceSync && !g_shuttingDown) {
                ULONGLONG cacheAgeMs = UINT64_MAX;
                std::string cachedIcs = LoadIcsFromSharedCache(urlHash, &cacheAgeMs);
                if (!cachedIcs.empty() && cacheAgeMs < refreshIntervalMs) {
                    loadedFromCache = true;
                    size_t evCount = 0;
                    mergedEvents = ParseIcsContent(cachedIcs, &evCount);
                    totalEventsCount = evCount;
                }
            }

            size_t start = 0;
            while (!loadedFromCache && start < rawUrls.size() && !g_shuttingDown) {
                size_t end = rawUrls.find_first_of(L";\r\n", start);
                if (end == std::wstring::npos) end = rawUrls.size();

                std::wstring singleUrl = CleanIcsUrl(rawUrls.substr(start, end - start));
                if (singleUrl.size() >= 9 && _wcsnicmp(singleUrl.c_str(), L"https://", 8) == 0) {
                    std::string rawIcs = DownloadHttpsUrl(singleUrl);
                    if (rawIcs.find("BEGIN:VCALENDAR") != std::string::npos && !g_shuttingDown) {
                        downloadedFromNetwork = true;
                        combinedRawIcs += rawIcs + "\r\n";
                        size_t evCount = 0;
                        auto parsed = ParseIcsContent(rawIcs, &evCount);
                        totalEventsCount += evCount;
                        for (auto& kv : parsed) {
                            auto& destVec = mergedEvents[kv.first];
                            for (auto& ev : kv.second) {
                                destVec.push_back(std::move(ev));
                            }
                        }
                    }
                }
                start = end + 1;
            }

            if (downloadedFromNetwork && !combinedRawIcs.empty() && !g_shuttingDown) {
                SaveIcsToSharedCache(combinedRawIcs, urlHash);
            }

            if (!downloadedFromNetwork && !loadedFromCache && !g_shuttingDown) {
                std::string cachedIcs = LoadIcsFromSharedCache(urlHash);
                if (!cachedIcs.empty()) {
                    loadedFromCache = true;
                    size_t evCount = 0;
                    mergedEvents = ParseIcsContent(cachedIcs, &evCount);
                    totalEventsCount = evCount;
                }
            }

            if ((downloadedFromNetwork || loadedFromCache) && !g_shuttingDown) {
                for (auto& kv : mergedEvents) {
                    auto& vec = kv.second;
                    std::sort(vec.begin(), vec.end(), [](GoogleCalendarEvent const& a, GoogleCalendarEvent const& b) {
                        if (a.isAllDay != b.isAllDay) return a.isAllDay > b.isAllDay;
                        if (a.startHour != b.startHour) return a.startHour < b.startHour;
                        if (a.startMin != b.startMin) return a.startMin < b.startMin;
                        return a.summary < b.summary;
                    });
                }

                SYSTEMTIME stSync{};
                GetLocalTime(&stSync);

                {
                    std::lock_guard<std::mutex> lock(g_icsMutex);
                    g_icsEventsByDate = std::move(mergedEvents);
                    g_totalSyncedEventsCount = totalEventsCount;
                    g_lastIcsSyncTick = GetTickCount64();
                    g_lastSyncedIcsUrl = rawUrls;
                    g_lastSyncStatus = IcsSyncStatus::Synced;
                    g_lastSyncHour = stSync.wHour;
                    g_lastSyncMin = stSync.wMinute;
                    g_icsDataGeneration.fetch_add(1);
                }
                NotifyCalendarUiAfterIcsSync();
            } else if (!g_shuttingDown) {
                std::lock_guard<std::mutex> lock(g_icsMutex);
                g_lastIcsSyncTick = GetTickCount64();
                if (g_lastSyncStatus == IcsSyncStatus::None) {
                    g_lastSyncStatus = IcsSyncStatus::Failed;
                }
            }
        } catch (...) {}
        g_icsSyncInProgress = false;
    });
}

void StartPeriodicGoogleCalendarSyncLoop() {
    if (g_shuttingDown) return;
    if (GetSettings().googleIcsUrl.empty()) return;
    if (g_backgroundSyncLoopStarted.exchange(true)) return;
    std::lock_guard<std::mutex> lock(g_syncThreadsMutex);
    if (g_shuttingDown) {
        g_backgroundSyncLoopStarted = false;
        return;
    }
    if (!g_stopEvent) {
        g_stopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    } else {
        ResetEvent(g_stopEvent);
    }
    if (g_periodicLoopThread && g_periodicLoopThread->joinable()) {
        g_periodicLoopThread->join();
    }
    g_periodicLoopThread.reset();
    g_periodicLoopThread.emplace([]() {
        while (!g_shuttingDown) {
            DWORD waitRes = g_stopEvent
                ? WaitForSingleObject(g_stopEvent, 15000)
                : WAIT_TIMEOUT;
            if (g_shuttingDown || waitRes == WAIT_OBJECT_0) break;
            TriggerGoogleCalendarSyncIfNeeded(false);
        }
    });
}

void StopGoogleCalendarSyncThreads() {
    g_shuttingDown = true;
    HANDLE stopEv = nullptr;
    {
        std::lock_guard<std::mutex> lock(g_syncThreadsMutex);
        stopEv = g_stopEvent;
    }
    if (stopEv) {
        SetEvent(stopEv);
    }
    AbortActiveHttpRequests();

    std::optional<std::thread> periodic;
    {
        std::lock_guard<std::mutex> lock(g_syncThreadsMutex);
        periodic = std::move(g_periodicLoopThread);
        g_periodicLoopThread.reset();
    }
    if (periodic && periodic->joinable()) {
        periodic->join();
    }

    std::optional<std::thread> worker;
    {
        std::lock_guard<std::mutex> lock(g_syncThreadsMutex);
        worker = std::move(g_syncWorkerThread);
        g_syncWorkerThread.reset();
    }
    if (worker && worker->joinable()) {
        worker->join();
    }

    {
        std::lock_guard<std::mutex> lock(g_syncThreadsMutex);
        if (g_stopEvent) {
            CloseHandle(g_stopEvent);
            g_stopEvent = nullptr;
        }
    }
    g_backgroundSyncLoopStarted = false;
    g_icsSyncInProgress = false;
}

bool HasGoogleEventsOnDate(int32_t dateKey) {
    std::lock_guard<std::mutex> lock(g_icsMutex);
    auto it = g_icsEventsByDate.find(dateKey);
    return it != g_icsEventsByDate.end() && !it->second.empty();
}

std::vector<GoogleCalendarEvent> GetGoogleEventsOnDate(int32_t dateKey) {
    std::lock_guard<std::mutex> lock(g_icsMutex);
    auto it = g_icsEventsByDate.find(dateKey);
    if (it == g_icsEventsByDate.end()) return {};
    return it->second;
}

std::vector<GoogleCalendarEvent> GetUpcomingGoogleEventsAfterDate(int32_t todayKey, size_t maxCount = 2) {
    std::vector<GoogleCalendarEvent> upcoming;
    std::lock_guard<std::mutex> lock(g_icsMutex);

    std::vector<int32_t> futureKeys;
    futureKeys.reserve(g_icsEventsByDate.size());
    for (const auto& kv : g_icsEventsByDate) {
        if (kv.first > todayKey && !kv.second.empty()) {
            futureKeys.push_back(kv.first);
        }
    }
    std::sort(futureKeys.begin(), futureKeys.end());

    for (int32_t k : futureKeys) {
        for (const auto& ev : g_icsEventsByDate[k]) {
            upcoming.push_back(ev);
            if (upcoming.size() >= maxCount) return upcoming;
        }
    }
    return upcoming;
}

std::wstring FormatGoogleEventsForTooltip(int32_t todayKey, ModSettings const& settings, bool vi) {
    if (settings.googleIcsUrl.empty()) return {};

    EnsureIcsCacheLoadedInMemory();

    auto todayEvents = GetGoogleEventsOnDate(todayKey);
    auto upcomingEvents = GetUpcomingGoogleEventsAfterDate(todayKey, 2);

    if (!settings.showGoogleEventsInTooltip) {
        if (!todayEvents.empty()) {
            WCHAR privBuf[160]{};
            _snwprintf_s(privBuf, _TRUNCATE,
                         vi ? L"\r\n🔒 Lịch hôm nay: Có %zu sự kiện (Đã ẩn nội dung)"
                            : L"\r\n🔒 Today's Schedule: %zu event(s) (Hidden for privacy)",
                         todayEvents.size());
            return privBuf;
        }
        return {};
    }

    std::wstring out;

    if (!todayEvents.empty()) {
        out += vi ? L"\r\n📌 LỊCH TRÌNH HÔM NAY:" : L"\r\n📌 TODAY'S SCHEDULE:";
        size_t count = 0;
        for (const auto& ev : todayEvents) {
            if (count >= 3) {
                WCHAR moreBuf[64]{};
                _snwprintf_s(moreBuf, _TRUNCATE,
                             vi ? L"\r\n   ... (+%zu sự kiện khác)" : L"\r\n   ... (+%zu more)",
                             todayEvents.size() - count);
                out += moreBuf;
                break;
            }

            WCHAR timePrefix[32]{};
            if (ev.isAllDay) {
                wcscpy_s(timePrefix, vi ? L"Cả ngày" : L"All day");
            } else {
                _snwprintf_s(timePrefix, _TRUNCATE, L"%02d:%02d", ev.startHour, ev.startMin);
            }

            std::wstring summaryShort = TruncateUtf16Safe(DisplayEventSummary(ev.summary, vi), 32);

            out += L"\r\n   • [";
            out += timePrefix;
            out += L"] ";
            out += summaryShort;

            if (!ev.description.empty()) {
                std::wstring desc = ev.description;
                size_t nl = desc.find(L'\n');
                if (nl != std::wstring::npos) desc = desc.substr(0, nl);
                desc = TruncateUtf16Safe(desc, 36);
                out += L"\r\n     └ 📝 " + desc;
            }
            count++;
        }
    }

    if (todayEvents.empty() && !upcomingEvents.empty()) {
        out += vi ? L"\r\n📌 LỊCH SẮP TỚI (Google Calendar):" : L"\r\n📌 UPCOMING SCHEDULE:";
        for (const auto& ev : upcomingEvents) {
            int d = ev.dateKey % 100;
            int m = (ev.dateKey / 100) % 100;
            WCHAR datePrefix[32]{};
            _snwprintf_s(datePrefix, _TRUNCATE, L"%02d/%02d", d, m);

            std::wstring summaryShort = TruncateUtf16Safe(DisplayEventSummary(ev.summary, vi), 30);

            out += L"\r\n   • [";
            out += datePrefix;
            out += L"] ";
            out += summaryShort;
        }
    }

    if (!out.empty()) {
        out = L"\r\n──────────────────────────" + out;
    }
    return out;
}

////////////////////////////////////////////////////////////////////////////////
// Pure Arithmetic Vietnamese Lunar Calendar & 24 Solar Terms (UTC+7)

const PCWSTR CAN_10[] = {
    L"Giáp", L"Ất", L"Bính", L"Đinh", L"Mậu", L"Kỷ", L"Canh", L"Tân", L"Nhâm", L"Quý"
};

const PCWSTR CHI_12[] = {
    L"Tý", L"Sửu", L"Dần", L"Mão", L"Thìn", L"Tỵ", L"Ngọ", L"Mùi", L"Thân", L"Dậu", L"Tuất", L"Hợi"
};

std::wstring GetCanChiYear(int year) {
    int canIdx = ((year + 6) % 10 + 10) % 10;
    int chiIdx = ((year + 8) % 12 + 12) % 12;
    return std::wstring(CAN_10[canIdx]) + L" " + CHI_12[chiIdx];
}

constexpr double kPi = 3.14159265358979323846;

int IntFloor(double d) {
    return static_cast<int>(std::floor(d));
}

double NewMoonJDN(int k) {
    double T = k / 1236.85;
    double T2 = T * T;
    double T3 = T2 * T;
    double dr = kPi / 180.0;
    double Jd1 = 2415020.75933 + 29.53058868 * k + 0.0001178 * T2 - 0.000000155 * T3;
    Jd1 += 0.00033 * std::sin((166.56 + 132.87 * T - 0.009173 * T2) * dr);
    double M = 359.2242 + 29.10535608 * k - 0.0000333 * T2 - 0.00000347 * T3;
    double Mpr = 306.0253 + 385.81691806 * k + 0.0107306 * T2 + 0.00001236 * T3;
    double F = 21.2964 + 390.67050646 * k - 0.0016528 * T2 - 0.00000239 * T3;
    double C1 = (0.1734 - 0.000393 * T) * std::sin(M * dr) + 0.0021 * std::sin(2 * dr * M);
    C1 = C1 - 0.4068 * std::sin(Mpr * dr) + 0.0161 * std::sin(dr * 2 * Mpr);
    C1 = C1 - 0.0004 * std::sin(dr * 3 * Mpr);
    C1 = C1 + 0.0104 * std::sin(dr * 2 * F) - 0.0051 * std::sin(dr * (M + Mpr));
    C1 = C1 - 0.0074 * std::sin(dr * (M - Mpr)) + 0.0004 * std::sin(dr * (2 * F + M));
    C1 = C1 - 0.0004 * std::sin(dr * (2 * F - M)) - 0.0006 * std::sin(dr * (2 * F + Mpr));
    C1 = C1 + 0.0010 * std::sin(dr * (2 * F - Mpr)) + 0.0005 * std::sin(dr * (2 * Mpr + M));
    double deltat;
    if (T < -11) {
        deltat = 0.001 + 0.000839 * T + 0.0002261 * T2 - 0.00000845 * T3 - 0.000000081 * T * T3;
    } else {
        deltat = -0.000278 + 0.000265 * T + 0.000262 * T2;
    }
    return Jd1 + C1 - deltat;
}

int GetNewMoonDay(int k, double timeZone) {
    return IntFloor(NewMoonJDN(k) + 0.5 + timeZone / 24.0);
}

double SunLongitudeRadians(double jdn) {
    double T = (jdn - 2451545.0) / 36525.0;
    double T2 = T * T;
    double dr = kPi / 180.0;
    double M = 357.52910 + 35999.05030 * T - 0.0001559 * T2 - 0.00000048 * T * T2;
    double L0 = 280.46645 + 36000.76983 * T + 0.0003032 * T2;
    double DL = (1.914600 - 0.004817 * T - 0.000014 * T2) * std::sin(dr * M);
    DL += (0.019993 - 0.000101 * T) * std::sin(dr * 2 * M) + 0.000290 * std::sin(dr * 3 * M);
    double L = (L0 + DL) * dr;
    L -= kPi * 2 * IntFloor(L / (kPi * 2));
    return L;
}

int GetSunLongitudeSector(int dayNumber, double timeZone) {
    return IntFloor(SunLongitudeRadians(dayNumber - 0.5 - timeZone / 24.0) / kPi * 6.0);
}

struct SolarTermEntry {
    PCWSTR viName;
    PCWSTR enName;
};

static const SolarTermEntry kSolarTerms24[24] = {
    { L"Xuân Phân",   L"Vernal Equinox (Xuân Phân)" },
    { L"Thanh Minh",  L"Clear and Bright (Thanh Minh)" },
    { L"Cốc Vũ",      L"Grain Rain (Cốc Vũ)" },
    { L"Lập Hạ",      L"Start of Summer (Lập Hạ)" },
    { L"Tiểu Mãn",    L"Grain Buds (Tiểu Mãn)" },
    { L"Mang Chủng",  L"Grain in Ear (Mang Chủng)" },
    { L"Hạ Chí",      L"Summer Solstice (Hạ Chí)" },
    { L"Tiểu Thử",    L"Minor Heat (Tiểu Thử)" },
    { L"Đại Thử",     L"Major Heat (Đại Thử)" },
    { L"Lập Thu",     L"Start of Autumn (Lập Thu)" },
    { L"Xử Thử",      L"End of Heat (Xử Thử)" },
    { L"Bạch Lộ",     L"White Dew (Bạch Lộ)" },
    { L"Thu Phân",    L"Autumnal Equinox (Thu Phân)" },
    { L"Hàn Lộ",      L"Cold Dew (Hàn Lộ)" },
    { L"Sương Giáng", L"Frost's Descent (Sương Giáng)" },
    { L"Lập Đông",    L"Start of Winter (Lập Đông)" },
    { L"Tiểu Tuyết",  L"Minor Snow (Tiểu Tuyết)" },
    { L"Đại Tuyết",   L"Major Snow (Đại Tuyết)" },
    { L"Đông Chí",    L"Winter Solstice (Đông Chí)" },
    { L"Tiểu Hàn",    L"Minor Cold (Tiểu Hàn)" },
    { L"Đại Hàn",     L"Major Cold (Đại Hàn)" },
    { L"Lập Xuân",    L"Start of Spring (Lập Xuân)" },
    { L"Vũ Thủy",     L"Rain Water (Vũ Thủy)" },
    { L"Kinh Trập",   L"Awakening of Insects (Kinh Trập)" }
};

int GetSolarTermIndex(int jdn, double timeZone = 7.0) {
    double rad = SunLongitudeRadians(jdn + 0.5 - timeZone / 24.0);
    int idx = IntFloor(rad / kPi * 12.0) % 24;
    return (idx + 24) % 24;
}

struct SolarTermInfo {
    int index = 0;
    PCWSTR name = L"";
    bool isTransitionDay = false;
};

SolarTermInfo EvaluateSolarTerm(int sDay, int sMonth, int sYear, bool vi) {
    constexpr double kVietnamTimeZone = 7.0;
    int jdnToday = CalculateJDN(sDay, sMonth, sYear);
    int termToday = GetSolarTermIndex(jdnToday, kVietnamTimeZone);
    int termYesterday = GetSolarTermIndex(jdnToday - 1, kVietnamTimeZone);

    SolarTermInfo info;
    info.index = termToday;
    info.name = PickText(vi, kSolarTerms24[termToday].viName, kSolarTerms24[termToday].enName);
    info.isTransitionDay = (termToday != termYesterday);
    return info;
}

int GetLunarMonth11(int yy, double timeZone) {
    int off = CalculateJDN(31, 12, yy) - 2415021;
    int k = IntFloor(off / 29.530588853);
    int nm = GetNewMoonDay(k, timeZone);
    int sunLong = GetSunLongitudeSector(nm, timeZone);
    if (sunLong >= 9) {
        nm = GetNewMoonDay(k - 1, timeZone);
    }
    return nm;
}

int GetLeapMonthOffset(int a11, double timeZone) {
    int k = IntFloor((a11 - 2415021.076998695) / 29.530588853 + 0.5);
    int last = 0;
    int i = 1;
    int arc = GetSunLongitudeSector(GetNewMoonDay(k + i, timeZone), timeZone);
    do {
        last = arc;
        i++;
        arc = GetSunLongitudeSector(GetNewMoonDay(k + i, timeZone), timeZone);
    } while (arc != last && i < 14);
    return i - 1;
}

void GetVietnameseLunarDate(int sYear, int sMonth, int sDay,
                            int& lDay, int& lMonth, int& lYear,
                            bool& isLeap, std::wstring& canChi) {
    constexpr double kVietnamTimeZone = 7.0;
    int dayNumber = CalculateJDN(sDay, sMonth, sYear);
    int k = IntFloor((dayNumber - 2415021.076998695) / 29.530588853);
    int monthStart = GetNewMoonDay(k + 1, kVietnamTimeZone);
    if (monthStart > dayNumber) {
        monthStart = GetNewMoonDay(k, kVietnamTimeZone);
    }
    int a11 = GetLunarMonth11(sYear, kVietnamTimeZone);
    int b11 = a11;
    if (a11 >= monthStart) {
        lYear = sYear;
        a11 = GetLunarMonth11(sYear - 1, kVietnamTimeZone);
    } else {
        lYear = sYear + 1;
        b11 = GetLunarMonth11(sYear + 1, kVietnamTimeZone);
    }
    lDay = dayNumber - monthStart + 1;
    int diff = IntFloor((monthStart - a11) / 29.0);
    isLeap = false;
    lMonth = diff + 11;
    if (b11 - a11 > 365) {
        int leapMonthDiff = GetLeapMonthOffset(a11, kVietnamTimeZone);
        if (diff >= leapMonthDiff) {
            lMonth = diff + 10;
            if (diff == leapMonthDiff) {
                isLeap = true;
            }
        }
    }
    if (lMonth > 12) {
        lMonth -= 12;
    }
    if (lMonth >= 11 && diff < 4) {
        lYear -= 1;
    }
    canChi = GetCanChiYear(lYear);
}

std::wstring FormatTaskbarLunarDate(int sYear, int sMonth, int sDay, bool vi) {
    int lDay, lMonth, lYear;
    bool isLeap;
    std::wstring canChi;
    GetVietnameseLunarDate(sYear, sMonth, sDay, lDay, lMonth, lYear, isLeap, canChi);

    WCHAR buffer[128]{};
    if (isLeap) {
        _snwprintf_s(buffer, _TRUNCATE, L"%02d/%02d (%s) %s",
                     lDay, lMonth, PickText(vi, L"Nhuận", L"Leap"), canChi.c_str());
    } else {
        _snwprintf_s(buffer, _TRUNCATE, L"%02d/%02d %s", lDay, lMonth, canChi.c_str());
    }

    return std::wstring(buffer);
}

////////////////////////////////////////////////////////////////////////////////
// Five Elements (Ngũ Hành Nạp Âm) & Personal Birth Year Compatibility

enum class FiveElement : uint8_t {
    Wood = 0,  // Mộc
    Fire = 1,  // Hỏa
    Earth = 2, // Thổ
    Metal = 3, // Kim
    Water = 4  // Thủy
};

constexpr FiveElement kNapAmElements[15] = {
    FiveElement::Metal, FiveElement::Fire,  FiveElement::Wood,
    FiveElement::Earth, FiveElement::Metal, FiveElement::Fire,
    FiveElement::Water, FiveElement::Earth, FiveElement::Metal,
    FiveElement::Wood,  FiveElement::Water, FiveElement::Earth,
    FiveElement::Fire,  FiveElement::Wood,  FiveElement::Water
};

int GetNapAmIndex(int canIdx, int chiIdx) {
    int hoaGiapIdx = (6 * canIdx - 5 * chiIdx + 60) % 60;
    return hoaGiapIdx / 2;
}

FiveElement GetElementFromNapAmIndex(int napAmIdx) {
    return kNapAmElements[napAmIdx % 15];
}

PCWSTR GetElementName(FiveElement elem, bool vi) {
    static const PCWSTR kNamesVi[] = { L"Mộc", L"Hỏa", L"Thổ", L"Kim", L"Thủy" };
    static const PCWSTR kNamesEn[] = { L"Wood", L"Fire", L"Earth", L"Metal", L"Water" };
    uint8_t idx = static_cast<uint8_t>(elem);
    return vi ? kNamesVi[idx] : kNamesEn[idx];
}

enum class AgeMatchState { None, ClashedMajor, ClashedMinor, Harmonious };

struct PersonalCompatibility {
    AgeMatchState state = AgeMatchState::None;
    std::wstring summary;
    std::wstring compactTooltipLine1;
    std::wstring compactTooltipLine2;
};

PersonalCompatibility EvaluatePersonalAgeCompatibility(int birthYear, int canDayIdx, int chiDayIdx, bool vi) {
    PersonalCompatibility res;
    if (birthYear < 1900 || birthYear > 2100) return res;

    int userCanIdx = ((birthYear + 6) % 10 + 10) % 10;
    int userChiIdx = ((birthYear + 8) % 12 + 12) % 12;
    std::wstring userCanChi = GetCanChiYear(birthYear);

    int userNapAmIdx = GetNapAmIndex(userCanIdx, userChiIdx);
    int dayNapAmIdx  = GetNapAmIndex(canDayIdx, chiDayIdx);

    FiveElement userElem = GetElementFromNapAmIndex(userNapAmIdx);
    FiveElement dayElem  = GetElementFromNapAmIndex(dayNapAmIdx);

    PCWSTR userElemStr = GetElementName(userElem, vi);
    PCWSTR dayElemStr  = GetElementName(dayElem, vi);

    int elemDiff = (static_cast<int>(dayElem) - static_cast<int>(userElem) + 5) % 5;

    WCHAR elemRelationBuf[128]{};
    if (elemDiff == 4) {
        _snwprintf_s(elemRelationBuf, _TRUNCATE,
                     vi ? L"Ngày %s TƯƠNG SINH tuổi %s (Tốt)"
                        : L"Day %s SUPPORTS your %s (Good)",
                     dayElemStr, userElemStr);
    } else if (elemDiff == 0) {
        _snwprintf_s(elemRelationBuf, _TRUNCATE,
                     vi ? L"Ngày %s TƯƠNG HÒA tuổi %s (Tốt)"
                        : L"Day %s HARMONIZES with your %s (Good)",
                     dayElemStr, userElemStr);
    } else if (elemDiff == 3) {
        _snwprintf_s(elemRelationBuf, _TRUNCATE,
                     vi ? L"Ngày %s TƯƠNG KHẮC tuổi %s (Kỵ)"
                        : L"Day %s CLASHES with your %s (Avoid)",
                     dayElemStr, userElemStr);
    } else if (elemDiff == 2) {
        _snwprintf_s(elemRelationBuf, _TRUNCATE,
                     vi ? L"Tuổi %s chế khắc được ngày %s (Bình)"
                        : L"Your %s controls Day %s (Neutral)",
                     userElemStr, dayElemStr);
    } else {
        _snwprintf_s(elemRelationBuf, _TRUNCATE,
                     vi ? L"Tuổi %s sinh xuất cho ngày %s (Hao khí nhẹ)"
                        : L"Your %s drains into Day %s (Minor drain)",
                     userElemStr, dayElemStr);
    }

    bool isLucXung    = ((chiDayIdx + 6) % 12 == userChiIdx);
    bool isCanKhac    = ((canDayIdx + 4) % 10 == userCanIdx) || ((canDayIdx + 6) % 10 == userCanIdx);
    bool isTamHop     = ((chiDayIdx + 4) % 12 == userChiIdx) || ((chiDayIdx + 8) % 12 == userChiIdx);
    bool isLucHop     = ((chiDayIdx + userChiIdx) % 12 == 1);
    bool isTuHanhXung = ((chiDayIdx + 3) % 12 == userChiIdx) || ((chiDayIdx + 9) % 12 == userChiIdx);

    PCWSTR branchStatus = L"";
    if (isLucXung && isCanKhac) {
        res.state = AgeMatchState::ClashedMajor;
        branchStatus = vi ? L"⚠️ ĐẠI KỴ (Thiên Khắc Địa Xung)" : L"⚠️ MAJOR CLASH";
    } else if (isLucXung) {
        res.state = AgeMatchState::ClashedMajor;
        branchStatus = vi ? L"⚠️ XUNG TUỔI (Lục Xung)" : L"⚠️ SIX-CLASH";
    } else if (isTamHop) {
        res.state = (elemDiff == 3) ? AgeMatchState::None : AgeMatchState::Harmonious;
        branchStatus = vi ? L"✅ TAM HỢP" : L"✅ TRINE HARMONY";
    } else if (isLucHop) {
        res.state = (elemDiff == 3) ? AgeMatchState::None : AgeMatchState::Harmonious;
        branchStatus = vi ? L"✅ LỤC HỢP" : L"✅ SIX HARMONY";
    } else if (isTuHanhXung) {
        res.state = AgeMatchState::ClashedMinor;
        branchStatus = vi ? L"🔸 HÌNH XUNG nhẹ" : L"🔸 MINOR FRICTION";
    } else {
        if (elemDiff == 4) res.state = AgeMatchState::Harmonious;
        else if (elemDiff == 3) res.state = AgeMatchState::ClashedMinor;
        branchStatus = vi ? L"👤 Bản mệnh" : L"👤 Your Sign";
    }

    WCHAR finalBuf[384]{};
    _snwprintf_s(finalBuf, _TRUNCATE,
                 L"%s (%s %d) • %s",
                 branchStatus, userCanChi.c_str(), birthYear, elemRelationBuf);
    res.summary = finalBuf;

    WCHAR line1Buf[160]{};
    _snwprintf_s(line1Buf, _TRUNCATE,
                 vi ? L"%s — Tuổi %s (%d)" : L"%s — Sign %s (%d)",
                 branchStatus, userCanChi.c_str(), birthYear);
    res.compactTooltipLine1 = line1Buf;
    res.compactTooltipLine2 = std::wstring(L"   └ ") + elemRelationBuf;

    return res;
}

////////////////////////////////////////////////////////////////////////////////
// Holidays & Horoscope Data Tables (Bilingual Vietnamese & English)

enum class HolidayScope { None, SolarOnly, LunarOnly, Both };

struct VietnameseHolidayResult {
    HolidayScope scope = HolidayScope::None;
    std::wstring names;
};

VietnameseHolidayResult EvaluateVietnameseHoliday(int sDay, int sMonth, int sYear,
                                                  int lDay, int lMonth,
                                                  bool isLeap, bool vi) {
    VietnameseHolidayResult res;
    bool highlightSolar = false;
    bool highlightLunar = false;

    auto addName = [&](PCWSTR name) {
        if (!res.names.empty()) res.names += L" • ";
        res.names += name;
    };

    struct HolidayEntry {
        int day;
        int month;
        HolidayScope scope;
        PCWSTR viName;
        PCWSTR enName;
    };

    static const HolidayEntry kSolarHolidays[] = {
        { 1,  1,  HolidayScope::Both,      L"Tết Dương lịch",             L"New Year's Day" },
        { 14, 2,  HolidayScope::SolarOnly, L"Lễ Tình nhân (Valentine)",   L"Valentine's Day" },
        { 8,  3,  HolidayScope::SolarOnly, L"Quốc tế Phụ nữ",             L"International Women's Day" },
        { 26, 3,  HolidayScope::SolarOnly, L"Thành lập Đoàn TNCS HCM",    L"Youth Union Foundation Day" },
        { 30, 4,  HolidayScope::SolarOnly, L"Ngày Giải phóng miền Nam",   L"Reunification Day" },
        { 1,  5,  HolidayScope::SolarOnly, L"Quốc tế Lao động",           L"International Workers' Day" },
        { 1,  6,  HolidayScope::SolarOnly, L"Quốc tế Thiếu nhi",          L"International Children's Day" },
        { 2,  9,  HolidayScope::SolarOnly, L"Quốc khánh Việt Nam",        L"Vietnam National Day" },
        { 20, 10, HolidayScope::SolarOnly, L"Ngày Phụ nữ Việt Nam",       L"Vietnamese Women's Day" },
        { 20, 11, HolidayScope::SolarOnly, L"Ngày Nhà giáo Việt Nam",     L"Vietnamese Teachers' Day" },
        { 24, 11, HolidayScope::SolarOnly, L"Ngày Văn hóa Việt Nam",      L"Vietnam Culture Day" },
        { 22, 12, HolidayScope::SolarOnly, L"Thành lập QĐND Việt Nam",    L"People's Army Foundation Day" },
        { 24, 12, HolidayScope::SolarOnly, L"Đêm Giáng Sinh",             L"Christmas Eve" },
        { 25, 12, HolidayScope::SolarOnly, L"Lễ Giáng Sinh (Noel)",       L"Christmas Day" },
    };

    static const HolidayEntry kLunarHolidays[] = {
        { 1,  1,  HolidayScope::Both,      L"Mùng 1 Tết Nguyên Đán",              L"Lunar New Year (Tết - Day 1)" },
        { 2,  1,  HolidayScope::Both,      L"Mùng 2 Tết Nguyên Đán",              L"Lunar New Year (Tết - Day 2)" },
        { 3,  1,  HolidayScope::Both,      L"Mùng 3 Tết Nguyên Đán",              L"Lunar New Year (Tết - Day 3)" },
        { 15, 1,  HolidayScope::Both,      L"Tết Nguyên Tiêu (Rằm tháng Giêng)",  L"First Full Moon Festival (Tết Nguyên Tiêu)" },
        { 3,  3,  HolidayScope::None,      L"Tết Hàn Thực",                       L"Cold Food Festival (Tết Hàn Thực)" },
        { 10, 3,  HolidayScope::LunarOnly, L"Giỗ Tổ Hùng Vương",                  L"Hùng Kings' Commemoration Day" },
        { 15, 4,  HolidayScope::LunarOnly, L"Lễ Phật Đản",                        L"Buddha's Birthday (Lễ Phật Đản)" },
        { 5,  5,  HolidayScope::LunarOnly, L"Tết Đoan Ngọ",                       L"Mid-Year Festival (Tết Đoan Ngọ)" },
        { 15, 7,  HolidayScope::Both,      L"Lễ Vu Lan (Rằm tháng Bảy)",          L"Vu Lan Festival (Ghost Festival)" },
        { 15, 8,  HolidayScope::Both,      L"Tết Trung Thu (Rằm tháng Tám)",      L"Mid-Autumn Festival (Tết Trung Thu)" },
        { 23, 12, HolidayScope::LunarOnly, L"Tiễn Ông Công Ông Táo",              L"Kitchen Guardians Day (Ông Công Ông Táo)" },
        { 30, 12, HolidayScope::Both,      L"Tất niên / Giao thừa",               L"Lunar New Year's Eve (Giao thừa)" },
    };

    for (const auto& entry : kSolarHolidays) {
        if (sDay == entry.day && sMonth == entry.month) {
            addName(PickText(vi, entry.viName, entry.enName));
            if (entry.scope == HolidayScope::Both || entry.scope == HolidayScope::SolarOnly) highlightSolar = true;
            if (entry.scope == HolidayScope::Both || entry.scope == HolidayScope::LunarOnly) highlightLunar = true;
        }
    }

    if (!isLeap) {
        bool matchedLunarFestival = false;
        for (const auto& entry : kLunarHolidays) {
            if (lDay == entry.day && lMonth == entry.month) {
                addName(PickText(vi, entry.viName, entry.enName));
                matchedLunarFestival = true;
                if (entry.scope == HolidayScope::Both || entry.scope == HolidayScope::SolarOnly) highlightSolar = true;
                if (entry.scope == HolidayScope::Both || entry.scope == HolidayScope::LunarOnly) highlightLunar = true;
            }
        }
        if (lDay == 29 && lMonth == 12) {
            int ny = sYear, nm = sMonth, nd = sDay;
            NextCalendarDay(ny, nm, nd);
            int nld = 0, nlm = 0, nly = 0;
            bool nleap = false;
            std::wstring ncc;
            GetVietnameseLunarDate(ny, nm, nd, nld, nlm, nly, nleap, ncc);
            if (nld == 1 && nlm == 1) {
                addName(PickText(vi, L"Tất niên / Giao thừa", L"Lunar New Year's Eve (Giao thừa)"));
                highlightSolar = true;
                highlightLunar = true;
            } else {
                addName(PickText(vi, L"29 Tết (Áp Tết)", L"29th of Lunar December"));
                highlightLunar = true;
            }
            matchedLunarFestival = true;
        }
        if (!matchedLunarFestival) {
            if (lDay == 1) addName(PickText(vi, L"Ngày Mùng 1 (Sóc)", L"New Moon Day (Mùng 1)"));
            else if (lDay == 15) addName(PickText(vi, L"Ngày Rằm (Vọng)", L"Full Moon Day (Ngày Rằm)"));
        }
    }

    SolarTermInfo st = EvaluateSolarTerm(sDay, sMonth, sYear, vi);
    if (st.isTransitionDay) {
        if (st.index == 1) {
            addName(PickText(vi, L"Tết Thanh Minh", L"Qingming Festival (Tết Thanh Minh)"));
            highlightSolar = true;
        } else {
            std::wstring termEvent = std::wstring(PickText(vi, L"Bắt đầu tiết ", L"Solar Term: ")) + st.name;
            addName(termEvent.c_str());
        }
    }

    if (highlightSolar && highlightLunar) res.scope = HolidayScope::Both;
    else if (highlightSolar) res.scope = HolidayScope::SolarOnly;
    else if (highlightLunar) res.scope = HolidayScope::LunarOnly;
    else res.scope = HolidayScope::None;

    return res;
}

struct ComputedHoroscope {
    int sDay = 1, sMonth = 1, sYear = 2000;
    int lDay = 1, lMonth = 1, lYear = 2000;
    bool isLeap = false;
    PCWSTR weekdayStr = L"";
    std::wstring hourCanChi;
    std::wstring dayCanChi;
    std::wstring monthCanChi;
    std::wstring yearCanChi;
    PCWSTR napAmStr = L"";
    PCWSTR starName = L"";
    bool isHoangDao = false;
    PCWSTR trucName = L"";
    PCWSTR tietKhiName = L"";
    bool isFirstDayOfTietKhi = false;
    PCWSTR goodFor = L"";
    PCWSTR badFor = L"";
    PCWSTR gioHoangDao = L"";
    PCWSTR gioHoangDaoLine1 = L"";
    PCWSTR gioHoangDaoLine2 = L"";
    std::wstring tuoiXung;
    PCWSTR huongHyThan = L"";
    PCWSTR huongTaiThan = L"";
    std::wstring specialHoliday;
    PersonalCompatibility personalMatch;
};

ComputedHoroscope ComputeHoroscopeForDate(int sYear, int sMonth, int sDay, bool vi, int hour = 0) {
    ComputedHoroscope info;
    info.sYear = sYear;
    info.sMonth = sMonth;
    info.sDay = sDay;

    GetVietnameseLunarDate(sYear, sMonth, sDay,
                           info.lDay, info.lMonth, info.lYear,
                           info.isLeap, info.yearCanChi);

    int jdn = CalculateJDN(sDay, sMonth, sYear);

    int weekdayIdx = ((jdn % 7) + 7) % 7;
    info.weekdayStr = vi ? kWeekdaysViFull[weekdayIdx] : kWeekdaysEnFull[weekdayIdx];

    int canDayIdx = ((jdn + 9) % 10 + 10) % 10;
    int chiDayIdx = ((jdn + 1) % 12 + 12) % 12;
    info.dayCanChi = std::wstring(CAN_10[canDayIdx]) + L" " + CHI_12[chiDayIdx];

    int canMonthIdx = ((info.lYear * 12 + info.lMonth + 3) % 10 + 10) % 10;
    int chiMonthIdx = ((info.lMonth + 1) % 12 + 12) % 12;
    info.monthCanChi = std::wstring(CAN_10[canMonthIdx]) + L" " + CHI_12[chiMonthIdx];

    int effectiveCanDayForHour = (hour == 23) ? ((canDayIdx + 1) % 10) : canDayIdx;
    int chiHourIdx = (((hour + 1) / 2) % 12 + 12) % 12;
    int canHourIdx = (((effectiveCanDayForHour % 5) * 2 + chiHourIdx) % 10 + 10) % 10;
    info.hourCanChi = std::wstring(CAN_10[canHourIdx]) + L" " + CHI_12[chiHourIdx];

    struct BilingualText { PCWSTR vi; PCWSTR en; };
    static const BilingualText kNapAm[30] = {
        { L"Hải Trung Kim (Vàng trong biển)",    L"Hải Trung Kim (Sea Metal)" },
        { L"Lô Trung Hỏa (Lửa trong lò)",        L"Lô Trung Hỏa (Furnace Fire)" },
        { L"Đại Lâm Mộc (Gỗ rừng già)",          L"Đại Lâm Mộc (Forest Wood)" },
        { L"Lộ Bàng Thổ (Đất ven đường)",        L"Lộ Bàng Thổ (Roadside Earth)" },
        { L"Kiếm Phong Kim (Vàng mũi kiếm)",     L"Kiếm Phong Kim (Sword Metal)" },
        { L"Sơn Đầu Hỏa (Lửa đầu núi)",          L"Sơn Đầu Hỏa (Mountain Fire)" },
        { L"Giản Hạ Thủy (Nước dưới khe)",       L"Giản Hạ Thủy (Stream Water)" },
        { L"Thành Đầu Thổ (Đất tường thành)",    L"Thành Đầu Thổ (Fortress Earth)" },
        { L"Bạch Lạp Kim (Vàng chân đèn)",       L"Bạch Lạp Kim (Candlestick Metal)" },
        { L"Dương Liễu Mộc (Gỗ cây liễu)",       L"Dương Liễu Mộc (Willow Wood)" },
        { L"Tuyền Trung Thủy (Nước trong suối)", L"Tuyền Trung Thủy (Spring Water)" },
        { L"Ốc Thượng Thổ (Đất mái nhà)",        L"Ốc Thượng Thổ (Roof Earth)" },
        { L"Tích Lịch Hỏa (Lửa sấm sét)",        L"Tích Lịch Hỏa (Thunderbolt Fire)" },
        { L"Tùng Bách Mộc (Gỗ tùng bách)",       L"Tùng Bách Mộc (Pine Wood)" },
        { L"Trường Lưu Thủy (Nước chảy dài)",    L"Trường Lưu Thủy (River Water)" },
        { L"Sa Trung Kim (Vàng trong cát)",      L"Sa Trung Kim (Sand Metal)" },
        { L"Sơn Hạ Hỏa (Lửa dưới núi)",          L"Sơn Hạ Hỏa (Foothill Fire)" },
        { L"Bình Địa Mộc (Gỗ đồng bằng)",        L"Bình Địa Mộc (Plain Wood)" },
        { L"Bích Thượng Thổ (Đất tò vò)",        L"Bích Thượng Thổ (Wall Earth)" },
        { L"Kim Bạch Kim (Vàng pha bạc)",        L"Kim Bạch Kim (Gold Foil Metal)" },
        { L"Phúc Đăng Hỏa (Lửa đèn chụp)",       L"Phúc Đăng Hỏa (Lamp Fire)" },
        { L"Thiên Hà Thủy (Nước ngân hà)",       L"Thiên Hà Thủy (Celestial Water)" },
        { L"Đại Trạch Thổ (Đất nền nhà)",        L"Đại Trạch Thổ (Marsh Earth)" },
        { L"Thoa Xuyến Kim (Vàng trang sức)",    L"Thoa Xuyến Kim (Jewelry Metal)" },
        { L"Tang Đố Mộc (Gỗ cây dâu)",           L"Tang Đố Mộc (Mulberry Wood)" },
        { L"Đại Khê Thủy (Nước khe lớn)",        L"Đại Khê Thủy (Rapids Water)" },
        { L"Sa Trung Thổ (Đất pha cát)",         L"Sa Trung Thổ (Sand Earth)" },
        { L"Thiên Thượng Hỏa (Lửa trên trời)",   L"Thiên Thượng Hỏa (Solar Fire)" },
        { L"Thạch Lựu Mộc (Gỗ cây lựu)",         L"Thạch Lựu Mộc (Pomegranate Wood)" },
        { L"Đại Hải Thủy (Nước biển lớn)",       L"Đại Hải Thủy (Ocean Water)" },
    };
    int napAmIdx = GetNapAmIndex(canDayIdx, chiDayIdx);
    info.napAmStr = PickText(vi, kNapAm[napAmIdx].vi, kNapAm[napAmIdx].en);

    struct StarInfo { PCWSTR name; bool isHoangDao; };
    static const StarInfo kStars[12] = {
        { L"Thanh Long Hoàng Đạo", true },  { L"Minh Đường Hoàng Đạo", true },
        { L"Thiên Hình Hắc Đạo", false },   { L"Chu Tước Hắc Đạo", false },
        { L"Kim Quỹ Hoàng Đạo", true },     { L"Kim Đường Hoàng Đạo", true },
        { L"Bạch Hổ Hắc Đạo", false },      { L"Ngọc Đường Hoàng Đạo", true },
        { L"Thiên Lao Hắc Đạo", false },    { L"Nguyên Vũ Hắc Đạo", false },
        { L"Tư Mệnh Hoàng Đạo", true },     { L"Câu Trận Hắc Đạo", false }
    };
    int thanhLongStartChi = ((info.lMonth - 1) % 6) * 2;
    int starIdx = (chiDayIdx - thanhLongStartChi + 12) % 12;
    info.starName = kStars[starIdx].name;
    info.isHoangDao = kStars[starIdx].isHoangDao;

    struct TrucInfo {
        PCWSTR name;
        PCWSTR goodVi;
        PCWSTR badVi;
        PCWSTR goodEn;
        PCWSTR badEn;
    };
    static const TrucInfo kTruc[12] = {
        { L"Kiến",  L"Xuất hành, nhậm chức, cầu tài, ký kết",         L"Động thổ, đào đất, mở kho",
                    L"Travel, starting a role, signing contracts",     L"Groundbreaking, excavation" },
        { L"Trừ",   L"Thanh tẩy, chữa bệnh, dọn dẹp, cầu bình an",    L"Khai trương lớn, đi xa",
                    L"Cleansing, medical treatment, decluttering",     L"Grand openings, long journeys" },
        { L"Mãn",   L"Cúng tế, cầu tài lộc, khai trương, mở kho",     L"Kiện tụng, tranh chấp",
                    L"Prayers, wealth seeking, business opening",      L"Litigation, disputes" },
        { L"Bình",  L"Tu sửa, bàn bạc công việc, giao dịch, cưới hỏi", L"Khởi công lớn, thưa kiện",
                    L"Repairs, negotiations, trading, weddings",       L"Major construction, lawsuits" },
        { L"Định",  L"Ký hợp đồng, cầu danh, nhập học, mưu sự",        L"Xuất hành xa, kiện tụng",
                    L"Contracts, enrollment, long-term planning",      L"Long-distance travel, lawsuits" },
        { L"Chấp",  L"Xây dựng, tu tạo, lập khế ước, tuyển dụng",     L"Xuất tiền lớn, dọn nhà",
                    L"Building, renovations, hiring, agreements",      L"Large expenses, moving house" },
        { L"Phá",   L"Phá dỡ, giải quyết việc tồn đọng, chữa bệnh",    L"Khai trương, cưới hỏi, ký kết",
                    L"Demolition, resolving backlog, medical care",    L"Grand openings, weddings, contracts" },
        { L"Nguy",  L"Tế tự, cầu an, nghỉ ngơi, cẩn trọng đi lại",     L"Mạo hiểm, khởi công, đi sông nước",
                    L"Prayers for peace, rest, cautious travel",       L"High-risk activities, construction" },
        { L"Thành", L"Khai trương, nhập học, cưới hỏi, cầu tài lộc",   L"Kiện tụng, tranh cãi",
                    L"Grand openings, study, weddings, investments",   L"Litigation, arguments" },
        { L"Thu",   L"Thu hoạch, tích trữ, đòi nợ, cất giữ tài sản",   L"Khởi công mới, xuất hành xa",
                    L"Harvesting, saving, collecting debts",           L"Starting new projects, long trips" },
        { L"Khai",  L"Khai trương, động thổ, xuất hành, nhậm chức",    L"An táng, tranh chấp",
                    L"Grand openings, groundbreaking, travel",         L"Burials, disputes" },
        { L"Bế",    L"Đắp đê, tu bổ, cất giữ tài vật, lập kế hoạch",   L"Khai trương, xuất hành xa",
                    L"Maintenance, saving assets, planning",           L"Grand openings, long journeys" },
    };
    SolarTermInfo stInfo = EvaluateSolarTerm(sDay, sMonth, sYear, vi);
    info.tietKhiName = stInfo.name;
    info.isFirstDayOfTietKhi = stInfo.isTransitionDay;

    // 12 Trực (Kiến Trừ) follows Solar-Term month branch (Lập Xuân = index 21 -> Dần = index 2)
    int solarMonthOffset = ((stInfo.index - 21 + 24) % 24) / 2;
    int chiSolarMonthIdx = (solarMonthOffset + 2) % 12;
    int trucIdx = (chiDayIdx - chiSolarMonthIdx + 12) % 12;
    info.trucName = kTruc[trucIdx].name;
    info.goodFor = PickText(vi, kTruc[trucIdx].goodVi, kTruc[trucIdx].goodEn);
    info.badFor = PickText(vi, kTruc[trucIdx].badVi, kTruc[trucIdx].badEn);

    struct GioSplit { PCWSTR full; PCWSTR line1; PCWSTR line2; };
    static const GioSplit kGioHoangDao[6] = {
        { L"Tý (23-1h), Sửu (1-3h), Mão (5-7h), Ngọ (11-13h), Thân (15-17h), Dậu (17-19h)",
          L"Tý (23-1h) • Sửu (1-3h) • Mão (5-7h)",
          L"Ngọ (11-13h) • Thân (15-17h) • Dậu (17-19h)" },
        { L"Dần (3-5h), Mão (5-7h), Tỵ (9-11h), Thân (15-17h), Tuất (19-21h), Hợi (21-23h)",
          L"Dần (3-5h) • Mão (5-7h) • Tỵ (9-11h)",
          L"Thân (15-17h) • Tuất (19-21h) • Hợi (21-23h)" },
        { L"Tý (23-1h), Sửu (1-3h), Thìn (7-9h), Tỵ (9-11h), Mùi (13-15h), Tuất (19-21h)",
          L"Tý (23-1h) • Sửu (1-3h) • Thìn (7-9h)",
          L"Tỵ (9-11h) • Mùi (13-15h) • Tuất (19-21h)" },
        { L"Tý (23-1h), Dần (3-5h), Mão (5-7h), Ngọ (11-13h), Mùi (13-15h), Dậu (17-19h)",
          L"Tý (23-1h) • Dần (3-5h) • Mão (5-7h)",
          L"Ngọ (11-13h) • Mùi (13-15h) • Dậu (17-19h)" },
        { L"Dần (3-5h), Thìn (7-9h), Tỵ (9-11h), Thân (15-17h), Dậu (17-19h), Hợi (21-23h)",
          L"Dần (3-5h) • Thìn (7-9h) • Tỵ (9-11h)",
          L"Thân (15-17h) • Dậu (17-19h) • Hợi (21-23h)" },
        { L"Sửu (1-3h), Thìn (7-9h), Ngọ (11-13h), Mùi (13-15h), Tuất (19-21h), Hợi (21-23h)",
          L"Sửu (1-3h) • Thìn (7-9h) • Ngọ (11-13h)",
          L"Mùi (13-15h) • Tuất (19-21h) • Hợi (21-23h)" }
    };
    info.gioHoangDao = kGioHoangDao[chiDayIdx % 6].full;
    info.gioHoangDaoLine1 = kGioHoangDao[chiDayIdx % 6].line1;
    info.gioHoangDaoLine2 = kGioHoangDao[chiDayIdx % 6].line2;

    int xungChiIdx = (chiDayIdx + 6) % 12;
    int xungCan1 = (canDayIdx + 4) % 10;
    int xungCan2 = (canDayIdx + 6) % 10;
    info.tuoiXung = std::wstring(CAN_10[xungCan1]) + L" " + CHI_12[xungChiIdx] +
                    L", " + CAN_10[xungCan2] + L" " + CHI_12[xungChiIdx];

    static const BilingualText kHuongHyThan[10] = {
        { L"Đông Bắc", L"Northeast" }, { L"Tây Bắc",  L"Northwest" },
        { L"Tây Nam",  L"Southwest" }, { L"Chính Nam", L"South" },
        { L"Đông Nam", L"Southeast" }, { L"Đông Bắc", L"Northeast" },
        { L"Tây Bắc",  L"Northwest" }, { L"Tây Nam",  L"Southwest" },
        { L"Chính Nam", L"South" },    { L"Đông Nam", L"Southeast" },
    };
    static const BilingualText kHuongTaiThan[10] = {
        { L"Đông Nam",  L"Southeast" }, { L"Đông Nam",  L"Southeast" },
        { L"Chính Đông", L"East" },     { L"Chính Đông", L"East" },
        { L"Chính Bắc", L"North" },     { L"Chính Nam", L"South" },
        { L"Tây Nam",   L"Southwest" }, { L"Tây Nam",   L"Southwest" },
        { L"Chính Tây", L"West" },      { L"Tây Bắc",   L"Northwest" },
    };
    info.huongHyThan = PickText(vi, kHuongHyThan[canDayIdx].vi, kHuongHyThan[canDayIdx].en);
    info.huongTaiThan = PickText(vi, kHuongTaiThan[canDayIdx].vi, kHuongTaiThan[canDayIdx].en);

    info.specialHoliday = EvaluateVietnameseHoliday(
        sDay, sMonth, sYear, info.lDay, info.lMonth, info.isLeap, vi).names;

    ModSettings settings = GetSettings();
    info.personalMatch = EvaluatePersonalAgeCompatibility(settings.birthYear, canDayIdx, chiDayIdx, vi);

    return info;
}

std::wstring FormatTooltipHoroscope(ModSettings const& settings) {
    TriggerGoogleCalendarSyncIfNeeded(false);

    bool vi = UseVietnameseLabels(settings);
    SYSTEMTIME st{};
    GetLocalTime(&st);
    ComputedHoroscope h = ComputeHoroscopeForDate(st.wYear, st.wMonth, st.wDay, vi, st.wHour);
    int32_t todayKey = MakeDateKey(st.wYear, st.wMonth, st.wDay);

    WCHAR lunarHeader[256]{};
    if (vi) {
        if (h.isLeap) {
            _snwprintf_s(lunarHeader, _TRUNCATE,
                         L"🌙 Âm lịch: %02d/%02d/%d (Nhuận • Năm %s)",
                         h.lDay, h.lMonth, h.lYear, h.yearCanChi.c_str());
        } else {
            _snwprintf_s(lunarHeader, _TRUNCATE,
                         L"🌙 Âm lịch: %02d/%02d/%d (Năm %s)",
                         h.lDay, h.lMonth, h.lYear, h.yearCanChi.c_str());
        }
    } else {
        if (h.isLeap) {
            _snwprintf_s(lunarHeader, _TRUNCATE,
                         L"🌙 Lunar: %02d/%02d/%d (Leap • %s)",
                         h.lDay, h.lMonth, h.lYear, h.yearCanChi.c_str());
        } else {
            _snwprintf_s(lunarHeader, _TRUNCATE,
                         L"🌙 Lunar: %02d/%02d/%d (Year of %s)",
                         h.lDay, h.lMonth, h.lYear, h.yearCanChi.c_str());
        }
    }

    std::wstring holidayLine;
    if (!h.specialHoliday.empty()) {
        holidayLine = std::wstring(vi ? L"\r\n🎉 Sự kiện: " : L"\r\n🎉 Event: ") + h.specialHoliday;
    }

    std::wstring googleEventsBlock = FormatGoogleEventsForTooltip(todayKey, settings, vi);

    std::wstring personalBlock;
    if (!h.personalMatch.compactTooltipLine1.empty()) {
        personalBlock = L"\r\n──────────────────────────\r\n" +
                        h.personalMatch.compactTooltipLine1 + L"\r\n" +
                        h.personalMatch.compactTooltipLine2;
    }

    std::wstring out;
    out.reserve(1024);
    out += L"──────────────────────────\r\n";
    out += lunarHeader;
    out += holidayLine;
    out += googleEventsBlock;
    out += L"\r\n──────────────────────────\r\n";
    if (vi) {
        out += L"🐉 Bát tự: Giờ " + h.hourCanChi + L" • Ngày " + h.dayCanChi + L"\r\n";
        out += L"   └ Tháng " + h.monthCanChi + L" • Năm " + h.yearCanChi + L"\r\n";
        out += L"☯ Mệnh: " + std::wstring(h.napAmStr) + L"\r\n";
        out += std::wstring(h.isHoangDao ? L"🌟" : L"⚪") + L" Sao: " + h.starName + L" (" + (h.isHoangDao ? L"Tốt" : L"Hắc Đạo") + L")\r\n";
        out += L"📌 Trực: " + std::wstring(h.trucName) + L"  •  🌿 Tiết: " + h.tietKhiName + L"\r\n";
        out += L"⏰ Giờ Hoàng Đạo:\r\n   • " + std::wstring(h.gioHoangDaoLine1) + L"\r\n   • " + std::wstring(h.gioHoangDaoLine2) + L"\r\n";
        out += L"✅ Nên: " + std::wstring(h.goodFor) + L"\r\n";
        out += L"⛔ Kỵ: " + std::wstring(h.badFor) + L"\r\n";
        out += L"🧭 Tuổi xung: " + h.tuoiXung + L"\r\n";
        out += L"✨ Xuất hành: " + std::wstring(h.huongHyThan) + L" (Hỷ) • " + h.huongTaiThan + L" (Tài)" + personalBlock;
    } else {
        out += L"🐉 Pillars: Hour " + h.hourCanChi + L" • Day " + h.dayCanChi + L"\r\n";
        out += L"   └ Month " + h.monthCanChi + L" • Year " + h.yearCanChi + L"\r\n";
        out += L"☯ Element: " + std::wstring(h.napAmStr) + L"\r\n";
        out += std::wstring(h.isHoangDao ? L"🌟" : L"⚪") + L" Star: " + h.starName + L" (" + (h.isHoangDao ? L"Good" : L"Inauspicious") + L")\r\n";
        out += L"📌 Officer: " + std::wstring(h.trucName) + L"  •  🌿 Term: " + h.tietKhiName + L"\r\n";
        out += L"⏰ Auspicious Hours:\r\n   • " + std::wstring(h.gioHoangDaoLine1) + L"\r\n   • " + std::wstring(h.gioHoangDaoLine2) + L"\r\n";
        out += L"✅ Good: " + std::wstring(h.goodFor) + L"\r\n";
        out += L"⛔ Avoid: " + std::wstring(h.badFor) + L"\r\n";
        out += L"🧭 Clash: " + h.tuoiXung + L"\r\n";
        out += L"✨ Directions: " + std::wstring(h.huongHyThan) + L" (Joy) • " + h.huongTaiThan + L" (Wealth)" + personalBlock;
    }

    return out;
}

////////////////////////////////////////////////////////////////////////////////
// Calendar Flyout XAML Manipulation (Windows 10)

constexpr PCWSTR kLunarTextBlockName = L"LunarTextBlock";
constexpr PCWSTR kCustomCellLunarName = L"CustomCellLunar";
constexpr PCWSTR kCustomHeaderLunarName = L"CustomHeaderLunar";
constexpr PCWSTR kCustomHoroscopePageName = L"CustomHoroscopePageOverlay";

struct FoundElement {
    wux::DependencyObject element{nullptr};
    int depth = 0;
};

void LogCalendarException(PCWSTR operation) noexcept {
    try {
        throw;
    } catch (winrt::hresult_error const& error) {
        Wh_Log(L"%s: HRESULT=0x%08X, %s", operation,
               static_cast<unsigned int>(error.code().value), error.message().c_str());
    } catch (...) {
        Wh_Log(L"%s: unknown exception", operation);
    }
}

void CollectDescendants(wux::DependencyObject const& root, std::vector<FoundElement>& out) {
    out.push_back({root, 0});
    for (size_t i = 0; i < out.size() && i < 256; i++) {
        wux::DependencyObject current = out[i].element;
        int depth = out[i].depth;
        if (!current || depth > 24) continue;
        int count = 0;
        try { count = wuxm::VisualTreeHelper::GetChildrenCount(current); } catch (...) { continue; }
        for (int childIndex = 0; childIndex < count; childIndex++) {
            wux::DependencyObject child = nullptr;
            try { child = wuxm::VisualTreeHelper::GetChild(current, childIndex); } catch (...) { continue; }
            if (!child) continue;
            out.push_back({child, depth + 1});
        }
    }
}

std::wstring ElementName(wux::DependencyObject const& element) {
    if (auto frameworkElement = element.try_as<wux::FrameworkElement>()) {
        try { return frameworkElement.Name().c_str(); } catch (...) {}
    }
    return {};
}

std::wstring ElementText(wuxc::TextBlock const& textBlock) {
    try { return TrimWhitespace(textBlock.Text().c_str()); } catch (...) { return {}; }
}

bool IsSolarDayLabelText(std::wstring const& text) {
    if (text.empty() || text.size() > 4) return false;
    if (text[0] < L'0' || text[0] > L'9') return false;
    for (size_t i = 1; i < text.size(); i++) {
        wchar_t c = text[i];
        if ((c >= L'0' && c <= L'9') || c == L'•' || c == L'●' || c == L'·') {
            continue;
        }
        return false;
    }
    return true;
}

thread_local bool t_applyWrote = false;
thread_local int32_t t_selectedHoroscopeKey = 0;
thread_local uint32_t t_lastSeenIcsGeneration = 0;
thread_local winrt::weak_ref<wuxc::CalendarView> t_calendarView{nullptr};
thread_local bool t_calendarViewHandlersAdded = false;
thread_local wf::IInspectable t_cvPressedHandler{nullptr};
thread_local wf::IInspectable t_cvReleasedHandler{nullptr};
thread_local wf::IInspectable t_cvWheelHandler{nullptr};

struct HeaderState {
    winrt::weak_ref<wuxc::Panel> headerPanel{nullptr};
    winrt::weak_ref<wuxc::TextBlock> headerLabel{nullptr};
    winrt::weak_ref<wuxc::TextBlock> primarySolarLabel{nullptr};
    bool createdByMod = false;
    bool hasSavedState = false;
    std::wstring savedText;
    wux::Visibility savedVisibility = wux::Visibility::Visible;
    bool hasSavedPrimaryText = false;
    std::wstring savedPrimaryText;
    std::wstring appliedPrimaryText;
};

thread_local HeaderState t_headerState;

struct TranslatedLabelState {
    winrt::weak_ref<wuxc::TextBlock> label{nullptr};
    std::wstring savedText;
    std::wstring appliedText;
    int64_t propToken = 0;
    bool busy = false;
};

thread_local std::unordered_map<void*, TranslatedLabelState> t_translatedLabels;
thread_local winrt::weak_ref<wuxc::TextBlock> t_monthYearBannerTb{nullptr};
thread_local winrt::weak_ref<wuxc::Button> t_monthYearHeaderBtn{nullptr};
thread_local std::wstring t_monthYearBannerSavedText;
thread_local std::wstring t_monthYearBannerAppliedText;
thread_local int t_lastKnownCalendarYear = 0;

struct HiddenCalendarChild {
    winrt::weak_ref<wux::UIElement> element{nullptr};
    double opacity = 1.0;
    bool hitTestVisible = true;
};

struct HoroscopePageControls {
    winrt::weak_ref<wuxc::Panel> hostPanel{nullptr};
    winrt::weak_ref<wux::UIElement> calendarSlot{nullptr};
    winrt::weak_ref<wux::FrameworkElement> pageRoot{nullptr};
    winrt::weak_ref<wux::UIElement> backClickTarget{nullptr};
    wf::IInspectable backClickHandler{nullptr};
    std::vector<HiddenCalendarChild> hiddenChildren;
    int32_t renderedKey = 0;
    bool renderedIsLightTheme = false;
};

thread_local HoroscopePageControls t_horoscopePage;

void SweepDayItems();
void StartSweepTimer();
void UpdateHeaderLabelOnCurrentThread();
void UpdateHoroscopePageOnCurrentThread();
void RequestOpenHoroscopeForDateKey(int32_t key);

void EnsureDualLineSpacing(wuxc::CalendarViewDayItem const& item,
                           wuxc::TextBlock const& solarOut,
                           wuxc::TextBlock const& lunarOut,
                           bool forceTransform) {
    if (!solarOut || !lunarOut) return;
    try {
        double cellWidth = 48.0;
        try {
            if (item.ActualWidth() > 28.0 && item.ActualWidth() < 120.0) {
                cellWidth = item.ActualWidth();
            }
        } catch (...) {}

        if (auto parent = wuxm::VisualTreeHelper::GetParent(lunarOut)) {
            if (auto parentFe = parent.try_as<wux::FrameworkElement>()) {
                parentFe.ClearValue(wux::FrameworkElement::WidthProperty());
                parentFe.ClearValue(wux::FrameworkElement::MaxWidthProperty());
                parentFe.MinWidth(cellWidth);
                parentFe.HorizontalAlignment(wux::HorizontalAlignment::Center);
            }
        }

        solarOut.ClearValue(wux::FrameworkElement::WidthProperty());
        solarOut.ClearValue(wux::FrameworkElement::MaxWidthProperty());
        solarOut.MinWidth(cellWidth);
        solarOut.HorizontalAlignment(wux::HorizontalAlignment::Center);
        solarOut.Margin({-6.0, 0.0, -6.0, 0.0});
        solarOut.TextAlignment(wux::TextAlignment::Center);
        solarOut.TextTrimming(wux::TextTrimming::None);
        solarOut.TextWrapping(wux::TextWrapping::NoWrap);

        lunarOut.ClearValue(wux::FrameworkElement::WidthProperty());
        lunarOut.ClearValue(wux::FrameworkElement::MaxWidthProperty());
        lunarOut.MinWidth(cellWidth);
        lunarOut.HorizontalAlignment(wux::HorizontalAlignment::Center);
        lunarOut.Margin({-6.0, 0.0, -6.0, 0.0});
        lunarOut.Padding({0.0, 0.0, 0.0, 0.0});
        lunarOut.TextAlignment(wux::TextAlignment::Center);
        lunarOut.TextTrimming(wux::TextTrimming::None);
        lunarOut.TextWrapping(wux::TextWrapping::NoWrap);

        double currentSolarShift = 0.0;
        double currentLunarShift = 0.0;
        if (auto st = solarOut.RenderTransform().try_as<wuxm::TranslateTransform>()) {
            currentSolarShift = st.Y();
        }
        if (auto lt = lunarOut.RenderTransform().try_as<wuxm::TranslateTransform>()) {
            currentLunarShift = lt.Y();
        }

        bool needShift = forceTransform;
        double targetSolarShift = -5.5;
        double targetLunarShift = 3.5;

        try {
            wf::Point ptSolar = solarOut.TransformToVisual(item).TransformPoint({0, 0});
            wf::Point ptLunar = lunarOut.TransformToVisual(item).TransformPoint({0, 0});
            double baseSolarY = ptSolar.Y - currentSolarShift;
            double baseLunarY = ptLunar.Y - currentLunarShift;
            double baseDeltaY = baseLunarY - baseSolarY;

            if (baseDeltaY > 0.1 && baseDeltaY < 16.5) {
                needShift = true;
                double extra = 18.0 - baseDeltaY;
                targetSolarShift = -extra * 0.65;
                targetLunarShift = extra * 0.35;
            } else if (baseDeltaY >= 16.5) {
                needShift = false;
            }
        } catch (...) {}

        if (needShift) {
            if (std::abs(currentSolarShift - targetSolarShift) > 0.2) {
                wuxm::TranslateTransform solarTransform;
                solarTransform.Y(targetSolarShift);
                solarOut.RenderTransform(solarTransform);
            }
            if (std::abs(currentLunarShift - targetLunarShift) > 0.2) {
                wuxm::TranslateTransform lunarTransform;
                lunarTransform.Y(targetLunarShift);
                lunarOut.RenderTransform(lunarTransform);
            }
        } else {
            if (std::abs(currentSolarShift) > 0.2) {
                solarOut.RenderTransform(nullptr);
            }
            if (std::abs(currentLunarShift) > 0.2) {
                lunarOut.RenderTransform(nullptr);
            }
        }
    } catch (...) {}
}

struct ColorState {
    wuxm::Brush savedForeground{nullptr};
    bool hasSavedForeground = false;
    bool savedForegroundWasLocal = false;
    wuxm::Brush ownBrush{nullptr};
    bool hadColor = false;
};

struct DayCell {
    winrt::weak_ref<wuxc::CalendarViewDayItem> item{nullptr};
    winrt::weak_ref<wuxc::TextBlock> lunarLabel{nullptr};
    winrt::weak_ref<wuxc::TextBlock> solarLabel{nullptr};
    winrt::weak_ref<wuxc::Panel> createdParentPanel{nullptr};
    bool createdByMod = false;

    int64_t lunarLabelChangedToken = 0;
    int64_t solarLabelChangedToken = 0;
    std::wstring savedText;
    bool hasSavedText = false;
    wux::Visibility savedVisibility = wux::Visibility::Visible;
    bool hasSavedVisibility = false;
    std::wstring appliedText;
    std::wstring appliedSolarText;

    ColorState lunarColor;
    ColorState solarColor;
    ColorState itemColor;
    wuxm::Brush normalForeground{nullptr};

    int32_t key = 0;
    uint32_t appliedSettingsGen = 0;
    uint32_t appliedIcsGen = 0;
    int64_t dateChangedToken = 0;
    wf::IInspectable pointerPressedHandler{nullptr};
    bool busy = false;
};

struct TrackedDayItem {
    void* id = nullptr;
    winrt::weak_ref<wuxc::CalendarViewDayItem> item{nullptr};
};

constexpr size_t kMaxTrackedDayItems = 512;

thread_local std::unordered_map<void*, std::unique_ptr<DayCell>> t_cells;
thread_local std::vector<TrackedDayItem> t_dayItems;
thread_local std::unordered_map<void*, winrt::weak_ref<wuxc::CalendarViewDayItem>> t_labelOwners;

void ApplyToDayItem(wuxc::CalendarViewDayItem const& item, ModSettings const* settingsOpt = nullptr);

void* CellId(wuxc::CalendarViewDayItem const& item) {
    return winrt::get_abi(item);
}

DayCell& CellFor(wuxc::CalendarViewDayItem const& item) {
    std::unique_ptr<DayCell>& entry = t_cells[CellId(item)];
    if (entry && entry->item.get() != item) entry = nullptr;
    if (!entry) {
        entry = std::make_unique<DayCell>();
        entry->item = winrt::make_weak(item);
    }
    return *entry;
}

void TrackDayItem(wuxc::CalendarViewDayItem const& item) {
    void* id = winrt::get_abi(item);
    for (auto it = t_dayItems.begin(); it != t_dayItems.end(); ++it) {
        if (it->id != id) continue;
        if (it->item.get()) {
            TrackedDayItem tracked = *it;
            t_dayItems.erase(it);
            t_dayItems.push_back(tracked);
        } else {
            it->item = winrt::make_weak(item);
        }
        return;
    }
    if (t_dayItems.size() >= kMaxTrackedDayItems) {
        t_dayItems.erase(t_dayItems.begin());
    }
    t_dayItems.push_back({id, winrt::make_weak(item)});
}

void FindOrCreateLunarTextBlock(wuxc::CalendarViewDayItem const& item,
                                DayCell& cell,
                                wuxc::TextBlock& solarOut,
                                wuxc::TextBlock& lunarOut) {
    solarOut = nullptr;
    lunarOut = nullptr;
    wuxc::Panel containerPanel = nullptr;

    std::vector<FoundElement> descendants;
    CollectDescendants(item, descendants);

    std::vector<wuxc::TextBlock> allTextBlocks;
    for (const auto& found : descendants) {
        if (!containerPanel) {
            if (auto panel = found.element.try_as<wuxc::Panel>()) {
                containerPanel = panel;
            }
        }

        auto tb = found.element.try_as<wuxc::TextBlock>();
        if (!tb) continue;
        allTextBlocks.push_back(tb);

        std::wstring name = ElementName(tb);
        if (name == kLunarTextBlockName || name == kCustomCellLunarName) {
            lunarOut = tb;
            continue;
        }
    }

    for (const auto& tb : allTextBlocks) {
        if (tb == lunarOut) continue;
        if (IsSolarDayLabelText(ElementText(tb))) {
            solarOut = tb;
            break;
        }
    }

    if (!solarOut) {
        for (const auto& tb : allTextBlocks) {
            if (tb == lunarOut) continue;
            solarOut = tb;
            break;
        }
    }

    if (!lunarOut && allTextBlocks.size() >= 2) {
        for (const auto& tb : allTextBlocks) {
            if (tb != solarOut) {
                lunarOut = tb;
                break;
            }
        }
    }

    if (lunarOut) {
        if (!cell.createdByMod && ElementName(lunarOut) != kCustomCellLunarName) {
            if (!cell.hasSavedVisibility) {
                try {
                    cell.savedVisibility = lunarOut.Visibility();
                    cell.hasSavedVisibility = true;
                } catch (...) {}
            }
            if (!cell.hasSavedText) {
                try {
                    cell.savedText = lunarOut.Text().c_str();
                    cell.hasSavedText = true;
                } catch (...) {}
            }
        }
        try {
            if (lunarOut.Visibility() != wux::Visibility::Visible) {
                lunarOut.Visibility(wux::Visibility::Visible);
                t_applyWrote = true;
            }
        } catch (...) {}
        return;
    }

    if (!lunarOut && solarOut) {
        try {
            wuxc::Panel parentPanel = nullptr;
            if (auto parent = wuxm::VisualTreeHelper::GetParent(solarOut)) {
                parentPanel = parent.try_as<wuxc::Panel>();
            }
            if (!parentPanel) parentPanel = containerPanel;

            if (parentPanel) {
                wuxc::TextBlock newLunar;
                newLunar.Name(kCustomCellLunarName);
                newLunar.FontSize(9.5);
                newLunar.HorizontalAlignment(wux::HorizontalAlignment::Center);
                newLunar.VerticalAlignment(wux::VerticalAlignment::Bottom);
                newLunar.Opacity(0.85);

                parentPanel.Children().Append(newLunar);
                lunarOut = newLunar;
                cell.createdByMod = true;
                cell.createdParentPanel = winrt::make_weak(parentPanel);
                t_applyWrote = true;
            }
        } catch (...) {}
    }
}

bool SameBrush(wuxm::Brush const& left, wuxm::Brush const& right) {
    return left && right && winrt::get_abi(left) == winrt::get_abi(right);
}

bool IsOwnBrush(wuxc::TextBlock const& textBlock, wuxm::Brush const& ownBrush) {
    if (!ownBrush) return false;
    try { return SameBrush(textBlock.Foreground(), ownBrush); } catch (...) { return false; }
}

bool IsOwnControlBrush(wuxc::Control const& ctrl, wuxm::Brush const& ownBrush) {
    if (!ownBrush) return false;
    try { return SameBrush(ctrl.Foreground(), ownBrush); } catch (...) { return false; }
}

wuxm::Brush SetForegroundIfDifferent(wuxc::TextBlock const& textBlock,
                                     winrt::Windows::UI::Color const& color,
                                     wuxm::Brush const& previousOwn) {
    try {
        if (auto current = textBlock.Foreground().try_as<wuxm::SolidColorBrush>()) {
            if (current.Color() == color) return SameBrush(current, previousOwn) ? previousOwn : nullptr;
        }
        wuxm::SolidColorBrush brush(color);
        textBlock.Foreground(brush);
        t_applyWrote = true;
        return brush;
    } catch (...) { return nullptr; }
}

wuxm::Brush SetControlForegroundIfDifferent(wuxc::Control const& ctrl,
                                            winrt::Windows::UI::Color const& color,
                                            wuxm::Brush const& previousOwn) {
    try {
        if (auto current = ctrl.Foreground().try_as<wuxm::SolidColorBrush>()) {
            if (current.Color() == color) return SameBrush(current, previousOwn) ? previousOwn : nullptr;
        }
        wuxm::SolidColorBrush brush(color);
        ctrl.Foreground(brush);
        t_applyWrote = true;
        return brush;
    } catch (...) { return nullptr; }
}

void SaveForeground(ColorState& state, wuxc::TextBlock const& label) {
    if (state.hasSavedForeground) return;
    try {
        if (IsOwnBrush(label, state.ownBrush)) return;
        wf::IInspectable value = label.ReadLocalValue(wuxc::TextBlock::ForegroundProperty());
        if (auto brush = value.try_as<wuxm::Brush>()) {
            state.savedForeground = brush;
            state.savedForegroundWasLocal = true;
        }
        state.hasSavedForeground = true;
    } catch (...) {}
}

void SaveControlForeground(ColorState& state, wuxc::Control const& ctrl) {
    if (state.hasSavedForeground) return;
    try {
        if (IsOwnControlBrush(ctrl, state.ownBrush)) return;
        wf::IInspectable value = ctrl.ReadLocalValue(wuxc::Control::ForegroundProperty());
        if (auto brush = value.try_as<wuxm::Brush>()) {
            state.savedForeground = brush;
            state.savedForegroundWasLocal = true;
        }
        state.hasSavedForeground = true;
    } catch (...) {}
}

void RestoreForeground(wuxc::TextBlock const& label, ColorState& state) {
    try {
        if (!IsOwnBrush(label, state.ownBrush)) return;
        if (state.savedForegroundWasLocal && state.savedForeground) label.Foreground(state.savedForeground);
        else label.ClearValue(wuxc::TextBlock::ForegroundProperty());
        t_applyWrote = true;
    } catch (...) {}
    state.ownBrush = nullptr;
    state.hasSavedForeground = false;
}

void RestoreControlForeground(wuxc::Control const& ctrl, ColorState& state) {
    try {
        if (!IsOwnControlBrush(ctrl, state.ownBrush)) return;
        if (state.savedForegroundWasLocal && state.savedForeground) ctrl.Foreground(state.savedForeground);
        else ctrl.ClearValue(wuxc::Control::ForegroundProperty());
        t_applyWrote = true;
    } catch (...) {}
    state.ownBrush = nullptr;
    state.hasSavedForeground = false;
}

void OnLabelTextChanged(wux::DependencyObject const& sender) {
    if (g_shuttingDown) return;
    auto it = t_labelOwners.find(winrt::get_abi(sender));
    if (it == t_labelOwners.end()) return;
    if (auto item = it->second.get()) {
        ApplyToDayItem(item);
        StartSweepTimer();
    }
}

void RequestOpenHoroscopeForDateKey(int32_t key) {
    if (g_shuttingDown) return;
    ModSettings settings = GetSettings();
    if (!settings.enableCalendarFlyout || !settings.enableHoroscopePage) return;
    if (key != 0 && !IsValidDate(key / 10000, (key / 100) % 100, key % 100)) return;

    t_selectedHoroscopeKey = key;
    UpdateHoroscopePageOnCurrentThread();
}

bool IsOwnLunarCellText(std::wstring const& text) {
    return !text.empty() && text.find(L'/') != std::wstring::npos;
}

void ApplyToDayItem(wuxc::CalendarViewDayItem const& item, ModSettings const* settingsOpt) {
    if (g_shuttingDown || !item) return;
    ModSettings ownedSettings;
    if (!settingsOpt) {
        ownedSettings = GetSettings();
        settingsOpt = &ownedSettings;
    }
    ModSettings const& settings = *settingsOpt;
    if (!settings.enableCalendarFlyout) return;

    int32_t key = DateKeyFromDateTime(item.Date());
    if (!key) return;

    DayCell& cell = CellFor(item);
    if (cell.busy) return;
    cell.busy = true;
    struct BusyGuard { bool& busy; ~BusyGuard() { busy = false; } } guard{cell.busy};

    uint32_t curSettingsGen = g_settingsGeneration.load(std::memory_order_acquire);
    uint32_t curIcsGen = g_icsDataGeneration.load(std::memory_order_acquire);

    if (cell.key == key &&
        cell.appliedSettingsGen == curSettingsGen &&
        cell.appliedIcsGen == curIcsGen &&
        cell.dateChangedToken != 0 &&
        cell.pointerPressedHandler) {
        auto existingLunar = cell.lunarLabel.get();
        auto existingSolar = cell.solarLabel.get();
        if (existingLunar && !cell.appliedText.empty() && ElementText(existingLunar) == cell.appliedText &&
            (!existingSolar || cell.appliedSolarText.empty() || ElementText(existingSolar) == cell.appliedSolarText)) {
            return;
        }
    }

    if (cell.key != key) {
        cell.key = key;
        cell.appliedText.clear();
        cell.appliedSolarText.clear();
        cell.appliedSettingsGen = 0;
        if (!cell.createdByMod) {
            cell.savedText.clear();
            cell.hasSavedText = false;
        }
    }

    if (cell.dateChangedToken == 0) {
        try {
            cell.dateChangedToken = item.RegisterPropertyChangedCallback(
                wuxc::CalendarViewDayItem::DateProperty(),
                [](wux::DependencyObject const& sender, wux::DependencyProperty const&) {
                    if (g_shuttingDown) return;
                    if (auto dayItem = sender.try_as<wuxc::CalendarViewDayItem>()) {
                        ApplyToDayItem(dayItem);
                        UpdateHeaderLabelOnCurrentThread();
                        StartSweepTimer();
                    }
                });
        } catch (...) {}
    }

    if (!cell.pointerPressedHandler) {
        try {
            auto handler = winrt::box_value(wuxi::PointerEventHandler(
                [](wf::IInspectable const& sender, wuxi::PointerRoutedEventArgs const& args) {
                    if (g_shuttingDown || !GetSettings().enableHoroscopePage) return;
                    if (auto dayItem = sender.try_as<wuxc::CalendarViewDayItem>()) {
                        try {
                            auto pt = args.GetCurrentPoint(dayItem);
                            if (pt.PointerDevice().PointerDeviceType() ==
                                winrt::Windows::Devices::Input::PointerDeviceType::Mouse) {
                                if (!pt.Properties().IsLeftButtonPressed()) return;
                            }
                        } catch (...) {}

                        int32_t clickedKey = DateKeyFromDateTime(dayItem.Date());
                        if (clickedKey != 0) {
                            RequestOpenHoroscopeForDateKey(clickedKey);
                        }
                    }
                }));
            item.AddHandler(wux::UIElement::PointerPressedEvent(), handler, true);
            cell.pointerPressedHandler = std::move(handler);
        } catch (...) {
            LogCalendarException(L"AddHandler PointerPressed");
        }
    }

    wuxc::TextBlock solarLabel = nullptr;
    wuxc::TextBlock lunarLabel = nullptr;
    FindOrCreateLunarTextBlock(item, cell, solarLabel, lunarLabel);

    if (!lunarLabel) return;

    if (cell.lunarLabel.get() != lunarLabel) {
        if (auto previous = cell.lunarLabel.get()) {
            if (cell.lunarLabelChangedToken) {
                try { previous.UnregisterPropertyChangedCallback(wuxc::TextBlock::TextProperty(), cell.lunarLabelChangedToken); } catch (...) {}
            }
            t_labelOwners.erase(winrt::get_abi(previous));
        }
        cell.lunarLabelChangedToken = 0;
        cell.lunarLabel = winrt::make_weak(lunarLabel);
        cell.appliedText.clear();
        cell.lunarColor = ColorState();
        cell.normalForeground = nullptr;
        t_labelOwners[winrt::get_abi(lunarLabel)] = winrt::make_weak(item);

        try {
            cell.lunarLabelChangedToken = lunarLabel.RegisterPropertyChangedCallback(
                wuxc::TextBlock::TextProperty(),
                [](wux::DependencyObject const& sender, wux::DependencyProperty const&) {
                    OnLabelTextChanged(sender);
                });
        } catch (...) {}
    }

    if (solarLabel && cell.solarLabel.get() != solarLabel) {
        if (auto prevSolar = cell.solarLabel.get()) {
            if (cell.solarLabelChangedToken) {
                try { prevSolar.UnregisterPropertyChangedCallback(wuxc::TextBlock::TextProperty(), cell.solarLabelChangedToken); } catch (...) {}
            }
            t_labelOwners.erase(winrt::get_abi(prevSolar));
        }
        cell.solarLabelChangedToken = 0;
        cell.solarLabel = winrt::make_weak(solarLabel);
        cell.appliedSolarText.clear();
        cell.solarColor = ColorState();
        t_labelOwners[winrt::get_abi(solarLabel)] = winrt::make_weak(item);

        try {
            cell.solarLabelChangedToken = solarLabel.RegisterPropertyChangedCallback(
                wuxc::TextBlock::TextProperty(),
                [](wux::DependencyObject const& sender, wux::DependencyProperty const&) {
                    OnLabelTextChanged(sender);
                });
        } catch (...) {}
    }

    int year = key / 10000;
    int month = (key / 100) % 100;
    int day = key % 100;

    int lDay, lMonth, lYear;
    bool isLeap;
    std::wstring canChi;
    GetVietnameseLunarDate(year, month, day, lDay, lMonth, lYear, isLeap, canChi);

    bool vi = UseVietnameseLabels(settings);
    WCHAR buffer[64]{};
    if (isLeap) {
        _snwprintf_s(buffer, _TRUNCATE, L"%d/%d%s",
                     lDay, lMonth, PickText(vi, L"N", L"L"));
    } else {
        _snwprintf_s(buffer, _TRUNCATE, L"%d/%d", lDay, lMonth);
    }
    std::wstring desired = buffer;

    if (settings.markPersonalDaysOnCalendar && settings.birthYear >= 1900 && settings.birthYear <= 2100) {
        int jdn = CalculateJDN(day, month, year);
        int canDayIdx = ((jdn + 9) % 10 + 10) % 10;
        int chiDayIdx = ((jdn + 1) % 12 + 12) % 12;
        auto match = EvaluatePersonalAgeCompatibility(settings.birthYear, canDayIdx, chiDayIdx, vi);
        if (match.state == AgeMatchState::ClashedMajor) {
            desired += L"!";
        } else if (match.state == AgeMatchState::Harmonious) {
            desired += L"★";
        }
    }

    bool hasGoogleEvents = settings.markGoogleEventsOnCalendar && HasGoogleEventsOnDate(key);
    if (solarLabel) {
        WCHAR baseSolarBuf[16]{};
        _snwprintf_s(baseSolarBuf, _TRUNCATE, L"%d", day);
        std::wstring desiredSolar = baseSolarBuf;
        if (hasGoogleEvents) {
            desiredSolar += L"•";
        }

        std::wstring currentSolar = ElementText(solarLabel);
        if (currentSolar != desiredSolar) {
            try {
                solarLabel.Text(desiredSolar);
                t_applyWrote = true;
            } catch (...) {}
        }
        cell.appliedSolarText = desiredSolar;
    }

    HolidayScope scope = EvaluateVietnameseHoliday(day, month, year, lDay, lMonth, isLeap, vi).scope;
    bool colorSolar = (scope == HolidayScope::Both || scope == HolidayScope::SolarOnly);
    bool colorLunar = (scope == HolidayScope::Both || scope == HolidayScope::LunarOnly);

    std::wstring current = ElementText(lunarLabel);
    if (!desired.empty() && current != desired) {
        if (!cell.createdByMod && current != cell.appliedText && !IsOwnLunarCellText(current)) {
            cell.savedText = current;
            cell.hasSavedText = true;
        }
        try {
            lunarLabel.Text(desired);
            t_applyWrote = true;
        } catch (...) {}
    }
    if (cell.createdByMod) {
        try {
            double targetFont = (desired.size() >= 6) ? 8.8 : 9.5;
            if (std::abs(lunarLabel.FontSize() - targetFont) > 0.1) {
                lunarLabel.FontSize(targetFont);
            }
        } catch (...) {}
    }
    cell.appliedText = desired;
    cell.appliedSettingsGen = curSettingsGen;
    cell.appliedIcsGen = curIcsGen;

    EnsureDualLineSpacing(item, solarLabel, lunarLabel, cell.createdByMod || cell.savedText.empty());

    winrt::Windows::UI::Color redColor{255, 255, 90, 90};

    if (!cell.normalForeground && !cell.lunarColor.hadColor) {
        try { cell.normalForeground = lunarLabel.Foreground(); } catch (...) {}
    }

    if (colorSolar) {
        SaveControlForeground(cell.itemColor, item);
        cell.itemColor.ownBrush = SetControlForegroundIfDifferent(item, redColor, cell.itemColor.ownBrush);
        cell.itemColor.hadColor = true;

        if (solarLabel) {
            SaveForeground(cell.solarColor, solarLabel);
            cell.solarColor.ownBrush = SetForegroundIfDifferent(solarLabel, redColor, cell.solarColor.ownBrush);
            cell.solarColor.hadColor = true;
        }
    } else {
        if (cell.itemColor.hadColor) {
            RestoreControlForeground(item, cell.itemColor);
            cell.itemColor.hadColor = false;
        }
        if (solarLabel && cell.solarColor.hadColor) {
            RestoreForeground(solarLabel, cell.solarColor);
            cell.solarColor.hadColor = false;
        }
    }

    if (colorLunar) {
        SaveForeground(cell.lunarColor, lunarLabel);
        cell.lunarColor.ownBrush = SetForegroundIfDifferent(lunarLabel, redColor, cell.lunarColor.ownBrush);
        cell.lunarColor.hadColor = true;
    } else if (colorSolar) {
        SaveForeground(cell.lunarColor, lunarLabel);
        winrt::Windows::UI::Color normalColor{255, 180, 180, 180};
        if (cell.normalForeground) {
            if (auto scb = cell.normalForeground.try_as<wuxm::SolidColorBrush>()) {
                if (scb.Color() != redColor) normalColor = scb.Color();
            }
        }
        cell.lunarColor.ownBrush = SetForegroundIfDifferent(lunarLabel, normalColor, cell.lunarColor.ownBrush);
        cell.lunarColor.hadColor = true;
    } else if (cell.lunarColor.hadColor) {
        RestoreForeground(lunarLabel, cell.lunarColor);
        cell.lunarColor.hadColor = false;
    }
}

////////////////////////////////////////////////////////////////////////////////
// Modern Card-Based Horoscope & Notes Page (Windows 10)

std::wstring XmlEscape(std::wstring const& s) {
    std::wstring out;
    out.reserve(s.size() + 16);
    if (!s.empty() && s.front() == L'{') {
        out += L"{}";
    }
    for (size_t i = 0; i < s.size(); i++) {
        wchar_t c = s[i];
        if (c >= 0xD800 && c <= 0xDBFF) {
            if (i + 1 < s.size() && s[i + 1] >= 0xDC00 && s[i + 1] <= 0xDFFF) {
                out.push_back(c);
                out.push_back(s[++i]);
            }
            continue;
        }
        if (c >= 0xDC00 && c <= 0xDFFF) continue;
        if ((c < 0x20 && c != L'\t' && c != L'\n' && c != L'\r') || c == 0xFFFE || c == 0xFFFF) {
            continue;
        }
        switch (c) {
            case L'&':  out += L"&amp;"; break;
            case L'<':  out += L"&lt;"; break;
            case L'>':  out += L"&gt;"; break;
            case L'"':  out += L"&quot;"; break;
            case L'\'': out += L"&apos;"; break;
            case L'\n': out += L"&#xA;"; break;
            case L'\r': out += L"&#xD;"; break;
            case L'\t': out += L"&#x9;"; break;
            default:    out.push_back(c); break;
        }
    }
    return out;
}

bool IsLightSystemThemeFallback() {
    HKEY hKey = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                      0, KEY_READ, &hKey) == ERROR_SUCCESS) {
        DWORD val = 0, size = sizeof(val), type = 0;
        if (RegQueryValueExW(hKey, L"SystemUsesLightTheme", nullptr, &type,
                             reinterpret_cast<LPBYTE>(&val), &size) == ERROR_SUCCESS &&
            type == REG_DWORD) {
            RegCloseKey(hKey);
            return val != 0;
        }
        RegCloseKey(hKey);
    }
    return false;
}

bool DetectPanelLightTheme(wuxc::Panel const& panel) {
    if (panel) {
        try {
            auto theme = panel.ActualTheme();
            if (theme == wux::ElementTheme::Light) return true;
            if (theme == wux::ElementTheme::Dark) return false;
        } catch (...) {}
    }
    return IsLightSystemThemeFallback();
}

wux::FrameworkElement BuildModernHoroscopeCardView(int32_t key, bool vi, bool isLightTheme) {
    int sYear = key / 10000;
    int sMonth = (key / 100) % 100;
    int sDay = key % 100;

    SYSTEMTIME stNow{};
    GetLocalTime(&stNow);
    bool isToday = (sYear == stNow.wYear && sMonth == stNow.wMonth && sDay == stNow.wDay);

    ComputedHoroscope h = ComputeHoroscopeForDate(sYear, sMonth, sDay, vi, isToday ? stNow.wHour : 0);
    int monthIdx = (sMonth >= 1 && sMonth <= 12) ? (sMonth - 1) : 0;

    PCWSTR backBg        = isLightTheme ? L"#18000000" : L"#28FFFFFF";
    PCWSTR backBorder    = isLightTheme ? L"#30000000" : L"#40FFFFFF";
    PCWSTR cardBg        = isLightTheme ? L"#10000000" : L"#18FFFFFF";
    PCWSTR cardBgAlt     = isLightTheme ? L"#0C000000" : L"#14FFFFFF";
    PCWSTR cardBgSoft    = isLightTheme ? L"#0A000000" : L"#12FFFFFF";
    PCWSTR cardBorder    = isLightTheme ? L"#22000000" : L"#28FFFFFF";
    PCWSTR cardBorderAlt = isLightTheme ? L"#1E000000" : L"#24FFFFFF";
    PCWSTR lunarFg       = isLightTheme ? L"#FF9A5B00" : L"#FFFFD580";
    PCWSTR holidayBg     = isLightTheme ? L"#22D32F2F" : L"#28FF6B6B";
    PCWSTR holidayFg     = isLightTheme ? L"#FFB71C1C" : L"#FFFFB3B3";
    PCWSTR gcalBg        = isLightTheme ? L"#181976D2" : L"#1A55AAFF";
    PCWSTR gcalBorder    = isLightTheme ? L"#441976D2" : L"#4055AAFF";
    PCWSTR gcalTitleFg   = isLightTheme ? L"#FF0D47A1" : L"#FF99CCFF";
    PCWSTR starGoodFg    = isLightTheme ? L"#FF9A6000" : L"#FFFFE082";
    PCWSTR starBadFg     = isLightTheme ? L"#FF424242" : L"#FFE0E0E0";
    PCWSTR goodFg        = isLightTheme ? L"#FF1B5E20" : L"#FFA5D6A7";
    PCWSTR badFg         = isLightTheme ? L"#FFB71C1C" : L"#FFEF9A9A";

    WCHAR solarHeaderBuf[256]{};
    if (vi) {
        _snwprintf_s(solarHeaderBuf, _TRUNCATE, L"☀️ %s, Ngày %02d %s Năm %d",
                     h.weekdayStr, sDay, kMonthsVi[monthIdx], sYear);
    } else {
        _snwprintf_s(solarHeaderBuf, _TRUNCATE, L"☀️ %s, %s %02d, %d",
                     h.weekdayStr, kMonthsEn[monthIdx], sDay, sYear);
    }

    WCHAR lunarBadgeBuf[256]{};
    if (vi) {
        if (h.isLeap) {
            _snwprintf_s(lunarBadgeBuf, _TRUNCATE, L"🌙 Âm lịch: %02d/%02d/%d (Nhuận) • Năm %s",
                         h.lDay, h.lMonth, h.lYear, h.yearCanChi.c_str());
        } else {
            _snwprintf_s(lunarBadgeBuf, _TRUNCATE, L"🌙 Âm lịch: %02d/%02d/%d • Năm %s",
                         h.lDay, h.lMonth, h.lYear, h.yearCanChi.c_str());
        }
    } else {
        if (h.isLeap) {
            _snwprintf_s(lunarBadgeBuf, _TRUNCATE, L"🌙 Lunar: %02d/%02d/%d (Leap) • Year of %s",
                         h.lDay, h.lMonth, h.lYear, h.yearCanChi.c_str());
        } else {
            _snwprintf_s(lunarBadgeBuf, _TRUNCATE, L"🌙 Lunar: %02d/%02d/%d • Year of %s",
                         h.lDay, h.lMonth, h.lYear, h.yearCanChi.c_str());
        }
    }

    std::wstring holidayXaml;
    if (!h.specialHoliday.empty()) {
        holidayXaml = std::wstring(L"<Border Background='") + holidayBg + L"' CornerRadius='5' Padding='7,3' Margin='0,4,0,0'>"
                      L"<TextBlock Text='🎉 " + XmlEscape(h.specialHoliday) + L"' FontSize='11.5' FontWeight='SemiBold' Foreground='" + holidayFg + L"' TextWrapping='Wrap'/>"
                      L"</Border>";
    }

    std::wstring googleCardXaml;
    ModSettings settings = GetSettings();
    if (!settings.googleIcsUrl.empty()) {
        auto events = GetGoogleEventsOnDate(key);
        if (!events.empty()) {
            std::wstring itemsXaml;
            size_t count = 0;
            for (const auto& ev : events) {
                if (count >= 8) {
                    WCHAR moreBuf[64]{};
                    _snwprintf_s(moreBuf, _TRUNCATE,
                                 vi ? L"... (+%zu sự kiện khác)" : L"... (+%zu more events)",
                                 events.size() - count);
                    itemsXaml += L"<TextBlock Text='" + XmlEscape(moreBuf) + L"' FontSize='11' Opacity='0.75' Margin='0,3,0,0'/>";
                    break;
                }

                WCHAR timeBadge[64]{};
                if (ev.isAllDay) {
                    wcscpy_s(timeBadge, vi ? L"Cả ngày" : L"All day");
                } else if (ev.hasEndTime) {
                    _snwprintf_s(timeBadge, _TRUNCATE, L"%02d:%02d - %02d:%02d",
                                 ev.startHour, ev.startMin, ev.endHour, ev.endMin);
                } else {
                    _snwprintf_s(timeBadge, _TRUNCATE, L"%02d:%02d", ev.startHour, ev.startMin);
                }

                std::wstring titleLine = L"[" + std::wstring(timeBadge) + L"]  " + DisplayEventSummary(ev.summary, vi);
                if (!ev.location.empty()) {
                    titleLine += L"  (📍 " + ev.location + L")";
                }

                itemsXaml += std::wstring(L"<Border Background='") + cardBg + L"' CornerRadius='5' Padding='7,4' Margin='0,4,0,0'>"
                             L"<StackPanel>"
                             L"<TextBlock Text='" + XmlEscape(titleLine) + L"' FontSize='11.8' FontWeight='SemiBold' TextWrapping='Wrap'/>";

                if (!ev.description.empty()) {
                    std::wstring desc = TruncateUtf16Safe(ev.description, 300);
                    itemsXaml += L"<TextBlock Text='📝 " + XmlEscape(desc) + L"' FontSize='11.2' Opacity='0.85' Margin='0,2,0,0' TextWrapping='Wrap'/>";
                }

                itemsXaml += L"</StackPanel></Border>";
                count++;
            }

            googleCardXaml =
                std::wstring(L"<Border Background='") + gcalBg + L"' BorderBrush='" + gcalBorder + L"' BorderThickness='1' CornerRadius='7' Padding='10,7' Margin='0,0,0,6'>"
                L"<StackPanel>"
                L"<TextBlock Text='" + std::wstring(vi ? L"📌 LỊCH TRÌNH &amp; GHI CHÚ GOOGLE CALENDAR" : L"📌 GOOGLE CALENDAR SCHEDULE &amp; NOTES") + L"' FontSize='11' FontWeight='Bold' Foreground='" + gcalTitleFg + L"'/>"
                + itemsXaml +
                L"</StackPanel></Border>";
        } else {
            std::wstring statusCopy = FormatIcsSyncStatus(vi);
            if (!statusCopy.empty()) {
                std::wstring emptyNote = (vi ? L"📌 Không có lịch trình trong ngày • " : L"📌 No events today • ") + statusCopy;
                googleCardXaml =
                    std::wstring(L"<Border Background='") + cardBgSoft + L"' CornerRadius='7' Padding='9,5' Margin='0,0,0,6'>"
                    L"<TextBlock Text='" + XmlEscape(emptyNote) + L"' FontSize='11' Opacity='0.75' TextWrapping='Wrap'/>"
                    L"</Border>";
            }
        }
    }

    std::wstring personalCardXaml;
    if (!h.personalMatch.summary.empty()) {
        PCWSTR pBg = cardBg;
        PCWSTR pBorder = isLightTheme ? L"#28000000" : L"#30FFFFFF";
        if (h.personalMatch.state == AgeMatchState::Harmonious) {
            pBg = isLightTheme ? L"#242E7D32" : L"#224CAF50";
            pBorder = isLightTheme ? L"#662E7D32" : L"#5581C784";
        } else if (h.personalMatch.state == AgeMatchState::ClashedMajor) {
            pBg = isLightTheme ? L"#24C62828" : L"#26F44336";
            pBorder = isLightTheme ? L"#66C62828" : L"#66E57373";
        } else if (h.personalMatch.state == AgeMatchState::ClashedMinor) {
            pBg = isLightTheme ? L"#24EF6C00" : L"#22FF9800";
            pBorder = isLightTheme ? L"#66EF6C00" : L"#55FFB74D";
        }

        personalCardXaml =
            std::wstring(L"<Border Background='") + pBg + L"' BorderBrush='" + pBorder + L"' BorderThickness='1' CornerRadius='7' Padding='10,6' Margin='0,0,0,4'>"
            L"<TextBlock Text='" + XmlEscape(h.personalMatch.summary) + L"' FontSize='11.5' FontWeight='SemiBold' TextWrapping='Wrap'/>"
            L"</Border>";
    } else {
        std::wstring tipText = vi ? L"💡 Nhập Năm sinh Âm lịch trong Settings của Mod để xem xung hợp bản mệnh."
                                  : L"💡 Set your Birth Year in Mod Settings for personal compatibility.";
        personalCardXaml =
            std::wstring(L"<Border Background='") + cardBgSoft + L"' CornerRadius='7' Padding='9,5' Margin='0,0,0,4'>"
            L"<TextBlock Text='" + XmlEscape(tipText) + L"' FontSize='11' Opacity='0.75' TextWrapping='Wrap'/>"
            L"</Border>";
    }

    std::wstring backBtnText = vi ? L"⬅  Quay lại Lịch tháng" : L"⬅  Back to Month Calendar";
    std::wstring fourPillarsLine = (vi ? L"Giờ " : L"Hour ") + h.hourCanChi + L"  •  " +
                                   (vi ? L"Ngày " : L"Day ") + h.dayCanChi + L"  •  " +
                                   (vi ? L"Tháng " : L"Month ") + h.monthCanChi + L"  •  " +
                                   (vi ? L"Năm " : L"Year ") + h.yearCanChi;
    std::wstring starLine = std::wstring(h.isHoangDao ? L"🌟 " : L"⚪ ") + h.starName +
                            (h.isHoangDao ? (vi ? L" (Ngày Hoàng Đạo)" : L" (Auspicious)")
                                          : (vi ? L" (Ngày Hắc Đạo)" : L" (Inauspicious)"));
    std::wstring trucTietLine = (vi ? L"📌 Trực: " : L"📌 Officer: ") + std::wstring(h.trucName) +
                                (vi ? L"   •   🌿 Tiết khí: " : L"   •   🌿 Term: ") + std::wstring(h.tietKhiName);
    std::wstring directionsLine = std::wstring(h.huongHyThan) + (vi ? L" (Hỷ Thần)  •  " : L" (Joy)  •  ") +
                                  std::wstring(h.huongTaiThan) + (vi ? L" (Tài Thần)" : L" (Wealth)");

    std::wstring xaml =
        L"<Grid xmlns='http://schemas.microsoft.com/winfx/2006/xaml/presentation' "
        L"      xmlns:x='http://schemas.microsoft.com/winfx/2006/xaml' "
        L"      Name='" + std::wstring(kCustomHoroscopePageName) + L"' "
        L"      MaxHeight='370' "
        L"      HorizontalAlignment='Stretch' VerticalAlignment='Top'>"
        L"  <Grid.RowDefinitions>"
        L"    <RowDefinition Height='Auto'/>"
        L"    <RowDefinition Height='*'/>"
        L"  </Grid.RowDefinitions>"

        L"  <Border x:Name='BackBannerBorder' Grid.Row='0' Background='" + std::wstring(backBg) + L"' BorderBrush='" + backBorder + L"' BorderThickness='1' CornerRadius='6' Padding='8,5' Margin='0,0,0,6'>"
        L"    <TextBlock Text='" + XmlEscape(backBtnText) + L"' FontSize='11.8' FontWeight='SemiBold' HorizontalAlignment='Center'/>"
        L"  </Border>"

        L"  <ScrollViewer Grid.Row='1' VerticalScrollBarVisibility='Auto' HorizontalScrollBarVisibility='Disabled'>"
        L"    <StackPanel Padding='0,0,4,6'>"

        L"      <Border Background='" + std::wstring(cardBg) + L"' BorderBrush='" + cardBorder + L"' BorderThickness='1' CornerRadius='7' Padding='10,7' Margin='0,0,0,6'>"
        L"        <StackPanel>"
        L"          <TextBlock Text='" + XmlEscape(solarHeaderBuf) + L"' FontSize='13.2' FontWeight='Bold' TextWrapping='Wrap'/>"
        L"          <TextBlock Text='" + XmlEscape(lunarBadgeBuf) + L"' FontSize='12.2' FontWeight='SemiBold' Foreground='" + lunarFg + L"' Margin='0,2,0,0' TextWrapping='Wrap'/>"
        + holidayXaml +
        L"        </StackPanel>"
        L"      </Border>"

        + googleCardXaml +

        L"      <Border Background='" + std::wstring(cardBgAlt) + L"' BorderBrush='" + cardBorderAlt + L"' BorderThickness='1' CornerRadius='7' Padding='10,7' Margin='0,0,0,6'>"
        L"        <StackPanel>"
        L"          <TextBlock Text='" + std::wstring(vi ? L"🔮 BÁT TỰ &amp; TỬ VI PHONG THỦY" : L"🔮 FOUR PILLARS &amp; ALMANAC") + L"' FontSize='11' FontWeight='Bold' Opacity='0.8' Margin='0,0,0,4'/>"
        L"          <TextBlock Text='🐉 " + XmlEscape(fourPillarsLine) + L"' FontSize='11.5' FontWeight='SemiBold' TextWrapping='Wrap' Margin='0,0,0,3'/>"
        L"          <TextBlock Text='☯ " + XmlEscape(std::wstring(vi ? L"Nạp âm: " : L"Element: ") + h.napAmStr) + L"' FontSize='11.5' TextWrapping='Wrap' Margin='0,0,0,3'/>"
        L"          <TextBlock Text='" + XmlEscape(starLine) + L"' FontSize='11.5' FontWeight='SemiBold' Foreground='" + std::wstring(h.isHoangDao ? starGoodFg : starBadFg) + L"' TextWrapping='Wrap' Margin='0,0,0,3'/>"
        L"          <TextBlock Text='" + XmlEscape(trucTietLine) + L"' FontSize='11.5' TextWrapping='Wrap' Margin='0,0,0,5'/>"

        L"          <Border Background='" + std::wstring(cardBgSoft) + L"' CornerRadius='5' Padding='8,5' Margin='0,0,0,5'>"
        L"            <StackPanel>"
        L"              <TextBlock Text='⏰ " + std::wstring(vi ? L"Giờ Hoàng Đạo:" : L"Auspicious Hours:") + L"' FontSize='11.2' FontWeight='SemiBold' Opacity='0.9'/>"
        L"              <TextBlock Text='" + XmlEscape(h.gioHoangDao) + L"' FontSize='11.2' Opacity='0.9' Margin='0,1,0,0' TextWrapping='Wrap'/>"
        L"            </StackPanel>"
        L"          </Border>"

        L"          <TextBlock Text='✅ " + XmlEscape(std::wstring(vi ? L"Nên làm: " : L"Good for: ") + h.goodFor) + L"' FontSize='11.5' Foreground='" + goodFg + L"' TextWrapping='Wrap' Margin='0,0,0,2'/>"
        L"          <TextBlock Text='⛔ " + XmlEscape(std::wstring(vi ? L"Việc kỵ: " : L"Avoid: ") + h.badFor) + L"' FontSize='11.5' Foreground='" + badFg + L"' TextWrapping='Wrap' Margin='0,0,0,4'/>"
        L"          <TextBlock Text='🧭 " + XmlEscape(std::wstring(vi ? L"Tuổi xung: " : L"Clash: ") + h.tuoiXung) + L"' FontSize='11.3' Opacity='0.9' TextWrapping='Wrap' Margin='0,0,0,2'/>"
        L"          <TextBlock Text='✨ " + XmlEscape(std::wstring(vi ? L"Xuất hành: " : L"Directions: ") + directionsLine) + L"' FontSize='11.3' Opacity='0.9' TextWrapping='Wrap'/>"
        L"        </StackPanel>"
        L"      </Border>"

        + personalCardXaml +

        L"    </StackPanel>"
        L"  </ScrollViewer>"
        L"</Grid>";

    try {
        auto parsed = wux::Markup::XamlReader::Load(xaml).try_as<wux::FrameworkElement>();
        if (parsed) {
            auto backBorderEl = parsed.FindName(L"BackBannerBorder").try_as<wux::UIElement>();
            wux::UIElement clickTarget = backBorderEl ? backBorderEl : parsed.try_as<wux::UIElement>();
            if (clickTarget) {
                auto handler = winrt::box_value(wuxi::PointerEventHandler(
                    [](wf::IInspectable const&, wuxi::PointerRoutedEventArgs const& args) {
                        if (g_shuttingDown) return;
                        args.Handled(true);
                        RequestOpenHoroscopeForDateKey(0);
                    }));
                clickTarget.AddHandler(wux::UIElement::PointerPressedEvent(), handler, true);
                t_horoscopePage.backClickTarget = winrt::make_weak(clickTarget);
                t_horoscopePage.backClickHandler = std::move(handler);
            }
            return parsed;
        }
    } catch (...) {
        LogCalendarException(L"XamlReader::Load Horoscope Card");
    }

    return nullptr;
}

bool ResolveCalendarSlotAndHost(wuxc::Panel& hostOut, wux::UIElement& slotOut) {
    hostOut = t_horoscopePage.hostPanel.get();
    slotOut = t_horoscopePage.calendarSlot.get();
    if (hostOut && slotOut) return true;

    wuxc::CalendarView calView = t_calendarView.get();
    if (!calView) {
        for (const auto& tracked : t_dayItems) {
            auto item = tracked.item.get();
            if (!item) continue;

            wux::DependencyObject curr = item;
            for (int depth = 0; depth < 16 && curr; depth++) {
                if (auto cv = curr.try_as<wuxc::CalendarView>()) {
                    calView = cv;
                    break;
                }
                try { curr = wuxm::VisualTreeHelper::GetParent(curr); } catch (...) { break; }
            }
            if (calView) break;
        }
    }

    if (!calView) return false;
    t_calendarView = winrt::make_weak(calView);

    wux::DependencyObject child = calView;
    wux::DependencyObject parent = nullptr;
    try { parent = wuxm::VisualTreeHelper::GetParent(child); } catch (...) {}

    wuxc::Panel firstPanelParent = nullptr;
    wux::UIElement firstPanelSlot = nullptr;

    for (int depth = 0; depth < 10 && parent; depth++) {
        if (auto panel = parent.try_as<wuxc::Panel>()) {
            if (!firstPanelParent) {
                firstPanelParent = panel;
                firstPanelSlot = child.try_as<wux::UIElement>();
            }
            std::wstring pName = ElementName(panel);
            if (pName == L"CalendarCenterGrid" || pName == L"ClockAndCalendarCenterGrid" || pName == L"RootGrid") {
                hostOut = panel;
                slotOut = child.try_as<wux::UIElement>();
                t_horoscopePage.hostPanel = winrt::make_weak(hostOut);
                t_horoscopePage.calendarSlot = winrt::make_weak(slotOut);
                return hostOut && slotOut;
            }
        }
        child = parent;
        try { parent = wuxm::VisualTreeHelper::GetParent(child); } catch (...) { break; }
    }

    if (firstPanelParent && firstPanelSlot) {
        hostOut = firstPanelParent;
        slotOut = firstPanelSlot;
        t_horoscopePage.hostPanel = winrt::make_weak(hostOut);
        t_horoscopePage.calendarSlot = winrt::make_weak(slotOut);
        return true;
    }

    return false;
}

void SyncHoroscopePagePosition(wuxc::Panel const& hostPanel,
                               wux::UIElement const& calendarSlot,
                               wux::FrameworkElement const& pageElement) {
    if (!hostPanel || !calendarSlot || !pageElement) return;

    double topMargin = 4.0;
    try {
        if (auto slotFe = calendarSlot.try_as<wux::FrameworkElement>()) {
            int row = wuxc::Grid::GetRow(slotFe);
            int col = wuxc::Grid::GetColumn(slotFe);
            int rowSpan = wuxc::Grid::GetRowSpan(slotFe);
            int colSpan = wuxc::Grid::GetColumnSpan(slotFe);

            wuxc::Grid::SetRow(pageElement, row);
            wuxc::Grid::SetColumn(pageElement, col);
            wuxc::Grid::SetRowSpan(pageElement, rowSpan > 1 ? rowSpan : 1);
            wuxc::Grid::SetColumnSpan(pageElement, colSpan > 1 ? colSpan : 1);

            double slotHeight = slotFe.ActualHeight();
            if (slotHeight > 220.0 && slotHeight < 650.0) {
                pageElement.MaxHeight(slotHeight - 8.0);
            }

            if (row == 0) {
                wf::Point pt = calendarSlot.TransformToVisual(hostPanel).TransformPoint({0.0f, 0.0f});
                if (pt.Y > 20.0f && pt.Y < 260.0f) {
                    topMargin = static_cast<double>(pt.Y) + 4.0;
                }
            }
        }
    } catch (...) {}

    try {
        pageElement.Margin({10.0, topMargin, 10.0, 6.0});
    } catch (...) {}
}

void RestoreHoroscopeCalendarChildren() {
    for (const auto& saved : t_horoscopePage.hiddenChildren) {
        if (auto ui = saved.element.get()) {
            try {
                ui.Opacity(saved.opacity);
                ui.IsHitTestVisible(saved.hitTestVisible);
            } catch (...) {}
        }
    }
    t_horoscopePage.hiddenChildren.clear();
}

void RemoveExistingHoroscopePageFromHost(wuxc::Panel const& hostPanel) {
    if (auto clickTarget = t_horoscopePage.backClickTarget.get()) {
        if (t_horoscopePage.backClickHandler) {
            try { clickTarget.RemoveHandler(wux::UIElement::PointerPressedEvent(), t_horoscopePage.backClickHandler); } catch (...) {}
        }
    }
    t_horoscopePage.backClickTarget = nullptr;
    t_horoscopePage.backClickHandler = nullptr;

    if (!hostPanel) return;
    try {
        int count = wuxm::VisualTreeHelper::GetChildrenCount(hostPanel);
        for (int i = count - 1; i >= 0; i--) {
            auto child = wuxm::VisualTreeHelper::GetChild(hostPanel, i);
            if (ElementName(child) == kCustomHoroscopePageName) {
                if (auto ui = child.try_as<wux::UIElement>()) {
                    uint32_t idx = 0;
                    if (hostPanel.Children().IndexOf(ui, idx)) {
                        hostPanel.Children().RemoveAt(idx);
                    }
                }
            }
        }
    } catch (...) {}
    t_horoscopePage.pageRoot = nullptr;
}

void UpdateHoroscopePageOnCurrentThread() {
    if (g_shuttingDown) return;
    ModSettings settings = GetSettings();
    if (!settings.enableCalendarFlyout || !settings.enableHoroscopePage) {
        t_selectedHoroscopeKey = 0;
    }

    wuxc::Panel hostPanel = nullptr;
    wux::UIElement calendarSlot = nullptr;
    if (!ResolveCalendarSlotAndHost(hostPanel, calendarSlot)) return;

    bool isLightTheme = DetectPanelLightTheme(hostPanel);
    if (t_horoscopePage.renderedKey == t_selectedHoroscopeKey &&
        (t_selectedHoroscopeKey == 0 || t_horoscopePage.renderedIsLightTheme == isLightTheme)) {
        return;
    }

    const bool showDetail = (t_selectedHoroscopeKey != 0);

    try {
        RemoveExistingHoroscopePageFromHost(hostPanel);

        if (showDetail) {
            bool vi = UseVietnameseLabels(settings);
            auto newCardRoot = BuildModernHoroscopeCardView(t_selectedHoroscopeKey, vi, isLightTheme);
            if (newCardRoot) {
                SyncHoroscopePagePosition(hostPanel, calendarSlot, newCardRoot);
                hostPanel.Children().Append(newCardRoot);
                t_horoscopePage.pageRoot = winrt::make_weak(newCardRoot);
                t_horoscopePage.renderedIsLightTheme = isLightTheme;

                if (t_horoscopePage.hiddenChildren.empty()) {
                    wux::UIElement targetToHide = calendarSlot ? calendarSlot : t_calendarView.get().try_as<wux::UIElement>();
                    if (targetToHide) {
                        t_horoscopePage.hiddenChildren.push_back(
                            {winrt::make_weak(targetToHide), targetToHide.Opacity(), targetToHide.IsHitTestVisible()});
                        targetToHide.Opacity(0.0);
                        targetToHide.IsHitTestVisible(false);
                    }
                }
                t_horoscopePage.renderedKey = t_selectedHoroscopeKey;
            } else {
                RestoreHoroscopeCalendarChildren();
                t_selectedHoroscopeKey = 0;
                t_horoscopePage.renderedKey = 0;
            }
        } else {
            RestoreHoroscopeCalendarChildren();
            t_horoscopePage.renderedKey = 0;
        }

        t_applyWrote = true;
    } catch (...) {
        LogCalendarException(L"Update horoscope page");
        RestoreHoroscopeCalendarChildren();
        RemoveExistingHoroscopePageFromHost(hostPanel);
        t_horoscopePage.renderedKey = -1;
    }
}

////////////////////////////////////////////////////////////////////////////////
// Scoped Calendar Header & Dynamic Month/Year Header Synchronization

bool ComputeDisplayedMonthYearFromGrid(int& outYear, int& outMonth) {
    auto calView = t_calendarView.get();
    if (!calView) return false;

    double cvWidth = 300.0;
    double cvHeight = 340.0;
    try {
        if (calView.ActualWidth() > 50.0) cvWidth = calView.ActualWidth();
        if (calView.ActualHeight() > 50.0) cvHeight = calView.ActualHeight();
    } catch (...) {}

    std::unordered_map<int, int> ymCounts;
    int visibleCellCount = 0;
    int bestYm = 0;
    int bestCount = 0;

    for (const auto& tracked : t_dayItems) {
        auto item = tracked.item.get();
        if (!item) continue;
        try {
            if (item.Visibility() != wux::Visibility::Visible) continue;
            if (item.ActualWidth() < 8.0 || item.ActualHeight() < 8.0) continue;

            wf::Point pt = item.TransformToVisual(calView).TransformPoint({0.0f, 0.0f});
            if (pt.Y < 20.0f || pt.Y > cvHeight - 10.0f) continue;
            if (pt.X < -10.0f || pt.X > cvWidth + 10.0f) continue;

            bool ancestorHidden = false;
            wux::DependencyObject curr = item;
            for (int d = 0; d < 8 && curr && curr != calView; d++) {
                if (auto ui = curr.try_as<wux::UIElement>()) {
                    if (ui.Visibility() != wux::Visibility::Visible || ui.Opacity() < 0.1) {
                        ancestorHidden = true;
                        break;
                    }
                }
                curr = wuxm::VisualTreeHelper::GetParent(curr);
            }
            if (ancestorHidden) continue;

            int32_t k = DateKeyFromDateTime(item.Date());
            if (k <= 0) continue;

            visibleCellCount++;
            int ym = k / 100;
            int c = ++ymCounts[ym];
            if (c > bestCount) {
                bestCount = c;
                bestYm = ym;
            }
        } catch (...) {}
    }

    if (visibleCellCount >= 20 && bestYm > 0) {
        outYear = bestYm / 100;
        outMonth = bestYm % 100;
        return (outMonth >= 1 && outMonth <= 12);
    }

    return false;
}

void SyncCalendarMonthYearHeader(bool vi) {
    if (t_selectedHoroscopeKey != 0) return;
    auto calView = t_calendarView.get();
    if (!calView) return;

    wuxc::TextBlock bannerTb = t_monthYearBannerTb.get();
    wuxc::Button headerBtn = t_monthYearHeaderBtn.get();

    if (!bannerTb || !headerBtn) {
        std::vector<FoundElement> descendants;
        CollectDescendants(calView, descendants);
        for (const auto& f : descendants) {
            if (f.element.try_as<wuxc::CalendarViewDayItem>()) continue;
            if (auto btn = f.element.try_as<wuxc::Button>()) {
                if (ElementName(btn) == L"HeaderButton") {
                    headerBtn = btn;
                    t_monthYearHeaderBtn = winrt::make_weak(btn);
                    std::vector<FoundElement> btnSub;
                    CollectDescendants(btn, btnSub);
                    for (const auto& sub : btnSub) {
                        if (auto innerTb = sub.element.try_as<wuxc::TextBlock>()) {
                            bannerTb = innerTb;
                            t_monthYearBannerTb = winrt::make_weak(innerTb);
                            break;
                        }
                    }
                    if (bannerTb) break;
                }
            }
            if (!bannerTb) {
                if (auto tb = f.element.try_as<wuxc::TextBlock>()) {
                    if (IsMonthYearBannerString(ElementText(tb))) {
                        bannerTb = tb;
                        t_monthYearBannerTb = winrt::make_weak(tb);
                    }
                }
            }
        }
    }

    if (!bannerTb) return;

    auto containsRangeDash = [](std::wstring const& s) {
        return s.find(L'-') != std::wstring::npos ||
               s.find(L'\u2013') != std::wstring::npos ||
               s.find(L'\u2014') != std::wstring::npos;
    };

    std::wstring curText = ElementText(bannerTb);
    if (!curText.empty() && curText != t_monthYearBannerAppliedText && t_monthYearBannerSavedText.empty()) {
        t_monthYearBannerSavedText = curText;
    }

    int visYear = 0, visMonth = 0;
    bool isMonthViewActive = ComputeDisplayedMonthYearFromGrid(visYear, visMonth);

    if (isMonthViewActive) {
        t_lastKnownCalendarYear = visYear;
        WCHAR desiredBuf[64]{};
        if (vi) {
            _snwprintf_s(desiredBuf, _TRUNCATE, L"%s năm %d", kMonthsVi[visMonth - 1], visYear);
        } else {
            _snwprintf_s(desiredBuf, _TRUNCATE, L"%s %d", kMonthsEn[visMonth - 1], visYear);
        }
        std::wstring desired = desiredBuf;
        if (curText != desired) {
            try {
                bannerTb.Text(desired);
                t_monthYearBannerAppliedText = desired;
                t_applyWrote = true;
            } catch (...) {}
        }
    } else {
        std::wstring currentTbText = curText;
        std::wstring nativeBtnContent;
        if (headerBtn) {
            try {
                if (auto contentObj = headerBtn.Content()) {
                    if (auto hstr = contentObj.try_as<winrt::hstring>()) {
                        nativeBtnContent = TrimWhitespace(hstr->c_str());
                    }
                }
            } catch (...) {}
        }

        int extractedY = 0;
        if (!nativeBtnContent.empty() && !IsMonthYearBannerString(nativeBtnContent)) {
            if (ExtractYearFromText(nativeBtnContent, extractedY) && !containsRangeDash(nativeBtnContent)) {
                t_lastKnownCalendarYear = extractedY;
            }
            if (containsRangeDash(nativeBtnContent)) {
                if (currentTbText != nativeBtnContent) {
                    try {
                        bannerTb.Text(nativeBtnContent);
                        t_monthYearBannerAppliedText = nativeBtnContent;
                        t_applyWrote = true;
                    } catch (...) {}
                }
                return;
            }
        } else if (!currentTbText.empty() && !IsMonthYearBannerString(currentTbText)) {
            if (containsRangeDash(currentTbText)) {
                return;
            }
            if (ExtractYearFromText(currentTbText, extractedY)) {
                t_lastKnownCalendarYear = extractedY;
            }
        }

        if (t_lastKnownCalendarYear < 1900) {
            SYSTEMTIME stCur{};
            GetLocalTime(&stCur);
            t_lastKnownCalendarYear = stCur.wYear;
        }
        WCHAR yearHeaderBuf[64]{};
        if (vi) {
            _snwprintf_s(yearHeaderBuf, _TRUNCATE, L"Năm %d", t_lastKnownCalendarYear);
        } else {
            _snwprintf_s(yearHeaderBuf, _TRUNCATE, L"%d", t_lastKnownCalendarYear);
        }
        std::wstring desiredYearHeader = yearHeaderBuf;
        if (currentTbText != desiredYearHeader) {
            try {
                bannerTb.Text(desiredYearHeader);
                t_monthYearBannerAppliedText = desiredYearHeader;
                t_applyWrote = true;
            } catch (...) {}
        }
    }
}

void ApplyOrUpdateTranslatedTextBlock(wuxc::TextBlock const& tb) {
    if (!tb) return;

    std::wstring text = ElementText(tb);
    if (IsMonthYearBannerString(text)) {
        if (!t_monthYearBannerTb.get()) {
            t_monthYearBannerTb = winrt::make_weak(tb);
        }
        return;
    }

    void* abi = winrt::get_abi(tb);
    auto& st = t_translatedLabels[abi];
    if (st.busy) return;
    st.busy = true;
    struct Guard { bool& b; ~Guard() { b = false; } } guard{st.busy};

    st.label = winrt::make_weak(tb);
    std::wstring outVi;
    if (TranslateCalendarExtraTextToVi(text, outVi)) {
        if (text != st.appliedText) {
            st.savedText = text;
        }
        if (text != outVi) {
            try {
                tb.Text(outVi);
                st.appliedText = outVi;
                t_applyWrote = true;
            } catch (...) {}
        }
        if (st.propToken == 0) {
            try {
                st.propToken = tb.RegisterPropertyChangedCallback(
                    wuxc::TextBlock::TextProperty(),
                    [](wux::DependencyObject const& sender, wux::DependencyProperty const&) {
                        if (g_shuttingDown) return;
                        if (!UseVietnameseLabels(GetSettings())) return;
                        if (auto targetTb = sender.try_as<wuxc::TextBlock>()) {
                            ApplyOrUpdateTranslatedTextBlock(targetTb);
                        }
                    });
            } catch (...) {}
        }
    }
}

void RestoreTranslatedCalendarLabels() {
    if (auto bannerTb = t_monthYearBannerTb.get()) {
        if (!t_monthYearBannerSavedText.empty() && ElementText(bannerTb) == t_monthYearBannerAppliedText) {
            try { bannerTb.Text(t_monthYearBannerSavedText); } catch (...) {}
        }
    }
    t_monthYearBannerSavedText.clear();
    t_monthYearBannerAppliedText.clear();
    t_monthYearBannerTb = nullptr;
    t_monthYearHeaderBtn = nullptr;

    for (auto& kv : t_translatedLabels) {
        if (auto tb = kv.second.label.get()) {
            if (kv.second.propToken != 0) {
                try { tb.UnregisterPropertyChangedCallback(wuxc::TextBlock::TextProperty(), kv.second.propToken); } catch (...) {}
            }
            try {
                if (ElementText(tb) == kv.second.appliedText && !kv.second.savedText.empty()) {
                    tb.Text(kv.second.savedText);
                }
            } catch (...) {}
        }
    }
    t_translatedLabels.clear();
}

void UpdateHeaderLabelOnCurrentThread() {
    ModSettings settings = GetSettings();
    if (!settings.enableCalendarFlyout) return;

    bool vi = UseVietnameseLabels(settings);

    SyncCalendarMonthYearHeader(vi);

    wuxc::Panel headerPanel = t_headerState.headerPanel.get();
    if (!headerPanel) return;

    wuxc::TextBlock headerLabel = t_headerState.headerLabel.get();
    wuxc::TextBlock primaryButtonTextBlock = t_headerState.primarySolarLabel.get();

    if (!headerLabel || !primaryButtonTextBlock) {
        try {
            int count = wuxm::VisualTreeHelper::GetChildrenCount(headerPanel);
            for (int i = 0; i < count; i++) {
                auto child = wuxm::VisualTreeHelper::GetChild(headerPanel, i);
                if (!child) continue;

                if (auto tb = child.try_as<wuxc::TextBlock>()) {
                    headerLabel = tb;
                    t_headerState.createdByMod = (ElementName(tb) == kCustomHeaderLunarName);
                    continue;
                }

                if (!primaryButtonTextBlock) {
                    std::vector<FoundElement> sub;
                    CollectDescendants(child, sub);
                    for (const auto& f : sub) {
                        if (auto innerTb = f.element.try_as<wuxc::TextBlock>()) {
                            primaryButtonTextBlock = innerTb;
                            break;
                        }
                    }
                }
            }

            if (primaryButtonTextBlock) {
                t_headerState.primarySolarLabel = winrt::make_weak(primaryButtonTextBlock);
            }

            if (headerLabel && !t_headerState.createdByMod && !t_headerState.hasSavedState) {
                try {
                    t_headerState.savedText = headerLabel.Text().c_str();
                    t_headerState.savedVisibility = headerLabel.Visibility();
                    t_headerState.hasSavedState = true;
                } catch (...) {}
            }

            if (!headerLabel) {
                wuxc::TextBlock newHeaderLunar;
                newHeaderLunar.Name(kCustomHeaderLunarName);
                newHeaderLunar.FontSize(13.5);
                newHeaderLunar.Opacity(0.85);
                newHeaderLunar.Margin({12, 0, 12, 6});
                if (primaryButtonTextBlock) {
                    try {
                        newHeaderLunar.Foreground(primaryButtonTextBlock.Foreground());
                    } catch (...) {}
                }

                headerPanel.Children().Append(newHeaderLunar);
                headerLabel = newHeaderLunar;
                t_headerState.createdByMod = true;
            }

            if (headerLabel) {
                t_headerState.headerLabel = winrt::make_weak(headerLabel);
            }
        } catch (...) {}
    }

    SYSTEMTIME st{};
    GetLocalTime(&st);

    if (primaryButtonTextBlock) {
        try {
            std::wstring currentPrimary = ElementText(primaryButtonTextBlock);
            if (vi) {
                int jdn = CalculateJDN(st.wDay, st.wMonth, st.wYear);
                int weekdayIdx = ((jdn % 7) + 7) % 7;
                int monthIdx = (st.wMonth >= 1 && st.wMonth <= 12) ? (st.wMonth - 1) : 0;
                WCHAR primaryViBuf[128]{};
                _snwprintf_s(primaryViBuf, _TRUNCATE, L"%s, %d %s",
                             kWeekdaysViFull[weekdayIdx], st.wDay, kMonthsVi[monthIdx]);
                std::wstring desiredPrimary = primaryViBuf;

                if (currentPrimary != desiredPrimary) {
                    if (currentPrimary != t_headerState.appliedPrimaryText) {
                        t_headerState.savedPrimaryText = currentPrimary;
                        t_headerState.hasSavedPrimaryText = true;
                    }
                    primaryButtonTextBlock.Text(desiredPrimary);
                    t_headerState.appliedPrimaryText = desiredPrimary;
                    t_applyWrote = true;
                }
            } else if (t_headerState.hasSavedPrimaryText) {
                if (currentPrimary == t_headerState.appliedPrimaryText && !t_headerState.savedPrimaryText.empty()) {
                    primaryButtonTextBlock.Text(t_headerState.savedPrimaryText);
                    t_applyWrote = true;
                }
                t_headerState.hasSavedPrimaryText = false;
                t_headerState.appliedPrimaryText.clear();
            }
        } catch (...) {}
    }

    if (headerLabel) {
        int lDay, lMonth, lYear;
        bool isLeap;
        std::wstring canChi;
        GetVietnameseLunarDate(st.wYear, st.wMonth, st.wDay, lDay, lMonth, lYear, isLeap, canChi);

        SolarTermInfo stInfo = EvaluateSolarTerm(st.wDay == 0 ? 1 : st.wDay, st.wMonth, st.wYear, vi);

        WCHAR buffer[160]{};
        if (vi) {
            if (isLeap) {
                _snwprintf_s(buffer, _TRUNCATE, L"%d Tháng %d (Nhuận) Năm %s • Tiết %s",
                             lDay, lMonth, canChi.c_str(), stInfo.name);
            } else {
                _snwprintf_s(buffer, _TRUNCATE, L"%d Tháng %d Năm %s • Tiết %s",
                             lDay, lMonth, canChi.c_str(), stInfo.name);
            }
        } else {
            if (isLeap) {
                _snwprintf_s(buffer, _TRUNCATE, L"Lunar: %d/%d (Leap), %s • %s",
                             lDay, lMonth, canChi.c_str(), stInfo.name);
            } else {
                _snwprintf_s(buffer, _TRUNCATE, L"Lunar: %d/%d, Year of %s • %s",
                             lDay, lMonth, canChi.c_str(), stInfo.name);
            }
        }

        std::wstring desired = buffer;
        std::wstring current;
        try { current = headerLabel.Text().c_str(); } catch (...) {}

        try {
            if (headerLabel.Visibility() != wux::Visibility::Visible) {
                headerLabel.Visibility(wux::Visibility::Visible);
                t_applyWrote = true;
            }
        } catch (...) {}

        if (current != desired) {
            try {
                headerLabel.Text(desired);
                t_applyWrote = true;
            } catch (...) {}
        }
    }
}

////////////////////////////////////////////////////////////////////////////////
// Keeping the Calendar Flyout Up to Date

thread_local winrt::Windows::System::DispatcherQueueTimer t_sweepTimer{nullptr};
thread_local winrt::Windows::System::DispatcherQueueTimer::Tick_revoker t_sweepTimerRevoker;

constexpr int kSweepIntervalMs = 250;
constexpr int kSweepQuietTicksToStop = 20;
thread_local int t_sweepQuietTicks = 0;

void StopSweepTimer() {
    t_sweepQuietTicks = 0;
    if (t_sweepTimer) {
        try { t_sweepTimer.Stop(); } catch (...) {}
    }
}

void StartSweepTimer() {
    t_sweepQuietTicks = 0;
    try {
        if (!t_sweepTimer) {
            auto dispatcherQueue = winrt::Windows::System::DispatcherQueue::GetForCurrentThread();
            if (!dispatcherQueue) return;
            t_sweepTimer = dispatcherQueue.CreateTimer();
            t_sweepTimer.Interval(std::chrono::milliseconds{kSweepIntervalMs});
            t_sweepTimerRevoker = t_sweepTimer.Tick(
                winrt::auto_revoke,
                [](winrt::Windows::System::DispatcherQueueTimer const&, wf::IInspectable const&) {
                    if (g_shuttingDown) return;
                    SweepDayItems();
                });
        }
        if (!t_sweepTimer.IsRunning()) t_sweepTimer.Start();
    } catch (...) {}
}

struct CoreWindowTriggers {
    wuc::CoreWindow coreWindow{nullptr};
    winrt::event_token activatedToken{};
    winrt::event_token visibilityChangedToken{};
};

thread_local CoreWindowTriggers t_windowTriggers;

constexpr ULONGLONG kCalendarOpenedDebounceMs = 300;
thread_local ULONGLONG t_lastCalendarOpenedTick = 0;

void OnCalendarOpenedOnCurrentThread();
void InitializeForCurrentThread();
void UninitializeDayItemsForCurrentThread();

void RegisterCalendarTriggersOnCurrentThread() {
    try {
        if (t_windowTriggers.coreWindow) return;
        auto coreWindow = wuc::CoreWindow::GetForCurrentThread();
        if (!coreWindow) return;
        t_windowTriggers.coreWindow = coreWindow;
        t_windowTriggers.activatedToken = coreWindow.Activated(
            [](wuc::CoreWindow const&, wuc::WindowActivatedEventArgs const& args) {
                if (g_shuttingDown) return;
                if (args.WindowActivationState() != wuc::CoreWindowActivationState::Deactivated) {
                    OnCalendarOpenedOnCurrentThread();
                }
            });
        t_windowTriggers.visibilityChangedToken = coreWindow.VisibilityChanged(
            [](wuc::CoreWindow const&, wuc::VisibilityChangedEventArgs const& args) {
                if (g_shuttingDown) return;
                if (args.Visible()) OnCalendarOpenedOnCurrentThread();
            });
    } catch (...) {}
}

void UnregisterCalendarTriggersOnCurrentThread() {
    try {
        auto coreWindow = t_windowTriggers.coreWindow;
        if (coreWindow) {
            if (t_windowTriggers.activatedToken.value != 0) coreWindow.Activated(t_windowTriggers.activatedToken);
            if (t_windowTriggers.visibilityChangedToken.value != 0) coreWindow.VisibilityChanged(t_windowTriggers.visibilityChangedToken);
        }
    } catch (...) {}
    t_windowTriggers = {};
}

thread_local wux::FrameworkElement t_layoutUpdatedElement{nullptr};
thread_local winrt::event_token t_layoutUpdatedToken{};
thread_local ULONGLONG t_layoutUpdatedStartTick = 0;
thread_local ULONGLONG t_lastLayoutUpdatedPassTick = 0;

constexpr ULONGLONG kLayoutUpdatedWatchMs = 8000;
constexpr ULONGLONG kLayoutUpdatedThrottleMs = 120;

void RevokeLayoutUpdatedWatch() {
    if (t_layoutUpdatedToken.value != 0) {
        auto element = t_layoutUpdatedElement;
        if (element) {
            try { element.LayoutUpdated(t_layoutUpdatedToken); } catch (...) {}
        }
    }
    t_layoutUpdatedToken = {};
    t_layoutUpdatedElement = nullptr;
}

void OnCalendarLayoutUpdatedOnCurrentThread() {
    if (g_shuttingDown) return;
    const ULONGLONG now = GetTickCount64();
    if (now - t_layoutUpdatedStartTick > kLayoutUpdatedWatchMs) {
        RevokeLayoutUpdatedWatch();
        return;
    }
    if (now - t_lastLayoutUpdatedPassTick < kLayoutUpdatedThrottleMs) return;
    t_lastLayoutUpdatedPassTick = now;
    SweepDayItems();
}

void WatchCalendarLayoutOnCurrentThread() {
    t_layoutUpdatedStartTick = GetTickCount64();
    if (t_layoutUpdatedToken.value != 0) return;
    try {
        auto window = wux::Window::Current();
        if (!window) return;
        auto root = window.Content().try_as<wux::FrameworkElement>();
        if (!root) return;
        t_layoutUpdatedElement = root;
        t_lastLayoutUpdatedPassTick = 0;
        t_layoutUpdatedToken = root.LayoutUpdated(
            [](wf::IInspectable const&, wf::IInspectable const&) {
                OnCalendarLayoutUpdatedOnCurrentThread();
            });
    } catch (...) { RevokeLayoutUpdatedWatch(); }
}

constexpr size_t kMaxScannedElements = 16384;
constexpr int kMaxScanDepth = 96;

void CollectDayItemsFromElement(wux::DependencyObject const& root,
                                size_t& budget,
                                int depth,
                                bool insideCalendarCenter,
                                bool insideCalendarView,
                                bool vi) {
    if (!root || budget == 0 || depth > kMaxScanDepth) return;
    budget--;

    std::wstring name = ElementName(root);
    if (name == L"NotificationCenterGrid" || name == L"CustomCalendarView" || name == kCustomHoroscopePageName) {
        return;
    }
    if (name == L"CalendarCenterGrid" || name == L"ClockAndCalendarCenterGrid") {
        insideCalendarCenter = true;
    }

    if (name == L"CalendarHeader" || name == L"DateHeader" || name == L"ClockAndCalendarHeader") {
        insideCalendarCenter = true;
        if (auto panel = root.try_as<wuxc::Panel>()) {
            t_headerState.headerPanel = winrt::make_weak(panel);
        }
    }

    if (auto cv = root.try_as<wuxc::CalendarView>()) {
        insideCalendarCenter = true;
        insideCalendarView = true;
        auto prevCv = t_calendarView.get();
        if (prevCv != cv) {
            if (prevCv && t_calendarViewHandlersAdded) {
                try {
                    if (t_cvPressedHandler) prevCv.RemoveHandler(wux::UIElement::PointerPressedEvent(), t_cvPressedHandler);
                    if (t_cvReleasedHandler) prevCv.RemoveHandler(wux::UIElement::PointerReleasedEvent(), t_cvReleasedHandler);
                    if (t_cvWheelHandler) prevCv.RemoveHandler(wux::UIElement::PointerWheelChangedEvent(), t_cvWheelHandler);
                } catch (...) {}
            }
            t_cvPressedHandler = nullptr;
            t_cvReleasedHandler = nullptr;
            t_cvWheelHandler = nullptr;
            t_calendarView = winrt::make_weak(cv);
            t_calendarViewHandlersAdded = false;
        }
        if (!t_calendarViewHandlersAdded) {
            try {
                t_cvPressedHandler = winrt::box_value(wuxi::PointerEventHandler(
                    [](wf::IInspectable const&, wuxi::PointerRoutedEventArgs const&) {
                        if (g_shuttingDown) return;
                        StartSweepTimer();
                        WatchCalendarLayoutOnCurrentThread();
                    }));
                t_cvReleasedHandler = winrt::box_value(wuxi::PointerEventHandler(
                    [](wf::IInspectable const&, wuxi::PointerRoutedEventArgs const&) {
                        if (g_shuttingDown) return;
                        StartSweepTimer();
                        WatchCalendarLayoutOnCurrentThread();
                    }));
                t_cvWheelHandler = winrt::box_value(wuxi::PointerEventHandler(
                    [](wf::IInspectable const&, wuxi::PointerRoutedEventArgs const&) {
                        if (g_shuttingDown) return;
                        StartSweepTimer();
                        WatchCalendarLayoutOnCurrentThread();
                    }));
                cv.AddHandler(wux::UIElement::PointerPressedEvent(), t_cvPressedHandler, true);
                cv.AddHandler(wux::UIElement::PointerReleasedEvent(), t_cvReleasedHandler, true);
                cv.AddHandler(wux::UIElement::PointerWheelChangedEvent(), t_cvWheelHandler, true);
                t_calendarViewHandlersAdded = true;
            } catch (...) {}
        }
    }

    if (auto dayItem = root.try_as<wuxc::CalendarViewDayItem>()) {
        TrackDayItem(dayItem);
        return;
    }

    if (vi && (insideCalendarView || insideCalendarCenter)) {
        if (auto tb = root.try_as<wuxc::TextBlock>()) {
            ApplyOrUpdateTranslatedTextBlock(tb);
        }
    }

    int count = 0;
    try { count = wuxm::VisualTreeHelper::GetChildrenCount(root); } catch (...) { return; }
    for (int childIndex = 0; childIndex < count; childIndex++) {
        wux::DependencyObject child = nullptr;
        try { child = wuxm::VisualTreeHelper::GetChild(root, childIndex); } catch (...) { continue; }
        CollectDayItemsFromElement(child, budget, depth + 1, insideCalendarCenter, insideCalendarView, vi);
    }
}

void CollectDayItemsOnCurrentThread() {
    wux::Window window = nullptr;
    try { window = wux::Window::Current(); } catch (...) { return; }
    if (!window) return;
    bool vi = UseVietnameseLabels(GetSettings());
    if (!vi && !t_translatedLabels.empty()) {
        RestoreTranslatedCalendarLabels();
    }
    try {
        size_t budget = kMaxScannedElements;
        if (auto content = window.Content()) {
            CollectDayItemsFromElement(content, budget, 0, false, false, vi);
        }
        for (auto popup : wuxm::VisualTreeHelper::GetOpenPopups(window)) {
            if (budget == 0) break;
            if (auto child = popup.Child()) {
                CollectDayItemsFromElement(child, budget, 0, false, false, vi);
            }
        }
    } catch (...) {}
}

void OnCalendarOpenedOnCurrentThread() {
    if (g_shuttingDown) return;
    InitializeForCurrentThread();
    const ULONGLONG now = GetTickCount64();
    if (now - t_lastCalendarOpenedTick < kCalendarOpenedDebounceMs) return;
    t_lastCalendarOpenedTick = now;

    t_selectedHoroscopeKey = 0;

    if (!GetSettings().enableCalendarFlyout) return;

    EnsureIcsCacheLoadedInMemory();
    TriggerGoogleCalendarSyncIfNeeded(true);

    RegisterCalendarTriggersOnCurrentThread();
    SweepDayItems();
    StartSweepTimer();
    WatchCalendarLayoutOnCurrentThread();
}

void SweepDayItems() {
    if (g_shuttingDown) return;
    ModSettings settings = GetSettings();
    if (!settings.enableCalendarFlyout) {
        UninitializeDayItemsForCurrentThread();
        return;
    }

    TriggerGoogleCalendarSyncIfNeeded(false);

    t_applyWrote = false;
    uint32_t currentGen = g_icsDataGeneration.load();
    if (currentGen != t_lastSeenIcsGeneration) {
        t_lastSeenIcsGeneration = currentGen;
        t_horoscopePage.renderedKey = -1;
        t_applyWrote = true;
    }

    InitializeForCurrentThread();
    RegisterCalendarTriggersOnCurrentThread();
    CollectDayItemsOnCurrentThread();

    for (size_t i = 0; i < t_dayItems.size();) {
        auto item = t_dayItems[i].item.get();
        if (!item) {
            t_dayItems.erase(t_dayItems.begin() + i);
            continue;
        }
        ApplyToDayItem(item, &settings);
        i++;
    }

    UpdateHeaderLabelOnCurrentThread();
    UpdateHoroscopePageOnCurrentThread();

    for (auto it = t_cells.begin(); it != t_cells.end();) {
        if (it->second->item.get()) ++it;
        else it = t_cells.erase(it);
    }
    for (auto it = t_labelOwners.begin(); it != t_labelOwners.end();) {
        if (it->second.get()) ++it;
        else it = t_labelOwners.erase(it);
    }
    for (auto it = t_translatedLabels.begin(); it != t_translatedLabels.end();) {
        if (it->second.label.get()) ++it;
        else it = t_translatedLabels.erase(it);
    }

    if (t_applyWrote || g_icsSyncInProgress.load()) t_sweepQuietTicks = 0;
    else if (++t_sweepQuietTicks >= kSweepQuietTicksToStop) StopSweepTimer();
}

void UninitializeDayItemsForCurrentThread() {
    RevokeLayoutUpdatedWatch();
    if (auto cv = t_calendarView.get()) {
        if (t_calendarViewHandlersAdded) {
            try {
                if (t_cvPressedHandler) cv.RemoveHandler(wux::UIElement::PointerPressedEvent(), t_cvPressedHandler);
                if (t_cvReleasedHandler) cv.RemoveHandler(wux::UIElement::PointerReleasedEvent(), t_cvReleasedHandler);
                if (t_cvWheelHandler) cv.RemoveHandler(wux::UIElement::PointerWheelChangedEvent(), t_cvWheelHandler);
            } catch (...) {}
        }
    }
    t_cvPressedHandler = nullptr;
    t_cvReleasedHandler = nullptr;
    t_cvWheelHandler = nullptr;
    t_calendarView = nullptr;
    t_calendarViewHandlersAdded = false;

    RestoreTranslatedCalendarLabels();

    for (auto& entry : t_cells) {
        DayCell& cell = *entry.second;
        auto item = cell.item.get();
        if (item) {
            if (cell.dateChangedToken != 0) {
                try { item.UnregisterPropertyChangedCallback(wuxc::CalendarViewDayItem::DateProperty(), cell.dateChangedToken); } catch (...) {}
                cell.dateChangedToken = 0;
            }
            if (cell.pointerPressedHandler) {
                try { item.RemoveHandler(wux::UIElement::PointerPressedEvent(), cell.pointerPressedHandler); } catch (...) {}
                cell.pointerPressedHandler = nullptr;
            }
            try {
                if (cell.itemColor.hadColor) RestoreControlForeground(item, cell.itemColor);
            } catch (...) {}
        }

        if (auto lunarLabel = cell.lunarLabel.get()) {
            if (cell.lunarLabelChangedToken) {
                try { lunarLabel.UnregisterPropertyChangedCallback(wuxc::TextBlock::TextProperty(), cell.lunarLabelChangedToken); } catch (...) {}
                cell.lunarLabelChangedToken = 0;
            }
            if (cell.createdByMod) {
                if (auto parentPanel = cell.createdParentPanel.get()) {
                    try {
                        parentPanel.ClearValue(wux::FrameworkElement::MinWidthProperty());
                        parentPanel.ClearValue(wux::FrameworkElement::HorizontalAlignmentProperty());
                        uint32_t idx = 0;
                        if (parentPanel.Children().IndexOf(lunarLabel, idx)) {
                            parentPanel.Children().RemoveAt(idx);
                        }
                    } catch (...) {}
                }
            } else {
                try {
                    if (auto parent = wuxm::VisualTreeHelper::GetParent(lunarLabel)) {
                        if (auto parentFe = parent.try_as<wux::FrameworkElement>()) {
                            parentFe.ClearValue(wux::FrameworkElement::MinWidthProperty());
                            parentFe.ClearValue(wux::FrameworkElement::HorizontalAlignmentProperty());
                        }
                    }
                    lunarLabel.RenderTransform(nullptr);
                    lunarLabel.ClearValue(wux::FrameworkElement::MarginProperty());
                    lunarLabel.ClearValue(wux::FrameworkElement::WidthProperty());
                    lunarLabel.ClearValue(wux::FrameworkElement::MaxWidthProperty());
                    lunarLabel.ClearValue(wux::FrameworkElement::MinWidthProperty());
                    if (cell.hasSavedText) lunarLabel.Text(cell.savedText);
                    if (cell.hasSavedVisibility) lunarLabel.Visibility(cell.savedVisibility);
                    if (cell.lunarColor.hadColor) RestoreForeground(lunarLabel, cell.lunarColor);
                } catch (...) {}
            }
        }

        if (auto solarLabel = cell.solarLabel.get()) {
            if (cell.solarLabelChangedToken) {
                try { solarLabel.UnregisterPropertyChangedCallback(wuxc::TextBlock::TextProperty(), cell.solarLabelChangedToken); } catch (...) {}
                cell.solarLabelChangedToken = 0;
            }
            try {
                solarLabel.RenderTransform(nullptr);
                solarLabel.ClearValue(wux::FrameworkElement::MarginProperty());
                solarLabel.ClearValue(wux::FrameworkElement::MinWidthProperty());
                if (cell.key != 0) {
                    WCHAR cleanDay[16]{};
                    _snwprintf_s(cleanDay, _TRUNCATE, L"%d", cell.key % 100);
                    solarLabel.Text(cleanDay);
                }
                if (cell.solarColor.hadColor) RestoreForeground(solarLabel, cell.solarColor);
            } catch (...) {}
        }
    }

    if (auto primarySolar = t_headerState.primarySolarLabel.get()) {
        if (t_headerState.hasSavedPrimaryText && !t_headerState.savedPrimaryText.empty()) {
            try { primarySolar.Text(t_headerState.savedPrimaryText); } catch (...) {}
        }
    }

    if (auto headerLabel = t_headerState.headerLabel.get()) {
        if (t_headerState.createdByMod) {
            if (auto headerPanel = t_headerState.headerPanel.get()) {
                try {
                    uint32_t idx = 0;
                    if (headerPanel.Children().IndexOf(headerLabel, idx)) {
                        headerPanel.Children().RemoveAt(idx);
                    }
                } catch (...) {}
            }
        } else if (t_headerState.hasSavedState) {
            try {
                headerLabel.Text(t_headerState.savedText);
                headerLabel.Visibility(t_headerState.savedVisibility);
            } catch (...) {}
        }
    }
    t_headerState = {};

    RestoreHoroscopeCalendarChildren();
    if (auto hostPanel = t_horoscopePage.hostPanel.get()) {
        RemoveExistingHoroscopePageFromHost(hostPanel);
    }
    t_horoscopePage = {};
    t_selectedHoroscopeKey = 0;

    decltype(t_cells)().swap(t_cells);
    decltype(t_dayItems)().swap(t_dayItems);
    decltype(t_labelOwners)().swap(t_labelOwners);

    t_sweepQuietTicks = 0;
    try { if (t_sweepTimer) t_sweepTimer.Stop(); } catch (...) {}
    t_sweepTimerRevoker.revoke();
    t_sweepTimer = nullptr;
}

////////////////////////////////////////////////////////////////////////////////
// Windows 10 Taskbar Clock & Direct2D Color-Emoji Acrylic Tooltip (explorer.exe)

thread_local int t_refreshIconDepth = 0;
struct ThreadDepthGuard {
    int& depth;
    explicit ThreadDepthGuard(int& d) : depth(d) { depth++; }
    ~ThreadDepthGuard() { if (depth > 0) depth--; }
};

std::atomic<HWND> g_cachedTrayWnd{nullptr};
std::atomic<DWORD> g_cachedTrayThreadId{0};

using GetTimeFormatEx_t = decltype(&GetTimeFormatEx);
GetTimeFormatEx_t GetTimeFormatEx_Original;

using GetDateFormatEx_t = decltype(&GetDateFormatEx);
GetDateFormatEx_t GetDateFormatEx_Original;

using ClockButton_v_GetTimeString_t = HRESULT(WINAPI*)(LPVOID pThis, WORD flags, LPWSTR buf, UINT cch);
ClockButton_v_GetTimeString_t ClockButton_v_GetTimeString_Original;

HRESULT WINAPI ClockButton_v_GetTimeString_Hook(LPVOID pThis, WORD flags, LPWSTR buf, UINT cch) {
    if (g_shuttingDown) {
        return ClockButton_v_GetTimeString_Original(pThis, flags, buf, cch);
    }
    ThreadDepthGuard guard(t_refreshIconDepth);
    return ClockButton_v_GetTimeString_Original(pThis, flags, buf, cch);
}

bool IsCurrentThreadWin10TrayClock() {
    DWORD curTid = GetCurrentThreadId();
    HWND hCached = g_cachedTrayWnd.load(std::memory_order_relaxed);
    DWORD cachedTid = g_cachedTrayThreadId.load(std::memory_order_relaxed);
    if (cachedTid != 0 && hCached && IsWindow(hCached)) {
        return curTid == cachedTid;
    }
    HWND hTrayWnd = FindWindowW(L"Shell_TrayWnd", nullptr);
    if (!hTrayWnd) return false;
    DWORD trayThreadId = GetWindowThreadProcessId(hTrayWnd, nullptr);
    if (trayThreadId != 0) {
        g_cachedTrayWnd.store(hTrayWnd, std::memory_order_relaxed);
        g_cachedTrayThreadId.store(trayThreadId, std::memory_order_relaxed);
    }
    return trayThreadId != 0 && trayThreadId == curTid;
}

// --- Windows 10 Acrylic Blur & Direct2D Color Emoji Tooltip Renderer ---

enum ACCENT_STATE {
    ACCENT_DISABLED = 0,
    ACCENT_ENABLE_BLURBEHIND = 3,
    ACCENT_ENABLE_ACRYLICBLURBEHIND = 4,
};

struct ACCENT_POLICY {
    ACCENT_STATE AccentState;
    DWORD AccentFlags;
    DWORD GradientColor;
    DWORD AnimationId;
};

struct WINDOWCOMPOSITIONATTRIBDATA {
    DWORD Attrib;
    PVOID pvData;
    SIZE_T cbData;
};

using SetWindowCompositionAttribute_t = BOOL(WINAPI*)(HWND, WINDOWCOMPOSITIONATTRIBDATA*);

void EnableWin10TooltipTransparency(HWND hTooltipWnd) {
    if (!hTooltipWnd || !IsWindow(hTooltipWnd)) return;

    int opacity = GetSettings().tooltipOpacity;
    bool isLight = IsLightSystemThemeFallback();
    LONG_PTR exStyle = GetWindowLongPtrW(hTooltipWnd, GWL_EXSTYLE);
    SetWindowLongPtrW(hTooltipWnd, GWL_EXSTYLE, exStyle | WS_EX_LAYERED);
    SetLayeredWindowAttributes(hTooltipWnd, 0, static_cast<BYTE>(opacity), LWA_ALPHA);

    static auto pSetWindowCompositionAttribute =
        reinterpret_cast<SetWindowCompositionAttribute_t>(
            GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute"));

    if (pSetWindowCompositionAttribute) {
        ACCENT_POLICY policy{};
        policy.AccentState = ACCENT_ENABLE_BLURBEHIND;
        policy.AccentFlags = 2;
        DWORD rgbTint = isLight ? 0x00F5F5F5 : 0x001E1E1E;
        policy.GradientColor = (static_cast<DWORD>(opacity) << 24) | rgbTint;
        WINDOWCOMPOSITIONATTRIBDATA data{};
        data.Attrib = 19; // WCA_ACCENT_POLICY
        data.pvData = &policy;
        data.cbData = sizeof(policy);
        pSetWindowCompositionAttribute(hTooltipWnd, &data);
    }
}

using RunFromWindowThreadProc_t = void(WINAPI*)(PVOID parameter);
bool RunFromWindowThread(HWND hWnd, RunFromWindowThreadProc_t proc, PVOID procParam);

ID2D1Factory* g_d2dFactory = nullptr;
IDWriteFactory* g_dwriteFactory = nullptr;
IDWriteTextFormat* g_dwriteTextFormat = nullptr;
std::mutex g_d2dInitMutex;

bool EnsureD2DAndDWriteInitializedLocked() {
    if (g_d2dFactory && g_dwriteFactory && g_dwriteTextFormat) return true;

    if (!g_d2dFactory) {
        D2D1CreateFactory(D2D1_FACTORY_TYPE_MULTI_THREADED, &g_d2dFactory);
    }
    if (!g_dwriteFactory) {
        DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory),
                            reinterpret_cast<IUnknown**>(&g_dwriteFactory));
    }
    if (g_dwriteFactory && !g_dwriteTextFormat) {
        g_dwriteFactory->CreateTextFormat(
            L"Segoe UI",
            nullptr,
            DWRITE_FONT_WEIGHT_NORMAL,
            DWRITE_FONT_STYLE_NORMAL,
            DWRITE_FONT_STRETCH_NORMAL,
            12.0f,
            L"vi-VN",
            &g_dwriteTextFormat);
        if (g_dwriteTextFormat) {
            g_dwriteTextFormat->SetWordWrapping(DWRITE_WORD_WRAPPING_WRAP);
            g_dwriteTextFormat->SetLineSpacing(DWRITE_LINE_SPACING_METHOD_UNIFORM, 16.5f, 13.0f);
        }
    }
    return g_d2dFactory && g_dwriteFactory && g_dwriteTextFormat;
}

void ReleaseD2DAndDWriteResources() {
    std::lock_guard<std::mutex> lock(g_d2dInitMutex);
    if (g_dwriteTextFormat) {
        g_dwriteTextFormat->Release();
        g_dwriteTextFormat = nullptr;
    }
    if (g_dwriteFactory) {
        g_dwriteFactory->Release();
        g_dwriteFactory = nullptr;
    }
    if (g_d2dFactory) {
        g_d2dFactory->Release();
        g_d2dFactory = nullptr;
    }
}

UINT GetWindowDpiSafe(HWND hWnd) {
    using GetDpiForWindow_t = UINT(WINAPI*)(HWND);
    static auto pGetDpiForWindow = reinterpret_cast<GetDpiForWindow_t>(
        GetProcAddress(GetModuleHandleW(L"user32.dll"), "GetDpiForWindow"));
    if (pGetDpiForWindow && hWnd) {
        UINT dpi = pGetDpiForWindow(hWnd);
        if (dpi >= 96 && dpi <= 480) return dpi;
    }
    HDC hdc = GetDC(hWnd);
    UINT dpi = 96;
    if (hdc) {
        int px = GetDeviceCaps(hdc, LOGPIXELSX);
        if (px >= 96 && px <= 480) dpi = static_cast<UINT>(px);
        ReleaseDC(hWnd, hdc);
    }
    return dpi;
}

RECT GetMonitorWorkAreaForWindow(HWND hWnd) {
    RECT workArea{};
    HMONITOR hMon = MonitorFromWindow(hWnd, MONITOR_DEFAULTTONEAREST);
    if (hMon) {
        MONITORINFO mi{};
        mi.cbSize = sizeof(mi);
        if (GetMonitorInfoW(hMon, &mi)) {
            return mi.rcWork;
        }
    }
    SystemParametersInfoW(SPI_GETWORKAREA, 0, &workArea, 0);
    return workArea;
}

struct Win10TooltipOriginalState {
    LONG_PTR exStyle = 0;
    int maxTipWidth = -1;
    RECT margin{};
};

std::mutex g_win10SubclassedClocksMutex;
std::vector<HWND> g_win10SubclassedClocks;
std::vector<HWND> g_win10SubclassedTooltips;
std::unordered_map<HWND, Win10TooltipOriginalState> g_win10TooltipOrigStates;
thread_local std::wstring t_win10TooltipBuffer;

void SaveWin10TooltipOriginalState(HWND hTooltipWnd) {
    if (!hTooltipWnd || !IsWindow(hTooltipWnd)) return;
    {
        std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
        if (g_win10TooltipOrigStates.find(hTooltipWnd) != g_win10TooltipOrigStates.end()) return;
    }
    // Query window messages outside lock to prevent cross-thread SendMessage deadlock
    Win10TooltipOriginalState orig{};
    orig.exStyle = GetWindowLongPtrW(hTooltipWnd, GWL_EXSTYLE);
    orig.maxTipWidth = static_cast<int>(SendMessageW(hTooltipWnd, TTM_GETMAXTIPWIDTH, 0, 0));
    SendMessageW(hTooltipWnd, TTM_GETMARGIN, 0, reinterpret_cast<LPARAM>(&orig.margin));
    std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
    g_win10TooltipOrigStates.emplace(hTooltipWnd, orig);
}

void RestoreWin10TooltipOriginalStateOnOwnThread(HWND hTooltipWnd) {
    if (!hTooltipWnd || !IsWindow(hTooltipWnd)) return;
    Win10TooltipOriginalState orig{};
    bool found = false;
    {
        std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
        auto it = g_win10TooltipOrigStates.find(hTooltipWnd);
        if (it != g_win10TooltipOrigStates.end()) {
            orig = it->second;
            g_win10TooltipOrigStates.erase(it);
            found = true;
        }
    }
    static auto pSetWindowCompositionAttribute =
        reinterpret_cast<SetWindowCompositionAttribute_t>(
            GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute"));
    if (pSetWindowCompositionAttribute) {
        ACCENT_POLICY policy{};
        policy.AccentState = ACCENT_DISABLED;
        WINDOWCOMPOSITIONATTRIBDATA data{};
        data.Attrib = 19; // WCA_ACCENT_POLICY
        data.pvData = &policy;
        data.cbData = sizeof(policy);
        pSetWindowCompositionAttribute(hTooltipWnd, &data);
    }
    if (found) {
        SetWindowLongPtrW(hTooltipWnd, GWL_EXSTYLE, orig.exStyle);
        SendMessageW(hTooltipWnd, TTM_SETMAXTIPWIDTH, 0, orig.maxTipWidth);
        SendMessageW(hTooltipWnd, TTM_SETMARGIN, 0, reinterpret_cast<LPARAM>(&orig.margin));
        SetWindowPos(hTooltipWnd, nullptr, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
    }
}

constexpr UINT_PTR kWin10ClockSubclassId = 0x20261022;
constexpr UINT_PTR kWin10TooltipSubclassId = 0x20261023;

void ForgetWin10SubclassedHwnd(std::vector<HWND>& list, HWND hWnd) {
    std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
    list.erase(std::remove(list.begin(), list.end(), hWnd), list.end());
}

// Đo chính xác kích thước chữ bằng DirectWrite TextLayout (có quy đổi theo DPI thực tế của màn hình)
bool MeasureTooltipTextWithDWrite(HWND hWnd, std::wstring const& text, int& outWidth, int& outHeight) {
    if (text.empty()) return false;
    std::lock_guard<std::mutex> lock(g_d2dInitMutex);
    if (!EnsureD2DAndDWriteInitializedLocked()) return false;

    IDWriteTextLayout* textLayout = nullptr;
    HRESULT hr = g_dwriteFactory->CreateTextLayout(
        text.c_str(),
        static_cast<UINT32>(text.size()),
        g_dwriteTextFormat,
        420.0f,
        2000.0f,
        &textLayout);

    if (SUCCEEDED(hr) && textLayout) {
        DWRITE_TEXT_METRICS metrics{};
        if (SUCCEEDED(textLayout->GetMetrics(&metrics))) {
            float scale = static_cast<float>(GetWindowDpiSafe(hWnd)) / 96.0f;
            outWidth = static_cast<int>(std::ceil((metrics.widthIncludingTrailingWhitespace + 24.0f) * scale));
            outHeight = static_cast<int>(std::ceil((metrics.height + 20.0f) * scale));
            textLayout->Release();
            return true;
        }
        textLayout->Release();
    }
    return false;
}

LRESULT CALLBACK Win10TooltipSubclassProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam,
                                          UINT_PTR uIdSubclass, DWORD_PTR dwRefData) {
    (void)dwRefData;
    if (!g_shuttingDown && GetSettings().enableTaskbarTooltip && !t_win10TooltipBuffer.empty()) {
        if (uMsg == WM_WINDOWPOSCHANGING && lParam != 0) {
            auto* wp = reinterpret_cast<WINDOWPOS*>(lParam);
            int reqW = 0, reqH = 0;
            if (MeasureTooltipTextWithDWrite(hWnd, t_win10TooltipBuffer, reqW, reqH)) {
                if (!(wp->flags & SWP_NOSIZE)) {
                    if (wp->cx < reqW) wp->cx = reqW;
                    if (wp->cy < reqH) wp->cy = reqH;
                } else {
                    RECT rcWnd{};
                    GetWindowRect(hWnd, &rcWnd);
                    int curW = rcWnd.right - rcWnd.left;
                    int curH = rcWnd.bottom - rcWnd.top;
                    if (curW < reqW || curH < reqH) {
                        wp->cx = std::max(curW, reqW);
                        wp->cy = std::max(curH, reqH);
                        wp->flags &= ~SWP_NOSIZE;
                    }
                }

                // Căn tọa độ theo đúng màn hình chứa Tooltip và kẹp đủ 4 cạnh (Taskbar dưới/trên/trái/phải)
                RECT workArea = GetMonitorWorkAreaForWindow(hWnd);
                if (workArea.bottom > workArea.top && workArea.right > workArea.left) {
                    int finalW = (wp->flags & SWP_NOSIZE) ? reqW : wp->cx;
                    int finalH = (wp->flags & SWP_NOSIZE) ? reqH : wp->cy;
                    int curX = wp->x;
                    int curY = wp->y;
                    if (wp->flags & SWP_NOMOVE) {
                        RECT rcWnd{};
                        GetWindowRect(hWnd, &rcWnd);
                        curX = rcWnd.left;
                        curY = rcWnd.top;
                    }
                    bool moved = false;
                    if (curY + finalH > workArea.bottom - 4) {
                        curY = workArea.bottom - finalH - 6;
                        moved = true;
                    }
                    if (curY < workArea.top + 4) {
                        curY = workArea.top + 6;
                        moved = true;
                    }
                    if (curX + finalW > workArea.right - 4) {
                        curX = workArea.right - finalW - 6;
                        moved = true;
                    }
                    if (curX < workArea.left + 4) {
                        curX = workArea.left + 6;
                        moved = true;
                    }
                    if (moved) {
                        wp->x = curX;
                        wp->y = curY;
                        wp->flags &= ~SWP_NOMOVE;
                    }
                }
            }
        } else if (uMsg == WM_SHOWWINDOW && wParam == TRUE) {
            EnableWin10TooltipTransparency(hWnd);
            int reqW = 0, reqH = 0;
            if (MeasureTooltipTextWithDWrite(hWnd, t_win10TooltipBuffer, reqW, reqH)) {
                RECT rcWnd{};
                GetWindowRect(hWnd, &rcWnd);
                RECT workArea = GetMonitorWorkAreaForWindow(hWnd);
                int newX = rcWnd.left;
                int newY = rcWnd.top;
                if (workArea.bottom > workArea.top && workArea.right > workArea.left) {
                    if (newY + reqH > workArea.bottom - 4) newY = workArea.bottom - reqH - 6;
                    if (newY < workArea.top + 4) newY = workArea.top + 6;
                    if (newX + reqW > workArea.right - 4) newX = workArea.right - reqW - 6;
                    if (newX < workArea.left + 4) newX = workArea.left + 6;
                }
                SetWindowPos(hWnd, nullptr, newX, newY, reqW, reqH,
                             SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOSENDCHANGING);
            }
        } else if (uMsg == WM_SHOWWINDOW && wParam == FALSE) {
            t_win10TooltipBuffer.clear();
        } else if (uMsg == WM_ERASEBKGND) {
            return 1;
        } else if (uMsg == WM_PAINT) {
            ID2D1Factory* localFactory = nullptr;
            IDWriteTextFormat* localFormat = nullptr;
            {
                std::lock_guard<std::mutex> d2dLock(g_d2dInitMutex);
                if (EnsureD2DAndDWriteInitializedLocked()) {
                    localFactory = g_d2dFactory;
                    localFormat = g_dwriteTextFormat;
                    if (localFactory) localFactory->AddRef();
                    if (localFormat) localFormat->AddRef();
                }
            }
            if (localFactory && localFormat) {
                RECT rc{};
                GetClientRect(hWnd, &rc);
                float dpi = static_cast<float>(GetWindowDpiSafe(hWnd));
                float scale = dpi / 96.0f;
                float dipW = static_cast<float>(rc.right - rc.left) / scale;
                float dipH = static_cast<float>(rc.bottom - rc.top) / scale;

                D2D1_RENDER_TARGET_PROPERTIES rtProps = D2D1::RenderTargetProperties(
                    D2D1_RENDER_TARGET_TYPE_DEFAULT,
                    D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED),
                    dpi, dpi);

                ID2D1DCRenderTarget* dcTarget = nullptr;
                bool d2dPainted = false;
                if (SUCCEEDED(localFactory->CreateDCRenderTarget(&rtProps, &dcTarget)) && dcTarget) {
                    PAINTSTRUCT ps{};
                    HDC hdc = BeginPaint(hWnd, &ps);
                    if (hdc) {
                        if (SUCCEEDED(dcTarget->BindDC(hdc, &rc))) {
                            bool isLight = IsLightSystemThemeFallback();
                            dcTarget->BeginDraw();

                            dcTarget->Clear(isLight
                                ? D2D1::ColorF(0.96f, 0.96f, 0.97f, 1.0f)
                                : D2D1::ColorF(0.10f, 0.11f, 0.13f, 1.0f));

                            ID2D1SolidColorBrush* borderBrush = nullptr;
                            D2D1_COLOR_F borderCol = isLight
                                ? D2D1::ColorF(0.72f, 0.74f, 0.78f, 1.0f)
                                : D2D1::ColorF(0.35f, 0.38f, 0.42f, 1.0f);
                            if (SUCCEEDED(dcTarget->CreateSolidColorBrush(borderCol, &borderBrush)) && borderBrush) {
                                D2D1_RECT_F borderRect = D2D1::RectF(0.5f, 0.5f, dipW - 0.5f, dipH - 0.5f);
                                dcTarget->DrawRectangle(borderRect, borderBrush, 1.0f);
                                borderBrush->Release();
                            }

                            ID2D1SolidColorBrush* textBrush = nullptr;
                            D2D1_COLOR_F textCol = isLight
                                ? D2D1::ColorF(0.10f, 0.11f, 0.14f, 1.0f)
                                : D2D1::ColorF(0.96f, 0.96f, 0.97f, 1.0f);
                            if (SUCCEEDED(dcTarget->CreateSolidColorBrush(textCol, &textBrush)) && textBrush) {
                                D2D1_RECT_F layoutRect = D2D1::RectF(
                                    11.0f, 8.0f,
                                    std::max(20.0f, dipW - 10.0f),
                                    std::max(20.0f, dipH - 6.0f));

                                dcTarget->DrawText(
                                    t_win10TooltipBuffer.c_str(),
                                    static_cast<UINT32>(t_win10TooltipBuffer.size()),
                                    localFormat,
                                    layoutRect,
                                    textBrush,
                                    D2D1_DRAW_TEXT_OPTIONS_ENABLE_COLOR_FONT);

                                textBrush->Release();
                            }

                            if (SUCCEEDED(dcTarget->EndDraw())) {
                                d2dPainted = true;
                            }
                        }
                        EndPaint(hWnd, &ps);
                    }
                    dcTarget->Release();
                }
                localFormat->Release();
                localFactory->Release();
                if (d2dPainted) return 0;
            }
        }
    }
    if (uMsg == WM_NCDESTROY) {
        {
            std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
            g_win10TooltipOrigStates.erase(hWnd);
        }
        ForgetWin10SubclassedHwnd(g_win10SubclassedTooltips, hWnd);
        RemoveWindowSubclass(hWnd, Win10TooltipSubclassProc, uIdSubclass);
    }
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}

void EnsureWin10TooltipSubclassed(HWND hTooltipWnd) {
    if (g_shuttingDown || !hTooltipWnd || !IsWindow(hTooltipWnd)) return;
    if (GetWindowThreadProcessId(hTooltipWnd, nullptr) != GetCurrentThreadId()) return;

    EnableWin10TooltipTransparency(hTooltipWnd);

    {
        std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
        for (HWND h : g_win10SubclassedTooltips) {
            if (h == hTooltipWnd) return;
        }
    }
    if (SetWindowSubclass(hTooltipWnd, Win10TooltipSubclassProc, kWin10TooltipSubclassId, 0)) {
        std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
        for (HWND h : g_win10SubclassedTooltips) {
            if (h == hTooltipWnd) return;
        }
        g_win10SubclassedTooltips.push_back(hTooltipWnd);
    }
}

LRESULT CALLBACK Win10ClockSubclassProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam,
                                        UINT_PTR uIdSubclass, DWORD_PTR dwRefData) {
    (void)dwRefData;
    if (uMsg == WM_NOTIFY && !g_shuttingDown) {
        NMHDR* nmhdr = reinterpret_cast<NMHDR*>(lParam);
        if (nmhdr && nmhdr->code == TTN_POP) {
            t_win10TooltipBuffer.clear();
        } else if (nmhdr && (nmhdr->code == TTN_GETDISPINFOW || nmhdr->code == TTN_NEEDTEXTW)) {
            ModSettings settings = GetSettings();
            if (settings.enableTaskbarTooltip) {
                LRESULT lr = DefSubclassProc(hWnd, uMsg, wParam, lParam);
                auto* dispInfo = reinterpret_cast<NMTTDISPINFOW*>(lParam);

                std::wstring nativeTooltip;
                if (dispInfo->lpszText && !IS_INTRESOURCE(dispInfo->lpszText)) {
                    nativeTooltip = dispInfo->lpszText;
                } else if (dispInfo->szText[0] != L'\0') {
                    nativeTooltip = dispInfo->szText;
                }

                SaveWin10TooltipOriginalState(nmhdr->hwndFrom);
                float dpiScale = static_cast<float>(GetWindowDpiSafe(nmhdr->hwndFrom)) / 96.0f;
                SendMessageW(nmhdr->hwndFrom, TTM_SETMAXTIPWIDTH, 0, static_cast<LPARAM>(std::lround(430.0f * dpiScale)));
                RECT marginRect{
                    static_cast<LONG>(std::lround(12.0f * dpiScale)),
                    static_cast<LONG>(std::lround(10.0f * dpiScale)),
                    static_cast<LONG>(std::lround(12.0f * dpiScale)),
                    static_cast<LONG>(std::lround(14.0f * dpiScale))
                };
                SendMessageW(nmhdr->hwndFrom, TTM_SETMARGIN, 0, reinterpret_cast<LPARAM>(&marginRect));

                bool vi = UseVietnameseLabels(settings);
                SYSTEMTIME st{};
                GetLocalTime(&st);
                int jdn = CalculateJDN(st.wDay, st.wMonth, st.wYear);
                int weekdayIdx = ((jdn % 7) + 7) % 7;
                int monthIdx = (st.wMonth >= 1 && st.wMonth <= 12) ? (st.wMonth - 1) : 0;

                WCHAR solarHeader[128]{};
                if (vi) {
                    _snwprintf_s(solarHeader, _TRUNCATE, L"☀️ %s, Ngày %02d %s Năm %d",
                                 kWeekdaysViFull[weekdayIdx], st.wDay, kMonthsVi[monthIdx], st.wYear);
                } else {
                    _snwprintf_s(solarHeader, _TRUNCATE, L"☀️ %s, %s %02d, %d",
                                 kWeekdaysEnFull[weekdayIdx], kMonthsEn[monthIdx], st.wDay, st.wYear);
                }

                std::wstring headerBlock = solarHeader;
                size_t firstBreak = nativeTooltip.find_first_of(L"\r\n");
                if (firstBreak != std::wstring::npos) {
                    std::wstring remainder = TrimWhitespace(nativeTooltip.substr(firstBreak));
                    if (vi) remainder = TrimWhitespace(LocalizeTooltipNativeTextToVi(remainder));
                    if (!remainder.empty()) {
                        headerBlock += L"\r\n🕒 " + remainder;
                    }
                }

                t_win10TooltipBuffer = headerBlock + L"\r\n" + FormatTooltipHoroscope(settings);
                dispInfo->lpszText = const_cast<LPWSTR>(t_win10TooltipBuffer.c_str());
                dispInfo->szText[0] = L'\0';

                EnsureWin10TooltipSubclassed(nmhdr->hwndFrom);
                return lr;
            } else {
                t_win10TooltipBuffer.clear();
                RestoreWin10TooltipOriginalStateOnOwnThread(nmhdr->hwndFrom);
            }
        }
    } else if (uMsg == WM_NCDESTROY) {
        ForgetWin10SubclassedHwnd(g_win10SubclassedClocks, hWnd);
        RemoveWindowSubclass(hWnd, Win10ClockSubclassProc, uIdSubclass);
    }
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}

void EnsureWin10ClockHwndSubclassedOnOwnThread(HWND hClockWnd) {
    if (g_shuttingDown || !hClockWnd || !IsWindow(hClockWnd)) return;
    if (GetWindowThreadProcessId(hClockWnd, nullptr) != GetCurrentThreadId()) return;

    {
        std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
        for (HWND h : g_win10SubclassedClocks) {
            if (h == hClockWnd) return;
        }
    }
    if (SetWindowSubclass(hClockWnd, Win10ClockSubclassProc, kWin10ClockSubclassId, 0)) {
        std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
        for (HWND h : g_win10SubclassedClocks) {
            if (h == hClockWnd) return;
        }
        g_win10SubclassedClocks.push_back(hClockWnd);
    }
}

void EnsureWin10TrayClockSubclassedOnTrayThread() {
    if (g_shuttingDown) return;
    HWND hTrayWnd = FindWindowW(L"Shell_TrayWnd", nullptr);
    if (hTrayWnd) {
        HWND hNotifyWnd = FindWindowExW(hTrayWnd, nullptr, L"TrayNotifyWnd", nullptr);
        if (hNotifyWnd) {
            HWND hClockWnd = FindWindowExW(hNotifyWnd, nullptr, L"TrayClockWClass", nullptr);
            EnsureWin10ClockHwndSubclassedOnOwnThread(hClockWnd);
        }
    }

    HWND hSecTray = nullptr;
    while ((hSecTray = FindWindowExW(nullptr, hSecTray, L"Shell_SecondaryTrayWnd", nullptr)) != nullptr) {
        HWND hSecClock = FindWindowExW(hSecTray, nullptr, L"ClockButton", nullptr);
        EnsureWin10ClockHwndSubclassedOnOwnThread(hSecClock);
    }
}

void RestoreAllWin10TooltipsOnDisable() {
    std::vector<HWND> tooltips;
    {
        std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
        tooltips = g_win10SubclassedTooltips;
    }
    for (HWND hTooltipWnd : tooltips) {
        if (IsWindow(hTooltipWnd)) {
            RunFromWindowThread(
                hTooltipWnd,
                [](PVOID p) {
                    HWND hw = reinterpret_cast<HWND>(p);
                    if (IsWindow(hw)) {
                        RestoreWin10TooltipOriginalStateOnOwnThread(hw);
                    }
                    t_win10TooltipBuffer.clear();
                },
                hTooltipWnd);
        }
    }
}

void RemoveAllWin10TrayClockSubclasses() {
    std::vector<HWND> clocks;
    std::vector<HWND> tooltips;
    {
        std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
        clocks.swap(g_win10SubclassedClocks);
        tooltips.swap(g_win10SubclassedTooltips);
    }
    for (HWND hTooltipWnd : tooltips) {
        if (IsWindow(hTooltipWnd)) {
            RunFromWindowThread(
                hTooltipWnd,
                [](PVOID p) {
                    HWND hw = reinterpret_cast<HWND>(p);
                    if (IsWindow(hw)) {
                        RemoveWindowSubclass(hw, Win10TooltipSubclassProc, kWin10TooltipSubclassId);
                        RestoreWin10TooltipOriginalStateOnOwnThread(hw);
                    }
                    std::wstring().swap(t_win10TooltipBuffer);
                },
                hTooltipWnd);
        }
    }
    {
        std::lock_guard<std::mutex> lock(g_win10SubclassedClocksMutex);
        g_win10TooltipOrigStates.clear();
    }
    for (HWND hClockWnd : clocks) {
        if (IsWindow(hClockWnd)) {
            RunFromWindowThread(
                hClockWnd,
                [](PVOID p) {
                    HWND hw = reinterpret_cast<HWND>(p);
                    if (IsWindow(hw)) {
                        RemoveWindowSubclass(hw, Win10ClockSubclassProc, kWin10ClockSubclassId);
                    }
                },
                hClockWnd);
        }
    }
}

bool HookWin10ExplorerClockSymbols() {
    HMODULE explorerModule = GetModuleHandleW(nullptr);
    if (!explorerModule) return false;

    // explorer.exe
    WindhawkUtils::SYMBOL_HOOK win10Hooks[] = {
        {
            {LR"(protected: virtual long __cdecl ClockButton::v_GetTimeString(unsigned short,unsigned short *,unsigned int))"},
            &ClockButton_v_GetTimeString_Original,
            ClockButton_v_GetTimeString_Hook,
            true,
        },
    };
    return HookSymbols(explorerModule, win10Hooks, ARRAYSIZE(win10Hooks));
}

int WINAPI GetTimeFormatEx_Hook(LPCWSTR lpLocaleName,
                                DWORD dwFlags,
                                CONST SYSTEMTIME* lpTime,
                                LPCWSTR lpFormat,
                                LPWSTR lpTimeStr,
                                int cchTime) {
    if (g_shuttingDown) {
        return GetTimeFormatEx_Original(lpLocaleName, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
    }
    bool isTrayThread = IsCurrentThreadWin10TrayClock();
    if (isTrayThread && g_fastEnableTaskbarTooltip.load(std::memory_order_relaxed)) {
        EnsureWin10TrayClockSubclassedOnTrayThread();
    }

    if ((t_refreshIconDepth > 0 || isTrayThread) && g_fastEnableTaskbarClock.load(std::memory_order_relaxed)) {
        ModSettings settings = GetSettings();
        if (settings.enableTaskbarClock && settings.taskbarClockSolarOnTop) {
            if (cchTime == 0) {
                return FORMATTED_BUFFER_SIZE;
            }
            if (cchTime < 0 || !lpTimeStr) {
                return GetTimeFormatEx_Original(lpLocaleName, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
            }

            WCHAR origTime[128]{};
            int origLen = GetTimeFormatEx_Original(lpLocaleName, dwFlags, lpTime, lpFormat,
                                                   origTime, ARRAYSIZE(origTime));
            if (origLen <= 0) {
                return GetTimeFormatEx_Original(lpLocaleName, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
            }

            SYSTEMTIME st{};
            if (lpTime && IsValidDate(lpTime->wYear, lpTime->wMonth, lpTime->wDay)) {
                st = *lpTime;
            } else {
                GetLocalTime(&st);
            }
            int jdn = CalculateJDN(st.wDay, st.wMonth, st.wYear);
            int weekdayIdx = ((jdn % 7) + 7) % 7; // 0=Mon .. 6=Sun
            st.wDayOfWeek = static_cast<WORD>((weekdayIdx + 1) % 7);

            WCHAR weekdayBuf[32]{};
            if (UseVietnameseLabels(settings)) {
                static const PCWSTR kWeekdaysViShort[] = {
                    L"T2", L"T3", L"T4", L"T5", L"T6", L"T7", L"CN"
                };
                wcscpy_s(weekdayBuf, kWeekdaysViShort[weekdayIdx]);
            } else {
                GetDateFormatEx_Original(lpLocaleName, DATE_AUTOLAYOUT, &st, L"ddd",
                                         weekdayBuf, ARRAYSIZE(weekdayBuf), nullptr);
            }

            _snwprintf_s(lpTimeStr, cchTime, _TRUNCATE, L"%s - %s, %02d/%02d",
                         origTime, weekdayBuf, st.wDay, st.wMonth);
            return static_cast<int>(wcslen(lpTimeStr)) + 1;
        }
    }
    return GetTimeFormatEx_Original(lpLocaleName, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
}

int WINAPI GetDateFormatEx_Hook(LPCWSTR lpLocaleName,
                                DWORD dwFlags,
                                CONST SYSTEMTIME* lpDate,
                                LPCWSTR lpFormat,
                                LPWSTR lpDateStr,
                                int cchDate,
                                LPCWSTR lpCalendar) {
    if (g_shuttingDown) {
        return GetDateFormatEx_Original(lpLocaleName, dwFlags, lpDate, lpFormat, lpDateStr, cchDate, lpCalendar);
    }
    bool isTrayThread = IsCurrentThreadWin10TrayClock();
    if (isTrayThread && g_fastEnableTaskbarTooltip.load(std::memory_order_relaxed)) {
        EnsureWin10TrayClockSubclassedOnTrayThread();
    }

    if ((t_refreshIconDepth > 0 || isTrayThread) && !(dwFlags & DATE_LONGDATE) &&
        g_fastEnableTaskbarClock.load(std::memory_order_relaxed)) {
        ModSettings settings = GetSettings();
        if (settings.enableTaskbarClock) {
            if (lpFormat && wcscmp(lpFormat, L"dddd") == 0 && settings.taskbarClockSolarOnTop) {
                if (cchDate == 0) return 1;
                if (cchDate < 0 || !lpDateStr) {
                    return GetDateFormatEx_Original(lpLocaleName, dwFlags, lpDate, lpFormat, lpDateStr, cchDate, lpCalendar);
                }
                lpDateStr[0] = L'\0';
                return 1;
            }

            if (cchDate == 0) {
                return FORMATTED_BUFFER_SIZE;
            }
            if (cchDate < 0 || !lpDateStr) {
                return GetDateFormatEx_Original(lpLocaleName, dwFlags, lpDate, lpFormat, lpDateStr, cchDate, lpCalendar);
            }

            SYSTEMTIME st{};
            if (lpDate && IsValidDate(lpDate->wYear, lpDate->wMonth, lpDate->wDay)) {
                st = *lpDate;
            } else {
                GetLocalTime(&st);
            }

            bool vi = UseVietnameseLabels(settings);
            std::wstring lunarStr = FormatTaskbarLunarDate(st.wYear, st.wMonth, st.wDay, vi);

            if (settings.taskbarClockSolarOnTop) {
                _snwprintf_s(lpDateStr, cchDate, _TRUNCATE, L"%s", lunarStr.c_str());
            } else {
                WCHAR origDate[128]{};
                int origLen = GetDateFormatEx_Original(lpLocaleName, dwFlags, lpDate, lpFormat,
                                                       origDate, ARRAYSIZE(origDate), lpCalendar);
                if (origLen <= 0) {
                    return GetDateFormatEx_Original(lpLocaleName, dwFlags, lpDate, lpFormat, lpDateStr, cchDate, lpCalendar);
                }
                _snwprintf_s(lpDateStr, cchDate, _TRUNCATE, L"%s • %s",
                             origDate, lunarStr.c_str());
            }
            return static_cast<int>(wcslen(lpDateStr)) + 1;
        }
    }

    return GetDateFormatEx_Original(lpLocaleName, dwFlags, lpDate, lpFormat, lpDateStr, cchDate, lpCalendar);
}

void RefreshTaskbarClock() {
    HWND hTrayWnd = FindWindowW(L"Shell_TrayWnd", nullptr);
    if (hTrayWnd) {
        HWND hNotifyWnd = FindWindowExW(hTrayWnd, nullptr, L"TrayNotifyWnd", nullptr);
        if (hNotifyWnd) {
            HWND hClockWnd = FindWindowExW(hNotifyWnd, nullptr, L"TrayClockWClass", nullptr);
            if (hClockWnd) {
                if (!g_shuttingDown) {
                    RunFromWindowThread(
                        hClockWnd,
                        [](PVOID) { EnsureWin10TrayClockSubclassedOnTrayThread(); },
                        nullptr);
                }
                PostMessageW(hClockWnd, WM_TIMECHANGE, 0, 0);
                InvalidateRect(hClockWnd, nullptr, TRUE);
            }
        }
    }
    HWND hSecTray = nullptr;
    while ((hSecTray = FindWindowExW(nullptr, hSecTray, L"Shell_SecondaryTrayWnd", nullptr)) != nullptr) {
        HWND hSecClock = FindWindowExW(hSecTray, nullptr, L"ClockButton", nullptr);
        if (hSecClock) {
            PostMessageW(hSecClock, WM_TIMECHANGE, 0, 0);
            InvalidateRect(hSecClock, nullptr, TRUE);
        }
    }
}


////////////////////////////////////////////////////////////////////////////////
// Taskbar System Monitor Widget (CPU, GPU, RAM, Network - explorer.exe)

namespace SysMonitor {

using PDH_HQUERY_T = HANDLE;
using PDH_HCOUNTER_T = HANDLE;
using PDH_STATUS_T = LONG;
constexpr LONG kPdhMoreData = static_cast<LONG>(0x800007D2L);
constexpr DWORD kPdhFmtDouble = 0x00000200;

struct PdhFmtCounterValueDbl {
    DWORD CStatus;
    double doubleValue;
};

struct PdhFmtCounterValueItemW {
    LPWSTR szName;
    PdhFmtCounterValueDbl FmtValue;
};

using PdhOpenQueryW_t = PDH_STATUS_T(WINAPI*)(LPCWSTR, DWORD_PTR, PDH_HQUERY_T*);
using PdhAddEnglishCounterW_t = PDH_STATUS_T(WINAPI*)(PDH_HQUERY_T, LPCWSTR, DWORD_PTR, PDH_HCOUNTER_T*);
using PdhCollectQueryData_t = PDH_STATUS_T(WINAPI*)(PDH_HQUERY_T);
using PdhGetFormattedCounterValue_t = PDH_STATUS_T(WINAPI*)(PDH_HCOUNTER_T, DWORD, LPDWORD, PdhFmtCounterValueDbl*);
using PdhGetFormattedCounterArrayW_t = PDH_STATUS_T(WINAPI*)(PDH_HCOUNTER_T, DWORD, LPDWORD, LPDWORD, PdhFmtCounterValueItemW*);
using PdhCloseQuery_t = PDH_STATUS_T(WINAPI*)(PDH_HQUERY_T);

// Exact x64 ABI offsets of MIB_IF_TABLE2 / MIB_IF_ROW2 / ICMP_ECHO_REPLY (iphlpapi.dll)
using GetIfTable2_t = ULONG(WINAPI*)(PVOID* Table);
using FreeMibTable_t = void(WINAPI*)(PVOID Memory);
using IcmpCreateFile_t = HANDLE(WINAPI*)();
using IcmpSendEcho_t = DWORD(WINAPI*)(HANDLE, DWORD, LPVOID, WORD, LPVOID, LPVOID, DWORD, DWORD);
using IcmpSendEcho2_t = DWORD(WINAPI*)(HANDLE, HANDLE, PVOID, PVOID, DWORD, LPVOID, WORD, LPVOID, LPVOID, DWORD, DWORD);
using IcmpCloseHandle_t = BOOL(WINAPI*)(HANDLE);

constexpr size_t kMibIfTable2TableOffset    = 8;
constexpr size_t kMibIfRow2Size             = 1352;
constexpr size_t kMibIfRow2LuidOffset       = 0;
constexpr size_t kMibIfRow2TypeOffset       = 1128;
constexpr size_t kMibIfRow2FlagsOffset      = 1152;
constexpr size_t kMibIfRow2OperStatusOffset = 1156;
constexpr size_t kMibIfRow2MediaConnOffset  = 1164;
constexpr size_t kMibIfRow2InOctetsOffset   = 1208;
constexpr size_t kMibIfRow2OutOctetsOffset  = 1280;

constexpr size_t kIcmpReplySize             = 40;
constexpr size_t kIcmpReplyStatusOffset     = 4;
constexpr size_t kIcmpReplyRttOffset        = 8;

void LaunchSystem32Exe(PCWSTR exeName) {
    if (!exeName || !*exeName) return;
    WCHAR sysDir[MAX_PATH]{};
    UINT len = GetSystemDirectoryW(sysDir, ARRAYSIZE(sysDir));
    if (len == 0 || len >= ARRAYSIZE(sysDir) - 2) return;
    std::wstring fullPath = std::wstring(sysDir) + L"\\" + exeName;
    ShellExecuteW(nullptr, L"open", fullPath.c_str(), nullptr, sysDir, SW_SHOWNORMAL);
}

void LaunchMsSettingsUri(PCWSTR uri) {
    if (!uri || !*uri) return;
    WCHAR sysDir[MAX_PATH]{};
    PCWSTR dirPtr = (GetSystemDirectoryW(sysDir, ARRAYSIZE(sysDir)) > 0) ? sysDir : nullptr;
    ShellExecuteW(nullptr, L"open", uri, nullptr, dirPtr, SW_SHOWNORMAL);
}

struct LiveSystemMetrics {
    int cpuPercent = 0;
    int gpuPercent = 0;
    int ramPercent = 0;
    double ramUsedGb = 0.0;
    double ramTotalGb = 0.0;
    double netDownBytesPerSec = 0.0;
    double netUpBytesPerSec = 0.0;
    int pingMs = -1; // -1 = offline / scanning
};

struct StatsColumn {
    std::wstring topLabel;
    std::wstring topValue;
    D2D1_COLOR_F topLabelColor;
    D2D1_COLOR_F topValueColor;
    std::wstring botLabel;
    std::wstring botValue;
    D2D1_COLOR_F botLabelColor;
    D2D1_COLOR_F botValueColor;
    bool singleRow = false;
    bool topCentered = false;
    bool botCentered = false;
    bool valueLeading = false;
    float widthDip = 60.0f;
};

std::mutex g_sysMonitorMutex;
[[clang::no_destroy]] std::optional<std::thread> g_sysMonitorThread;
[[clang::no_destroy]] std::optional<std::thread> g_pingScannerThread;
SRWLOCK g_sysMonitorEventsLock = SRWLOCK_INIT;
HANDLE g_sysMonitorStopEvent = nullptr;
HANDLE g_sysMonitorWakeEvent = nullptr;
std::atomic<DWORD> g_sysMonitorThreadId{0};
std::mutex g_activeMenuHwndsMutex;
std::vector<HWND> g_activeMenuHwnds;
std::atomic<bool> g_sysMonitorRunning{false};
std::atomic<HWND> g_statsWidgetHwnd{nullptr};
std::atomic<int> g_userOffsetX{0};
std::atomic<int> g_secUserOffsetX{0};
std::atomic<HWND> g_draggedHwnd{nullptr};
std::atomic<int> g_livePingMs{-1};
std::atomic<DWORD> g_activePingTargetIp{0};
std::atomic<bool> g_isDraggingWidget{false};
std::atomic<bool> g_isContextMenuOpen{false};
std::atomic<int> g_cachedBaseDefaultX{0};
std::atomic<int> g_cachedMinAllowedX{0};
std::atomic<int> g_cachedMaxAllowedX{0};
std::atomic<bool> g_displayTopologyChanged{false};
POINT g_dragStartCursor{};
int g_dragStartOffsetX = 0;

struct SecondaryTrayInstance;

void SignalSysMonitorWake() {
    AcquireSRWLockShared(&g_sysMonitorEventsLock);
    if (g_sysMonitorWakeEvent) SetEvent(g_sysMonitorWakeEvent);
    ReleaseSRWLockShared(&g_sysMonitorEventsLock);
}

void SignalSysMonitorStop() {
    AcquireSRWLockShared(&g_sysMonitorEventsLock);
    if (g_sysMonitorStopEvent) SetEvent(g_sysMonitorStopEvent);
    ReleaseSRWLockShared(&g_sysMonitorEventsLock);
}

bool WaitSysMonitorStop(DWORD timeoutMs) {
    if (g_shuttingDown) return true;
    HANDLE dupStop = nullptr;
    AcquireSRWLockShared(&g_sysMonitorEventsLock);
    if (g_sysMonitorStopEvent) {
        DuplicateHandle(GetCurrentProcess(), g_sysMonitorStopEvent, GetCurrentProcess(),
                        &dupStop, SYNCHRONIZE, FALSE, 0);
    }
    ReleaseSRWLockShared(&g_sysMonitorEventsLock);
    if (!dupStop) return true;
    DWORD r = WaitForSingleObject(dupStop, timeoutMs);
    CloseHandle(dupStop);
    return (r == WAIT_OBJECT_0 || r == WAIT_FAILED || g_shuttingDown);
}

void RegisterActiveMenuHwnd(HWND hw) {
    if (!hw) return;
    std::lock_guard<std::mutex> lock(g_activeMenuHwndsMutex);
    if (std::find(g_activeMenuHwnds.begin(), g_activeMenuHwnds.end(), hw) == g_activeMenuHwnds.end()) {
        g_activeMenuHwnds.push_back(hw);
    }
}

void UnregisterActiveMenuHwnd(HWND hw) {
    if (!hw) return;
    std::lock_guard<std::mutex> lock(g_activeMenuHwndsMutex);
    g_activeMenuHwnds.erase(std::remove(g_activeMenuHwnds.begin(), g_activeMenuHwnds.end(), hw), g_activeMenuHwnds.end());
}

constexpr PCWSTR kStatsWidgetClassName = L"VnLunarTaskbarStatsWidgetWnd";
constexpr PCWSTR kStandaloneRegKey = L"Software\\VnLunarAlmanac\\Settings";

int LoadPersistedOffsetX() {
    HKEY hKey = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kStandaloneRegKey, 0, KEY_READ, &hKey) == ERROR_SUCCESS) {
        int val = 0;
        DWORD sz = sizeof(val), type = 0;
        if (RegQueryValueExW(hKey, L"StatsOffsetX", nullptr, &type, reinterpret_cast<LPBYTE>(&val), &sz) == ERROR_SUCCESS &&
            type == REG_DWORD && sz == sizeof(DWORD)) {
            RegCloseKey(hKey);
            return std::clamp(val, -8000, 8000);
        }
        RegCloseKey(hKey);
    }
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kIcsCacheRegSubKey, 0, KEY_READ, &hKey) == ERROR_SUCCESS) {
        int val = 0;
        DWORD sz = sizeof(val), type = 0;
        if (RegQueryValueExW(hKey, L"StatsOffsetX", nullptr, &type, reinterpret_cast<LPBYTE>(&val), &sz) == ERROR_SUCCESS &&
            type == REG_DWORD && sz == sizeof(DWORD)) {
            RegCloseKey(hKey);
            return std::clamp(val, -8000, 8000);
        }
        RegCloseKey(hKey);
    }
    return 0;
}

int LoadPersistedSecOffsetX() {
    HKEY hKey = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kStandaloneRegKey, 0, KEY_READ, &hKey) == ERROR_SUCCESS) {
        int val = 0;
        DWORD sz = sizeof(val), type = 0;
        if (RegQueryValueExW(hKey, L"SecondaryStatsOffsetX", nullptr, &type, reinterpret_cast<LPBYTE>(&val), &sz) == ERROR_SUCCESS &&
            type == REG_DWORD && sz == sizeof(DWORD)) {
            RegCloseKey(hKey);
            return std::clamp(val, -8000, 8000);
        }
        RegCloseKey(hKey);
    }
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kIcsCacheRegSubKey, 0, KEY_READ, &hKey) == ERROR_SUCCESS) {
        int val = 0;
        DWORD sz = sizeof(val), type = 0;
        if (RegQueryValueExW(hKey, L"SecondaryStatsOffsetX", nullptr, &type, reinterpret_cast<LPBYTE>(&val), &sz) == ERROR_SUCCESS &&
            type == REG_DWORD && sz == sizeof(DWORD)) {
            RegCloseKey(hKey);
            return std::clamp(val, -8000, 8000);
        }
        RegCloseKey(hKey);
    }
    return 0;
}

void SavePersistedSecOffsetX(int offsetX) {
    HKEY hKey = nullptr;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, kStandaloneRegKey, 0, nullptr, 0, KEY_WRITE, nullptr, &hKey, nullptr) == ERROR_SUCCESS) {
        DWORD dw = static_cast<DWORD>(offsetX);
        RegSetValueExW(hKey, L"SecondaryStatsOffsetX", 0, REG_DWORD, reinterpret_cast<const BYTE*>(&dw), sizeof(dw));
        RegCloseKey(hKey);
    }
}

void SavePersistedOffsetX(int offsetX) {
    HKEY hKey = nullptr;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, kStandaloneRegKey, 0, nullptr, 0, KEY_WRITE, nullptr, &hKey, nullptr) == ERROR_SUCCESS) {
        DWORD dw = static_cast<DWORD>(offsetX);
        RegSetValueExW(hKey, L"StatsOffsetX", 0, REG_DWORD, reinterpret_cast<const BYTE*>(&dw), sizeof(dw));
        RegCloseKey(hKey);
    }
}

void PersistToggleToStandaloneRegistry(PCWSTR name, bool enabled) {
    HKEY hKey = nullptr;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, kStandaloneRegKey, 0, nullptr, 0, KEY_WRITE, nullptr, &hKey, nullptr) == ERROR_SUCCESS) {
        DWORD dw = enabled ? 1u : 0u;
        RegSetValueExW(hKey, name, 0, REG_DWORD, reinterpret_cast<const BYTE*>(&dw), sizeof(dw));
        RegCloseKey(hKey);
    }
}

uint64_t FileTimeToU64(FILETIME const& ft) {
    return (static_cast<uint64_t>(ft.dwHighDateTime) << 32) | ft.dwLowDateTime;
}

std::wstring FormatNetSpeedCompact(double bytesPerSec) {
    if (bytesPerSec < 0.0) bytesPerSec = 0.0;
    double kb = bytesPerSec / 1024.0;
    WCHAR buf[32]{};
    if (kb < 999.95) {
        _snwprintf_s(buf, _TRUNCATE, L"%.1f KB/s", kb);
    } else {
        double mb = kb / 1024.0;
        if (mb < 999.95) {
            _snwprintf_s(buf, _TRUNCATE, L"%.1f MB/s", mb);
        } else {
            double gb = mb / 1024.0;
            _snwprintf_s(buf, _TRUNCATE, L"%.1f GB/s", gb);
        }
    }
    return buf;
}

std::wstring FormatPingMsCompact(int pingMs) {
    if (pingMs < 0) return L"-- ms";
    WCHAR buf[32]{};
    if (pingMs > 999) {
        wcscpy_s(buf, L"999+ms");
    } else {
        _snwprintf_s(buf, _TRUNCATE, L"%d ms", pingMs);
    }
    return buf;
}

D2D1_COLOR_F PickLoadValueColor(int percent, bool lightTheme) {
    if (percent >= 90) {
        return lightTheme ? D2D1::ColorF(0.80f, 0.12f, 0.12f, 1.0f)
                          : D2D1::ColorF(1.00f, 0.48f, 0.45f, 1.0f);
    }
    if (percent >= 75) {
        return lightTheme ? D2D1::ColorF(0.82f, 0.42f, 0.00f, 1.0f)
                          : D2D1::ColorF(1.00f, 0.75f, 0.35f, 1.0f);
    }
    return lightTheme ? D2D1::ColorF(0.10f, 0.11f, 0.13f, 1.0f)
                      : D2D1::ColorF(0.97f, 0.98f, 0.99f, 1.0f);
}

D2D1_COLOR_F PickPingValueColor(int pingMs, bool lightTheme) {
    if (pingMs < 0 || pingMs > 120) {
        return lightTheme ? D2D1::ColorF(0.80f, 0.12f, 0.12f, 1.0f)
                          : D2D1::ColorF(1.00f, 0.48f, 0.45f, 1.0f);
    }
    if (pingMs >= 50) {
        return lightTheme ? D2D1::ColorF(0.80f, 0.44f, 0.00f, 1.0f)
                          : D2D1::ColorF(1.00f, 0.82f, 0.40f, 1.0f);
    }
    return lightTheme ? D2D1::ColorF(0.10f, 0.54f, 0.18f, 1.0f)
                      : D2D1::ColorF(0.49f, 0.91f, 0.53f, 1.0f);
}

std::vector<StatsColumn> BuildActiveColumns(ModSettings const& settings,
                                            LiveSystemMetrics const& m,
                                            bool lightTheme) {
    std::vector<StatsColumn> cols;
    if (!settings.enableTaskbarSystemStats && !settings.enableSecondaryMonitorStats) return cols;

    D2D1_COLOR_F normalValColor = PickLoadValueColor(0, lightTheme);
    D2D1_COLOR_F subValColor = lightTheme ? D2D1::ColorF(0.24f, 0.26f, 0.30f, 0.95f)
                                          : D2D1::ColorF(0.84f, 0.87f, 0.90f, 0.95f);

    D2D1_COLOR_F cpuLblColor  = lightTheme ? D2D1::ColorF(0.05f, 0.42f, 0.78f, 1.0f)
                                           : D2D1::ColorF(0.49f, 0.80f, 1.00f, 1.0f);
    D2D1_COLOR_F gpuLblColor  = lightTheme ? D2D1::ColorF(0.08f, 0.54f, 0.34f, 1.0f)
                                           : D2D1::ColorF(0.51f, 0.90f, 0.72f, 1.0f);
    D2D1_COLOR_F ramLblColor  = lightTheme ? D2D1::ColorF(0.68f, 0.40f, 0.00f, 1.0f)
                                           : D2D1::ColorF(1.00f, 0.84f, 0.50f, 1.0f);
    D2D1_COLOR_F dnLblColor   = lightTheme ? D2D1::ColorF(0.12f, 0.55f, 0.18f, 1.0f)
                                           : D2D1::ColorF(0.49f, 0.91f, 0.53f, 1.0f);
    D2D1_COLOR_F upLblColor   = lightTheme ? D2D1::ColorF(0.08f, 0.44f, 0.78f, 1.0f)
                                           : D2D1::ColorF(0.47f, 0.75f, 1.00f, 1.0f);
    D2D1_COLOR_F pingLblColor = lightTheme ? D2D1::ColorF(0.38f, 0.22f, 0.70f, 1.0f)
                                           : D2D1::ColorF(0.76f, 0.68f, 1.00f, 1.0f);

    struct ScalarItem {
        std::wstring label;
        std::wstring value;
        D2D1_COLOR_F labelColor;
        D2D1_COLOR_F valueColor;
        bool isRam = false;
    };

    std::vector<ScalarItem> scalars;
    WCHAR buf[32]{};
    if (settings.showCpuStats) {
        _snwprintf_s(buf, _TRUNCATE, L"%d%%", std::clamp(m.cpuPercent, 0, 100));
        scalars.push_back({ L"CPU", buf, cpuLblColor, PickLoadValueColor(m.cpuPercent, lightTheme), false });
    }
    if (settings.showGpuStats) {
        _snwprintf_s(buf, _TRUNCATE, L"%d%%", std::clamp(m.gpuPercent, 0, 100));
        scalars.push_back({ L"GPU", buf, gpuLblColor, PickLoadValueColor(m.gpuPercent, lightTheme), false });
    }
    if (settings.showRamStats) {
        _snwprintf_s(buf, _TRUNCATE, L"%d%%", std::clamp(m.ramPercent, 0, 100));
        scalars.push_back({ L"RAM", buf, ramLblColor, PickLoadValueColor(m.ramPercent, lightTheme), true });
    }

    WCHAR ramGbBuf[32]{};
    _snwprintf_s(ramGbBuf, _TRUNCATE, L"%.1f/%.0fGB", m.ramUsedGb, std::max(1.0, m.ramTotalGb));

    if (scalars.size() == 3) {
        cols.push_back({
            scalars[0].label, scalars[0].value, scalars[0].labelColor, scalars[0].valueColor,
            scalars[1].label, scalars[1].value, scalars[1].labelColor, scalars[1].valueColor,
            false, false, false, false, 58.0f
        });
        cols.push_back({
            scalars[2].label, scalars[2].value, scalars[2].labelColor, scalars[2].valueColor,
            L"", ramGbBuf, subValColor, subValColor,
            false, false, true, false, 68.0f
        });
    } else if (scalars.size() == 2) {
        if (scalars[0].isRam || scalars[1].isRam) {
            const auto& nonRam = scalars[0].isRam ? scalars[1] : scalars[0];
            const auto& ram = scalars[0].isRam ? scalars[0] : scalars[1];
            cols.push_back({
                nonRam.label, nonRam.value, nonRam.labelColor, nonRam.valueColor,
                L"", L"", normalValColor, normalValColor,
                true, false, false, false, 58.0f
            });
            cols.push_back({
                ram.label, ram.value, ram.labelColor, ram.valueColor,
                L"", ramGbBuf, subValColor, subValColor,
                false, false, true, false, 68.0f
            });
        } else {
            cols.push_back({
                scalars[0].label, scalars[0].value, scalars[0].labelColor, scalars[0].valueColor,
                scalars[1].label, scalars[1].value, scalars[1].labelColor, scalars[1].valueColor,
                false, false, false, false, 58.0f
            });
        }
    } else if (scalars.size() == 1) {
        if (scalars[0].isRam) {
            cols.push_back({
                scalars[0].label, scalars[0].value, scalars[0].labelColor, scalars[0].valueColor,
                L"", ramGbBuf, subValColor, subValColor,
                false, false, true, false, 68.0f
            });
        } else {
            cols.push_back({
                scalars[0].label, scalars[0].value, scalars[0].labelColor, scalars[0].valueColor,
                L"", L"", normalValColor, normalValColor,
                true, false, false, false, 58.0f
            });
        }
    }

    if (settings.showNetStats) {
        cols.push_back({
            L"↓", FormatNetSpeedCompact(m.netDownBytesPerSec), dnLblColor, normalValColor,
            L"↑", FormatNetSpeedCompact(m.netUpBytesPerSec),   upLblColor, normalValColor,
            false, false, false, true, 66.0f
        });
    }

    if (settings.showPingStats) {
        D2D1_COLOR_F pingValColor = PickPingValueColor(m.pingMs, lightTheme);
        cols.push_back({
            L"", L"PING", pingLblColor, pingLblColor,
            L"", FormatPingMsCompact(m.pingMs), pingValColor, pingValColor,
            false, true, true, false, 48.0f
        });
    }

    return cols;
}

bool SampleNetworkOctetsFromIfTable2(GetIfTable2_t pGetIfTable2,
                                     FreeMibTable_t pFreeMibTable,
                                     uint64_t& outInOctets,
                                     uint64_t& outOutOctets,
                                     uint32_t& outAdapterSig,
                                     bool* outHasWifi = nullptr,
                                     bool* outHasEthernet = nullptr,
                                     bool* outHasConnected = nullptr) {
    outInOctets = 0;
    outOutOctets = 0;
    outAdapterSig = 0;
    if (outHasWifi) *outHasWifi = false;
    if (outHasEthernet) *outHasEthernet = false;
    if (outHasConnected) *outHasConnected = false;
    if (!pGetIfTable2 || !pFreeMibTable) return false;

    PVOID rawTable = nullptr;
    if (pGetIfTable2(&rawTable) != 0 || !rawTable) return false;

    const auto* base = static_cast<const uint8_t*>(rawTable);
    ULONG numEntries = 0;
    memcpy(&numEntries, base, sizeof(numEntries));

    if (outHasWifi || outHasEthernet || outHasConnected) {
        bool hwWifi = false, hwEth = false, hwConn = false;
        for (ULONG i = 0; i < numEntries; i++) {
            const uint8_t* row = base + kMibIfTable2TableOffset + static_cast<size_t>(i) * kMibIfRow2Size;
            ULONG type = 0, operStatus = 0, mediaConn = 0;
            uint8_t flags = row[kMibIfRow2FlagsOffset];
            memcpy(&type, row + kMibIfRow2TypeOffset, sizeof(type));
            memcpy(&operStatus, row + kMibIfRow2OperStatusOffset, sizeof(operStatus));
            if (type == 24) continue;
            if ((flags & 0x01) == 0) continue; // HardwareInterface
            if (flags & 0x02) continue;        // Exclude FilterInterface
            if ((flags & 0x04) == 0) continue; // ConnectorPresent
            if (flags & 0x10) continue;        // Exclude NotMediaConnected
            memcpy(&mediaConn, row + kMibIfRow2MediaConnOffset, sizeof(mediaConn));
            if (mediaConn != 1) continue;      // MediaConnectStateConnected
            if (operStatus == 1) {             // IfOperStatusUp
                hwConn = true;
                if (type == 71) hwWifi = true;
                else if (type == 6) hwEth = true;
            }
        }
        if (outHasWifi) *outHasWifi = hwWifi;
        if (outHasEthernet) *outHasEthernet = hwEth;
        if (outHasConnected) *outHasConnected = hwConn;
    }

    auto scanRows = [&](bool requireHardware) {
        uint64_t sumIn = 0, sumOut = 0;
        uint32_t sig = 2166136261u;
        int matched = 0;
        for (ULONG i = 0; i < numEntries; i++) {
            const uint8_t* row = base + kMibIfTable2TableOffset + static_cast<size_t>(i) * kMibIfRow2Size;
            ULONG type = 0, operStatus = 0, mediaConn = 0;
            uint8_t flags = row[kMibIfRow2FlagsOffset];
            memcpy(&type, row + kMibIfRow2TypeOffset, sizeof(type));
            memcpy(&operStatus, row + kMibIfRow2OperStatusOffset, sizeof(operStatus));
            memcpy(&mediaConn, row + kMibIfRow2MediaConnOffset, sizeof(mediaConn));

            if (type == 24) continue;       // IF_TYPE_SOFTWARE_LOOPBACK
            if (operStatus != 1) continue;  // IfOperStatusUp
            if (flags & 0x02) continue;     // FilterInterface (WFP / QoS / NDIS filters)

            if (requireHardware) {
                if (!(flags & 0x01)) continue; // HardwareInterface
                if (mediaConn != 1) continue;  // MediaConnectStateConnected
            } else {
                if (type == 131) continue;     // IF_TYPE_TUNNEL
            }

            uint64_t luidVal = 0, inOct = 0, outOct = 0;
            memcpy(&luidVal, row + kMibIfRow2LuidOffset, sizeof(luidVal));
            memcpy(&inOct, row + kMibIfRow2InOctetsOffset, sizeof(inOct));
            memcpy(&outOct, row + kMibIfRow2OutOctetsOffset, sizeof(outOct));
            sumIn += inOct;
            sumOut += outOct;
            sig = (sig ^ static_cast<uint32_t>(luidVal & 0xFFFFFFFFu)) * 16777619u;
            sig = (sig ^ static_cast<uint32_t>(luidVal >> 32)) * 16777619u;
            matched++;
        }
        if (matched > 0) {
            outInOctets = sumIn;
            outOutOctets = sumOut;
            outAdapterSig = sig;
            return true;
        }
        return false;
    };

    bool ok = scanRows(true);
    if (!ok) {
        ok = scanRows(false);
    }

    pFreeMibTable(rawTable);
    return ok;
}

bool ProbeSingleIcmpMs(IcmpSendEcho_t pIcmpSendEcho,
                       IcmpSendEcho2_t pIcmpSendEcho2,
                       HANDLE hIcmp,
                       DWORD ipNetOrder,
                       int& outMs) {
    if (!hIcmp || hIcmp == INVALID_HANDLE_VALUE || g_shuttingDown) return false;
    char sendData[16] = "VnLunarPing1234";
    alignas(8) BYTE replyBuf[kIcmpReplySize + 64]{};

    LARGE_INTEGER freq{}, t0{}, t1{};
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&t0);

    DWORD ret = 0;
    if (pIcmpSendEcho2) {
        HANDLE hIcmpEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
        HANDLE dupStop = nullptr;
        AcquireSRWLockShared(&g_sysMonitorEventsLock);
        if (g_sysMonitorStopEvent) {
            DuplicateHandle(GetCurrentProcess(), g_sysMonitorStopEvent, GetCurrentProcess(),
                            &dupStop, SYNCHRONIZE, FALSE, 0);
        }
        ReleaseSRWLockShared(&g_sysMonitorEventsLock);

        if (hIcmpEvent && dupStop) {
            ret = pIcmpSendEcho2(hIcmp, hIcmpEvent, nullptr, nullptr, ipNetOrder,
                                 sendData, sizeof(sendData), nullptr, replyBuf, sizeof(replyBuf), 1000);
            if (ret == 0 && GetLastError() == ERROR_IO_PENDING) {
                HANDLE waitHandles[2] = { dupStop, hIcmpEvent };
                DWORD w = WaitForMultipleObjects(2, waitHandles, FALSE, 1200);
                if (w == WAIT_OBJECT_0 + 1) {
                    ret = 1;
                } else {
                    CancelIo(hIcmp);
                    WaitForSingleObject(hIcmpEvent, 150);
                    CloseHandle(hIcmpEvent);
                    CloseHandle(dupStop);
                    return false;
                }
            }
            CloseHandle(hIcmpEvent);
            CloseHandle(dupStop);
        } else {
            if (hIcmpEvent) CloseHandle(hIcmpEvent);
            if (dupStop) CloseHandle(dupStop);
            if (pIcmpSendEcho) {
                ret = pIcmpSendEcho(hIcmp, ipNetOrder, sendData, sizeof(sendData),
                                    nullptr, replyBuf, sizeof(replyBuf), 1000);
            }
        }
    } else if (pIcmpSendEcho) {
        ret = pIcmpSendEcho(hIcmp, ipNetOrder, sendData, sizeof(sendData),
                            nullptr, replyBuf, sizeof(replyBuf), 1000);
    }

    QueryPerformanceCounter(&t1);
    if (ret == 0) return false;

    ULONG status = 1, rtt = 0;
    memcpy(&status, replyBuf + kIcmpReplyStatusOffset, sizeof(status));
    memcpy(&rtt, replyBuf + kIcmpReplyRttOffset, sizeof(rtt));
    if (status != 0) return false;

    if (rtt > 0) {
        outMs = static_cast<int>(rtt);
    } else if (freq.QuadPart > 0) {
        double qpcMs = static_cast<double>(t1.QuadPart - t0.QuadPart) * 1000.0 / static_cast<double>(freq.QuadPart);
        outMs = std::max(1, static_cast<int>(qpcMs + 0.5));
    } else {
        outMs = 1;
    }
    return true;
}

bool IsPublicIpv4Address(DWORD ip) {
    BYTE a = static_cast<BYTE>(ip & 0xFF);
    BYTE b = static_cast<BYTE>((ip >> 8) & 0xFF);
    if (a == 0 || a == 10 || a == 127) return false;
    if (a == 169 && b == 254) return false;
    if (a == 172 && b >= 16 && b <= 31) return false;
    if (a == 192 && b == 168) return false;
    if (a == 100 && b >= 64 && b <= 127) return false;
    if (a >= 224) return false;
    return true;
}

std::vector<DWORD> DetectActiveSystemPublicDnsServers(HMODULE hIphlp) {
    std::vector<DWORD> result;
    if (!hIphlp) return result;

    using GetBestInterface_t = DWORD(WINAPI*)(DWORD dwDestAddr, PDWORD pdwBestIfIndex);
    using GetAdaptersAddresses_t = ULONG(WINAPI*)(ULONG Family, ULONG Flags, PVOID Reserved, PVOID AdapterAddresses, PULONG SizePointer);
    auto pGetBestInterface = reinterpret_cast<GetBestInterface_t>(GetProcAddress(hIphlp, "GetBestInterface"));
    auto pGetAdaptersAddresses = reinterpret_cast<GetAdaptersAddresses_t>(GetProcAddress(hIphlp, "GetAdaptersAddresses"));
    if (!pGetAdaptersAddresses) return result;

    DWORD bestIf = 0;
    if (pGetBestInterface) {
        DWORD probeDst = (1u) | (1u << 8) | (1u << 16) | (1u << 24);
        if (pGetBestInterface(probeDst, &bestIf) != 0) {
            bestIf = 0;
        }
    }

    constexpr ULONG kAfInet = 2;
    constexpr ULONG kFlags = 0x06; // GAA_FLAG_SKIP_ANYCAST | GAA_FLAG_SKIP_MULTICAST
    ULONG bufLen = 16384;
    std::vector<BYTE> buf(bufLen);
    ULONG rc = pGetAdaptersAddresses(kAfInet, kFlags, nullptr, buf.data(), &bufLen);
    if (rc == ERROR_BUFFER_OVERFLOW && bufLen > 0 && bufLen <= 1024 * 1024) {
        buf.resize(bufLen);
        rc = pGetAdaptersAddresses(kAfInet, kFlags, nullptr, buf.data(), &bufLen);
    }
    if (rc != NO_ERROR || bufLen < 112 || bufLen > buf.size()) return result;

    // Exact x64 ABI offsets of IP_ADAPTER_ADDRESSES / IP_ADAPTER_DNS_SERVER_ADDRESS / sockaddr_in
    const BYTE* bufStart = buf.data();
    const BYTE* bufEnd = bufStart + bufLen;
    auto inBounds = [&](const BYTE* ptr, size_t needBytes) -> bool {
        return ptr && ptr >= bufStart && ptr <= bufEnd && static_cast<size_t>(bufEnd - ptr) >= needBytes;
    };

    const BYTE* adapter = bufStart;
    int adapterGuard = 0;
    while (inBounds(adapter, 112) && ++adapterGuard <= 256) {
        DWORD ifIndex = 0;
        const BYTE* nextAdapter = nullptr;
        const BYTE* dnsNode = nullptr;
        INT operStatus = 0;
        memcpy(&ifIndex, adapter + 4, sizeof(ifIndex));
        memcpy(&nextAdapter, adapter + 8, sizeof(nextAdapter));
        memcpy(&dnsNode, adapter + 48, sizeof(dnsNode));
        memcpy(&operStatus, adapter + 104, sizeof(operStatus));

        if (operStatus == 1 && (bestIf == 0 || ifIndex == bestIf)) {
            int dnsGuard = 0;
            while (inBounds(dnsNode, 28) && ++dnsGuard <= 64) {
                const BYTE* nextDns = nullptr;
                const BYTE* sockAddr = nullptr;
                INT sockAddrLen = 0;
                memcpy(&nextDns, dnsNode + 8, sizeof(nextDns));
                memcpy(&sockAddr, dnsNode + 16, sizeof(sockAddr));
                memcpy(&sockAddrLen, dnsNode + 24, sizeof(sockAddrLen));
                if (sockAddrLen >= 8 && inBounds(sockAddr, 8)) {
                    USHORT family = 0;
                    DWORD ip = 0;
                    memcpy(&family, sockAddr + 0, sizeof(family));
                    memcpy(&ip, sockAddr + 4, sizeof(ip));
                    if (family == kAfInet && IsPublicIpv4Address(ip)) {
                        if (std::find(result.begin(), result.end(), ip) == result.end()) {
                            result.push_back(ip);
                        }
                    }
                }
                dnsNode = nextDns;
            }
            if (bestIf != 0) break;
        }
        adapter = nextAdapter;
    }
    return result;
}

void FormatPingTargetLabel(DWORD ip, WCHAR* outBuf, size_t outCap) {
    if (!outBuf || outCap == 0) return;
    auto makeIp = [](DWORD a, DWORD b, DWORD c, DWORD d) -> DWORD {
        return (a) | (b << 8) | (c << 16) | (d << 24);
    };
    if (ip == 0) {
        wcsncpy_s(outBuf, outCap, L"DNS", _TRUNCATE);
    } else if (ip == makeIp(1, 1, 1, 1)) {
        wcsncpy_s(outBuf, outCap, L"Cloudflare 1.1.1.1", _TRUNCATE);
    } else if (ip == makeIp(1, 0, 0, 1)) {
        wcsncpy_s(outBuf, outCap, L"Cloudflare 1.0.0.1", _TRUNCATE);
    } else if (ip == makeIp(8, 8, 8, 8)) {
        wcsncpy_s(outBuf, outCap, L"Google 8.8.8.8", _TRUNCATE);
    } else if (ip == makeIp(8, 8, 4, 4)) {
        wcsncpy_s(outBuf, outCap, L"Google 8.8.4.4", _TRUNCATE);
    } else if (ip == makeIp(9, 9, 9, 9)) {
        wcsncpy_s(outBuf, outCap, L"Quad9 9.9.9.9", _TRUNCATE);
    } else if (ip == makeIp(149, 112, 112, 112)) {
        wcsncpy_s(outBuf, outCap, L"Quad9 149.112.112.112", _TRUNCATE);
    } else if (ip == makeIp(208, 67, 222, 222)) {
        wcsncpy_s(outBuf, outCap, L"OpenDNS 208.67.222.222", _TRUNCATE);
    } else if (ip == makeIp(208, 67, 220, 220)) {
        wcsncpy_s(outBuf, outCap, L"OpenDNS 208.67.220.220", _TRUNCATE);
    } else if (ip == makeIp(94, 140, 14, 14)) {
        wcsncpy_s(outBuf, outCap, L"AdGuard 94.140.14.14", _TRUNCATE);
    } else if (ip == makeIp(94, 140, 15, 15)) {
        wcsncpy_s(outBuf, outCap, L"AdGuard 94.140.15.15", _TRUNCATE);
    } else {
        _snwprintf_s(outBuf, outCap, _TRUNCATE, L"%u.%u.%u.%u",
                     static_cast<unsigned>(ip & 0xFF),
                     static_cast<unsigned>((ip >> 8) & 0xFF),
                     static_cast<unsigned>((ip >> 16) & 0xFF),
                     static_cast<unsigned>((ip >> 24) & 0xFF));
    }
}

void RunPingScannerLoop() {
    HMODULE hIphlp = LoadLibraryExW(L"iphlpapi.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!hIphlp) return;

    auto pIcmpCreateFile = reinterpret_cast<IcmpCreateFile_t>(GetProcAddress(hIphlp, "IcmpCreateFile"));
    auto pIcmpSendEcho = reinterpret_cast<IcmpSendEcho_t>(GetProcAddress(hIphlp, "IcmpSendEcho"));
    auto pIcmpSendEcho2 = reinterpret_cast<IcmpSendEcho2_t>(GetProcAddress(hIphlp, "IcmpSendEcho2"));
    auto pIcmpCloseHandle = reinterpret_cast<IcmpCloseHandle_t>(GetProcAddress(hIphlp, "IcmpCloseHandle"));

    if (!pIcmpCreateFile || (!pIcmpSendEcho && !pIcmpSendEcho2) || !pIcmpCloseHandle) {
        FreeLibrary(hIphlp);
        return;
    }

    HANDLE hIcmp = pIcmpCreateFile();
    if (!hIcmp || hIcmp == INVALID_HANDLE_VALUE) {
        FreeLibrary(hIphlp);
        return;
    }

    const DWORD kFallbackTargets[3] = {
        (1u) | (1u << 8) | (1u << 16) | (1u << 24),
        (8u) | (8u << 8) | (8u << 16) | (8u << 24),
        (208u) | (67u << 8) | (222u << 16) | (222u << 24),
    };

    std::vector<DWORD> targets;
    DWORD activeTargetIp = 0;
    DWORD lastPrimaryDnsIp = 0;
    bool inFailoverMode = false;
    ULONGLONG lastDnsCheckTick = 0;

    while (!g_shuttingDown) {
        ModSettings s = GetSettings();
        if ((s.enableTaskbarSystemStats || s.enableSecondaryMonitorStats) && s.showPingStats) {
            ULONGLONG now = GetTickCount64();
            ULONGLONG dnsRecheckInterval = inFailoverMode ? 60000ULL : 15000ULL;
            if (targets.empty() || activeTargetIp == 0 || (now - lastDnsCheckTick >= dnsRecheckInterval)) {
                lastDnsCheckTick = now;
                targets = DetectActiveSystemPublicDnsServers(hIphlp);
                for (DWORD fb : kFallbackTargets) {
                    if (std::find(targets.begin(), targets.end(), fb) == targets.end()) {
                        targets.push_back(fb);
                    }
                }
                if (!targets.empty()) {
                    if (activeTargetIp == 0 || targets[0] != lastPrimaryDnsIp || inFailoverMode) {
                        lastPrimaryDnsIp = targets[0];
                        activeTargetIp = targets[0];
                        inFailoverMode = false;
                    }
                }
            }

            int measuredMs = -1;
            if (activeTargetIp != 0 && ProbeSingleIcmpMs(pIcmpSendEcho, pIcmpSendEcho2, hIcmp, activeTargetIp, measuredMs)) {
                g_activePingTargetIp.store(activeTargetIp);
            } else {
                bool recovered = false;
                for (DWORD ip : targets) {
                    if (g_shuttingDown) break;
                    if (ip == activeTargetIp) continue;
                    int ms = -1;
                    if (ProbeSingleIcmpMs(pIcmpSendEcho, pIcmpSendEcho2, hIcmp, ip, ms)) {
                        activeTargetIp = ip;
                        measuredMs = ms;
                        inFailoverMode = (!targets.empty() && ip != targets[0]);
                        g_activePingTargetIp.store(activeTargetIp);
                        recovered = true;
                        break;
                    }
                }
                if (!recovered) {
                    activeTargetIp = 0;
                    measuredMs = -1;
                    inFailoverMode = false;
                    g_activePingTargetIp.store(0);
                }
            }

            if (g_livePingMs.exchange(measuredMs) != measuredMs) {
                SignalSysMonitorWake();
            }
        }

        if (WaitSysMonitorStop(2500)) break;
    }

    pIcmpCloseHandle(hIcmp);
    FreeLibrary(hIphlp);
}

bool IsWindowCloakedByDwm(HWND hWnd) {
    using DwmGetWindowAttribute_t = HRESULT(WINAPI*)(HWND, DWORD, PVOID, DWORD);
    static auto pDwmGetWindowAttribute = []() -> DwmGetWindowAttribute_t {
        HMODULE hDwm = GetModuleHandleW(L"dwmapi.dll");
        return hDwm ? reinterpret_cast<DwmGetWindowAttribute_t>(GetProcAddress(hDwm, "DwmGetWindowAttribute")) : nullptr;
    }();
    if (!pDwmGetWindowAttribute || !hWnd) return false;
    DWORD cloaked = 0;
    if (SUCCEEDED(pDwmGetWindowAttribute(hWnd, 14 /* DWMWA_CLOAKED */, &cloaked, sizeof(cloaked)))) {
        return cloaked != 0;
    }
    return false;
}

std::atomic<HWND> g_cachedPrimaryTrayHwnd{nullptr};
SRWLOCK g_watchedTraysLock = SRWLOCK_INIT;
std::vector<HWND> g_watchedSecondaryTrayHwnds;

bool IsShellOrNonFullscreenProcess(DWORD pid) {
    if (pid == 0 || pid == GetCurrentProcessId()) return true;
    struct PidCache { DWORD pid = 0; bool isShell = false; };
    static thread_local std::vector<PidCache> s_pidCache;
    for (const auto& e : s_pidCache) {
        if (e.pid == pid) return e.isShell;
    }

    bool isShell = false;
    HANDLE hProc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (hProc) {
        WCHAR procPath[1024]{};
        DWORD procPathLen = ARRAYSIZE(procPath);
        if (QueryFullProcessImageNameW(hProc, 0, procPath, &procPathLen)) {
            PCWSTR exeName = wcsrchr(procPath, L'\\');
            exeName = exeName ? (exeName + 1) : procPath;
            if (_wcsicmp(exeName, L"explorer.exe") == 0 ||
                _wcsicmp(exeName, L"StartMenuExperienceHost.exe") == 0 ||
                _wcsicmp(exeName, L"SearchHost.exe") == 0 ||
                _wcsicmp(exeName, L"SearchApp.exe") == 0 ||
                _wcsicmp(exeName, L"SearchUI.exe") == 0 ||
                _wcsicmp(exeName, L"Cortana.exe") == 0 ||
                _wcsicmp(exeName, L"ShellExperienceHost.exe") == 0 ||
                _wcsicmp(exeName, L"ShellHost.exe") == 0 ||
                _wcsicmp(exeName, L"TextInputHost.exe") == 0 ||
                _wcsicmp(exeName, L"SystemSettings.exe") == 0 ||
                _wcsicmp(exeName, L"ScreenClippingHost.exe") == 0 ||
                _wcsicmp(exeName, L"SnippingTool.exe") == 0 ||
                _wcsicmp(exeName, L"Widgets.exe") == 0 ||
                _wcsicmp(exeName, L"LockApp.exe") == 0 ||
                _wcsicmp(exeName, L"taskmgr.exe") == 0 ||
                _wcsicmp(exeName, L"WindhawkUI.exe") == 0) {
                isShell = true;
            }
        }
        CloseHandle(hProc);
    }
    if (s_pidCache.size() >= 32) s_pidCache.clear();
    s_pidCache.push_back({ pid, isShell });
    return isShell;
}

bool IsShellOrPopupClassForFs(HWND hWnd) {
    if (!hWnd) return false;
    WCHAR cls[128]{};
    if (GetClassNameW(hWnd, cls, ARRAYSIZE(cls)) <= 0) return false;
    if (_wcsicmp(cls, L"Progman") == 0 ||
        _wcsicmp(cls, L"WorkerW") == 0 ||
        _wcsicmp(cls, L"Shell_TrayWnd") == 0 ||
        _wcsicmp(cls, L"Shell_SecondaryTrayWnd") == 0 ||
        _wcsicmp(cls, L"ControlCenterWindow") == 0 ||
        _wcsicmp(cls, L"XamlExplorerHostIslandWindow") == 0 ||
        _wcsicmp(cls, L"Xaml_WindowedPopupClass") == 0 ||
        _wcsicmp(cls, L"TopLevelWindowForOverflowXamlIsland") == 0 ||
        _wcsicmp(cls, L"PopupHost") == 0 ||
        _wcsicmp(cls, L"NativeHWNDHost") == 0 ||
        wcsstr(cls, L"StartMenu") != nullptr ||
        wcsstr(cls, L"Shell_") != nullptr ||
        wcsstr(cls, L"Flyout") != nullptr ||
        wcsstr(cls, L"VnLunar") != nullptr) {
        return true;
    }
    return false;
}

bool IsTrueFullscreenAppActiveUncached(HWND hTrayWnd, RECT const& rcMonitor) {
    if (!hTrayWnd || !IsWindow(hTrayWnd)) return false;
    HMONITOR monTray = MonitorFromWindow(hTrayWnd, MONITOR_DEFAULTTONEAREST);
    if (!monTray) return false;

    HWND hFg = GetForegroundWindow();
    if (hFg && hFg != hTrayWnd && hFg != GetDesktopWindow() && hFg != GetShellWindow()) {
        HMONITOR monFg = MonitorFromWindow(hFg, MONITOR_DEFAULTTONULL);
        if (monFg && monFg == monTray) {
            DWORD fgPid = 0;
            GetWindowThreadProcessId(hFg, &fgPid);
            if (!IsShellOrNonFullscreenProcess(fgPid) && !IsShellOrPopupClassForFs(hFg)) {
                QUERY_USER_NOTIFICATION_STATE quns = QUNS_ACCEPTS_NOTIFICATIONS;
                if (SUCCEEDED(SHQueryUserNotificationState(&quns)) && quns == QUNS_RUNNING_D3D_FULL_SCREEN) {
                    return true;
                }
            }
        }
    }

    RECT rcTray{};
    bool hasTrayRect = (GetWindowRect(hTrayWnd, &rcTray) != FALSE);
    HWND hDesktop = GetDesktopWindow();
    HWND hShell = GetShellWindow();

    int steps = 0;
    for (HWND hCur = GetWindow(hTrayWnd, GW_HWNDPREV);
         hCur != nullptr && ++steps <= 64;
         hCur = GetWindow(hCur, GW_HWNDPREV)) {
        if (hCur == hDesktop || hCur == hShell) continue;
        if (!IsWindowVisible(hCur) || IsIconic(hCur) || IsWindowCloakedByDwm(hCur)) continue;

        LONG_PTR exStyle = GetWindowLongPtrW(hCur, GWL_EXSTYLE);
        if (exStyle & WS_EX_TOOLWINDOW) continue;

        DWORD pid = 0;
        GetWindowThreadProcessId(hCur, &pid);
        if (IsShellOrNonFullscreenProcess(pid)) continue;
        if (IsShellOrPopupClassForFs(hCur)) continue;

        HMONITOR monCur = MonitorFromWindow(hCur, MONITOR_DEFAULTTONULL);
        if (!monCur || monCur != monTray) continue;

        LONG_PTR style = GetWindowLongPtrW(hCur, GWL_STYLE);
        if ((style & WS_CAPTION) == WS_CAPTION || (style & WS_THICKFRAME) != 0) continue;

        RECT rcCur{};
        if (!GetWindowRect(hCur, &rcCur)) continue;
        if (rcCur.left <= rcMonitor.left + 1 && rcCur.top <= rcMonitor.top + 1 &&
            rcCur.right >= rcMonitor.right - 1 && rcCur.bottom >= rcMonitor.bottom - 1) {
            if (hasTrayRect) {
                RECT rcInter{};
                if (!IntersectRect(&rcInter, &rcCur, &rcTray)) continue;
            }
            return true;
        }
    }

    return false;
}

bool IsTrueFullscreenAppActive(HWND hTrayWnd, RECT const& rcMonitor) {
    struct FsCacheEntry {
        HWND hTray = nullptr;
        HWND hFg = nullptr;
        ULONGLONG tick = 0;
        bool result = false;
    };
    static thread_local std::vector<FsCacheEntry> s_cache;

    HWND hFg = GetForegroundWindow();
    ULONGLONG now = GetTickCount64();
    for (auto& e : s_cache) {
        if (e.hTray == hTrayWnd) {
            if (e.hFg == hFg && (now - e.tick) < 250) {
                return e.result;
            }
            e.hFg = hFg;
            e.tick = now;
            e.result = IsTrueFullscreenAppActiveUncached(hTrayWnd, rcMonitor);
            return e.result;
        }
    }
    bool res = IsTrueFullscreenAppActiveUncached(hTrayWnd, rcMonitor);
    if (s_cache.size() >= 8) s_cache.clear();
    s_cache.push_back({ hTrayWnd, hFg, now, res });
    return res;
}

bool IsTrayCoveringWidget(HWND hTrayWnd, HWND hWidget) {
    if (!hTrayWnd || !hWidget) return false;
    HWND hCur = GetWindow(hTrayWnd, GW_HWNDNEXT);
    for (int i = 0; i < 48 && hCur != nullptr; i++, hCur = GetWindow(hCur, GW_HWNDNEXT)) {
        if (hCur == hWidget) return true;
    }
    return false;
}

void CALLBACK TrayWinEventProc(HWINEVENTHOOK, DWORD, HWND hwnd, LONG idObject, LONG, DWORD, DWORD) {
    if (g_shuttingDown || idObject != OBJID_WINDOW || !hwnd) return;
    if (hwnd == g_cachedPrimaryTrayHwnd.load(std::memory_order_relaxed)) {
        SignalSysMonitorWake();
        return;
    }
    AcquireSRWLockShared(&g_watchedTraysLock);
    bool isSecTray = std::find(g_watchedSecondaryTrayHwnds.begin(), g_watchedSecondaryTrayHwnds.end(), hwnd) != g_watchedSecondaryTrayHwnds.end();
    ReleaseSRWLockShared(&g_watchedTraysLock);
    if (isSecTray) {
        SignalSysMonitorWake();
    }
}

LRESULT CALLBACK StatsWidgetWndProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);

constexpr PCWSTR kSecondaryTrayWidgetClassName = L"VnLunarSecondaryTaskbarTrayWnd";

std::atomic<float> g_liveMasterVolume{0.5f};
std::atomic<bool> g_liveMasterMuted{false};
std::atomic<bool> g_hasActiveWifi{false};
std::atomic<bool> g_hasActiveEthernet{false};
std::atomic<bool> g_hasActiveNetwork{false};

class AudioVolumeNotificationCallback final : public IAudioEndpointVolumeCallback {
    std::atomic<LONG> m_refCount{1};
public:
    ULONG STDMETHODCALLTYPE AddRef() override {
        return static_cast<ULONG>(++m_refCount);
    }
    ULONG STDMETHODCALLTYPE Release() override {
        LONG r = --m_refCount;
        if (r == 0) delete this;
        return static_cast<ULONG>(r);
    }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID riid, void** ppv) override {
        if (!ppv) return E_POINTER;
        if (riid == __uuidof(IUnknown) || riid == __uuidof(IAudioEndpointVolumeCallback)) {
            *ppv = static_cast<IAudioEndpointVolumeCallback*>(this);
            AddRef();
            return S_OK;
        }
        *ppv = nullptr;
        return E_NOINTERFACE;
    }
    HRESULT STDMETHODCALLTYPE OnNotify(PAUDIO_VOLUME_NOTIFICATION_DATA pNotify) override {
        if (pNotify) {
            g_liveMasterVolume.store(pNotify->fMasterVolume);
            g_liveMasterMuted.store(pNotify->bMuted != FALSE);
            SignalSysMonitorWake();
        }
        return S_OK;
    }
};

IAudioEndpointVolume* g_audioEndpointVolume = nullptr;
AudioVolumeNotificationCallback* g_audioCallback = nullptr;

std::atomic<bool> g_audioDefaultDeviceChanged{false};

class AudioDeviceNotificationClient final : public IMMNotificationClient {
    LONG m_refCount = 1;
public:
    ULONG STDMETHODCALLTYPE AddRef() override { return InterlockedIncrement(&m_refCount); }
    ULONG STDMETHODCALLTYPE Release() override {
        ULONG r = InterlockedDecrement(&m_refCount);
        if (r == 0) delete this;
        return r;
    }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID riid, VOID** ppv) override {
        if (!ppv) return E_POINTER;
        if (riid == __uuidof(IUnknown) || riid == __uuidof(IMMNotificationClient)) {
            AddRef();
            *ppv = static_cast<IMMNotificationClient*>(this);
            return S_OK;
        }
        *ppv = nullptr;
        return E_NOINTERFACE;
    }
    HRESULT STDMETHODCALLTYPE OnDeviceStateChanged(LPCWSTR, DWORD) override {
        g_audioDefaultDeviceChanged.store(true);
        SignalSysMonitorWake();
        return S_OK;
    }
    HRESULT STDMETHODCALLTYPE OnDeviceAdded(LPCWSTR) override {
        g_audioDefaultDeviceChanged.store(true);
        SignalSysMonitorWake();
        return S_OK;
    }
    HRESULT STDMETHODCALLTYPE OnDeviceRemoved(LPCWSTR) override {
        g_audioDefaultDeviceChanged.store(true);
        SignalSysMonitorWake();
        return S_OK;
    }
    HRESULT STDMETHODCALLTYPE OnDefaultDeviceChanged(EDataFlow flow, ERole role, LPCWSTR) override {
        if (flow == eRender && role == eConsole) {
            g_audioDefaultDeviceChanged.store(true);
            SignalSysMonitorWake();
        }
        return S_OK;
    }
    HRESULT STDMETHODCALLTYPE OnPropertyValueChanged(LPCWSTR, const PROPERTYKEY) override {
        return S_OK;
    }
};

IMMDeviceEnumerator* g_audioDeviceEnum = nullptr;
AudioDeviceNotificationClient* g_audioDevClient = nullptr;

void RebindAudioEndpointVolume() {
    if (g_audioEndpointVolume) {
        if (g_audioCallback) {
            g_audioEndpointVolume->UnregisterControlChangeNotify(g_audioCallback);
            g_audioCallback->Release();
            g_audioCallback = nullptr;
        }
        g_audioEndpointVolume->Release();
        g_audioEndpointVolume = nullptr;
    }
    if (!g_audioDeviceEnum) return;

    IMMDevice* pDev = nullptr;
    if (SUCCEEDED(g_audioDeviceEnum->GetDefaultAudioEndpoint(eRender, eConsole, &pDev)) && pDev) {
        IAudioEndpointVolume* pVol = nullptr;
        if (SUCCEEDED(pDev->Activate(__uuidof(IAudioEndpointVolume), CLSCTX_INPROC_SERVER, nullptr, (void**)&pVol)) && pVol) {
            float cur = 0.0f;
            BOOL muted = FALSE;
            pVol->GetMasterVolumeLevelScalar(&cur);
            pVol->GetMute(&muted);
            g_liveMasterVolume.store(cur);
            g_liveMasterMuted.store(muted != FALSE);

            g_audioCallback = new AudioVolumeNotificationCallback();
            pVol->RegisterControlChangeNotify(g_audioCallback);
            g_audioEndpointVolume = pVol;
        }
        pDev->Release();
    }
}

void InitAudioEndpoint() {
    if (!g_audioDeviceEnum) {
        if (SUCCEEDED(CoCreateInstance(__uuidof(MMDeviceEnumerator), nullptr, CLSCTX_INPROC_SERVER,
                                       __uuidof(IMMDeviceEnumerator), (void**)&g_audioDeviceEnum)) && g_audioDeviceEnum) {
            g_audioDevClient = new AudioDeviceNotificationClient();
            g_audioDeviceEnum->RegisterEndpointNotificationCallback(g_audioDevClient);
        }
    }
    if (!g_audioEndpointVolume) {
        RebindAudioEndpointVolume();
    }
}

void UninitAudioEndpoint() {
    if (g_audioEndpointVolume) {
        if (g_audioCallback) {
            g_audioEndpointVolume->UnregisterControlChangeNotify(g_audioCallback);
            g_audioCallback->Release();
            g_audioCallback = nullptr;
        }
        g_audioEndpointVolume->Release();
        g_audioEndpointVolume = nullptr;
    }
    if (g_audioDeviceEnum) {
        if (g_audioDevClient) {
            g_audioDeviceEnum->UnregisterEndpointNotificationCallback(g_audioDevClient);
            g_audioDevClient->Release();
            g_audioDevClient = nullptr;
        }
        g_audioDeviceEnum->Release();
        g_audioDeviceEnum = nullptr;
    }
}

constexpr HRESULT kAudclntEDeviceInvalidated = static_cast<HRESULT>(0x88890004L);

void AdjustMasterVolume(float delta) {
    if (!g_audioEndpointVolume) InitAudioEndpoint();
    for (int attempt = 0; attempt < 2 && g_audioEndpointVolume; ++attempt) {
        float cur = 0.0f;
        HRESULT hr = g_audioEndpointVolume->GetMasterVolumeLevelScalar(&cur);
        if (hr == kAudclntEDeviceInvalidated && attempt == 0) {
            RebindAudioEndpointVolume();
            continue;
        }
        if (SUCCEEDED(hr)) {
            float next = std::clamp(cur + delta, 0.0f, 1.0f);
            hr = g_audioEndpointVolume->SetMasterVolumeLevelScalar(next, nullptr);
            if (hr == kAudclntEDeviceInvalidated && attempt == 0) {
                RebindAudioEndpointVolume();
                continue;
            }
            if (SUCCEEDED(hr)) {
                if (next > 0.001f && g_liveMasterMuted.load()) {
                    g_audioEndpointVolume->SetMute(FALSE, nullptr);
                    g_liveMasterMuted.store(false);
                }
                g_liveMasterVolume.store(next);
            }
        }
        break;
    }
}

void SetMasterVolumeScalar(float scalar) {
    if (!g_audioEndpointVolume) InitAudioEndpoint();
    float next = std::clamp(scalar, 0.0f, 1.0f);
    for (int attempt = 0; attempt < 2 && g_audioEndpointVolume; ++attempt) {
        HRESULT hr = g_audioEndpointVolume->SetMasterVolumeLevelScalar(next, nullptr);
        if (hr == kAudclntEDeviceInvalidated && attempt == 0) {
            RebindAudioEndpointVolume();
            continue;
        }
        if (SUCCEEDED(hr)) {
            if (next > 0.001f && g_liveMasterMuted.load()) {
                g_audioEndpointVolume->SetMute(FALSE, nullptr);
                g_liveMasterMuted.store(false);
            }
            g_liveMasterVolume.store(next);
        }
        break;
    }
}

void ToggleMasterMute() {
    if (!g_audioEndpointVolume) InitAudioEndpoint();
    for (int attempt = 0; attempt < 2 && g_audioEndpointVolume; ++attempt) {
        BOOL curMuted = FALSE;
        HRESULT hr = g_audioEndpointVolume->GetMute(&curMuted);
        if (hr == kAudclntEDeviceInvalidated && attempt == 0) {
            RebindAudioEndpointVolume();
            continue;
        }
        if (SUCCEEDED(hr)) {
            BOOL nextMuted = !curMuted;
            hr = g_audioEndpointVolume->SetMute(nextMuted, nullptr);
            if (hr == kAudclntEDeviceInvalidated && attempt == 0) {
                RebindAudioEndpointVolume();
                continue;
            }
            if (SUCCEEDED(hr)) {
                g_liveMasterMuted.store(nextMuted != FALSE);
            }
        }
        break;
    }
}

// Inline DEVPKEY_Device_FriendlyName & undocumented Windows IPolicyConfig for switching default speaker/headset
static constexpr PROPERTYKEY kPkeyDeviceFriendlyName = {
    { 0xa45c254e, 0xdf1c, 0x4efd, { 0x80, 0x20, 0x67, 0xd1, 0x46, 0xa8, 0x50, 0xe0 } }, 14
};
static constexpr GUID kClsidPolicyConfigClient =
    { 0x870af99c, 0x171d, 0x4f9e, { 0xaf, 0x0d, 0xe6, 0x3d, 0xf4, 0x0c, 0x2b, 0xc9 } };
static constexpr GUID kIidIPolicyConfig =
    { 0xf8679f50, 0x850a, 0x41cf, { 0x9c, 0x72, 0x43, 0x0f, 0x29, 0x02, 0x90, 0xc8 } };

struct IPolicyConfig : public IUnknown {
    virtual HRESULT STDMETHODCALLTYPE GetMixFormat(PCWSTR, void**) = 0;
    virtual HRESULT STDMETHODCALLTYPE GetDeviceFormat(PCWSTR, INT, void**) = 0;
    virtual HRESULT STDMETHODCALLTYPE ResetDeviceFormat(PCWSTR) = 0;
    virtual HRESULT STDMETHODCALLTYPE SetDeviceFormat(PCWSTR, void*, void*) = 0;
    virtual HRESULT STDMETHODCALLTYPE GetProcessingPeriod(PCWSTR, INT, void*, void*) = 0;
    virtual HRESULT STDMETHODCALLTYPE SetProcessingPeriod(PCWSTR, void*) = 0;
    virtual HRESULT STDMETHODCALLTYPE GetShareMode(PCWSTR, void*) = 0;
    virtual HRESULT STDMETHODCALLTYPE SetShareMode(PCWSTR, void*) = 0;
    virtual HRESULT STDMETHODCALLTYPE GetPropertyValue(PCWSTR, const PROPERTYKEY&, PROPVARIANT*) = 0;
    virtual HRESULT STDMETHODCALLTYPE SetPropertyValue(PCWSTR, const PROPERTYKEY&, PROPVARIANT*) = 0;
    virtual HRESULT STDMETHODCALLTYPE SetDefaultEndpoint(PCWSTR wszDeviceId, ERole role) = 0;
    virtual HRESULT STDMETHODCALLTYPE SetEndpointVisibility(PCWSTR, INT) = 0;
};

const IID kIidAudioMeterInformation = {
    0xC02216F6, 0x8C67, 0x4B5B, { 0x9D, 0x00, 0xD0, 0x08, 0xE7, 0x3E, 0x00, 0x64 }
};

struct IVnAudioMeterInformation : public IUnknown {
    virtual HRESULT STDMETHODCALLTYPE GetPeakValue(float* pfPeak) = 0;
    virtual HRESULT STDMETHODCALLTYPE GetMeteringChannelCount(UINT* pnChannelCount) = 0;
    virtual HRESULT STDMETHODCALLTYPE GetChannelsPeakValues(UINT32 u32ChannelCount, float* afPeakValues) = 0;
    virtual HRESULT STDMETHODCALLTYPE QueryHardwareSupport(DWORD* pdwHardwareSupportMask) = 0;
};

float QueryAudioDevicePeakValue(const std::wstring& deviceId) {
    if (deviceId.empty() || g_liveMasterMuted.load()) return 0.0f;
    IMMDeviceEnumerator* pEnum = g_audioDeviceEnum;
    bool ownedEnum = false;
    if (!pEnum) {
        if (FAILED(CoCreateInstance(__uuidof(MMDeviceEnumerator), nullptr, CLSCTX_INPROC_SERVER,
                                    __uuidof(IMMDeviceEnumerator), (void**)&pEnum)) || !pEnum) {
            return 0.0f;
        }
        ownedEnum = true;
    }
    float peak = 0.0f;
    IMMDevice* pDev = nullptr;
    if (SUCCEEDED(pEnum->GetDevice(deviceId.c_str(), &pDev)) && pDev) {
        IVnAudioMeterInformation* pMeter = nullptr;
        if (SUCCEEDED(pDev->Activate(kIidAudioMeterInformation, CLSCTX_INPROC_SERVER, nullptr, (void**)&pMeter)) && pMeter) {
            float v = 0.0f;
            if (SUCCEEDED(pMeter->GetPeakValue(&v))) {
                peak = v;
            }
            pMeter->Release();
        }
        pDev->Release();
    }
    if (ownedEnum) pEnum->Release();
    return peak;
}

struct AudioOutputDeviceItem {
    std::wstring id;
    std::wstring name;
    std::wstring fxPreset;
    bool isDefault = false;
    bool isFxVirtual = false;
    bool isFxTarget = false;
    int fxSessionState = 0; // 0=none, 1=inactive, 2=active
};

bool ContainsCaseInsensitive(const std::wstring& hay, const std::wstring& needle) {
    if (needle.empty() || hay.size() < needle.size()) return false;
    for (size_t i = 0; i + needle.size() <= hay.size(); ++i) {
        bool ok = true;
        for (size_t j = 0; j < needle.size(); ++j) {
            if (towlower(hay[i + j]) != towlower(needle[j])) {
                ok = false;
                break;
            }
        }
        if (ok) return true;
    }
    return false;
}

bool VerifyExeAuthenticodeCached(const std::wstring& exePath) {
    if (exePath.empty()) return false;
    WIN32_FILE_ATTRIBUTE_DATA fad{};
    if (!GetFileAttributesExW(exePath.c_str(), GetFileExInfoStandard, &fad)) return false;

    static std::mutex s_cacheMutex;
    static std::wstring s_cachedPath;
    static FILETIME s_cachedMtime{};
    static bool s_cachedValid = false;
    {
        std::lock_guard<std::mutex> lock(s_cacheMutex);
        if (s_cachedPath == exePath &&
            s_cachedMtime.dwLowDateTime == fad.ftLastWriteTime.dwLowDateTime &&
            s_cachedMtime.dwHighDateTime == fad.ftLastWriteTime.dwHighDateTime) {
            return s_cachedValid;
        }
    }

    bool verified = false;
    struct WinTrustFileInfoMin {
        DWORD cbStruct;
        LPCWSTR pcwszFilePath;
        HANDLE hFile;
        GUID* pgKnownSubject;
    };
    struct WinTrustDataMin {
        DWORD cbStruct;
        LPVOID pPolicyCallbackData;
        LPVOID pSIPClientData;
        DWORD dwUIChoice;
        DWORD fdwRevocationChecks;
        DWORD dwUnionChoice;
        WinTrustFileInfoMin* pFile;
        DWORD dwStateAction;
        HANDLE hWVTStateData;
        WCHAR* pwszURLReference;
        DWORD dwProvFlags;
        DWORD dwUIContext;
        LPVOID pSignatureSettings;
    };
    using WinVerifyTrust_t = LONG(WINAPI*)(HWND, GUID*, LPVOID);
    HMODULE hWinTrust = LoadLibraryExW(L"wintrust.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (hWinTrust) {
        auto pWinVerifyTrust = reinterpret_cast<WinVerifyTrust_t>(GetProcAddress(hWinTrust, "WinVerifyTrust"));
        if (pWinVerifyTrust) {
            GUID actionGuid = { 0x00AAC56B, 0xCD44, 0x11d0, { 0x8C, 0xC2, 0x00, 0xC0, 0x4F, 0xC2, 0x95, 0xEE } };
            WinTrustFileInfoMin fileInfo{};
            fileInfo.cbStruct = sizeof(fileInfo);
            fileInfo.pcwszFilePath = exePath.c_str();

            WinTrustDataMin wtData{};
            wtData.cbStruct = sizeof(wtData);
            wtData.dwUIChoice = 2; // WTD_UI_NONE
            wtData.fdwRevocationChecks = 0; // WTD_REVOKE_NONE
            wtData.dwUnionChoice = 1; // WTD_CHOICE_FILE
            wtData.pFile = &fileInfo;
            wtData.dwStateAction = 1; // WTD_STATEACTION_VERIFY
            wtData.dwProvFlags = 0x00001000; // WTD_CACHE_ONLY_URL_RETRIEVAL

            LONG status = pWinVerifyTrust(nullptr, &actionGuid, &wtData);
            verified = (status == ERROR_SUCCESS);

            wtData.dwStateAction = 2; // WTD_STATEACTION_CLOSE
            pWinVerifyTrust(nullptr, &actionGuid, &wtData);
        }
        FreeLibrary(hWinTrust);
    }

    {
        std::lock_guard<std::mutex> lock(s_cacheMutex);
        s_cachedPath = exePath;
        s_cachedMtime = fad.ftLastWriteTime;
        s_cachedValid = verified;
    }
    return verified;
}

bool IsPathUnderKnownFolder(const std::wstring& fullPath, REFKNOWNFOLDERID folderId) {
    PWSTR pDir = nullptr;
    if (FAILED(SHGetKnownFolderPath(folderId, 0, nullptr, &pDir)) || !pDir) return false;
    std::wstring dir(pDir);
    CoTaskMemFree(pDir);
    if (dir.empty()) return false;
    if (dir.back() != L'\\') dir.push_back(L'\\');
    if (fullPath.size() <= dir.size()) return false;
    return _wcsnicmp(fullPath.c_str(), dir.c_str(), dir.size()) == 0;
}

void FindRunningFxSoundProcess(DWORD& outPid, std::wstring& outExePath) {
    outPid = 0;
    outExePath.clear();
    DWORD mySession = 0;
    if (!ProcessIdToSessionId(GetCurrentProcessId(), &mySession)) return;

    HANDLE hSnap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (hSnap == INVALID_HANDLE_VALUE) return;
    PROCESSENTRY32W pe{};
    pe.dwSize = sizeof(pe);
    if (Process32FirstW(hSnap, &pe)) {
        do {
            if (_wcsicmp(pe.szExeFile, L"FxSound.exe") == 0) {
                DWORD procSession = 0;
                if (!ProcessIdToSessionId(pe.th32ProcessID, &procSession) || procSession != mySession) {
                    continue;
                }
                HANDLE hProc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pe.th32ProcessID);
                if (!hProc) continue;
                WCHAR buf[1024]{};
                DWORD sz = ARRAYSIZE(buf);
                std::wstring candidatePath;
                if (QueryFullProcessImageNameW(hProc, 0, buf, &sz) && sz > 0) {
                    candidatePath.assign(buf, sz);
                }
                CloseHandle(hProc);
                if (candidatePath.empty()) continue;
                if (!IsPathUnderKnownFolder(candidatePath, FOLDERID_ProgramFiles) &&
                    !IsPathUnderKnownFolder(candidatePath, FOLDERID_ProgramFilesX86)) {
                    continue;
                }
                if (!VerifyExeAuthenticodeCached(candidatePath)) {
                    continue;
                }
                outPid = pe.th32ProcessID;
                outExePath = std::move(candidatePath);
                break;
            }
        } while (Process32NextW(hSnap, &pe));
    }
    CloseHandle(hSnap);
}

int GetProcessAudioSessionState(IMMDevice* pDev, DWORD targetPid) {
    if (!pDev || targetPid == 0) return 0;
    IAudioSessionManager2* pMgr = nullptr;
    if (FAILED(pDev->Activate(__uuidof(IAudioSessionManager2), CLSCTX_INPROC_SERVER, nullptr, (void**)&pMgr)) || !pMgr) {
        return 0;
    }
    int bestState = 0; // 0=none, 1=inactive, 2=active
    IAudioSessionEnumerator* pEnum = nullptr;
    if (SUCCEEDED(pMgr->GetSessionEnumerator(&pEnum)) && pEnum) {
        int count = 0;
        if (SUCCEEDED(pEnum->GetCount(&count))) {
            for (int i = 0; i < count; ++i) {
                IAudioSessionControl* pCtrl = nullptr;
                if (SUCCEEDED(pEnum->GetSession(i, &pCtrl)) && pCtrl) {
                    IAudioSessionControl2* pCtrl2 = nullptr;
                    if (SUCCEEDED(pCtrl->QueryInterface(__uuidof(IAudioSessionControl2), (void**)&pCtrl2)) && pCtrl2) {
                        DWORD pid = 0;
                        AudioSessionState state = AudioSessionStateExpired;
                        if (SUCCEEDED(pCtrl2->GetProcessId(&pid)) && pid == targetPid &&
                            SUCCEEDED(pCtrl2->GetState(&state))) {
                            if (state == AudioSessionStateActive) {
                                bestState = 2;
                            } else if (state == AudioSessionStateInactive && bestState < 1) {
                                bestState = 1;
                            }
                        }
                        pCtrl2->Release();
                    }
                    pCtrl->Release();
                    if (bestState == 2) break;
                }
            }
        }
        pEnum->Release();
    }
    pMgr->Release();
    return bestState;
}

std::wstring UnescapeBasicXmlEntities(const std::wstring& s) {
    std::wstring out;
    out.reserve(s.size());
    for (size_t i = 0; i < s.size(); ++i) {
        if (s[i] == L'&') {
            size_t semi = s.find(L';', i + 1);
            if (semi != std::wstring::npos && semi - i <= 10) {
                std::wstring ent = s.substr(i + 1, semi - i - 1);
                if (ent == L"quot") { out.push_back(L'\"'); i = semi; continue; }
                if (ent == L"apos") { out.push_back(L'\''); i = semi; continue; }
                if (ent == L"lt")   { out.push_back(L'<');  i = semi; continue; }
                if (ent == L"gt")   { out.push_back(L'>');  i = semi; continue; }
                if (ent == L"amp")  { out.push_back(L'&');  i = semi; continue; }
                if (ent.size() >= 2 && ent[0] == L'#') {
                    uint32_t cp = 0;
                    bool ok = true;
                    if (ent[1] == L'x' || ent[1] == L'X') {
                        if (ent.size() < 3) ok = false;
                        for (size_t k = 2; k < ent.size() && ok; ++k) {
                            wchar_t c = ent[k];
                            cp <<= 4;
                            if (c >= L'0' && c <= L'9') cp |= static_cast<uint32_t>(c - L'0');
                            else if (c >= L'a' && c <= L'f') cp |= static_cast<uint32_t>(c - L'a' + 10);
                            else if (c >= L'A' && c <= L'F') cp |= static_cast<uint32_t>(c - L'A' + 10);
                            else ok = false;
                        }
                    } else {
                        for (size_t k = 1; k < ent.size() && ok; ++k) {
                            wchar_t c = ent[k];
                            if (c >= L'0' && c <= L'9') cp = cp * 10 + static_cast<uint32_t>(c - L'0');
                            else ok = false;
                        }
                    }
                    if (ok && cp > 0 && cp <= 0x10FFFF && !(cp >= 0xD800 && cp <= 0xDFFF)) {
                        if (cp <= 0xFFFF) {
                            out.push_back(static_cast<wchar_t>(cp));
                        } else {
                            cp -= 0x10000;
                            out.push_back(static_cast<wchar_t>(0xD800 + (cp >> 10)));
                            out.push_back(static_cast<wchar_t>(0xDC00 + (cp & 0x3FF)));
                        }
                        i = semi;
                        continue;
                    }
                }
            }
        }
        out.push_back(s[i]);
    }
    return out;
}

std::wstring ExtractXmlAttrVal(const std::wstring& xml, const std::wstring& keyName) {
    std::wstring marker = L"name=\"" + keyName + L"\"";
    size_t pos = 0;
    while ((pos = xml.find(marker, pos)) != std::wstring::npos) {
        size_t tagStart = xml.rfind(L'<', pos);
        size_t tagEnd = xml.find(L'>', pos + marker.size());
        if (tagStart == std::wstring::npos || tagEnd == std::wstring::npos) break;
        size_t valPos = xml.find(L"val=\"", tagStart);
        if (valPos != std::wstring::npos && valPos < tagEnd) {
            valPos += 5;
            size_t endPos = xml.find(L'\"', valPos);
            if (endPos != std::wstring::npos && endPos < tagEnd) {
                return UnescapeBasicXmlEntities(xml.substr(valPos, endPos - valPos));
            }
        }
        pos = tagEnd + 1;
    }
    return L"";
}

struct FxSoundDevicePresetEntry {
    std::wstring deviceId;
    std::wstring deviceName;
    std::wstring preset;
};

static bool ParseJsonStringLiteral(const std::wstring& s, size_t& i, std::wstring& out) {
    out.clear();
    if (i >= s.size() || s[i] != L'\"') return false;
    ++i;
    while (i < s.size()) {
        wchar_t ch = s[i++];
        if (ch == L'\"') return true;
        if (ch == L'\\' && i < s.size()) {
            wchar_t nxt = s[i++];
            if (nxt == L'\"' || nxt == L'\\' || nxt == L'/') out.push_back(nxt);
            else if (nxt == L'b') out.push_back(L'\b');
            else if (nxt == L'f') out.push_back(L'\f');
            else if (nxt == L'n') out.push_back(L'\n');
            else if (nxt == L'r') out.push_back(L'\r');
            else if (nxt == L't') out.push_back(L'\t');
            else if (nxt == L'u' && i + 4 <= s.size()) {
                uint16_t u = 0;
                bool hexOk = true;
                for (int k = 0; k < 4; ++k) {
                    wchar_t h = s[i + k];
                    u <<= 4;
                    if (h >= L'0' && h <= L'9') u |= static_cast<uint16_t>(h - L'0');
                    else if (h >= L'a' && h <= L'f') u |= static_cast<uint16_t>(h - L'a' + 10);
                    else if (h >= L'A' && h <= L'F') u |= static_cast<uint16_t>(h - L'A' + 10);
                    else { hexOk = false; break; }
                }
                if (hexOk) {
                    if (u != 0) out.push_back(static_cast<wchar_t>(u));
                    i += 4;
                }
            } else {
                out.push_back(nxt);
            }
        } else {
            out.push_back(ch);
        }
    }
    return false;
}

static void SkipJsonWhitespace(const std::wstring& s, size_t& i) {
    while (i < s.size() && (s[i] == L' ' || s[i] == L'\t' || s[i] == L'\r' || s[i] == L'\n')) ++i;
}

static void SkipJsonValue(const std::wstring& s, size_t& i) {
    SkipJsonWhitespace(s, i);
    if (i >= s.size()) return;
    if (s[i] == L'\"') {
        std::wstring dummy;
        ParseJsonStringLiteral(s, i, dummy);
    } else if (s[i] == L'{' || s[i] == L'[') {
        wchar_t openCh = s[i], closeCh = (openCh == L'{') ? L'}' : L']';
        int depth = 0;
        bool inStr = false;
        while (i < s.size()) {
            wchar_t c = s[i++];
            if (inStr) {
                if (c == L'\\' && i < s.size()) ++i;
                else if (c == L'\"') inStr = false;
            } else {
                if (c == L'\"') inStr = true;
                else if (c == openCh) ++depth;
                else if (c == closeCh && --depth == 0) break;
            }
        }
    } else {
        while (i < s.size() && s[i] != L',' && s[i] != L'}' && s[i] != L']' &&
               s[i] != L' ' && s[i] != L'\t' && s[i] != L'\r' && s[i] != L'\n') {
            ++i;
        }
    }
}

void ParseFxSoundDeviceConfigs(const std::wstring& json, std::vector<FxSoundDevicePresetEntry>& outPresets) {
    outPresets.clear();
    size_t pos = 0;
    while (pos < json.size()) {
        size_t open = json.find(L'{', pos);
        if (open == std::wstring::npos) break;
        bool inStr = false;
        int depth = 0;
        size_t close = std::wstring::npos;
        for (size_t i = open; i < json.size(); ++i) {
            wchar_t ch = json[i];
            if (inStr) {
                if (ch == L'\\' && i + 1 < json.size()) {
                    ++i;
                } else if (ch == L'\"') {
                    inStr = false;
                }
            } else {
                if (ch == L'\"') {
                    inStr = true;
                } else if (ch == L'{') {
                    ++depth;
                } else if (ch == L'}') {
                    if (--depth == 0) {
                        close = i;
                        break;
                    }
                }
            }
        }
        if (close == std::wstring::npos) break;
        FxSoundDevicePresetEntry entry{};
        size_t idx = open + 1;
        while (idx < close) {
            SkipJsonWhitespace(json, idx);
            if (idx >= close) break;
            if (json[idx] == L',') { ++idx; continue; }
            if (json[idx] != L'\"') { ++idx; continue; }
            std::wstring key;
            if (!ParseJsonStringLiteral(json, idx, key)) break;
            SkipJsonWhitespace(json, idx);
            if (idx >= close || json[idx] != L':') break;
            ++idx;
            SkipJsonWhitespace(json, idx);
            if (idx < close && json[idx] == L'\"') {
                std::wstring val;
                if (ParseJsonStringLiteral(json, idx, val)) {
                    if (key == L"device_id") entry.deviceId = std::move(val);
                    else if (key == L"device_name") entry.deviceName = std::move(val);
                    else if (key == L"preset") entry.preset = std::move(val);
                }
            } else {
                SkipJsonValue(json, idx);
            }
        }
        if (!entry.preset.empty() && (!entry.deviceId.empty() || !entry.deviceName.empty())) {
            outPresets.push_back(std::move(entry));
        }
        pos = close + 1;
    }
}

void ReadFxSoundSettings(std::wstring& outDeviceId,
                         std::wstring& outDeviceName,
                         bool& outPowerOn,
                         std::vector<FxSoundDevicePresetEntry>& outPresets) {
    outDeviceId.clear();
    outDeviceName.clear();
    outPowerOn = true;
    outPresets.clear();

    PWSTR pAppData = nullptr;
    if (FAILED(SHGetKnownFolderPath(FOLDERID_RoamingAppData, 0, nullptr, &pAppData)) || !pAppData) return;
    std::wstring path = std::wstring(pAppData) + L"\\FxSound\\FxSound.settings";
    CoTaskMemFree(pAppData);

    WIN32_FILE_ATTRIBUTE_DATA fad{};
    if (!GetFileAttributesExW(path.c_str(), GetFileExInfoStandard, &fad)) return;

    static FILETIME s_lastMtime{};
    static DWORD s_lastSizeLow = 0;
    static DWORD s_lastSizeHigh = 0;
    static bool s_hasCache = false;
    static std::wstring s_cachedDevId;
    static std::wstring s_cachedDevName;
    static bool s_cachedPowerOn = true;
    static std::vector<FxSoundDevicePresetEntry> s_cachedPresets;

    if (s_hasCache &&
        s_lastMtime.dwLowDateTime == fad.ftLastWriteTime.dwLowDateTime &&
        s_lastMtime.dwHighDateTime == fad.ftLastWriteTime.dwHighDateTime &&
        s_lastSizeLow == fad.nFileSizeLow &&
        s_lastSizeHigh == fad.nFileSizeHigh) {
        outDeviceId = s_cachedDevId;
        outDeviceName = s_cachedDevName;
        outPowerOn = s_cachedPowerOn;
        outPresets = s_cachedPresets;
        return;
    }

    HANDLE hFile = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                               nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (hFile == INVALID_HANDLE_VALUE) return;

    LARGE_INTEGER fsz{};
    if (GetFileSizeEx(hFile, &fsz) && fsz.QuadPart > 0 && fsz.QuadPart < 256 * 1024) {
        std::string raw(static_cast<size_t>(fsz.QuadPart), '\0');
        DWORD rd = 0;
        if (ReadFile(hFile, raw.data(), static_cast<DWORD>(raw.size()), &rd, nullptr) && rd > 0) {
            int wlen = MultiByteToWideChar(CP_UTF8, 0, raw.data(), static_cast<int>(rd), nullptr, 0);
            if (wlen > 0) {
                std::wstring xml(static_cast<size_t>(wlen), L'\0');
                MultiByteToWideChar(CP_UTF8, 0, raw.data(), static_cast<int>(rd), xml.data(), wlen);
                outDeviceId = ExtractXmlAttrVal(xml, L"output_device_id");
                outDeviceName = ExtractXmlAttrVal(xml, L"output_device_name");
                std::wstring pwr = ExtractXmlAttrVal(xml, L"power");
                if (pwr == L"0") outPowerOn = false;
                std::wstring devConfigs = ExtractXmlAttrVal(xml, L"device_configs");
                if (!devConfigs.empty()) {
                    ParseFxSoundDeviceConfigs(devConfigs, outPresets);
                }
                s_lastMtime = fad.ftLastWriteTime;
                s_lastSizeLow = fad.nFileSizeLow;
                s_lastSizeHigh = fad.nFileSizeHigh;
                s_cachedDevId = outDeviceId;
                s_cachedDevName = outDeviceName;
                s_cachedPowerOn = outPowerOn;
                s_cachedPresets = outPresets;
                s_hasCache = true;
            }
        }
    }
    CloseHandle(hFile);
}

static std::wstring QuoteWin32Arg(const std::wstring& arg) {
    std::wstring out;
    out.reserve(arg.size() + 4);
    out.push_back(L'\"');
    size_t backslashes = 0;
    for (wchar_t ch : arg) {
        if (ch == L'\\') {
            ++backslashes;
        } else if (ch == L'\"') {
            out.append(backslashes * 2 + 1, L'\\');
            out.push_back(L'\"');
            backslashes = 0;
        } else {
            if (backslashes > 0) {
                out.append(backslashes, L'\\');
                backslashes = 0;
            }
            out.push_back(ch);
        }
    }
    if (backslashes > 0) out.append(backslashes * 2, L'\\');
    out.push_back(L'\"');
    return out;
}

bool SwitchFxSoundOutputDevice(const std::wstring& fxExePath,
                               const std::wstring& deviceName,
                               const std::wstring& presetName) {
    if (fxExePath.empty() || deviceName.empty()) return false;
    auto sanitizeArg = [](const std::wstring& s) {
        std::wstring clean;
        clean.reserve(std::min<size_t>(s.size(), 512));
        for (wchar_t ch : s) {
            if (ch == L'\0' || ch == L'\r' || ch == L'\n') continue;
            clean.push_back(ch);
            if (clean.size() >= 512) break;
        }
        return clean;
    };
    std::wstring cleanDev = sanitizeArg(deviceName);
    if (cleanDev.empty()) return false;
    std::wstring cleanPreset = sanitizeArg(presetName);

    std::wstring cmdLine = QuoteWin32Arg(fxExePath) + L" " + QuoteWin32Arg(L"--output=" + cleanDev);
    if (!cleanPreset.empty() && _wcsicmp(cleanPreset.c_str(), L"None") != 0) {
        cmdLine += L" " + QuoteWin32Arg(L"--preset=" + cleanPreset);
    }
    cmdLine += L" --run_minimized";

    std::wstring workDir;
    size_t slash = fxExePath.find_last_of(L"\\/");
    if (slash != std::wstring::npos && slash > 0) {
        workDir = fxExePath.substr(0, slash);
    }

    STARTUPINFOW si{};
    si.cb = sizeof(si);
    si.dwFlags = STARTF_USESHOWWINDOW;
    si.wShowWindow = SW_HIDE;
    PROCESS_INFORMATION pi{};
    if (!CreateProcessW(fxExePath.c_str(), cmdLine.data(), nullptr, nullptr, FALSE,
                        CREATE_NO_WINDOW, nullptr, workDir.empty() ? nullptr : workDir.c_str(), &si, &pi)) {
        return false;
    }
    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);
    return true;
}

void EnumerateAudioOutputDevices(std::vector<AudioOutputDeviceItem>& outDevices,
                                 bool& outFxSoundManaging,
                                 std::wstring& outFxExePath) {
    outDevices.clear();
    outFxSoundManaging = false;
    DWORD fxPid = 0;
    FindRunningFxSoundProcess(fxPid, outFxExePath);

    IMMDeviceEnumerator* pEnum = nullptr;
    if (FAILED(CoCreateInstance(__uuidof(MMDeviceEnumerator), nullptr, CLSCTX_INPROC_SERVER,
                                __uuidof(IMMDeviceEnumerator), (void**)&pEnum)) || !pEnum) {
        return;
    }

    std::wstring defaultId;
    IMMDevice* pDef = nullptr;
    if (SUCCEEDED(pEnum->GetDefaultAudioEndpoint(eRender, eConsole, &pDef)) && pDef) {
        LPWSTR pId = nullptr;
        if (SUCCEEDED(pDef->GetId(&pId)) && pId) {
            defaultId = pId;
            CoTaskMemFree(pId);
        }
        pDef->Release();
    }

    IMMDeviceCollection* pColl = nullptr;
    if (SUCCEEDED(pEnum->EnumAudioEndpoints(eRender, DEVICE_STATE_ACTIVE, &pColl)) && pColl) {
        UINT count = 0;
        pColl->GetCount(&count);
        for (UINT i = 0; i < count; ++i) {
            IMMDevice* pDev = nullptr;
            if (SUCCEEDED(pColl->Item(i, &pDev)) && pDev) {
                AudioOutputDeviceItem item{};
                LPWSTR pId = nullptr;
                if (SUCCEEDED(pDev->GetId(&pId)) && pId) {
                    item.id = pId;
                    CoTaskMemFree(pId);
                }
                item.isDefault = (!defaultId.empty() && item.id == defaultId);
                IPropertyStore* pProps = nullptr;
                if (SUCCEEDED(pDev->OpenPropertyStore(STGM_READ, &pProps)) && pProps) {
                    PROPVARIANT varName;
                    PropVariantInit(&varName);
                    if (SUCCEEDED(pProps->GetValue(kPkeyDeviceFriendlyName, &varName)) &&
                        varName.vt == VT_LPWSTR && varName.pwszVal) {
                        item.name = varName.pwszVal;
                    }
                    PropVariantClear(&varName);
                    pProps->Release();
                }
                if (item.name.empty()) item.name = L"Audio Output";
                item.isFxVirtual = ContainsCaseInsensitive(item.name, L"fxsound");
                if (item.isDefault && item.isFxVirtual && !outFxExePath.empty()) {
                    outFxSoundManaging = true;
                }
                if (!item.isFxVirtual && fxPid != 0) {
                    item.fxSessionState = GetProcessAudioSessionState(pDev, fxPid);
                }
                outDevices.push_back(std::move(item));
                pDev->Release();
            }
        }
        pColl->Release();
    }
    pEnum->Release();

    if (outFxSoundManaging) {
        std::wstring fxOutId, fxOutName;
        bool fxPowerOn = true;
        std::vector<FxSoundDevicePresetEntry> fxPresets;
        ReadFxSoundSettings(fxOutId, fxOutName, fxPowerOn, fxPresets);

        // Bind per-device configured FxSound presets (match ID first, then name)
        for (auto& d : outDevices) {
            if (d.isFxVirtual) continue;
            for (const auto& cfg : fxPresets) {
                if (!cfg.deviceId.empty() && _wcsicmp(d.id.c_str(), cfg.deviceId.c_str()) == 0) {
                    d.fxPreset = cfg.preset;
                    break;
                }
            }
            if (d.fxPreset.empty()) {
                for (const auto& cfg : fxPresets) {
                    if (!cfg.deviceName.empty() && _wcsicmp(d.name.c_str(), cfg.deviceName.c_str()) == 0) {
                        d.fxPreset = cfg.preset;
                        break;
                    }
                }
            }
        }

        // Priority 1 (0ms live): physical endpoint with an Active WASAPI render session owned by FxSound.exe
        bool foundTarget = false;
        for (auto& d : outDevices) {
            if (!d.isFxVirtual && d.fxSessionState == 2) {
                d.isFxTarget = true;
                foundTarget = true;
                break;
            }
        }

        // Priority 2 (0ms idle): if audio is paused and exactly one physical endpoint holds FxSound's Inactive session
        if (!foundTarget && fxPowerOn) {
            int inactiveIdx = -1;
            int inactiveCount = 0;
            for (int i = 0; i < static_cast<int>(outDevices.size()); ++i) {
                if (!outDevices[i].isFxVirtual && outDevices[i].fxSessionState == 1) {
                    inactiveIdx = i;
                    ++inactiveCount;
                }
            }
            if (inactiveCount == 1 && inactiveIdx >= 0) {
                outDevices[inactiveIdx].isFxTarget = true;
                foundTarget = true;
            }
        }

        // Priority 3 (fallback): use FxSound.settings
        if (!foundTarget) {
            if (!fxPowerOn) {
                outFxSoundManaging = false;
            } else {
                for (auto& d : outDevices) {
                    if (!d.isFxVirtual) {
                        if ((!fxOutId.empty() && _wcsicmp(d.id.c_str(), fxOutId.c_str()) == 0) ||
                            (!fxOutName.empty() && _wcsicmp(d.name.c_str(), fxOutName.c_str()) == 0)) {
                            d.isFxTarget = true;
                            break;
                        }
                    }
                }
            }
        }
    }

    // Keep stable order: FxSound virtual device (if default/managing) at top, then alphabetical physical speakers
    std::stable_sort(outDevices.begin(), outDevices.end(),
                     [&](const AudioOutputDeviceItem& a, const AudioOutputDeviceItem& b) {
                         if (outFxSoundManaging) {
                             if (a.isFxVirtual != b.isFxVirtual) return a.isFxVirtual;
                         }
                         return _wcsicmp(a.name.c_str(), b.name.c_str()) < 0;
                     });
}

bool SetDefaultAudioOutputDevice(const std::wstring& deviceId) {
    if (deviceId.empty()) return false;
    IPolicyConfig* pPolicy = nullptr;
    HRESULT hr = CoCreateInstance(kClsidPolicyConfigClient, nullptr, CLSCTX_INPROC_SERVER,
                                  kIidIPolicyConfig, reinterpret_cast<void**>(&pPolicy));
    if (FAILED(hr) || !pPolicy) return false;

    HRESULT hr1 = pPolicy->SetDefaultEndpoint(deviceId.c_str(), eConsole);
    HRESULT hr2 = pPolicy->SetDefaultEndpoint(deviceId.c_str(), eMultimedia);
    pPolicy->Release();

    if (FAILED(hr1) && FAILED(hr2)) {
        return false;
    }

    RebindAudioEndpointVolume();
    return true;
}

// Dynamic wlanapi.dll bindings (no link dependency on wlanapi.lib)
struct WifiNetworkItem {
    std::wstring ssid;
    std::wstring profileName;
    DOT11_SSID rawSsid{};
    DOT11_AUTH_ALGORITHM defaultAuthAlgo = DOT11_AUTH_ALGO_80211_OPEN;
    DOT11_CIPHER_ALGORITHM defaultCipherAlgo = DOT11_CIPHER_ALGO_NONE;
    DOT11_BSS_TYPE bssType = dot11_BSS_type_infrastructure;
    ULONG signalQuality = 0;
    bool isConnected = false;
    bool hasProfile = false;
    bool isSecured = false;
    bool isEnterprise = false;
    GUID ifaceGuid{};
};

struct WlanApiFuncs {
    HMODULE hMod = nullptr;
    bool loaded = false;
    using WlanOpenHandle_t = DWORD(WINAPI*)(DWORD, PVOID, PDWORD, PHANDLE);
    using WlanCloseHandle_t = DWORD(WINAPI*)(HANDLE, PVOID);
    using WlanEnumInterfaces_t = DWORD(WINAPI*)(HANDLE, PVOID, PWLAN_INTERFACE_INFO_LIST*);
    using WlanGetAvailableNetworkList_t = DWORD(WINAPI*)(HANDLE, const GUID*, DWORD, PVOID, PWLAN_AVAILABLE_NETWORK_LIST*);
    using WlanScan_t = DWORD(WINAPI*)(HANDLE, const GUID*, const PDOT11_SSID, const PWLAN_RAW_DATA, PVOID);
    using WlanConnect_t = DWORD(WINAPI*)(HANDLE, const GUID*, const PWLAN_CONNECTION_PARAMETERS, PVOID);
    using WlanDisconnect_t = DWORD(WINAPI*)(HANDLE, const GUID*, PVOID);
    using WlanSetProfile_t = DWORD(WINAPI*)(HANDLE, const GUID*, DWORD, LPCWSTR, LPCWSTR, BOOL, PVOID, DWORD*);
    using WlanDeleteProfile_t = DWORD(WINAPI*)(HANDLE, const GUID*, LPCWSTR, PVOID);
    using WlanFreeMemory_t = VOID(WINAPI*)(PVOID);

    WlanOpenHandle_t OpenHandle = nullptr;
    WlanCloseHandle_t CloseHandle = nullptr;
    WlanEnumInterfaces_t EnumInterfaces = nullptr;
    WlanGetAvailableNetworkList_t GetAvailableNetworkList = nullptr;
    WlanScan_t Scan = nullptr;
    WlanConnect_t Connect = nullptr;
    WlanDisconnect_t Disconnect = nullptr;
    WlanSetProfile_t SetProfile = nullptr;
    WlanDeleteProfile_t DeleteProfile = nullptr;
    WlanFreeMemory_t FreeMemory = nullptr;

    bool EnsureLoaded() {
        if (loaded) return true;
        if (!hMod) {
            hMod = LoadLibraryExW(L"wlanapi.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
        }
        if (!hMod) return false;
        OpenHandle = reinterpret_cast<WlanOpenHandle_t>(GetProcAddress(hMod, "WlanOpenHandle"));
        CloseHandle = reinterpret_cast<WlanCloseHandle_t>(GetProcAddress(hMod, "WlanCloseHandle"));
        EnumInterfaces = reinterpret_cast<WlanEnumInterfaces_t>(GetProcAddress(hMod, "WlanEnumInterfaces"));
        GetAvailableNetworkList = reinterpret_cast<WlanGetAvailableNetworkList_t>(GetProcAddress(hMod, "WlanGetAvailableNetworkList"));
        Scan = reinterpret_cast<WlanScan_t>(GetProcAddress(hMod, "WlanScan"));
        Connect = reinterpret_cast<WlanConnect_t>(GetProcAddress(hMod, "WlanConnect"));
        Disconnect = reinterpret_cast<WlanDisconnect_t>(GetProcAddress(hMod, "WlanDisconnect"));
        SetProfile = reinterpret_cast<WlanSetProfile_t>(GetProcAddress(hMod, "WlanSetProfile"));
        DeleteProfile = reinterpret_cast<WlanDeleteProfile_t>(GetProcAddress(hMod, "WlanDeleteProfile"));
        FreeMemory = reinterpret_cast<WlanFreeMemory_t>(GetProcAddress(hMod, "WlanFreeMemory"));
        loaded = (OpenHandle && CloseHandle && EnumInterfaces && GetAvailableNetworkList && FreeMemory);
        if (!loaded) {
            Unload();
            return false;
        }
        return true;
    }

    void Unload() {
        loaded = false;
        if (hMod) {
            FreeLibrary(hMod);
            hMod = nullptr;
        }
        OpenHandle = nullptr;
        CloseHandle = nullptr;
        EnumInterfaces = nullptr;
        GetAvailableNetworkList = nullptr;
        Scan = nullptr;
        Connect = nullptr;
        Disconnect = nullptr;
        SetProfile = nullptr;
        DeleteProfile = nullptr;
        FreeMemory = nullptr;
    }
};

WlanApiFuncs g_wlanApi;

std::wstring SsidBytesToWstring(const DOT11_SSID& s) {
    if (s.uSSIDLength == 0) return L"";
    int len = static_cast<int>(std::min<ULONG>(s.uSSIDLength, DOT11_SSID_MAX_LENGTH));
    const char* raw = reinterpret_cast<const char*>(s.ucSSID);
    UINT cp = CP_UTF8;
    DWORD flags = MB_ERR_INVALID_CHARS;
    int wlen = MultiByteToWideChar(cp, flags, raw, len, nullptr, 0);
    if (wlen <= 0) {
        cp = CP_ACP;
        flags = 0;
        wlen = MultiByteToWideChar(cp, flags, raw, len, nullptr, 0);
    }
    if (wlen <= 0) return L"";
    std::wstring tmp(static_cast<size_t>(wlen), L'\0');
    MultiByteToWideChar(cp, flags, raw, len, tmp.data(), wlen);

    std::wstring out;
    out.reserve(tmp.size());
    for (wchar_t ch : tmp) {
        if (ch < 0x20 || ch == 0x7F) continue;
        if ((ch >= 0x202A && ch <= 0x202E) || (ch >= 0x2066 && ch <= 0x2069) ||
            ch == 0x200E || ch == 0x200F) continue;
        out.push_back(ch);
    }
    return out;
}

void QueryWifiNetworks(bool& outHasAdapter, std::vector<WifiNetworkItem>& outNetworks, bool triggerScan) {
    outHasAdapter = false;
    outNetworks.clear();
    if (!g_wlanApi.EnsureLoaded()) return;

    DWORD negVer = 0;
    HANDLE hClient = nullptr;
    if (g_wlanApi.OpenHandle(2, nullptr, &negVer, &hClient) != ERROR_SUCCESS || !hClient) return;
    struct WlanHandleGuard {
        HANDLE h;
        ~WlanHandleGuard() { if (h && g_wlanApi.CloseHandle) g_wlanApi.CloseHandle(h, nullptr); }
    } hGuard{ hClient };

    PWLAN_INTERFACE_INFO_LIST pIfList = nullptr;
    if (g_wlanApi.EnumInterfaces(hClient, nullptr, &pIfList) == ERROR_SUCCESS && pIfList) {
        struct WlanMemGuard {
            PVOID p;
            ~WlanMemGuard() { if (p && g_wlanApi.FreeMemory) g_wlanApi.FreeMemory(p); }
        } ifGuard{ pIfList };

        outHasAdapter = (pIfList->dwNumberOfItems > 0);
        std::unordered_map<std::wstring, WifiNetworkItem> dedup;
        for (DWORD i = 0; i < pIfList->dwNumberOfItems; ++i) {
            const GUID& guid = pIfList->InterfaceInfo[i].InterfaceGuid;
            if (triggerScan && g_wlanApi.Scan) {
                g_wlanApi.Scan(hClient, &guid, nullptr, nullptr, nullptr);
            }
            PWLAN_AVAILABLE_NETWORK_LIST pNetList = nullptr;
            if (g_wlanApi.GetAvailableNetworkList(hClient, &guid, 0, nullptr, &pNetList) == ERROR_SUCCESS && pNetList) {
                WlanMemGuard netGuard{ pNetList };
                WCHAR guidStr[40]{};
                _snwprintf_s(guidStr, _TRUNCATE, L"%08lX%04X%04X", guid.Data1, guid.Data2, guid.Data3);
                for (DWORD j = 0; j < pNetList->dwNumberOfItems; ++j) {
                    const WLAN_AVAILABLE_NETWORK& n = pNetList->Network[j];
                    if (!n.bNetworkConnectable) continue;
                    std::wstring ssid = SsidBytesToWstring(n.dot11Ssid);
                    if (ssid.empty()) continue;

                    WifiNetworkItem item{};
                    item.ssid = ssid;
                    item.profileName = n.strProfileName;
                    item.rawSsid = n.dot11Ssid;
                    item.defaultAuthAlgo = n.dot11DefaultAuthAlgorithm;
                    item.defaultCipherAlgo = n.dot11DefaultCipherAlgorithm;
                    item.bssType = n.dot11BssType;
                    item.signalQuality = n.wlanSignalQuality;
                    item.isConnected = (n.dwFlags & WLAN_AVAILABLE_NETWORK_CONNECTED) != 0;
                    item.hasProfile = (n.dwFlags & WLAN_AVAILABLE_NETWORK_HAS_PROFILE) != 0 || !item.profileName.empty();
                    item.isSecured = (n.bSecurityEnabled != FALSE);
                    item.isEnterprise = (n.dot11DefaultAuthAlgorithm == DOT11_AUTH_ALGO_WPA ||
                                         n.dot11DefaultAuthAlgorithm == DOT11_AUTH_ALGO_RSNA ||
                                         n.dot11DefaultAuthAlgorithm == DOT11_AUTH_ALGO_WPA3 ||
                                         static_cast<int>(n.dot11DefaultAuthAlgorithm) == 11 /* DOT11_AUTH_ALGO_WPA3_ENT */);
                    item.ifaceGuid = guid;

                    // Deduplicate by (interface, security, ssid) so an open evil-twin AP never merges with a saved WPA2 profile
                    std::wstring dedupKey = std::wstring(guidStr) + (item.isSecured ? L"|S|" : L"|O|") + ssid;
                    auto it = dedup.find(dedupKey);
                    if (it == dedup.end()) {
                        dedup.emplace(std::move(dedupKey), std::move(item));
                    } else {
                        auto& cur = it->second;
                        if (item.isConnected && !cur.isConnected) {
                            cur = std::move(item);
                        } else if (item.isConnected == cur.isConnected) {
                            if (item.hasProfile && !cur.hasProfile) {
                                cur.hasProfile = true;
                                if (!item.profileName.empty()) cur.profileName = item.profileName;
                            }
                            if (item.signalQuality > cur.signalQuality) {
                                cur.signalQuality = item.signalQuality;
                            }
                        }
                    }
                }
            }
        }

        outNetworks.reserve(dedup.size());
        for (auto& kv : dedup) {
            outNetworks.push_back(std::move(kv.second));
        }
        std::sort(outNetworks.begin(), outNetworks.end(),
                  [](const WifiNetworkItem& a, const WifiNetworkItem& b) {
                      if (a.isConnected != b.isConnected) return a.isConnected;
                      if (a.hasProfile != b.hasProfile) return a.hasProfile;
                      if (a.signalQuality != b.signalQuality) return a.signalQuality > b.signalQuality;
                      return a.ssid < b.ssid;
                  });
    }
}

static std::wstring EscapeWlanXmlText(const std::wstring& s) {
    std::wstring out;
    out.reserve(s.size() + 8);
    for (wchar_t ch : s) {
        if (ch == L'&') out += L"&amp;";
        else if (ch == L'<') out += L"&lt;";
        else if (ch == L'>') out += L"&gt;";
        else if (ch == L'\"') out += L"&quot;";
        else if (ch == L'\'') out += L"&apos;";
        else if (ch >= 0x20 && ch != 0x7F) out.push_back(ch);
    }
    return out;
}

static std::wstring SsidBytesToHexWstring(const DOT11_SSID& s) {
    static constexpr wchar_t kHex[] = L"0123456789ABCDEF";
    ULONG len = std::min<ULONG>(s.uSSIDLength, DOT11_SSID_MAX_LENGTH);
    std::wstring out;
    out.reserve(len * 2);
    for (ULONG i = 0; i < len; ++i) {
        BYTE b = s.ucSSID[i];
        out.push_back(kHex[(b >> 4) & 0x0F]);
        out.push_back(kHex[b & 0x0F]);
    }
    return out;
}

bool DeleteWifiProfile(const GUID& ifaceGuid, const std::wstring& profileName) {
    if (profileName.empty() || !g_wlanApi.EnsureLoaded() || !g_wlanApi.DeleteProfile) return false;
    DWORD negVer = 0;
    HANDLE hClient = nullptr;
    if (g_wlanApi.OpenHandle(2, nullptr, &negVer, &hClient) != ERROR_SUCCESS || !hClient) return false;
    bool ok = (g_wlanApi.DeleteProfile(hClient, &ifaceGuid, profileName.c_str(), nullptr) == ERROR_SUCCESS);
    g_wlanApi.CloseHandle(hClient, nullptr);
    return ok;
}

bool ConnectWifiWithProfileXml(const WifiNetworkItem& item, const std::wstring& password, bool autoConnect) {
    if (!g_wlanApi.EnsureLoaded() || !g_wlanApi.SetProfile || !g_wlanApi.Connect) return false;
    if (item.ssid.empty() || item.rawSsid.uSSIDLength == 0 || item.isEnterprise) return false;

    DWORD negVer = 0;
    HANDLE hClient = nullptr;
    if (g_wlanApi.OpenHandle(2, nullptr, &negVer, &hClient) != ERROR_SUCCESS || !hClient) return false;
    struct WlanHandleGuard {
        HANDLE h;
        ~WlanHandleGuard() { if (h && g_wlanApi.CloseHandle) g_wlanApi.CloseHandle(h, nullptr); }
    } hGuard{ hClient };

    std::wstring escapedSsid = EscapeWlanXmlText(item.ssid);
    std::wstring hexSsid = SsidBytesToHexWstring(item.rawSsid);
    std::wstring escapedPwd = EscapeWlanXmlText(password);
    struct ZeroWstrGuard {
        std::wstring& ref;
        ~ZeroWstrGuard() {
            if (!ref.empty()) SecureZeroMemory(ref.data(), ref.size() * sizeof(wchar_t));
            ref.clear();
        }
    } pwdGuard{ escapedPwd };

    auto trySetProfile = [&](PCWSTR authStr, PCWSTR encStr, PCWSTR keyTypeStr, bool includeKey, bool wpa3Transition) -> bool {
        std::wstring xml;
        xml.reserve(1024);
        xml += L"<?xml version=\"1.0\"?>";
        xml += L"<WLANProfile xmlns=\"http://www.microsoft.com/networking/WLAN/profile/v1\">";
        xml += L"<name>" + escapedSsid + L"</name>";
        xml += L"<SSIDConfig><SSID><hex>" + hexSsid + L"</hex><name>" + escapedSsid + L"</name></SSID></SSIDConfig>";
        xml += L"<connectionType>ESS</connectionType>";
        xml += autoConnect ? L"<connectionMode>auto</connectionMode>" : L"<connectionMode>manual</connectionMode>";
        xml += L"<MSM><security><authEncryption>";
        xml += L"<authentication>";
        xml += authStr;
        xml += L"</authentication><encryption>";
        xml += encStr;
        xml += L"</encryption><useOneX>false</useOneX>";
        if (wpa3Transition) {
            xml += L"<transitionMode xmlns=\"http://www.microsoft.com/networking/WLAN/profile/v4\">true</transitionMode>";
        }
        xml += L"</authEncryption>";
        if (includeKey) {
            xml += L"<sharedKey><keyType>";
            xml += keyTypeStr;
            xml += L"</keyType><protected>false</protected><keyMaterial>";
            xml += escapedPwd;
            xml += L"</keyMaterial></sharedKey>";
        }
        xml += L"</security></MSM></WLANProfile>";

        DWORD reason = 0;
        DWORD res = g_wlanApi.SetProfile(hClient, &item.ifaceGuid, 0, xml.c_str(), nullptr, TRUE, nullptr, &reason);
        if (res == ERROR_ACCESS_DENIED) {
            res = g_wlanApi.SetProfile(hClient, &item.ifaceGuid, WLAN_PROFILE_USER, xml.c_str(), nullptr, TRUE, nullptr, &reason);
        }
        SecureZeroMemory(xml.data(), xml.size() * sizeof(wchar_t));
        xml.clear();
        return res == ERROR_SUCCESS;
    };

    bool profileOk = false;
    if (!item.isSecured) {
        if (static_cast<int>(item.defaultAuthAlgo) == 10 /* DOT11_AUTH_ALGO_OWE */) {
            profileOk = trySetProfile(L"OWE", L"AES", L"", false, false) ||
                        trySetProfile(L"open", L"none", L"", false, false);
        } else {
            profileOk = trySetProfile(L"open", L"none", L"", false, false);
        }
    } else if (static_cast<int>(item.defaultAuthAlgo) == 9 /* DOT11_AUTH_ALGO_WPA3_SAE */) {
        profileOk = trySetProfile(L"WPA3SAE", L"AES", L"passPhrase", true, true) ||
                    trySetProfile(L"WPA3SAE", L"AES", L"passPhrase", true, false) ||
                    trySetProfile(L"WPA2PSK", L"AES", L"passPhrase", true, false);
    } else if (item.defaultAuthAlgo == DOT11_AUTH_ALGO_WPA_PSK) {
        PCWSTR enc = (item.defaultCipherAlgo == DOT11_CIPHER_ALGO_CCMP) ? L"AES" : L"TKIP";
        profileOk = trySetProfile(L"WPAPSK", enc, L"passPhrase", true, false);
    } else if (item.defaultCipherAlgo == DOT11_CIPHER_ALGO_WEP ||
               item.defaultCipherAlgo == DOT11_CIPHER_ALGO_WEP40 ||
               item.defaultCipherAlgo == DOT11_CIPHER_ALGO_WEP104) {
        PCWSTR auth = (item.defaultAuthAlgo == DOT11_AUTH_ALGO_80211_SHARED_KEY) ? L"shared" : L"open";
        profileOk = trySetProfile(auth, L"WEP", L"networkKey", true, false);
    } else {
        PCWSTR enc = (item.defaultCipherAlgo == DOT11_CIPHER_ALGO_TKIP) ? L"TKIP" : L"AES";
        profileOk = trySetProfile(L"WPA2PSK", enc, L"passPhrase", true, false);
    }
    if (!profileOk) return false;

    WLAN_CONNECTION_PARAMETERS params{};
    params.wlanConnectionMode = wlan_connection_mode_profile;
    params.strProfile = item.ssid.c_str();
    params.pDot11Ssid = nullptr;
    params.pDesiredBssidList = nullptr;
    params.dot11BssType = item.bssType;
    params.dwFlags = 0;
    return g_wlanApi.Connect(hClient, &item.ifaceGuid, &params, nullptr) == ERROR_SUCCESS;
}

bool ConnectOrDisconnectWifiItem(const WifiNetworkItem& item) {
    if (!g_wlanApi.EnsureLoaded()) return false;
    DWORD negVer = 0;
    HANDLE hClient = nullptr;
    if (g_wlanApi.OpenHandle(2, nullptr, &negVer, &hClient) != ERROR_SUCCESS || !hClient) return false;

    bool ok = false;
    if (item.isConnected) {
        if (g_wlanApi.Disconnect) {
            ok = (g_wlanApi.Disconnect(hClient, &item.ifaceGuid, nullptr) == ERROR_SUCCESS);
        }
    } else if (item.hasProfile && !item.profileName.empty() && g_wlanApi.Connect) {
        WLAN_CONNECTION_PARAMETERS params{};
        params.wlanConnectionMode = wlan_connection_mode_profile;
        params.strProfile = item.profileName.c_str();
        params.pDot11Ssid = nullptr;
        params.pDesiredBssidList = nullptr;
        params.dot11BssType = dot11_BSS_type_any;
        params.dwFlags = 0;
        ok = (g_wlanApi.Connect(hClient, &item.ifaceGuid, &params, nullptr) == ERROR_SUCCESS);
    }
    g_wlanApi.CloseHandle(hClient, nullptr);
    return ok;
}

bool DetectNetworkState(GetIfTable2_t pGetIfTable2, FreeMibTable_t pFreeMibTable,
                        bool& outWifi, bool& outEthernet, bool& outConnected) {
    outWifi = false;
    outEthernet = false;
    outConnected = false;
    if (!pGetIfTable2 || !pFreeMibTable) return false;

    PVOID rawTable = nullptr;
    if (pGetIfTable2(&rawTable) != 0 || !rawTable) return false;

    const auto* base = static_cast<const uint8_t*>(rawTable);
    ULONG numEntries = 0;
    memcpy(&numEntries, base, sizeof(numEntries));

    for (ULONG i = 0; i < numEntries; i++) {
        const uint8_t* row = base + kMibIfTable2TableOffset + static_cast<size_t>(i) * kMibIfRow2Size;
        ULONG type = 0, operStatus = 0;
        uint8_t flags = row[kMibIfRow2FlagsOffset];
        memcpy(&type, row + kMibIfRow2TypeOffset, sizeof(type));
        memcpy(&operStatus, row + kMibIfRow2OperStatusOffset, sizeof(operStatus));

        if (type == 24) continue;       // IF_TYPE_SOFTWARE_LOOPBACK
        if ((flags & 0x01) == 0) continue; // Require HardwareInterface (excludes Hyper-V vEthernet, vSwitch, WSL, VPN)
        if (flags & 0x02) continue;        // Exclude FilterInterface
        if ((flags & 0x04) == 0) continue; // Require physical ConnectorPresent
        if (flags & 0x10) continue;        // Exclude NotMediaConnected
        ULONG mediaConn = 0;
        memcpy(&mediaConn, row + kMibIfRow2MediaConnOffset, sizeof(mediaConn));
        if (mediaConn != 1) continue;      // Require MediaConnectStateConnected
        if (operStatus == 1) {             // IfOperStatusUp
            outConnected = true;
            if (type == 71) {              // IF_TYPE_IEEE80211 (Physical Wi-Fi)
                outWifi = true;
            } else if (type == 6) {        // IF_TYPE_ETHERNET_CSMACD (Physical Wired Ethernet)
                outEthernet = true;
            }
        }
    }
    pFreeMibTable(rawTable);
    return true;
}

struct LayeredPopupSurface {
    HDC hdcMem = nullptr;
    HBITMAP hBmp = nullptr;
    HGDIOBJ oldBmp = nullptr;
    ID2D1DCRenderTarget* dcTarget = nullptr;
    ID2D1SolidColorBrush* cachedBrush = nullptr;
    int pxW = 0;
    int pxH = 0;
    float dpi = 0.0f;
    int baseX = 0;
    int baseY = 0;
    bool animActive = false;
    ULONGLONG animStartTick = 0;
    float animStartOffsetY = 0.0f;

    void Release() {
        if (cachedBrush) { cachedBrush->Release(); cachedBrush = nullptr; }
        if (dcTarget) { dcTarget->Release(); dcTarget = nullptr; }
        if (hdcMem) {
            if (oldBmp) { SelectObject(hdcMem, oldBmp); oldBmp = nullptr; }
            if (hBmp) { DeleteObject(hBmp); hBmp = nullptr; }
            DeleteDC(hdcMem);
            hdcMem = nullptr;
        } else if (hBmp) {
            DeleteObject(hBmp);
            hBmp = nullptr;
        }
        pxW = pxH = 0;
        dpi = 0.0f;
        animActive = false;
    }

    bool Ensure(ID2D1Factory* factory, int w, int h, float newDpi) {
        if (!factory || w <= 0 || h <= 0) return false;
        if (!dcTarget || std::abs(newDpi - dpi) > 0.5f) {
            if (cachedBrush) { cachedBrush->Release(); cachedBrush = nullptr; }
            if (dcTarget) { dcTarget->Release(); dcTarget = nullptr; }
            D2D1_RENDER_TARGET_PROPERTIES rtProps = D2D1::RenderTargetProperties(
                D2D1_RENDER_TARGET_TYPE_DEFAULT,
                D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED),
                newDpi, newDpi);
            if (FAILED(factory->CreateDCRenderTarget(&rtProps, &dcTarget)) || !dcTarget) return false;
            dcTarget->CreateSolidColorBrush(D2D1::ColorF(1.0f, 1.0f, 1.0f, 1.0f), &cachedBrush);
            dpi = newDpi;
        }
        if (!hdcMem || !hBmp || w != pxW || h != pxH) {
            if (hdcMem) {
                if (oldBmp) { SelectObject(hdcMem, oldBmp); oldBmp = nullptr; }
                if (hBmp) { DeleteObject(hBmp); hBmp = nullptr; }
                DeleteDC(hdcMem);
                hdcMem = nullptr;
            }
            BITMAPINFO bmi{};
            bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
            bmi.bmiHeader.biWidth = w;
            bmi.bmiHeader.biHeight = -h;
            bmi.bmiHeader.biPlanes = 1;
            bmi.bmiHeader.biBitCount = 32;
            bmi.bmiHeader.biCompression = BI_RGB;
            void* bits = nullptr;
            HDC hdcScreen = GetDC(nullptr);
            hdcMem = CreateCompatibleDC(hdcScreen);
            hBmp = CreateDIBSection(hdcMem, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
            ReleaseDC(nullptr, hdcScreen);
            if (!hdcMem || !hBmp) {
                Release();
                return false;
            }
            oldBmp = SelectObject(hdcMem, hBmp);
            pxW = w;
            pxH = h;
        }
        return true;
    }

    void Present(HWND hWnd, int posX, int posY, BYTE alpha) const {
        if (!hWnd || !IsWindow(hWnd) || !hdcMem || pxW <= 0 || pxH <= 0) return;
        HDC hdcScreen = GetDC(nullptr);
        POINT ptDst{ posX, posY };
        POINT ptSrc{ 0, 0 };
        SIZE szWnd{ pxW, pxH };
        BLENDFUNCTION blend{};
        blend.BlendOp = AC_SRC_OVER;
        blend.SourceConstantAlpha = alpha;
        blend.AlphaFormat = AC_SRC_ALPHA;
        UpdateLayeredWindow(hWnd, hdcScreen, &ptDst, &szWnd, hdcMem, &ptSrc, 0, &blend, ULW_ALPHA);
        ReleaseDC(nullptr, hdcScreen);
    }

    bool TickAnimation(HWND hWnd, ULONGLONG nowTick) {
        if (!animActive) return false;
        if (!hWnd || !IsWindow(hWnd) || !IsWindowVisible(hWnd)) {
            animActive = false;
            return false;
        }
        constexpr float kAnimDurationMs = 155.0f;
        float elapsed = static_cast<float>(nowTick >= animStartTick ? (nowTick - animStartTick) : 0);
        float t = std::clamp(elapsed / kAnimDurationMs, 0.0f, 1.0f);
        float inv = 1.0f - t;
        float ease = 1.0f - inv * inv * inv; // Cubic ease-out
        int curY = baseY + static_cast<int>(std::round(animStartOffsetY * (1.0f - ease)));
        BYTE alpha = static_cast<BYTE>(std::clamp(static_cast<int>(std::round(ease * 255.0f)), 24, 255));
        Present(hWnd, baseX, curY, alpha);
        if (t >= 1.0f) {
            animActive = false;
            return false;
        }
        return true;
    }
};

enum class TrayHoverZone { None, Wifi, Audio };

struct SecondaryTrayInstance {
    HWND hSecondaryTray = nullptr;  // Shell_SecondaryTrayWnd
    HWND hTrayWidget = nullptr;     // Independent Wi-Fi + Audio tray cluster
    HWND hStatsWidget = nullptr;    // Optional system stats (CPU GPU RAM Net Ping)
    LayeredPopupSurface traySurface{};
    LayeredPopupSurface statsSurface{};
    TrayHoverZone hoverZone = TrayHoverZone::None;
    TrayHoverZone lastHoverZone = TrayHoverZone::None;
    float wifiHoverAlpha = 0.0f;
    float audioHoverAlpha = 0.0f;
    float volOsdAlpha = 0.0f;
    bool lastShowVolOsd = false;
    float animTrayX = 0.0f;
    bool hasAnimTrayX = false;
    float animStatsX = 0.0f;
    bool hasAnimStatsX = false;
    int lastTrayX = -99999, lastTrayY = -99999;
    int lastTrayW = 0, lastTrayH = 0;
    int lastStatsX = -99999, lastStatsY = -99999;
    int lastStatsW = 0, lastStatsH = 0;
    uint64_t lastStatsMetricsGen = 0;
    bool lastStatsLightTheme = false;
    float lastStatsDpi = 0.0f;
    bool lastLightTheme = false;
    float lastDpi = 0.0f;
    int lastVolumePercent = -1;
    bool lastMuted = false;
    bool lastHasWifi = false;
    bool lastHasEthernet = false;
    bool lastHasNetwork = false;
    bool lastWifiPopupOpen = false;
    bool lastAudioPopupOpen = false;
    ULONGLONG lastTrayZTick = 0;
    ULONGLONG lastStatsZTick = 0;
    ULONGLONG volumeOsdExpiryTick = 0;
    int baseDefaultX = 0;
    int minAllowedX = 0;
    int maxAllowedX = 0;
    int userOffsetX = 0;
};

LRESULT CALLBACK StatsWidgetWndProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    switch (uMsg) {
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;

        case WM_DISPLAYCHANGE:
        case WM_DPICHANGED:
            g_displayTopologyChanged.store(true);
            SignalSysMonitorWake();
            return 0;

        case WM_LBUTTONDOWN: {
            SetCapture(hWnd);
            g_isDraggingWidget = true;
            g_draggedHwnd = hWnd;
            GetCursorPos(&g_dragStartCursor);
            if (hWnd == g_statsWidgetHwnd.load()) {
                int baseX = g_cachedBaseDefaultX.load();
                int minX = g_cachedMinAllowedX.load();
                int maxX = g_cachedMaxAllowedX.load();
                int curOff = g_userOffsetX.load();
                if (maxX >= minX && baseX > 0) curOff = std::clamp(curOff, minX - baseX, maxX - baseX);
                g_dragStartOffsetX = curOff;
            } else {
                auto* inst = reinterpret_cast<SecondaryTrayInstance*>(GetWindowLongPtrW(hWnd, GWLP_USERDATA));
                int curOff = inst ? inst->userOffsetX : g_secUserOffsetX.load();
                if (inst && inst->maxAllowedX >= inst->minAllowedX) {
                    curOff = std::clamp(curOff, inst->minAllowedX - inst->baseDefaultX, inst->maxAllowedX - inst->baseDefaultX);
                }
                g_dragStartOffsetX = curOff;
            }
            return 0;
        }

        case WM_MOUSEMOVE: {
            if (g_isDraggingWidget && (wParam & MK_LBUTTON)) {
                POINT pt{};
                GetCursorPos(&pt);
                int deltaX = pt.x - g_dragStartCursor.x;
                if (g_draggedHwnd == g_statsWidgetHwnd.load()) {
                    int baseX = g_cachedBaseDefaultX.load();
                    int minX = g_cachedMinAllowedX.load();
                    int maxX = g_cachedMaxAllowedX.load();
                    int newOffset = g_dragStartOffsetX + deltaX;
                    if (maxX >= minX && baseX > 0) {
                        newOffset = std::clamp(newOffset, minX - baseX, maxX - baseX);
                    } else {
                        newOffset = std::clamp(newOffset, -8000, 8000);
                    }
                    if (newOffset != g_userOffsetX.exchange(newOffset)) {
                        if (maxX >= minX && baseX > 0) {
                            RECT rcWidget{};
                            GetWindowRect(hWnd, &rcWidget);
                            SetWindowPos(hWnd, nullptr, baseX + newOffset, rcWidget.top, 0, 0,
                                         SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
                        }
                        SignalSysMonitorWake();
                    }
                } else {
                    auto* inst = reinterpret_cast<SecondaryTrayInstance*>(GetWindowLongPtrW(hWnd, GWLP_USERDATA));
                    if (inst) {
                        int baseX = inst->baseDefaultX;
                        int minX = inst->minAllowedX;
                        int maxX = inst->maxAllowedX;
                        int newOffset = g_dragStartOffsetX + deltaX;
                        if (maxX >= minX) {
                            newOffset = std::clamp(newOffset, minX - baseX, maxX - baseX);
                        } else {
                            newOffset = std::clamp(newOffset, -8000, 8000);
                        }
                        if (newOffset != inst->userOffsetX) {
                            inst->userOffsetX = newOffset;
                            g_secUserOffsetX.store(newOffset);
                            RECT rcWidget{};
                            GetWindowRect(hWnd, &rcWidget);
                            SetWindowPos(hWnd, nullptr, baseX + newOffset, rcWidget.top, 0, 0,
                                         SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
                            SignalSysMonitorWake();
                        }
                    }
                }
            }
            return 0;
        }

        case WM_LBUTTONUP: {
            if (g_isDraggingWidget) {
                g_isDraggingWidget = false;
                HWND dragged = g_draggedHwnd.exchange(nullptr);
                ReleaseCapture();
                if (dragged == g_statsWidgetHwnd.load()) {
                    SavePersistedOffsetX(g_userOffsetX.load());
                } else if (dragged) {
                    auto* inst = reinterpret_cast<SecondaryTrayInstance*>(GetWindowLongPtrW(dragged, GWLP_USERDATA));
                    SavePersistedSecOffsetX(inst ? inst->userOffsetX : g_secUserOffsetX.load());
                }
            }
            return 0;
        }

        case WM_CAPTURECHANGED: {
            if (g_isDraggingWidget) {
                g_isDraggingWidget = false;
                HWND dragged = g_draggedHwnd.exchange(nullptr);
                if (dragged == g_statsWidgetHwnd.load()) {
                    SavePersistedOffsetX(g_userOffsetX.load());
                } else if (dragged) {
                    auto* inst = reinterpret_cast<SecondaryTrayInstance*>(GetWindowLongPtrW(dragged, GWLP_USERDATA));
                    SavePersistedSecOffsetX(inst ? inst->userOffsetX : g_secUserOffsetX.load());
                }
            }
            return 0;
        }

        case WM_LBUTTONDBLCLK: {
            LaunchSystem32Exe(L"taskmgr.exe");
            return 0;
        }

        case WM_RBUTTONUP: {
            ModSettings s = GetSettings();
            bool vi = UseVietnameseLabels(s);
            int enabledCount = (s.showCpuStats ? 1 : 0) + (s.showGpuStats ? 1 : 0) +
                               (s.showRamStats ? 1 : 0) + (s.showNetStats ? 1 : 0) +
                               (s.showPingStats ? 1 : 0);
            auto itemFlags = [&](bool checked) -> UINT {
                UINT f = MF_STRING | (checked ? MF_CHECKED : MF_UNCHECKED);
                if (checked && enabledCount <= 1) f |= MF_GRAYED;
                return f;
            };
            HMENU hMenu = CreatePopupMenu();
            if (hMenu) {
                AppendMenuW(hMenu, itemFlags(s.showCpuStats), 101,
                            vi ? L"Hiển thị % CPU" : L"Show CPU %");
                AppendMenuW(hMenu, itemFlags(s.showGpuStats), 102,
                            vi ? L"Hiển thị % GPU" : L"Show GPU %");
                AppendMenuW(hMenu, itemFlags(s.showRamStats), 103,
                            vi ? L"Hiển thị RAM" : L"Show RAM");
                AppendMenuW(hMenu, itemFlags(s.showNetStats), 104,
                            vi ? L"Hiển thị tốc độ Mạng (↓/↑)" : L"Show Network Speed (↓/↑)");
                WCHAR pingMenuText[80]{};
                WCHAR ipStr[40]{};
                FormatPingTargetLabel(g_activePingTargetIp.load(), ipStr, ARRAYSIZE(ipStr));
                _snwprintf_s(pingMenuText, _TRUNCATE, vi ? L"Hiển thị Ping mạng (%s)" : L"Show Network Ping (%s)", ipStr);
                AppendMenuW(hMenu, itemFlags(s.showPingStats), 108, pingMenuText);
                AppendMenuW(hMenu, MF_SEPARATOR, 0, nullptr);
                AppendMenuW(hMenu, MF_STRING, 105,
                            vi ? L"↺ Đặt lại vị trí mặc định" : L"↺ Reset Default Position");
                AppendMenuW(hMenu, MF_STRING, 106,
                            vi ? L"🖥 Mở Task Manager (Nhấp đúp)" : L"🖥 Open Task Manager (Double-click)");
                AppendMenuW(hMenu, MF_SEPARATOR, 0, nullptr);
                bool isPrimaryWidget = (hWnd == g_statsWidgetHwnd.load());
                AppendMenuW(hMenu, MF_STRING, 107,
                            isPrimaryWidget
                                ? (vi ? L"✕ Ẩn khung thông số màn hình chính" : L"✕ Hide Primary System Monitor")
                                : (vi ? L"✕ Ẩn khung thông số màn hình phụ" : L"✕ Hide Secondary System Monitor"));

                POINT pt{};
                GetCursorPos(&pt);
                g_isContextMenuOpen = true;
                SetForegroundWindow(hWnd);
                UINT cmd = TrackPopupMenu(hMenu, TPM_RETURNCMD | TPM_RIGHTBUTTON | TPM_NONOTIFY,
                                          pt.x, pt.y, 0, hWnd, nullptr);
                PostMessageW(hWnd, WM_NULL, 0, 0);
                DestroyMenu(hMenu);
                g_isContextMenuOpen = false;
                if (g_shuttingDown) return 0;

                if (cmd >= 101 && cmd <= 108) {
                    if (cmd == 105) {
                        if (isPrimaryWidget) {
                            g_userOffsetX = 0;
                            SavePersistedOffsetX(0);
                        } else {
                            auto* inst = reinterpret_cast<SecondaryTrayInstance*>(GetWindowLongPtrW(hWnd, GWLP_USERDATA));
                            if (inst) inst->userOffsetX = 0;
                            g_secUserOffsetX = 0;
                            SavePersistedSecOffsetX(0);
                        }
                    } else if (cmd == 106) {
                        LaunchSystem32Exe(L"taskmgr.exe");
                    } else {
                        std::lock_guard<std::mutex> lock(g_settingsMutex);
                        int curEnabled = (g_settings.showCpuStats ? 1 : 0) + (g_settings.showGpuStats ? 1 : 0) +
                                         (g_settings.showRamStats ? 1 : 0) + (g_settings.showNetStats ? 1 : 0) +
                                         (g_settings.showPingStats ? 1 : 0);
                        if (cmd == 101 && (!g_settings.showCpuStats || curEnabled > 1)) {
                            g_settings.showCpuStats = !g_settings.showCpuStats;
                            PersistToggleToStandaloneRegistry(L"showCpuStats", g_settings.showCpuStats);
                        } else if (cmd == 102 && (!g_settings.showGpuStats || curEnabled > 1)) {
                            g_settings.showGpuStats = !g_settings.showGpuStats;
                            PersistToggleToStandaloneRegistry(L"showGpuStats", g_settings.showGpuStats);
                        } else if (cmd == 103 && (!g_settings.showRamStats || curEnabled > 1)) {
                            g_settings.showRamStats = !g_settings.showRamStats;
                            PersistToggleToStandaloneRegistry(L"showRamStats", g_settings.showRamStats);
                        } else if (cmd == 104 && (!g_settings.showNetStats || curEnabled > 1)) {
                            g_settings.showNetStats = !g_settings.showNetStats;
                            PersistToggleToStandaloneRegistry(L"showNetStats", g_settings.showNetStats);
                        } else if (cmd == 108 && (!g_settings.showPingStats || curEnabled > 1)) {
                            g_settings.showPingStats = !g_settings.showPingStats;
                            PersistToggleToStandaloneRegistry(L"showPingStats", g_settings.showPingStats);
                        } else if (cmd == 107) {
                            if (isPrimaryWidget) {
                                g_settings.enableTaskbarSystemStats = false;
                                PersistToggleToStandaloneRegistry(L"enableTaskbarSystemStats", false);
                            } else {
                                g_settings.enableSecondaryMonitorStats = false;
                                PersistToggleToStandaloneRegistry(L"enableSecondaryMonitorStats", false);
                            }
                        }
                    }
                    SignalSysMonitorWake();
                }
            }
            return 0;
        }
    }
    return DefWindowProcW(hWnd, uMsg, wParam, lParam);
}

////////////////////////////////////////////////////////////////////////////////
// Independent Fluent UI Popups for Secondary Monitor (Wi-Fi & Audio)
// Completely self-contained on the clicked secondary monitor (zero impact on primary monitor)

constexpr PCWSTR kSecAudioPopupClassName = L"VnLunarSecondaryAudioPopupWnd";
constexpr PCWSTR kSecWifiPopupClassName = L"VnLunarSecondaryWifiPopupWnd";

ID2D1Factory* g_secPopupD2dFactory = nullptr;
IDWriteTextFormat* g_secPopupFmtTitle = nullptr;
IDWriteTextFormat* g_secPopupFmtBody = nullptr;
IDWriteTextFormat* g_secPopupFmtSmall = nullptr;
IDWriteTextFormat* g_secPopupFmtIcon = nullptr;
IDWriteTextFormat* g_secPopupFmtCenter = nullptr;
IDWriteTextFormat* g_secPopupFmtRight = nullptr;

HWND g_secAudioPopupHwnd = nullptr;
HWND g_secWifiPopupHwnd = nullptr;
ULONGLONG g_lastPopupDeactivateTick = 0;
int g_lastDeactivatedPopupKind = 0; // 1 = Wifi, 2 = Audio
HWND g_lastDeactivatedAnchor = nullptr;

struct TaskbarPopupPalette {
    D2D1_COLOR_F bg{};
    D2D1_COLOR_F border{};
    D2D1_COLOR_F card{};
    D2D1_COLOR_F hover{};
    D2D1_COLOR_F text{};
    D2D1_COLOR_F sub{};
    D2D1_COLOR_F accent{};
    D2D1_COLOR_F trackBg{};
    D2D1_COLOR_F ok{};
    D2D1_COLOR_F mute{};
    bool isLight = false;
};

struct AudioPopupState {
    HWND anchorWidget = nullptr;
    HWND anchorTaskbar = nullptr;
    RECT lockedWidgetRect{};
    RECT lockedTaskbarRect{};
    RECT lockedMonitorRect{};
    float dpi = 96.0f;
    bool lightTheme = false;
    TaskbarPopupPalette palette{};
    bool draggingSlider = false;
    int hoverId = 0; // 1=settings, 2=mute, 3=slider, 4=mixer, 5=soundSettings, 100+i=device row
    int scrollOffset = 0;
    int wheelAccum = 0;
    bool fxSoundManaging = false;
    std::wstring fxExePath;
    std::wstring fxPendingTargetId;
    ULONGLONG fxPendingUntilTick = 0;
    float audioPlayingAlpha = 0.0f; // 0.0f = "Đã chọn" (Selected), 1.0f = "Đang phát" (Playing)
    ULONGLONG lastAudioPeakTick = 0;
    bool audioIsPlayingNow = false;
    int liveSyncTickCount = 0;
    std::vector<AudioOutputDeviceItem> devices;
    // Cached layout rects in DIPs
    float dipW = 320.0f;
    float dipH = 220.0f;
    D2D1_RECT_F rcHeaderSettings{};
    D2D1_RECT_F rcMuteBtn{};
    D2D1_RECT_F rcSliderHit{};
    D2D1_RECT_F rcSliderTrack{};
    D2D1_RECT_F rcFooterLeft{};
    D2D1_RECT_F rcFooterRight{};
    float devicesTopDip = 132.0f;
    float deviceRowHDip = 36.0f;
    int maxVisibleDevices = 5;
};

struct WifiPopupState {
    HWND anchorWidget = nullptr;
    HWND anchorTaskbar = nullptr;
    RECT lockedWidgetRect{};
    RECT lockedTaskbarRect{};
    RECT lockedMonitorRect{};
    float dpi = 96.0f;
    bool lightTheme = false;
    TaskbarPopupPalette palette{};
    bool hasAdapter = false;
    bool hasEthernet = false;
    int hoverId = 0; // 1=refresh, 2=settings, 3=netSettings, 4=wifiSettings, 10=pwdInput, 11=pwdEye, 12=pwdConnect, 13=pwdCancel, 14=autoConnCheck, 15=forgetBtn, 100+i=wifi row, 1000+i=wifi action button
    int selectedIdx = -1;
    bool connectAutoChecked = true;
    int scrollOffset = 0;
    int wheelAccum = 0;
    bool passwordPromptOpen = false;
    WifiNetworkItem passwordTargetNet{};
    std::wstring passwordInput;
    bool showPasswordPlain = false;
    bool caretVisible = true;
    bool pendingPwdVerify = false;
    int pendingPwdVerifyAttempts = 0;
    WifiNetworkItem pendingPwdTargetNet{};
    std::wstring statusNotice;
    ULONGLONG statusNoticeExpireTick = 0;
    std::vector<WifiNetworkItem> networks;
    // Cached layout rects in DIPs
    float dipW = 320.0f;
    float dipH = 260.0f;
    D2D1_RECT_F rcRefreshBtn{};
    D2D1_RECT_F rcSettingsBtn{};
    D2D1_RECT_F rcPwdInput{};
    D2D1_RECT_F rcPwdEyeBtn{};
    D2D1_RECT_F rcPwdConnectBtn{};
    D2D1_RECT_F rcPwdCancelBtn{};
    D2D1_RECT_F rcAutoConnCheck{};
    D2D1_RECT_F rcForgetBtn{};
    D2D1_RECT_F rcFooterLeft{};
    D2D1_RECT_F rcFooterRight{};
    float listTopDip = 52.0f;
    float rowHDip = 46.0f;
    int maxVisibleRows = 6;
};

void ClearWifiPasswordPrompt(WifiPopupState& st) {
    if (!st.passwordInput.empty()) {
        SecureZeroMemory(st.passwordInput.data(), st.passwordInput.size() * sizeof(wchar_t));
        st.passwordInput.clear();
    }
    st.passwordPromptOpen = false;
    st.showPasswordPlain = false;
    st.caretVisible = true;
    st.passwordTargetNet = {};
}

AudioPopupState g_audioPopupState;
WifiPopupState g_wifiPopupState;

bool IsLightTaskbarThemeForPopup() {
    HKEY hKey = nullptr;
    DWORD val = 0;
    if (RegOpenKeyExW(HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                      0, KEY_READ, &hKey) == ERROR_SUCCESS) {
        DWORD sz = sizeof(val), type = 0;
        if (RegQueryValueExW(hKey, L"SystemUsesLightTheme", nullptr, &type,
                             reinterpret_cast<LPBYTE>(&val), &sz) != ERROR_SUCCESS || type != REG_DWORD) {
            val = 0;
        }
        RegCloseKey(hKey);
    }
    return val != 0;
}

TaskbarPopupPalette ResolveTaskbarPopupPalette(HWND anchorWidget, HWND anchorTaskbar) {
    // 1. Read Windows Personalize & AccentPalette
    bool sysLight = IsLightTaskbarThemeForPopup();
    bool colorPrevalence = false;
    {
        HKEY hKey = nullptr;
        if (RegOpenKeyExW(HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                          0, KEY_READ, &hKey) == ERROR_SUCCESS) {
            DWORD val = 0, sz = sizeof(val), type = 0;
            if (RegQueryValueExW(hKey, L"ColorPrevalence", nullptr, &type,
                                 reinterpret_cast<LPBYTE>(&val), &sz) == ERROR_SUCCESS && type == REG_DWORD) {
                colorPrevalence = (val != 0);
            }
            RegCloseKey(hKey);
        }
    }

    bool hasPalette = false;
    uint8_t pal[32]{}; // 8 shades x 4 bytes (R, G, B, A): 0=Light3, 1=Light2, 2=Light1, 3=Base, 4=Dark1, 5=Dark2, 6=Dark3
    {
        HKEY hKey = nullptr;
        if (RegOpenKeyExW(HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Accent",
                          0, KEY_READ, &hKey) == ERROR_SUCCESS) {
            DWORD sz = sizeof(pal), type = 0;
            if (RegQueryValueExW(hKey, L"AccentPalette", nullptr, &type, pal, &sz) == ERROR_SUCCESS &&
                type == REG_BINARY && sz >= 28) {
                hasPalette = true;
            }
            RegCloseKey(hKey);
        }
    }

    // 2. Live-sample actual taskbar pixel color from Shell_SecondaryTrayWnd (handles Accent, Mica, Light/Dark, custom stylers)
    bool sampledOk = false;
    float bgR = sysLight ? 0.95f : 0.13f;
    float bgG = sysLight ? 0.95f : 0.13f;
    float bgB = sysLight ? 0.96f : 0.14f;

    if (colorPrevalence && hasPalette) {
        // Shade 5 (AccentDark2) is Windows' exact taskbar accent surface fallback
        bgR = pal[5 * 4 + 0] / 255.0f;
        bgG = pal[5 * 4 + 1] / 255.0f;
        bgB = pal[5 * 4 + 2] / 255.0f;
    }

    RECT rcTb{}, rcW{};
    bool hasTb = (anchorTaskbar && IsWindow(anchorTaskbar) && GetWindowRect(anchorTaskbar, &rcTb));
    bool hasW = (anchorWidget && IsWindow(anchorWidget) && GetWindowRect(anchorWidget, &rcW));
    if (hasTb && (rcTb.right - rcTb.left) > 40 && (rcTb.bottom - rcTb.top) > 16) {
        HDC hdcScreen = GetDC(nullptr);
        if (hdcScreen) {
            std::vector<int> rs, gs, bs;
            int yTop = rcTb.top + 2;
            int yBot = rcTb.bottom - 3;
            int xProbe1 = hasW ? (rcW.left - 5) : (rcTb.right - 20);
            int xProbe2 = hasW ? (rcW.left - 14) : (rcTb.right - 36);
            int xProbe3 = rcTb.right - 3;

            POINT pts[5] = {
                { std::clamp(xProbe1, static_cast<int>(rcTb.left + 2), static_cast<int>(rcTb.right - 2)), yTop },
                { std::clamp(xProbe1, static_cast<int>(rcTb.left + 2), static_cast<int>(rcTb.right - 2)), yBot },
                { std::clamp(xProbe2, static_cast<int>(rcTb.left + 2), static_cast<int>(rcTb.right - 2)), yTop },
                { std::clamp(xProbe2, static_cast<int>(rcTb.left + 2), static_cast<int>(rcTb.right - 2)), yBot },
                { std::clamp(xProbe3, static_cast<int>(rcTb.left + 2), static_cast<int>(rcTb.right - 2)), yBot }
            };
            for (const auto& pt : pts) {
                HWND hAtPt = WindowFromPoint(pt);
                if (hAtPt && hAtPt != anchorTaskbar && !IsChild(anchorTaskbar, hAtPt)) {
                    continue;
                }
                COLORREF c = GetPixel(hdcScreen, pt.x, pt.y);
                if (c != CLR_INVALID) {
                    rs.push_back(GetRValue(c));
                    gs.push_back(GetGValue(c));
                    bs.push_back(GetBValue(c));
                }
            }
            ReleaseDC(nullptr, hdcScreen);

            if (rs.size() >= 3) {
                std::sort(rs.begin(), rs.end());
                std::sort(gs.begin(), gs.end());
                std::sort(bs.begin(), bs.end());
                size_t mid = rs.size() / 2;
                int mr = rs[mid], mg = gs[mid], mb = bs[mid];
                // Accept sampled color unless it's an obvious pure-black capture failure on a light/colored taskbar
                bool suspectBlack = (mr == 0 && mg == 0 && mb == 0) && (sysLight || colorPrevalence);
                if (!suspectBlack) {
                    bgR = mr / 255.0f;
                    bgG = mg / 255.0f;
                    bgB = mb / 255.0f;
                    sampledOk = true;
                }
            }
        }
    }
    (void)sampledOk;

    float bgLuma = 0.299f * bgR + 0.587f * bgG + 0.114f * bgB;
    bool isLight = (bgLuma > 0.56f);

    // 3. Resolve harmonizing Accent color with guaranteed contrast against taskbar background
    float acR = isLight ? 0.00f : 0.38f;
    float acG = isLight ? 0.40f : 0.80f;
    float acB = isLight ? 0.75f : 1.00f;
    if (hasPalette) {
        int shadeIdx = isLight ? 4 : 1; // Dark1 on light surface, Light2 on dark/colored surface
        acR = pal[shadeIdx * 4 + 0] / 255.0f;
        acG = pal[shadeIdx * 4 + 1] / 255.0f;
        acB = pal[shadeIdx * 4 + 2] / 255.0f;
    }
    float acLuma = 0.299f * acR + 0.587f * acG + 0.114f * acB;
    if (!isLight && (acLuma - bgLuma) < 0.32f) {
        // Boost accent brightness so sliders & links pop crisply on dark/colored taskbar backgrounds
        acR = std::min(1.0f, acR * 0.55f + 0.45f);
        acG = std::min(1.0f, acG * 0.55f + 0.45f);
        acB = std::min(1.0f, acB * 0.55f + 0.45f);
    } else if (isLight && (bgLuma - acLuma) < 0.28f) {
        acR *= 0.62f;
        acG *= 0.62f;
        acB *= 0.62f;
    }

    TaskbarPopupPalette p{};
    p.isLight = isLight;
    p.bg = D2D1::ColorF(bgR, bgG, bgB, 0.97f);
    p.border = isLight ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.15f) : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.15f);
    p.card = isLight ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.055f) : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.075f);
    p.hover = isLight ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.095f) : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.125f);
    p.text = isLight ? D2D1::ColorF(0.07f, 0.07f, 0.08f, 0.96f) : D2D1::ColorF(0.97f, 0.97f, 0.98f, 0.97f);
    p.sub = isLight ? D2D1::ColorF(0.28f, 0.28f, 0.31f, 0.86f) : D2D1::ColorF(0.88f, 0.88f, 0.90f, 0.76f);
    p.accent = D2D1::ColorF(acR, acG, acB, 1.0f);
    p.trackBg = isLight ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.20f) : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.24f);
    p.ok = isLight ? D2D1::ColorF(0.06f, 0.54f, 0.24f, 1.0f) : D2D1::ColorF(0.45f, 0.90f, 0.56f, 1.0f);
    p.mute = isLight ? D2D1::ColorF(0.82f, 0.18f, 0.18f, 0.95f) : D2D1::ColorF(1.00f, 0.48f, 0.48f, 0.96f);
    return p;
}

bool PtInD2DRect(float x, float y, const D2D1_RECT_F& r) {
    return x >= r.left && x <= r.right && y >= r.top && y <= r.bottom;
}

void CaptureLockedPopupAnchor(HWND anchorWidget, HWND anchorTaskbar,
                              RECT& outWidget, RECT& outTaskbar, RECT& outMonitor) {
    outWidget = {};
    outTaskbar = {};
    outMonitor = {};
    if (anchorWidget && IsWindow(anchorWidget)) GetWindowRect(anchorWidget, &outWidget);
    if (anchorTaskbar && IsWindow(anchorTaskbar)) {
        GetWindowRect(anchorTaskbar, &outTaskbar);
    } else {
        outTaskbar = outWidget;
    }
    HMONITOR hMon = MonitorFromWindow(
        (anchorWidget && IsWindow(anchorWidget)) ? anchorWidget : anchorTaskbar,
        MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{};
    mi.cbSize = sizeof(mi);
    if (hMon && GetMonitorInfoW(hMon, &mi)) {
        outMonitor = mi.rcMonitor;
    } else {
        outMonitor = outTaskbar;
    }
}

void ComputeSecondaryPopupScreenPos(const RECT& rcWidget, const RECT& rcTaskbar, const RECT& rcMonitor,
                                    float dpi, int pxW, int pxH, int& outX, int& outY) {
    float scale = dpi / 96.0f;
    int margin = static_cast<int>(10.0f * scale);
    bool horizTb = (rcTaskbar.right - rcTaskbar.left) >= (rcTaskbar.bottom - rcTaskbar.top);

    int desiredX = rcMonitor.right - pxW - margin;
    int desiredY = rcTaskbar.top - pxH - margin;

    if (horizTb) {
        if (rcTaskbar.top >= (rcMonitor.top + rcMonitor.bottom) / 2) {
            desiredY = rcTaskbar.top - pxH - margin;
        } else {
            desiredY = rcTaskbar.bottom + margin;
        }
    } else {
        desiredY = rcWidget.bottom - pxH;
        if (rcTaskbar.left >= (rcMonitor.left + rcMonitor.right) / 2) {
            desiredX = rcTaskbar.left - pxW - margin;
        } else {
            desiredX = rcTaskbar.right + margin;
        }
    }

    int minX = rcMonitor.left + 4;
    int maxX = std::max<int>(minX, static_cast<int>(rcMonitor.right) - pxW - 4);
    int minY = rcMonitor.top + 4;
    int maxY = std::max<int>(minY, static_cast<int>(rcMonitor.bottom) - pxH - 4);

    outX = std::clamp(desiredX, minX, maxX);
    outY = std::clamp(desiredY, minY, maxY);
}

LayeredPopupSurface g_audioPopupSurface;
LayeredPopupSurface g_wifiPopupSurface;

void RenderAudioPopup(bool presentNow = true) {
    if (!g_secAudioPopupHwnd || !IsWindow(g_secAudioPopupHwnd) || !g_secPopupD2dFactory ||
        !g_secPopupFmtTitle || !g_secPopupFmtBody || !g_secPopupFmtSmall ||
        !g_secPopupFmtIcon || !g_secPopupFmtCenter || !g_secPopupFmtRight) return;

    auto& st = g_audioPopupState;
    ModSettings s = GetSettings();
    bool vi = UseVietnameseLabels(s);

    float scale = std::max(0.5f, st.dpi / 96.0f);
    float monHDip = static_cast<float>(std::max<LONG>(480, st.lockedMonitorRect.bottom - st.lockedMonitorRect.top)) / scale;
    st.deviceRowHDip = 36.0f;
    st.maxVisibleDevices = std::clamp(static_cast<int>((monHDip - 250.0f) / st.deviceRowHDip), 2, 7);

    int visibleCount = static_cast<int>(std::min<size_t>(st.devices.size(), static_cast<size_t>(st.maxVisibleDevices)));
    int maxScroll = std::max(0, static_cast<int>(st.devices.size()) - st.maxVisibleDevices);
    st.scrollOffset = std::clamp(st.scrollOffset, 0, maxScroll);

    st.dipW = 326.0f;
    float volCardTop = 44.0f;
    float volCardH = 56.0f;
    float secLabelTop = volCardTop + volCardH + 10.0f;
    st.devicesTopDip = secLabelTop + 22.0f;
    float devicesH = visibleCount > 0 ? (visibleCount * st.deviceRowHDip + 4.0f) : 34.0f;
    float footerTop = st.devicesTopDip + devicesH + 8.0f;
    float footerH = 40.0f;
    st.dipH = footerTop + footerH;

    st.rcHeaderSettings = D2D1::RectF(st.dipW - 38.0f, 8.0f, st.dipW - 10.0f, 36.0f);
    st.rcMuteBtn = D2D1::RectF(18.0f, volCardTop + 10.0f, 54.0f, volCardTop + 46.0f);
    st.rcSliderTrack = D2D1::RectF(62.0f, volCardTop + 26.0f, st.dipW - 60.0f, volCardTop + 30.0f);
    st.rcSliderHit = D2D1::RectF(56.0f, volCardTop + 10.0f, st.dipW - 54.0f, volCardTop + 46.0f);
    st.rcFooterLeft = D2D1::RectF(10.0f, footerTop + 5.0f, st.dipW * 0.54f, footerTop + footerH - 6.0f);
    st.rcFooterRight = D2D1::RectF(st.dipW * 0.56f, footerTop + 5.0f, st.dipW - 10.0f, footerTop + footerH - 6.0f);

    int pxW = std::max(100, static_cast<int>(std::ceil(st.dipW * scale)));
    int pxH = std::max(100, static_cast<int>(std::ceil(st.dipH * scale)));

    int posX = 0, posY = 0;
    ComputeSecondaryPopupScreenPos(st.lockedWidgetRect, st.lockedTaskbarRect, st.lockedMonitorRect, st.dpi, pxW, pxH, posX, posY);
    g_audioPopupSurface.baseX = posX;
    g_audioPopupSurface.baseY = posY;

    if (!g_audioPopupSurface.Ensure(g_secPopupD2dFactory, pxW, pxH, st.dpi)) return;
    ID2D1DCRenderTarget* dcTarget = g_audioPopupSurface.dcTarget;
    ID2D1SolidColorBrush* brush = g_audioPopupSurface.cachedBrush;
    if (!dcTarget || !brush) return;
    {
        RECT rcBind{0, 0, pxW, pxH};
        if (SUCCEEDED(dcTarget->BindDC(g_audioPopupSurface.hdcMem, &rcBind))) {
            dcTarget->BeginDraw();
            dcTarget->Clear(D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.0f));
            {
                const auto& pal = st.palette;
                bool lt = pal.isLight;
                D2D1_COLOR_F bgCol = pal.bg;
                D2D1_COLOR_F borderCol = pal.border;
                D2D1_COLOR_F cardCol = pal.card;
                D2D1_COLOR_F hoverCol = pal.hover;
                D2D1_COLOR_F textCol = pal.text;
                D2D1_COLOR_F subCol = pal.sub;
                D2D1_COLOR_F accentCol = pal.accent;
                D2D1_COLOR_F trackBgCol = pal.trackBg;
                D2D1_COLOR_F muteCol = pal.mute;

                // Card background & border
                D2D1_ROUNDED_RECT bgRR = D2D1::RoundedRect(D2D1::RectF(0.5f, 0.5f, st.dipW - 0.5f, st.dipH - 0.5f), 10.0f, 10.0f);
                brush->SetColor(bgCol);
                dcTarget->FillRoundedRectangle(bgRR, brush);
                brush->SetColor(borderCol);
                dcTarget->DrawRoundedRectangle(bgRR, brush, 1.0f);

                // Header title
                const wchar_t* title = vi ? L"Âm thanh" : L"Sound";
                brush->SetColor(textCol);
                dcTarget->DrawText(title, static_cast<UINT32>(wcslen(title)), g_secPopupFmtTitle,
                                   D2D1::RectF(14.0f, 10.0f, st.dipW - 44.0f, 34.0f), brush);

                // Header settings gear button
                if (st.hoverId == 1) {
                    brush->SetColor(hoverCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcHeaderSettings, 6.0f, 6.0f), brush);
                }
                WCHAR gearGlyph[2] = { 0xE713, 0 };
                brush->SetColor(subCol);
                dcTarget->DrawText(gearGlyph, 1, g_secPopupFmtIcon, st.rcHeaderSettings, brush);

                // Volume inner card
                D2D1_ROUNDED_RECT volCardRR = D2D1::RoundedRect(
                    D2D1::RectF(10.0f, volCardTop, st.dipW - 10.0f, volCardTop + volCardH), 8.0f, 8.0f);
                brush->SetColor(cardCol);
                dcTarget->FillRoundedRectangle(volCardRR, brush);

                // Mute button
                if (st.hoverId == 2) {
                    brush->SetColor(hoverCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcMuteBtn, 6.0f, 6.0f), brush);
                }
                float vol = std::clamp(g_liveMasterVolume.load(), 0.0f, 1.0f);
                bool muted = g_liveMasterMuted.load();
                WCHAR volGlyph[2]{};
                if (muted || vol <= 0.001f) volGlyph[0] = 0xE74F;
                else if (vol < 0.33f) volGlyph[0] = 0xE993;
                else if (vol < 0.66f) volGlyph[0] = 0xE994;
                else volGlyph[0] = 0xE995;
                brush->SetColor(muted ? muteCol : textCol);
                dcTarget->DrawText(volGlyph, 1, g_secPopupFmtIcon, st.rcMuteBtn, brush);

                // Volume slider track
                brush->SetColor(trackBgCol);
                dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcSliderTrack, 2.0f, 2.0f), brush);

                float trackW = st.rcSliderTrack.right - st.rcSliderTrack.left;
                float effectiveVol = muted ? 0.0f : vol;
                float fillRight = st.rcSliderTrack.left + trackW * effectiveVol;
                if (fillRight > st.rcSliderTrack.left + 1.0f) {
                    D2D1_RECT_F fillR = st.rcSliderTrack;
                    fillR.right = fillRight;
                    brush->SetColor(accentCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(fillR, 2.0f, 2.0f), brush);
                }

                // Slider thumb
                float thumbCx = fillRight;
                float thumbCy = (st.rcSliderTrack.top + st.rcSliderTrack.bottom) * 0.5f;
                float outerR = (st.draggingSlider || st.hoverId == 3) ? 9.0f : 8.0f;
                float innerR = (st.draggingSlider || st.hoverId == 3) ? 5.2f : 4.2f;
                brush->SetColor(lt ? D2D1::ColorF(1.0f, 1.0f, 1.0f, 1.0f) : D2D1::ColorF(0.26f, 0.26f, 0.28f, 1.0f));
                dcTarget->FillEllipse(D2D1::Ellipse(D2D1::Point2F(thumbCx, thumbCy), outerR, outerR), brush);
                brush->SetColor(borderCol);
                dcTarget->DrawEllipse(D2D1::Ellipse(D2D1::Point2F(thumbCx, thumbCy), outerR, outerR), brush, 1.0f);
                brush->SetColor(muted ? subCol : accentCol);
                dcTarget->FillEllipse(D2D1::Ellipse(D2D1::Point2F(thumbCx, thumbCy), innerR, innerR), brush);

                // Volume % readout
                int volPct = muted ? 0 : std::clamp(static_cast<int>(vol * 100.0f + 0.5f), 0, 100);
                WCHAR pctBuf[16]{};
                _snwprintf_s(pctBuf, _TRUNCATE, L"%d%%", volPct);
                brush->SetColor(muted ? muteCol : textCol);
                dcTarget->DrawText(pctBuf, static_cast<UINT32>(wcslen(pctBuf)), g_secPopupFmtRight,
                                   D2D1::RectF(st.dipW - 54.0f, volCardTop + 16.0f, st.dipW - 16.0f, volCardTop + 40.0f), brush);

                // Output devices section label
                const wchar_t* devHdr = vi ? L"Thiết bị đầu ra" : L"Output device";
                brush->SetColor(subCol);
                dcTarget->DrawText(devHdr, static_cast<UINT32>(wcslen(devHdr)), g_secPopupFmtSmall,
                                   D2D1::RectF(14.0f, secLabelTop, st.dipW - 14.0f, secLabelTop + 18.0f), brush);

                if (st.devices.empty()) {
                    const wchar_t* noDev = vi ? L"Không tìm thấy thiết bị âm thanh" : L"No audio output devices found";
                    brush->SetColor(subCol);
                    dcTarget->DrawText(noDev, static_cast<UINT32>(wcslen(noDev)), g_secPopupFmtBody,
                                       D2D1::RectF(14.0f, st.devicesTopDip + 4.0f, st.dipW - 14.0f, st.devicesTopDip + 28.0f), brush);
                } else {
                    for (int i = 0; i < visibleCount; ++i) {
                        int idx = st.scrollOffset + i;
                        if (idx >= static_cast<int>(st.devices.size())) break;
                        const auto& dev = st.devices[idx];
                        float y0 = st.devicesTopDip + i * st.deviceRowHDip;
                        D2D1_RECT_F rowR = D2D1::RectF(10.0f, y0 + 2.0f, st.dipW - 10.0f, y0 + st.deviceRowHDip - 2.0f);

                        bool highlightActive = dev.isDefault || dev.isFxTarget;
                        if (st.hoverId == 100 + idx) {
                            brush->SetColor(hoverCol);
                            dcTarget->FillRoundedRectangle(D2D1::RoundedRect(rowR, 6.0f, 6.0f), brush);
                        } else if (highlightActive) {
                            brush->SetColor(cardCol);
                            dcTarget->FillRoundedRectangle(D2D1::RoundedRect(rowR, 6.0f, 6.0f), brush);
                        }

                        bool isPlaybackOutput = st.fxSoundManaging ? dev.isFxTarget : dev.isDefault;
                        bool isFxPrimaryBadge = st.fxSoundManaging && dev.isDefault;
                        float playT = std::clamp(st.audioPlayingAlpha, 0.0f, 1.0f);
                        auto lerpCol = [](D2D1_COLOR_F a, D2D1_COLOR_F b, float t) -> D2D1_COLOR_F {
                            return D2D1::ColorF(a.r + (b.r - a.r) * t,
                                                a.g + (b.g - a.g) * t,
                                                a.b + (b.b - a.b) * t,
                                                a.a + (b.a - a.a) * t);
                        };
                        D2D1_COLOR_F activeOutputCol = lerpCol(accentCol, pal.ok, playT);

                        if (isFxPrimaryBadge) {
                            brush->SetColor(accentCol);
                            dcTarget->FillRoundedRectangle(
                                D2D1::RoundedRect(D2D1::RectF(14.0f, y0 + 9.0f, 17.5f, y0 + st.deviceRowHDip - 9.0f), 1.5f, 1.5f),
                                brush);
                        } else if (isPlaybackOutput) {
                            brush->SetColor(activeOutputCol);
                            dcTarget->FillRoundedRectangle(
                                D2D1::RoundedRect(D2D1::RectF(14.0f, y0 + 9.5f, 17.5f, y0 + st.deviceRowHDip - 9.5f), 1.5f, 1.5f),
                                brush);
                        }

                        WCHAR spkGlyph[2] = { 0xE7F5, 0 };
                        brush->SetColor(isFxPrimaryBadge ? accentCol : (isPlaybackOutput ? activeOutputCol : subCol));
                        dcTarget->DrawText(spkGlyph, 1, g_secPopupFmtIcon,
                                           D2D1::RectF(22.0f, y0 + 4.0f, 44.0f, y0 + st.deviceRowHDip - 4.0f), brush);

                        bool showBadge = isFxPrimaryBadge || isPlaybackOutput;
                        float nameRightX = showBadge ? (st.dipW - 88.0f) : (st.dipW - 18.0f);
                        brush->SetColor(highlightActive ? textCol : subCol);
                        dcTarget->DrawText(dev.name.c_str(), static_cast<UINT32>(dev.name.size()), g_secPopupFmtBody,
                                           D2D1::RectF(48.0f, y0 + 8.0f, nameRightX, y0 + st.deviceRowHDip - 6.0f),
                                           brush, D2D1_DRAW_TEXT_OPTIONS_CLIP);

                        if (isFxPrimaryBadge) {
                            const wchar_t* badgeTxt = vi ? L"Chính" : L"Main";
                            brush->SetColor(accentCol);
                            dcTarget->DrawText(badgeTxt, static_cast<UINT32>(wcslen(badgeTxt)), g_secPopupFmtRight,
                                               D2D1::RectF(st.dipW - 82.0f, y0 + 9.0f, st.dipW - 16.0f, y0 + st.deviceRowHDip - 7.0f),
                                               brush);
                        } else if (isPlaybackOutput) {
                            D2D1_RECT_F badgeR = D2D1::RectF(st.dipW - 84.0f, y0 + 9.0f, st.dipW - 16.0f, y0 + st.deviceRowHDip - 7.0f);
                            if (playT < 0.99f) {
                                const wchar_t* selTxt = vi ? L"Đã chọn" : L"Selected";
                                D2D1_COLOR_F c = accentCol;
                                c.a *= (1.0f - playT);
                                brush->SetColor(c);
                                dcTarget->DrawText(selTxt, static_cast<UINT32>(wcslen(selTxt)), g_secPopupFmtRight, badgeR, brush);
                            }
                            if (playT > 0.01f) {
                                const wchar_t* playTxt = vi ? L"Đang phát" : L"Playing";
                                D2D1_COLOR_F c = pal.ok;
                                c.a *= playT;
                                brush->SetColor(c);
                                dcTarget->DrawText(playTxt, static_cast<UINT32>(wcslen(playTxt)), g_secPopupFmtRight, badgeR, brush);
                            }
                        }
                    }
                    // Slim Fluent scrollbar indicator when list overflows
                    if (maxScroll > 0 && visibleCount > 0) {
                        float trackTop = st.devicesTopDip + 4.0f;
                        float trackH = visibleCount * st.deviceRowHDip - 8.0f;
                        float total = static_cast<float>(st.devices.size());
                        float thumbH = std::max(18.0f, trackH * (static_cast<float>(visibleCount) / total));
                        float thumbY = trackTop + (trackH - thumbH) * (static_cast<float>(st.scrollOffset) / static_cast<float>(maxScroll));
                        D2D1_COLOR_F sbCol = subCol;
                        sbCol.a *= 0.42f;
                        brush->SetColor(sbCol);
                        dcTarget->FillRoundedRectangle(
                            D2D1::RoundedRect(D2D1::RectF(st.dipW - 6.0f, thumbY, st.dipW - 3.0f, thumbY + thumbH), 1.5f, 1.5f),
                            brush);
                    }
                }

                // Footer divider
                brush->SetColor(borderCol);
                dcTarget->DrawLine(D2D1::Point2F(10.0f, footerTop), D2D1::Point2F(st.dipW - 10.0f, footerTop), brush, 1.0f);

                // Footer left: Volume Mixer
                if (st.hoverId == 4) {
                    brush->SetColor(hoverCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcFooterLeft, 6.0f, 6.0f), brush);
                }
                const wchar_t* mixerLbl = vi ? L"Bộ trộn âm lượng" : L"Volume Mixer";
                brush->SetColor(subCol);
                dcTarget->DrawText(mixerLbl, static_cast<UINT32>(wcslen(mixerLbl)), g_secPopupFmtCenter, st.rcFooterLeft, brush);

                // Footer right: Sound Settings
                if (st.hoverId == 5) {
                    brush->SetColor(hoverCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcFooterRight, 6.0f, 6.0f), brush);
                }
                const wchar_t* sndLbl = vi ? L"Cài đặt âm thanh" : L"Sound Settings";
                brush->SetColor(accentCol);
                dcTarget->DrawText(sndLbl, static_cast<UINT32>(wcslen(sndLbl)), g_secPopupFmtCenter, st.rcFooterRight, brush);
            }
            HRESULT hrEnd = dcTarget->EndDraw();
            if (hrEnd == static_cast<HRESULT>(D2DERR_RECREATE_TARGET)) {
                g_audioPopupSurface.Release();
                return;
            }

            if (presentNow && !g_audioPopupSurface.animActive) {
                g_audioPopupSurface.Present(g_secAudioPopupHwnd, posX, posY, 255);
            }
        }
    }
}

void RenderWifiPopup(bool presentNow = true) {
    if (!g_secWifiPopupHwnd || !IsWindow(g_secWifiPopupHwnd) || !g_secPopupD2dFactory ||
        !g_secPopupFmtTitle || !g_secPopupFmtBody || !g_secPopupFmtSmall ||
        !g_secPopupFmtIcon || !g_secPopupFmtCenter || !g_secPopupFmtRight) return;

    auto& st = g_wifiPopupState;
    ModSettings s = GetSettings();
    bool vi = UseVietnameseLabels(s);

    float scale = std::max(0.5f, st.dpi / 96.0f);
    float monHDip = static_cast<float>(std::max<LONG>(480, st.lockedMonitorRect.bottom - st.lockedMonitorRect.top)) / scale;
    st.rowHDip = 46.0f;
    constexpr float kSelRowExtraH = 28.0f;
    float pwdCardH = st.passwordPromptOpen ? 104.0f : 0.0f;
    st.maxVisibleRows = std::clamp(static_cast<int>((monHDip - 248.0f - (st.passwordPromptOpen ? (pwdCardH + 8.0f) : 0.0f)) / st.rowHDip), 2, 7);

    int visibleCount = static_cast<int>(std::min<size_t>(st.networks.size(), static_cast<size_t>(st.maxVisibleRows)));
    int maxScroll = std::max(0, static_cast<int>(st.networks.size()) - st.maxVisibleRows);
    st.scrollOffset = std::clamp(st.scrollOffset, 0, maxScroll);

    bool selRowExpanded = (st.selectedIdx >= st.scrollOffset &&
                           st.selectedIdx < st.scrollOffset + visibleCount &&
                           st.selectedIdx < static_cast<int>(st.networks.size()) &&
                           (!st.networks[st.selectedIdx].isConnected || st.networks[st.selectedIdx].hasProfile));
    float selectedExtraH = selRowExpanded ? kSelRowExtraH : 0.0f;

    st.dipW = 330.0f;
    float headerH = 42.0f;
    float curY = headerH + 2.0f;

    bool showNotice = !st.statusNotice.empty() && GetTickCount64() < st.statusNoticeExpireTick;
    float ethBannerH = st.hasEthernet ? 34.0f : 0.0f;
    float noticeH = showNotice ? 26.0f : 0.0f;
    float pwdCardTop = curY + ethBannerH + (st.hasEthernet ? 6.0f : 0.0f) + noticeH;
    st.listTopDip = pwdCardTop + (st.passwordPromptOpen ? (pwdCardH + 8.0f) : 0.0f);
    float listH = visibleCount > 0 ? (visibleCount * st.rowHDip + selectedExtraH + 4.0f) : 44.0f;
    float footerTop = st.listTopDip + listH + 6.0f;
    float footerH = 40.0f;
    st.dipH = footerTop + footerH;

    st.rcRefreshBtn = D2D1::RectF(st.dipW - 70.0f, 8.0f, st.dipW - 42.0f, 36.0f);
    st.rcSettingsBtn = D2D1::RectF(st.dipW - 38.0f, 8.0f, st.dipW - 10.0f, 36.0f);
    st.rcAutoConnCheck = {};
    st.rcForgetBtn = {};
    if (st.passwordPromptOpen) {
        st.rcPwdInput = D2D1::RectF(18.0f, pwdCardTop + 30.0f, st.dipW - 18.0f, pwdCardTop + 58.0f);
        st.rcPwdEyeBtn = D2D1::RectF(st.rcPwdInput.right - 28.0f, st.rcPwdInput.top + 2.0f, st.rcPwdInput.right - 2.0f, st.rcPwdInput.bottom - 2.0f);
        st.rcPwdConnectBtn = D2D1::RectF(st.dipW - 100.0f, pwdCardTop + 68.0f, st.dipW - 18.0f, pwdCardTop + 94.0f);
        st.rcPwdCancelBtn = D2D1::RectF(st.dipW - 174.0f, pwdCardTop + 68.0f, st.dipW - 108.0f, pwdCardTop + 94.0f);
    } else {
        st.rcPwdInput = {};
        st.rcPwdEyeBtn = {};
        st.rcPwdConnectBtn = {};
        st.rcPwdCancelBtn = {};
    }
    st.rcFooterLeft = D2D1::RectF(10.0f, footerTop + 5.0f, st.dipW * 0.50f - 2.0f, footerTop + footerH - 6.0f);
    st.rcFooterRight = D2D1::RectF(st.dipW * 0.50f + 2.0f, footerTop + 5.0f, st.dipW - 10.0f, footerTop + footerH - 6.0f);

    int pxW = std::max(100, static_cast<int>(std::ceil(st.dipW * scale)));
    int pxH = std::max(100, static_cast<int>(std::ceil(st.dipH * scale)));

    int posX = 0, posY = 0;
    ComputeSecondaryPopupScreenPos(st.lockedWidgetRect, st.lockedTaskbarRect, st.lockedMonitorRect, st.dpi, pxW, pxH, posX, posY);
    g_wifiPopupSurface.baseX = posX;
    g_wifiPopupSurface.baseY = posY;

    if (!g_wifiPopupSurface.Ensure(g_secPopupD2dFactory, pxW, pxH, st.dpi)) return;
    ID2D1DCRenderTarget* dcTarget = g_wifiPopupSurface.dcTarget;
    ID2D1SolidColorBrush* brush = g_wifiPopupSurface.cachedBrush;
    if (!dcTarget || !brush) return;
    {
        RECT rcBind{0, 0, pxW, pxH};
        if (SUCCEEDED(dcTarget->BindDC(g_wifiPopupSurface.hdcMem, &rcBind))) {
            dcTarget->BeginDraw();
            dcTarget->Clear(D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.0f));
            {
                const auto& pal = st.palette;
                bool lt = pal.isLight;
                D2D1_COLOR_F bgCol = pal.bg;
                D2D1_COLOR_F borderCol = pal.border;
                D2D1_COLOR_F cardCol = pal.card;
                D2D1_COLOR_F hoverCol = pal.hover;
                D2D1_COLOR_F textCol = pal.text;
                D2D1_COLOR_F subCol = pal.sub;
                D2D1_COLOR_F accentCol = pal.accent;
                D2D1_COLOR_F okCol = pal.ok;

                // Card background & border
                D2D1_ROUNDED_RECT bgRR = D2D1::RoundedRect(D2D1::RectF(0.5f, 0.5f, st.dipW - 0.5f, st.dipH - 0.5f), 10.0f, 10.0f);
                brush->SetColor(bgCol);
                dcTarget->FillRoundedRectangle(bgRR, brush);
                brush->SetColor(borderCol);
                dcTarget->DrawRoundedRectangle(bgRR, brush, 1.0f);

                // Header title
                const wchar_t* title = vi ? L"Wi-Fi & Mạng" : L"Wi-Fi & Network";
                brush->SetColor(textCol);
                dcTarget->DrawText(title, static_cast<UINT32>(wcslen(title)), g_secPopupFmtTitle,
                                   D2D1::RectF(14.0f, 10.0f, st.dipW - 76.0f, 34.0f), brush);

                // Header Refresh button
                if (st.hoverId == 1) {
                    brush->SetColor(hoverCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcRefreshBtn, 6.0f, 6.0f), brush);
                }
                WCHAR refGlyph[2] = { 0xE72C, 0 };
                brush->SetColor(subCol);
                dcTarget->DrawText(refGlyph, 1, g_secPopupFmtIcon, st.rcRefreshBtn, brush);

                // Header Settings button
                if (st.hoverId == 2) {
                    brush->SetColor(hoverCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcSettingsBtn, 6.0f, 6.0f), brush);
                }
                WCHAR gearGlyph[2] = { 0xE713, 0 };
                brush->SetColor(subCol);
                dcTarget->DrawText(gearGlyph, 1, g_secPopupFmtIcon, st.rcSettingsBtn, brush);

                float yCursor = headerH + 2.0f;

                // Ethernet status banner if connected
                if (st.hasEthernet) {
                    D2D1_RECT_F ethR = D2D1::RectF(10.0f, yCursor, st.dipW - 10.0f, yCursor + ethBannerH);
                    brush->SetColor(cardCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(ethR, 7.0f, 7.0f), brush);
                    WCHAR ethGlyph[2] = { 0xE839, 0 };
                    brush->SetColor(okCol);
                    dcTarget->DrawText(ethGlyph, 1, g_secPopupFmtIcon,
                                       D2D1::RectF(18.0f, yCursor + 4.0f, 42.0f, yCursor + ethBannerH - 4.0f), brush);
                    const wchar_t* ethTxt = vi ? L"Ethernet — Đã kết nối" : L"Ethernet — Connected";
                    brush->SetColor(textCol);
                    dcTarget->DrawText(ethTxt, static_cast<UINT32>(wcslen(ethTxt)), g_secPopupFmtBody,
                                       D2D1::RectF(48.0f, yCursor + 8.0f, st.dipW - 16.0f, yCursor + ethBannerH - 6.0f), brush);
                    yCursor += ethBannerH + 6.0f;
                }

                // Inline status notice (e.g. Scanning / Connecting...)
                if (showNotice) {
                    brush->SetColor(accentCol);
                    dcTarget->DrawText(st.statusNotice.c_str(), static_cast<UINT32>(st.statusNotice.size()), g_secPopupFmtSmall,
                                       D2D1::RectF(14.0f, yCursor + 3.0f, st.dipW - 14.0f, yCursor + noticeH), brush,
                                       D2D1_DRAW_TEXT_OPTIONS_CLIP);
                }

                // Inline Password Prompt Card for unsecured/unsaved secured Wi-Fi
                if (st.passwordPromptOpen) {
                    D2D1_RECT_F cardR = D2D1::RectF(10.0f, pwdCardTop, st.dipW - 10.0f, pwdCardTop + pwdCardH);
                    brush->SetColor(cardCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(cardR, 8.0f, 8.0f), brush);
                    D2D1_COLOR_F cardBorder = accentCol;
                    cardBorder.a = 0.55f;
                    brush->SetColor(cardBorder);
                    dcTarget->DrawRoundedRectangle(D2D1::RoundedRect(cardR, 8.0f, 8.0f), brush, 1.0f);

                    std::wstring pwdTitle = (vi ? L"Mật khẩu Wi-Fi: " : L"Password for ") + st.passwordTargetNet.ssid;
                    brush->SetColor(textCol);
                    dcTarget->DrawText(pwdTitle.c_str(), static_cast<UINT32>(pwdTitle.size()), g_secPopupFmtBody,
                                       D2D1::RectF(18.0f, pwdCardTop + 7.0f, st.dipW - 18.0f, pwdCardTop + 26.0f),
                                       brush, D2D1_DRAW_TEXT_OPTIONS_CLIP);

                    // Password input box
                    D2D1_COLOR_F inputBg = lt ? D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.85f)
                                              : D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.30f);
                    brush->SetColor(inputBg);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcPwdInput, 5.0f, 5.0f), brush);
                    brush->SetColor(borderCol);
                    dcTarget->DrawRoundedRectangle(D2D1::RoundedRect(st.rcPwdInput, 5.0f, 5.0f), brush, 1.0f);
                    // Fluent bottom focus accent bar
                    brush->SetColor(accentCol);
                    dcTarget->FillRoundedRectangle(
                        D2D1::RoundedRect(D2D1::RectF(st.rcPwdInput.left + 2.0f, st.rcPwdInput.bottom - 2.0f,
                                                      st.rcPwdInput.right - 2.0f, st.rcPwdInput.bottom),
                                          1.0f, 1.0f),
                        brush);

                    D2D1_RECT_F txtR = D2D1::RectF(st.rcPwdInput.left + 8.0f, st.rcPwdInput.top + 2.0f,
                                                   st.rcPwdEyeBtn.left - 3.0f, st.rcPwdInput.bottom - 3.0f);
                    if (st.passwordInput.empty()) {
                        const wchar_t* ph = vi ? L"Nhập khóa bảo mật mạng..." : L"Enter network security key...";
                        brush->SetColor(subCol);
                        dcTarget->DrawText(ph, static_cast<UINT32>(wcslen(ph)), g_secPopupFmtSmall, txtR,
                                           brush, D2D1_DRAW_TEXT_OPTIONS_CLIP);
                        if (st.caretVisible) {
                            brush->SetColor(textCol);
                            float caretX = st.rcPwdInput.left + 7.0f;
                            dcTarget->DrawLine(D2D1::Point2F(caretX, st.rcPwdInput.top + 6.0f),
                                               D2D1::Point2F(caretX, st.rcPwdInput.bottom - 7.0f),
                                               brush, 1.2f);
                        }
                    } else {
                        std::wstring shown;
                        if (st.showPasswordPlain) {
                            shown = st.passwordInput;
                        } else {
                            shown.assign(st.passwordInput.size(), L'\u2022');
                        }
                        if (shown.size() > 26) {
                            shown = shown.substr(shown.size() - 26);
                        }
                        if (st.caretVisible) shown.push_back(L'|');
                        brush->SetColor(textCol);
                        dcTarget->DrawText(shown.c_str(), static_cast<UINT32>(shown.size()), g_secPopupFmtBody, txtR,
                                           brush, D2D1_DRAW_TEXT_OPTIONS_CLIP);
                        SecureZeroMemory(shown.data(), shown.size() * sizeof(wchar_t));
                    }

                    // Show/Hide password eye button
                    if (st.hoverId == 11) {
                        brush->SetColor(hoverCol);
                        dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcPwdEyeBtn, 4.0f, 4.0f), brush);
                    }
                    WCHAR eyeGlyph[2] = { st.showPasswordPlain ? static_cast<WCHAR>(0xED1A) : static_cast<WCHAR>(0xE7B3), 0 };
                    brush->SetColor(st.hoverId == 11 ? textCol : subCol);
                    dcTarget->DrawText(eyeGlyph, 1, g_secPopupFmtIcon, st.rcPwdEyeBtn, brush);

                    // Cancel button
                    brush->SetColor(st.hoverId == 13 ? hoverCol : cardCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcPwdCancelBtn, 5.0f, 5.0f), brush);
                    brush->SetColor(borderCol);
                    dcTarget->DrawRoundedRectangle(D2D1::RoundedRect(st.rcPwdCancelBtn, 5.0f, 5.0f), brush, 1.0f);
                    const wchar_t* cancelTxt = vi ? L"Hủy" : L"Cancel";
                    brush->SetColor(textCol);
                    dcTarget->DrawText(cancelTxt, static_cast<UINT32>(wcslen(cancelTxt)), g_secPopupFmtCenter, st.rcPwdCancelBtn, brush);

                    // Submit Connect button
                    bool pwdReady = !st.passwordInput.empty();
                    D2D1_COLOR_F subBg = accentCol;
                    if (!pwdReady) {
                        subBg.a = 0.42f;
                    } else if (st.hoverId == 12) {
                        float adj = lt ? -0.06f : 0.08f;
                        subBg.r = std::clamp(subBg.r + adj, 0.0f, 1.0f);
                        subBg.g = std::clamp(subBg.g + adj, 0.0f, 1.0f);
                        subBg.b = std::clamp(subBg.b + adj, 0.0f, 1.0f);
                    }
                    brush->SetColor(subBg);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcPwdConnectBtn, 5.0f, 5.0f), brush);
                    const wchar_t* connTxt = vi ? L"Kết nối" : L"Connect";
                    brush->SetColor(!lt ? D2D1::ColorF(0.05f, 0.05f, 0.07f, pwdReady ? 1.0f : 0.65f)
                                        : D2D1::ColorF(1.0f, 1.0f, 1.0f, pwdReady ? 1.0f : 0.75f));
                    dcTarget->DrawText(connTxt, static_cast<UINT32>(wcslen(connTxt)), g_secPopupFmtCenter, st.rcPwdConnectBtn, brush);
                }

                // Wi-Fi networks list
                if (!st.hasAdapter) {
                    const wchar_t* noAd = vi ? L"Không tìm thấy bộ thu Wi-Fi" : L"No Wi-Fi adapter detected";
                    brush->SetColor(subCol);
                    dcTarget->DrawText(noAd, static_cast<UINT32>(wcslen(noAd)), g_secPopupFmtBody,
                                       D2D1::RectF(14.0f, st.listTopDip + 10.0f, st.dipW - 14.0f, st.listTopDip + 36.0f), brush);
                } else if (st.networks.empty()) {
                    const wchar_t* noNet = vi ? L"Chưa tìm thấy mạng Wi-Fi khả dụng" : L"No Wi-Fi networks found";
                    brush->SetColor(subCol);
                    dcTarget->DrawText(noNet, static_cast<UINT32>(wcslen(noNet)), g_secPopupFmtBody,
                                       D2D1::RectF(14.0f, st.listTopDip + 10.0f, st.dipW - 14.0f, st.listTopDip + 36.0f), brush);
                } else {
                    float rowYCursor = st.listTopDip;
                    for (int i = 0; i < visibleCount; ++i) {
                        int idx = st.scrollOffset + i;
                        if (idx >= static_cast<int>(st.networks.size())) break;
                        const auto& net = st.networks[idx];
                        bool selected = (st.selectedIdx == idx);
                        bool expandThisRow = selected && (!net.isConnected || net.hasProfile);
                        float y0 = rowYCursor;
                        float thisRowH = st.rowHDip + (expandThisRow ? kSelRowExtraH : 0.0f);
                        rowYCursor += thisRowH;
                        D2D1_RECT_F rowR = D2D1::RectF(10.0f, y0 + 2.0f, st.dipW - 10.0f, y0 + thisRowH - 2.0f);

                        bool rowHovered = (st.hoverId == 100 + idx || st.hoverId == 1000 + idx ||
                                           (expandThisRow && (st.hoverId == 14 || st.hoverId == 15)));
                        bool btnHovered = (st.hoverId == 1000 + idx);
                        bool showActionBtn = selected || net.isConnected;
                        if (rowHovered) {
                            brush->SetColor(hoverCol);
                            dcTarget->FillRoundedRectangle(D2D1::RoundedRect(rowR, 7.0f, 7.0f), brush);
                        } else if (selected || net.isConnected) {
                            brush->SetColor(cardCol);
                            dcTarget->FillRoundedRectangle(D2D1::RoundedRect(rowR, 7.0f, 7.0f), brush);
                        }
                        if (selected) {
                            brush->SetColor(borderCol);
                            dcTarget->DrawRoundedRectangle(D2D1::RoundedRect(rowR, 7.0f, 7.0f), brush, 1.0f);
                        }

                        if (net.isConnected) {
                            brush->SetColor(accentCol);
                            dcTarget->FillRoundedRectangle(
                                D2D1::RoundedRect(D2D1::RectF(14.0f, y0 + 10.0f, 17.5f, y0 + st.rowHDip - 10.0f), 1.5f, 1.5f),
                                brush);
                        }

                        // Signal strength glyph (4 levels)
                        WCHAR wfGlyph[2]{};
                        if (net.signalQuality >= 75) wfGlyph[0] = 0xE701;      // Full
                        else if (net.signalQuality >= 50) wfGlyph[0] = 0xE874; // 3 bars
                        else if (net.signalQuality >= 25) wfGlyph[0] = 0xE873; // 2 bars
                        else wfGlyph[0] = 0xE872;                              // 1 bar

                        brush->SetColor(net.isConnected ? accentCol : textCol);
                        dcTarget->DrawText(wfGlyph, 1, g_secPopupFmtIcon,
                                           D2D1::RectF(22.0f, y0 + 8.0f, 44.0f, y0 + st.rowHDip - 8.0f), brush);

                        // SSID
                        float rightColX = showActionBtn ? (st.dipW - 92.0f) : (st.dipW - 18.0f);
                        brush->SetColor(textCol);
                        dcTarget->DrawText(net.ssid.c_str(), static_cast<UINT32>(net.ssid.size()), g_secPopupFmtBody,
                                           D2D1::RectF(48.0f, y0 + 6.0f, rightColX, y0 + 24.0f),
                                           brush, D2D1_DRAW_TEXT_OPTIONS_CLIP);

                        // Subtitle (status + security)
                        WCHAR subBuf[96]{};
                        if (net.isConnected) {
                            _snwprintf_s(subBuf, _TRUNCATE, vi ? L"Đã kết nối • %lu%%" : L"Connected • %lu%%", net.signalQuality);
                        } else if (net.hasProfile) {
                            _snwprintf_s(subBuf, _TRUNCATE, vi ? L"Đã lưu • %lu%%" : L"Saved • %lu%%", net.signalQuality);
                        } else if (net.isSecured) {
                            _snwprintf_s(subBuf, _TRUNCATE, vi ? L"Bảo mật • %lu%%" : L"Secured • %lu%%", net.signalQuality);
                        } else {
                            _snwprintf_s(subBuf, _TRUNCATE, vi ? L"Mở • %lu%%" : L"Open • %lu%%", net.signalQuality);
                        }
                        brush->SetColor(net.isConnected ? accentCol : subCol);
                        dcTarget->DrawText(subBuf, static_cast<UINT32>(wcslen(subBuf)), g_secPopupFmtSmall,
                                           D2D1::RectF(48.0f, y0 + 25.0f, rightColX, y0 + 41.0f),
                                           brush, D2D1_DRAW_TEXT_OPTIONS_CLIP);

                        // Right action button (only shown on selected or connected row; action fires only when clicking this button)
                        if (showActionBtn) {
                            D2D1_RECT_F actR = D2D1::RectF(st.dipW - 88.0f, y0 + 11.0f, st.dipW - 16.0f, y0 + st.rowHDip - 11.0f);
                            D2D1_COLOR_F btnBg = net.isConnected
                                                     ? (btnHovered ? hoverCol : cardCol)
                                                     : accentCol;
                            if (!net.isConnected && btnHovered) {
                                float adj = lt ? -0.06f : 0.08f;
                                btnBg.r = std::clamp(btnBg.r + adj, 0.0f, 1.0f);
                                btnBg.g = std::clamp(btnBg.g + adj, 0.0f, 1.0f);
                                btnBg.b = std::clamp(btnBg.b + adj, 0.0f, 1.0f);
                            }
                            brush->SetColor(btnBg);
                            dcTarget->FillRoundedRectangle(D2D1::RoundedRect(actR, 5.0f, 5.0f), brush);
                            if (net.isConnected || btnHovered) {
                                brush->SetColor(borderCol);
                                dcTarget->DrawRoundedRectangle(D2D1::RoundedRect(actR, 5.0f, 5.0f), brush, 1.0f);
                            }
                            const wchar_t* actTxt = net.isConnected
                                                        ? (vi ? L"Ngắt" : L"Disconnect")
                                                        : (vi ? L"Kết nối" : L"Connect");
                            bool darkTextOnAccent = !net.isConnected && !lt;
                            brush->SetColor(darkTextOnAccent ? D2D1::ColorF(0.05f, 0.05f, 0.07f, 1.0f)
                                                             : (!net.isConnected && lt ? D2D1::ColorF(1.0f, 1.0f, 1.0f, 1.0f)
                                                                                       : textCol));
                            dcTarget->DrawText(actTxt, static_cast<UINT32>(wcslen(actTxt)), g_secPopupFmtCenter, actR, brush);
                        }

                        // Expanded bottom controls inside selected row: [x] Kết nối tự động + [Quên] (for saved profiles)
                        if (expandThisRow) {
                            float subRowTop = y0 + st.rowHDip;
                            if (!net.isConnected) {
                                float cbSize = 15.0f;
                                float cbX = 48.0f;
                                float cbY = subRowTop + 4.0f;
                                st.rcAutoConnCheck = D2D1::RectF(cbX - 3.0f, subRowTop + 1.0f,
                                                                 net.hasProfile ? (st.dipW - 94.0f) : (st.dipW - 18.0f),
                                                                 subRowTop + kSelRowExtraH - 3.0f);
                                D2D1_RECT_F boxR = D2D1::RectF(cbX, cbY, cbX + cbSize, cbY + cbSize);
                                if (st.connectAutoChecked) {
                                    brush->SetColor(accentCol);
                                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(boxR, 3.5f, 3.5f), brush);
                                    brush->SetColor(!lt ? D2D1::ColorF(0.05f, 0.05f, 0.07f, 1.0f)
                                                        : D2D1::ColorF(1.0f, 1.0f, 1.0f, 1.0f));
                                    dcTarget->DrawLine(D2D1::Point2F(cbX + 3.2f, cbY + 7.8f),
                                                       D2D1::Point2F(cbX + 6.4f, cbY + 11.0f), brush, 1.6f);
                                    dcTarget->DrawLine(D2D1::Point2F(cbX + 6.2f, cbY + 11.0f),
                                                       D2D1::Point2F(cbX + 11.8f, cbY + 4.4f), brush, 1.6f);
                                } else {
                                    brush->SetColor(st.hoverId == 14 ? hoverCol : cardCol);
                                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(boxR, 3.5f, 3.5f), brush);
                                    brush->SetColor(st.hoverId == 14 ? textCol : subCol);
                                    dcTarget->DrawRoundedRectangle(D2D1::RoundedRect(boxR, 3.5f, 3.5f), brush, 1.1f);
                                }
                                const wchar_t* autoLbl = vi ? L"Kết nối tự động" : L"Connect automatically";
                                brush->SetColor((st.hoverId == 14 || st.connectAutoChecked) ? textCol : subCol);
                                dcTarget->DrawText(autoLbl, static_cast<UINT32>(wcslen(autoLbl)), g_secPopupFmtSmall,
                                                   D2D1::RectF(cbX + cbSize + 7.0f, subRowTop + 2.0f,
                                                               st.rcAutoConnCheck.right, subRowTop + kSelRowExtraH - 4.0f),
                                                   brush, D2D1_DRAW_TEXT_OPTIONS_CLIP);
                            }
                            if (net.hasProfile) {
                                st.rcForgetBtn = D2D1::RectF(st.dipW - 88.0f, subRowTop + 2.0f, st.dipW - 16.0f, subRowTop + kSelRowExtraH - 5.0f);
                                brush->SetColor(st.hoverId == 15 ? hoverCol : cardCol);
                                dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcForgetBtn, 4.5f, 4.5f), brush);
                                brush->SetColor(borderCol);
                                dcTarget->DrawRoundedRectangle(D2D1::RoundedRect(st.rcForgetBtn, 4.5f, 4.5f), brush, 0.9f);
                                const wchar_t* fgTxt = vi ? L"Quên" : L"Forget";
                                brush->SetColor(st.hoverId == 15 ? pal.mute : subCol);
                                dcTarget->DrawText(fgTxt, static_cast<UINT32>(wcslen(fgTxt)), g_secPopupFmtCenter, st.rcForgetBtn, brush);
                            }
                        }
                    }
                    // Slim Fluent scrollbar indicator when list overflows
                    if (maxScroll > 0 && visibleCount > 0) {
                        float trackTop = st.listTopDip + 4.0f;
                        float trackH = (rowYCursor - st.listTopDip) - 8.0f;
                        float total = static_cast<float>(st.networks.size());
                        float thumbH = std::max(18.0f, trackH * (static_cast<float>(visibleCount) / total));
                        float thumbY = trackTop + (trackH - thumbH) * (static_cast<float>(st.scrollOffset) / static_cast<float>(maxScroll));
                        D2D1_COLOR_F sbCol = subCol;
                        sbCol.a *= 0.42f;
                        brush->SetColor(sbCol);
                        dcTarget->FillRoundedRectangle(
                            D2D1::RoundedRect(D2D1::RectF(st.dipW - 6.0f, thumbY, st.dipW - 3.0f, thumbY + thumbH), 1.5f, 1.5f),
                            brush);
                    }
                }

                // Footer divider
                brush->SetColor(borderCol);
                dcTarget->DrawLine(D2D1::Point2F(10.0f, footerTop), D2D1::Point2F(st.dipW - 10.0f, footerTop), brush, 1.0f);

                // Footer left: Network & Internet
                if (st.hoverId == 3) {
                    brush->SetColor(hoverCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcFooterLeft, 6.0f, 6.0f), brush);
                }
                const wchar_t* netLbl = vi ? L"Mạng & Internet" : L"Network Settings";
                brush->SetColor(subCol);
                dcTarget->DrawText(netLbl, static_cast<UINT32>(wcslen(netLbl)), g_secPopupFmtCenter, st.rcFooterLeft, brush);

                // Footer right: Wi-Fi Settings
                if (st.hoverId == 4) {
                    brush->SetColor(hoverCol);
                    dcTarget->FillRoundedRectangle(D2D1::RoundedRect(st.rcFooterRight, 6.0f, 6.0f), brush);
                }
                const wchar_t* wfLbl = vi ? L"Cài đặt Wi-Fi" : L"Wi-Fi Settings";
                brush->SetColor(accentCol);
                dcTarget->DrawText(wfLbl, static_cast<UINT32>(wcslen(wfLbl)), g_secPopupFmtCenter, st.rcFooterRight, brush);
            }
            HRESULT hrEnd = dcTarget->EndDraw();
            if (hrEnd == static_cast<HRESULT>(D2DERR_RECREATE_TARGET)) {
                g_wifiPopupSurface.Release();
                return;
            }

            if (presentNow && !g_wifiPopupSurface.animActive) {
                g_wifiPopupSurface.Present(g_secWifiPopupHwnd, posX, posY, 255);
            }
        }
    }
}

constexpr UINT_PTR kTimerRefreshAudioPopup = 101;
constexpr UINT_PTR kTimerRefreshWifiPopup = 102;
constexpr UINT_PTR kTimerClearWifiNotice = 103;
constexpr UINT_PTR kTimerLiveSyncAudioPopup = 104;
constexpr UINT_PTR kTimerCheckPopupFocus = 105;
constexpr UINT_PTR kTimerBlinkWifiCaret = 106;
constexpr UINT_PTR kTimerVerifyWifiConnect = 107;

void StopAudioPopupTimers(HWND hWnd) {
    if (!hWnd || !IsWindow(hWnd)) return;
    KillTimer(hWnd, kTimerRefreshAudioPopup);
    KillTimer(hWnd, kTimerLiveSyncAudioPopup);
    KillTimer(hWnd, kTimerCheckPopupFocus);
}

void StopWifiPopupTimers(HWND hWnd) {
    if (!hWnd || !IsWindow(hWnd)) return;
    KillTimer(hWnd, kTimerRefreshWifiPopup);
    KillTimer(hWnd, kTimerClearWifiNotice);
    KillTimer(hWnd, kTimerCheckPopupFocus);
    KillTimer(hWnd, kTimerBlinkWifiCaret);
    KillTimer(hWnd, kTimerVerifyWifiConnect);
}

void UpdateAudioPopupPlayingState(AudioPopupState& st, bool snapAlpha) {
    std::wstring activeId;
    for (const auto& d : st.devices) {
        if (st.fxSoundManaging) {
            if (d.isFxTarget) { activeId = d.id; break; }
        } else {
            if (d.isDefault) { activeId = d.id; break; }
        }
    }
    float peak = QueryAudioDevicePeakValue(activeId);
    ULONGLONG now = GetTickCount64();
    if (peak > 0.0005f) {
        st.lastAudioPeakTick = now;
        st.audioIsPlayingNow = true;
    } else if (snapAlpha || st.lastAudioPeakTick == 0 || (now - st.lastAudioPeakTick) >= 650) {
        st.audioIsPlayingNow = false;
    }
    if (snapAlpha) {
        st.audioPlayingAlpha = st.audioIsPlayingNow ? 1.0f : 0.0f;
    }
}

bool ApplyPendingFxTarget(AudioPopupState& st) {
    if (st.fxPendingTargetId.empty()) return false;
    bool confirmed = false;
    for (const auto& d : st.devices) {
        if (d.id == st.fxPendingTargetId && d.isFxTarget) {
            confirmed = true;
            break;
        }
    }
    if (confirmed || GetTickCount64() >= st.fxPendingUntilTick) {
        st.fxPendingTargetId.clear();
        st.fxPendingUntilTick = 0;
        return false;
    }
    for (auto& d : st.devices) {
        d.isFxTarget = (d.id == st.fxPendingTargetId);
    }
    return true;
}

bool AudioDeviceStatesDiffer(bool prevFxManaging,
                             const std::vector<AudioOutputDeviceItem>& prev,
                             bool curFxManaging,
                             const std::vector<AudioOutputDeviceItem>& cur) {
    if (prevFxManaging != curFxManaging || prev.size() != cur.size()) return true;
    for (size_t i = 0; i < cur.size(); ++i) {
        if (prev[i].id != cur[i].id ||
            prev[i].isDefault != cur[i].isDefault ||
            prev[i].isFxTarget != cur[i].isFxTarget ||
            prev[i].name != cur[i].name) {
            return true;
        }
    }
    return false;
}

void CloseAllSecondaryPopups() {
    g_audioPopupSurface.animActive = false;
    g_wifiPopupSurface.animActive = false;
    if (g_secAudioPopupHwnd && IsWindow(g_secAudioPopupHwnd)) {
        StopAudioPopupTimers(g_secAudioPopupHwnd);
        if (IsWindowVisible(g_secAudioPopupHwnd)) ShowWindow(g_secAudioPopupHwnd, SW_HIDE);
    }
    if (g_secWifiPopupHwnd && IsWindow(g_secWifiPopupHwnd)) {
        StopWifiPopupTimers(g_secWifiPopupHwnd);
        ClearWifiPasswordPrompt(g_wifiPopupState);
        if (IsWindowVisible(g_secWifiPopupHwnd)) ShowWindow(g_secWifiPopupHwnd, SW_HIDE);
    }
}

void OpenOrToggleSecondaryAudioPopup(HWND hClickedWidget, HWND hSecTaskbar) {
    if (!g_secAudioPopupHwnd || !IsWindow(g_secAudioPopupHwnd)) return;

    // Anti-bounce if clicking the same tray icon right after WA_INACTIVE closed it
    if (g_lastDeactivatedPopupKind == 2 && g_lastDeactivatedAnchor == hClickedWidget &&
        (GetTickCount64() - g_lastPopupDeactivateTick) < 220) {
        g_lastDeactivatedPopupKind = 0;
        g_lastDeactivatedAnchor = nullptr;
        return;
    }

    if (IsWindowVisible(g_secAudioPopupHwnd) && g_audioPopupState.anchorWidget == hClickedWidget) {
        g_audioPopupSurface.animActive = false;
        StopAudioPopupTimers(g_secAudioPopupHwnd);
        ShowWindow(g_secAudioPopupHwnd, SW_HIDE);
        return;
    }

    if (g_secWifiPopupHwnd && IsWindowVisible(g_secWifiPopupHwnd)) {
        g_wifiPopupSurface.animActive = false;
        StopWifiPopupTimers(g_secWifiPopupHwnd);
        ClearWifiPasswordPrompt(g_wifiPopupState);
        ShowWindow(g_secWifiPopupHwnd, SW_HIDE);
    }

    // Refresh audio endpoint & devices
    InitAudioEndpoint();
    RebindAudioEndpointVolume();
    g_audioPopupState.anchorWidget = hClickedWidget;
    g_audioPopupState.anchorTaskbar = hSecTaskbar;
    CaptureLockedPopupAnchor(hClickedWidget, hSecTaskbar,
                             g_audioPopupState.lockedWidgetRect,
                             g_audioPopupState.lockedTaskbarRect,
                             g_audioPopupState.lockedMonitorRect);
    g_audioPopupState.dpi = static_cast<float>(GetWindowDpiSafe(hClickedWidget));
    g_audioPopupState.palette = ResolveTaskbarPopupPalette(hClickedWidget, hSecTaskbar);
    g_audioPopupState.lightTheme = g_audioPopupState.palette.isLight;
    g_audioPopupState.hoverId = 0;
    g_audioPopupState.draggingSlider = false;
    g_audioPopupState.scrollOffset = 0;
    g_audioPopupState.wheelAccum = 0;
    g_audioPopupState.fxPendingTargetId.clear();
    g_audioPopupState.fxPendingUntilTick = 0;
    g_audioPopupState.lastAudioPeakTick = 0;
    g_audioPopupState.liveSyncTickCount = 0;
    EnumerateAudioOutputDevices(g_audioPopupState.devices, g_audioPopupState.fxSoundManaging, g_audioPopupState.fxExePath);
    UpdateAudioPopupPlayingState(g_audioPopupState, true);

    RenderAudioPopup(false);
    float slideDip = 14.0f * (g_audioPopupState.dpi / 96.0f);
    bool topTb = (g_audioPopupState.lockedTaskbarRect.top <
                  (g_audioPopupState.lockedMonitorRect.top + g_audioPopupState.lockedMonitorRect.bottom) / 2);
    g_audioPopupSurface.animStartOffsetY = topTb ? -slideDip : slideDip;
    g_audioPopupSurface.animStartTick = GetTickCount64();
    g_audioPopupSurface.animActive = true;
    g_audioPopupSurface.Present(g_secAudioPopupHwnd, g_audioPopupSurface.baseX,
                                g_audioPopupSurface.baseY + static_cast<int>(std::round(g_audioPopupSurface.animStartOffsetY)), 24);
    ShowWindow(g_secAudioPopupHwnd, SW_SHOW);
    if (!SetForegroundWindow(g_secAudioPopupHwnd)) {
        SetTimer(g_secAudioPopupHwnd, kTimerCheckPopupFocus, 150, nullptr);
    }
    SetTimer(g_secAudioPopupHwnd, kTimerLiveSyncAudioPopup, 180, nullptr);
    SignalSysMonitorWake();
}

void OpenOrToggleSecondaryWifiPopup(HWND hClickedWidget, HWND hSecTaskbar) {
    if (!g_secWifiPopupHwnd || !IsWindow(g_secWifiPopupHwnd)) return;

    if (g_lastDeactivatedPopupKind == 1 && g_lastDeactivatedAnchor == hClickedWidget &&
        (GetTickCount64() - g_lastPopupDeactivateTick) < 220) {
        g_lastDeactivatedPopupKind = 0;
        g_lastDeactivatedAnchor = nullptr;
        return;
    }

    if (IsWindowVisible(g_secWifiPopupHwnd) && g_wifiPopupState.anchorWidget == hClickedWidget) {
        g_wifiPopupSurface.animActive = false;
        StopWifiPopupTimers(g_secWifiPopupHwnd);
        ClearWifiPasswordPrompt(g_wifiPopupState);
        ShowWindow(g_secWifiPopupHwnd, SW_HIDE);
        return;
    }

    if (g_secAudioPopupHwnd && IsWindowVisible(g_secAudioPopupHwnd)) {
        g_audioPopupSurface.animActive = false;
        StopAudioPopupTimers(g_secAudioPopupHwnd);
        ShowWindow(g_secAudioPopupHwnd, SW_HIDE);
    }

    ClearWifiPasswordPrompt(g_wifiPopupState);
    g_wifiPopupState.anchorWidget = hClickedWidget;
    g_wifiPopupState.anchorTaskbar = hSecTaskbar;
    CaptureLockedPopupAnchor(hClickedWidget, hSecTaskbar,
                             g_wifiPopupState.lockedWidgetRect,
                             g_wifiPopupState.lockedTaskbarRect,
                             g_wifiPopupState.lockedMonitorRect);
    g_wifiPopupState.dpi = static_cast<float>(GetWindowDpiSafe(hClickedWidget));
    g_wifiPopupState.palette = ResolveTaskbarPopupPalette(hClickedWidget, hSecTaskbar);
    g_wifiPopupState.lightTheme = g_wifiPopupState.palette.isLight;
    g_wifiPopupState.hasEthernet = g_hasActiveEthernet.load();
    g_wifiPopupState.hoverId = 0;
    g_wifiPopupState.selectedIdx = -1;
    g_wifiPopupState.connectAutoChecked = true;
    g_wifiPopupState.pendingPwdVerify = false;
    g_wifiPopupState.scrollOffset = 0;
    g_wifiPopupState.wheelAccum = 0;
    g_wifiPopupState.statusNotice.clear();
    QueryWifiNetworks(g_wifiPopupState.hasAdapter, g_wifiPopupState.networks, false);

    RenderWifiPopup(false);
    float slideDip = 14.0f * (g_wifiPopupState.dpi / 96.0f);
    bool topTb = (g_wifiPopupState.lockedTaskbarRect.top <
                  (g_wifiPopupState.lockedMonitorRect.top + g_wifiPopupState.lockedMonitorRect.bottom) / 2);
    g_wifiPopupSurface.animStartOffsetY = topTb ? -slideDip : slideDip;
    g_wifiPopupSurface.animStartTick = GetTickCount64();
    g_wifiPopupSurface.animActive = true;
    g_wifiPopupSurface.Present(g_secWifiPopupHwnd, g_wifiPopupSurface.baseX,
                               g_wifiPopupSurface.baseY + static_cast<int>(std::round(g_wifiPopupSurface.animStartOffsetY)), 24);
    ShowWindow(g_secWifiPopupHwnd, SW_SHOW);
    if (!SetForegroundWindow(g_secWifiPopupHwnd)) {
        SetTimer(g_secWifiPopupHwnd, kTimerCheckPopupFocus, 150, nullptr);
    }
    SignalSysMonitorWake();
}

constexpr UINT kMsgRefreshWifiPopup = WM_APP + 77;
constexpr UINT kMsgRefreshAudioPopup = WM_APP + 78;

LRESULT CALLBACK SecondaryAudioPopupWndProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    auto& st = g_audioPopupState;
    auto hitTest = [&](float xDip, float yDip) -> int {
        if (PtInD2DRect(xDip, yDip, st.rcHeaderSettings)) return 1;
        if (PtInD2DRect(xDip, yDip, st.rcMuteBtn)) return 2;
        if (PtInD2DRect(xDip, yDip, st.rcSliderHit)) return 3;
        if (PtInD2DRect(xDip, yDip, st.rcFooterLeft)) return 4;
        if (PtInD2DRect(xDip, yDip, st.rcFooterRight)) return 5;
        int visibleCount = static_cast<int>(std::min<size_t>(st.devices.size(), static_cast<size_t>(st.maxVisibleDevices)));
        for (int i = 0; i < visibleCount; ++i) {
            int idx = st.scrollOffset + i;
            if (idx >= static_cast<int>(st.devices.size())) break;
            float y0 = st.devicesTopDip + i * st.deviceRowHDip;
            D2D1_RECT_F rowR = D2D1::RectF(10.0f, y0 + 2.0f, st.dipW - 10.0f, y0 + st.deviceRowHDip - 2.0f);
            if (PtInD2DRect(xDip, yDip, rowR)) return 100 + idx;
        }
        return 0;
    };

    auto applySliderAtDipX = [&](float xDip) {
        float w = st.rcSliderTrack.right - st.rcSliderTrack.left;
        if (w <= 1.0f) return;
        float ratio = std::clamp((xDip - st.rcSliderTrack.left) / w, 0.0f, 1.0f);
        SetMasterVolumeScalar(ratio);
        RenderAudioPopup();
        SignalSysMonitorWake();
    };

    auto activateAudioDevice = [&](int idx) {
        if (idx < 0 || idx >= static_cast<int>(st.devices.size())) return;
        const auto& clickedDev = st.devices[idx];
        if (st.fxSoundManaging && !clickedDev.isFxVirtual && !st.fxExePath.empty()) {
            // FxSound manages physical speakers: switch FxSound's physical speaker + configured per-device preset
            if (SwitchFxSoundOutputDevice(st.fxExePath, clickedDev.name, clickedDev.fxPreset)) {
                st.fxPendingTargetId = clickedDev.id;
                st.fxPendingUntilTick = GetTickCount64() + 1800;
                for (auto& d : st.devices) d.isFxTarget = false;
                st.devices[idx].isFxTarget = true;
                RenderAudioPopup();
                SetTimer(hWnd, kTimerRefreshAudioPopup, 150, nullptr);
            }
        } else {
            st.fxPendingTargetId.clear();
            st.fxPendingUntilTick = 0;
            if (SetDefaultAudioOutputDevice(clickedDev.id)) {
                EnumerateAudioOutputDevices(st.devices, st.fxSoundManaging, st.fxExePath);
                UpdateAudioPopupPlayingState(st, false);
                RenderAudioPopup();
                SetTimer(hWnd, kTimerLiveSyncAudioPopup, 180, nullptr);
                SignalSysMonitorWake();
            }
        }
    };

    switch (uMsg) {
        case WM_ACTIVATE:
            if (LOWORD(wParam) == WA_INACTIVE) {
                g_audioPopupSurface.animActive = false;
                StopAudioPopupTimers(hWnd);
                if (st.draggingSlider) {
                    st.draggingSlider = false;
                    ReleaseCapture();
                }
                g_lastPopupDeactivateTick = GetTickCount64();
                g_lastDeactivatedPopupKind = 2;
                g_lastDeactivatedAnchor = st.anchorWidget;
                ShowWindow(hWnd, SW_HIDE);
            } else {
                KillTimer(hWnd, kTimerCheckPopupFocus);
            }
            return 0;

        case WM_CAPTURECHANGED:
            if (st.draggingSlider) {
                st.draggingSlider = false;
                RenderAudioPopup();
            }
            return 0;

        case WM_KEYDOWN:
            if (wParam == VK_ESCAPE) {
                g_audioPopupSurface.animActive = false;
                StopAudioPopupTimers(hWnd);
                ShowWindow(hWnd, SW_HIDE);
                return 0;
            } else if (wParam == VK_LEFT || wParam == VK_RIGHT) {
                AdjustMasterVolume(wParam == VK_RIGHT ? 0.02f : -0.02f);
                RenderAudioPopup();
                SignalSysMonitorWake();
                return 0;
            } else if (wParam == 'M') {
                ToggleMasterMute();
                UpdateAudioPopupPlayingState(st, false);
                RenderAudioPopup();
                SignalSysMonitorWake();
                return 0;
            } else if ((wParam == VK_UP || wParam == VK_DOWN) && !st.devices.empty()) {
                int count = static_cast<int>(st.devices.size());
                int curIdx = (st.hoverId >= 100 && st.hoverId < 100 + count) ? (st.hoverId - 100) : -1;
                if (curIdx < 0) curIdx = (wParam == VK_DOWN) ? 0 : (count - 1);
                else curIdx = std::clamp(curIdx + (wParam == VK_DOWN ? 1 : -1), 0, count - 1);
                st.hoverId = 100 + curIdx;
                if (curIdx < st.scrollOffset) st.scrollOffset = curIdx;
                else if (curIdx >= st.scrollOffset + st.maxVisibleDevices) {
                    st.scrollOffset = curIdx - st.maxVisibleDevices + 1;
                }
                RenderAudioPopup();
                return 0;
            } else if (wParam == VK_RETURN || wParam == VK_SPACE) {
                if (st.hoverId >= 100) {
                    activateAudioDevice(st.hoverId - 100);
                    return 0;
                }
            }
            break;

        case WM_TIMER:
            if (wParam == kTimerCheckPopupFocus) {
                if (!IsWindowVisible(hWnd)) {
                    KillTimer(hWnd, kTimerCheckPopupFocus);
                    return 0;
                }
                if (GetForegroundWindow() == hWnd) {
                    KillTimer(hWnd, kTimerCheckPopupFocus);
                    return 0;
                }
                bool btnDown = ((GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0) ||
                               ((GetAsyncKeyState(VK_RBUTTON) & 0x8000) != 0);
                if (btnDown) {
                    POINT pt{};
                    GetCursorPos(&pt);
                    RECT rcPop{};
                    GetWindowRect(hWnd, &rcPop);
                    if (!PtInRect(&rcPop, pt) && !PtInRect(&st.lockedWidgetRect, pt)) {
                        g_audioPopupSurface.animActive = false;
                        StopAudioPopupTimers(hWnd);
                        ShowWindow(hWnd, SW_HIDE);
                    }
                }
                return 0;
            } else if (wParam == kTimerRefreshAudioPopup) {
                KillTimer(hWnd, kTimerRefreshAudioPopup);
                if (IsWindowVisible(hWnd)) {
                    auto prevDevices = st.devices;
                    bool prevFx = st.fxSoundManaging;
                    RebindAudioEndpointVolume();
                    EnumerateAudioOutputDevices(st.devices, st.fxSoundManaging, st.fxExePath);
                    bool stillPending = ApplyPendingFxTarget(st);
                    UpdateAudioPopupPlayingState(st, false);
                    if (stillPending) {
                        SetTimer(hWnd, kTimerRefreshAudioPopup, 150, nullptr);
                    }
                    if (AudioDeviceStatesDiffer(prevFx, prevDevices, st.fxSoundManaging, st.devices)) {
                        RenderAudioPopup();
                    }
                    SetTimer(hWnd, kTimerLiveSyncAudioPopup, 180, nullptr);
                    SignalSysMonitorWake();
                }
                return 0;
            } else if (wParam == kTimerLiveSyncAudioPopup) {
                if (!IsWindowVisible(hWnd)) {
                    KillTimer(hWnd, kTimerLiveSyncAudioPopup);
                    return 0;
                }
                bool prevPlaying = st.audioIsPlayingNow;
                UpdateAudioPopupPlayingState(st, false);
                bool needWake = (prevPlaying != st.audioIsPlayingNow) ||
                                (std::abs((st.audioIsPlayingNow ? 1.0f : 0.0f) - st.audioPlayingAlpha) > 0.01f);
                if (st.fxSoundManaging && !st.draggingSlider && (++st.liveSyncTickCount >= 3)) {
                    st.liveSyncTickCount = 0;
                    auto prevDevices = st.devices;
                    bool prevFx = st.fxSoundManaging;
                    EnumerateAudioOutputDevices(st.devices, st.fxSoundManaging, st.fxExePath);
                    ApplyPendingFxTarget(st);
                    if (AudioDeviceStatesDiffer(prevFx, prevDevices, st.fxSoundManaging, st.devices)) {
                        UpdateAudioPopupPlayingState(st, false);
                        RenderAudioPopup();
                        needWake = true;
                    }
                }
                if (needWake) SignalSysMonitorWake();
                return 0;
            }
            break;

        case kMsgRefreshAudioPopup:
            if (IsWindowVisible(hWnd)) {
                RebindAudioEndpointVolume();
                EnumerateAudioOutputDevices(st.devices, st.fxSoundManaging, st.fxExePath);
                ApplyPendingFxTarget(st);
                UpdateAudioPopupPlayingState(st, false);
                RenderAudioPopup();
                SetTimer(hWnd, kTimerLiveSyncAudioPopup, 180, nullptr);
                SignalSysMonitorWake();
            }
            return 0;

        case WM_SETCURSOR:
            if (LOWORD(lParam) == HTCLIENT) {
                SetCursor(LoadCursorW(nullptr, st.hoverId != 0 ? MAKEINTRESOURCEW(32649) : IDC_ARROW));
                return TRUE;
            }
            break;

        case WM_MOUSEMOVE: {
            float scale = st.dpi / 96.0f;
            float xDip = static_cast<float>(static_cast<short>(LOWORD(lParam))) / scale;
            float yDip = static_cast<float>(static_cast<short>(HIWORD(lParam))) / scale;
            if (st.draggingSlider && (wParam & MK_LBUTTON)) {
                applySliderAtDipX(xDip);
                return 0;
            }
            int newHover = hitTest(xDip, yDip);
            if (newHover != st.hoverId) {
                st.hoverId = newHover;
                RenderAudioPopup();
            }
            TRACKMOUSEEVENT tme{ sizeof(tme), TME_LEAVE, hWnd, 0 };
            TrackMouseEvent(&tme);
            return 0;
        }

        case WM_MOUSELEAVE:
            if (!st.draggingSlider && st.hoverId != 0) {
                st.hoverId = 0;
                RenderAudioPopup();
            }
            return 0;

        case WM_LBUTTONDOWN: {
            float scale = st.dpi / 96.0f;
            float xDip = static_cast<float>(static_cast<short>(LOWORD(lParam))) / scale;
            float yDip = static_cast<float>(static_cast<short>(HIWORD(lParam))) / scale;
            int id = hitTest(xDip, yDip);
            if (id == 1 || id == 5) {
                g_audioPopupSurface.animActive = false;
                StopAudioPopupTimers(hWnd);
                ShowWindow(hWnd, SW_HIDE);
                LaunchMsSettingsUri(L"ms-settings:sound");
            } else if (id == 4) {
                g_audioPopupSurface.animActive = false;
                StopAudioPopupTimers(hWnd);
                ShowWindow(hWnd, SW_HIDE);
                LaunchSystem32Exe(L"sndvol.exe");
            } else if (id == 2) {
                ToggleMasterMute();
                UpdateAudioPopupPlayingState(st, false);
                RenderAudioPopup();
                SignalSysMonitorWake();
            } else if (id == 3) {
                st.draggingSlider = true;
                SetCapture(hWnd);
                applySliderAtDipX(xDip);
            } else if (id >= 100) {
                activateAudioDevice(id - 100);
            }
            return 0;
        }

        case WM_LBUTTONUP:
            if (st.draggingSlider) {
                st.draggingSlider = false;
                ReleaseCapture();
                RenderAudioPopup();
            }
            return 0;

        case WM_MOUSEWHEEL: {
            short delta = GET_WHEEL_DELTA_WPARAM(wParam);
            POINT pt{};
            GetCursorPos(&pt);
            ScreenToClient(hWnd, &pt);
            float scale = st.dpi / 96.0f;
            float xDip = static_cast<float>(pt.x) / scale;
            float yDip = static_cast<float>(pt.y) / scale;
            if (yDip >= st.devicesTopDip && static_cast<int>(st.devices.size()) > st.maxVisibleDevices) {
                st.wheelAccum += delta;
                int steps = st.wheelAccum / WHEEL_DELTA;
                if (steps != 0) {
                    st.wheelAccum -= steps * WHEEL_DELTA;
                    int maxScroll = static_cast<int>(st.devices.size()) - st.maxVisibleDevices;
                    st.scrollOffset = std::clamp(st.scrollOffset - steps, 0, maxScroll);
                    st.hoverId = hitTest(xDip, yDip);
                    RenderAudioPopup();
                }
            } else {
                st.wheelAccum += delta;
                int steps = st.wheelAccum / WHEEL_DELTA;
                if (steps != 0) {
                    st.wheelAccum -= steps * WHEEL_DELTA;
                    AdjustMasterVolume(steps * 0.02f);
                    RenderAudioPopup();
                    SignalSysMonitorWake();
                }
            }
            return 0;
        }
    }
    return DefWindowProcW(hWnd, uMsg, wParam, lParam);
}

LRESULT CALLBACK SecondaryWifiPopupWndProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    auto& st = g_wifiPopupState;
    auto hitTest = [&](float xDip, float yDip) -> int {
        if (PtInD2DRect(xDip, yDip, st.rcRefreshBtn)) return 1;
        if (PtInD2DRect(xDip, yDip, st.rcSettingsBtn)) return 2;
        if (st.passwordPromptOpen) {
            if (PtInD2DRect(xDip, yDip, st.rcPwdEyeBtn)) return 11;
            if (PtInD2DRect(xDip, yDip, st.rcPwdConnectBtn)) return 12;
            if (PtInD2DRect(xDip, yDip, st.rcPwdCancelBtn)) return 13;
            if (PtInD2DRect(xDip, yDip, st.rcPwdInput)) return 10;
        }
        if (PtInD2DRect(xDip, yDip, st.rcFooterLeft)) return 3;
        if (PtInD2DRect(xDip, yDip, st.rcFooterRight)) return 4;
        if (st.rcAutoConnCheck.right > st.rcAutoConnCheck.left && PtInD2DRect(xDip, yDip, st.rcAutoConnCheck)) return 14;
        if (st.rcForgetBtn.right > st.rcForgetBtn.left && PtInD2DRect(xDip, yDip, st.rcForgetBtn)) return 15;
        int visibleCount = static_cast<int>(std::min<size_t>(st.networks.size(), static_cast<size_t>(st.maxVisibleRows)));
        float rowYCursor = st.listTopDip;
        for (int i = 0; i < visibleCount; ++i) {
            int idx = st.scrollOffset + i;
            if (idx >= static_cast<int>(st.networks.size())) break;
            bool selected = (st.selectedIdx == idx);
            bool expandThisRow = selected && (!st.networks[idx].isConnected || st.networks[idx].hasProfile);
            float y0 = rowYCursor;
            float thisRowH = st.rowHDip + (expandThisRow ? 28.0f : 0.0f);
            rowYCursor += thisRowH;
            D2D1_RECT_F rowR = D2D1::RectF(10.0f, y0 + 2.0f, st.dipW - 10.0f, y0 + thisRowH - 2.0f);
            if (PtInD2DRect(xDip, yDip, rowR)) {
                bool showActionBtn = selected || st.networks[idx].isConnected;
                if (showActionBtn) {
                    D2D1_RECT_F actR = D2D1::RectF(st.dipW - 88.0f, y0 + 11.0f, st.dipW - 16.0f, y0 + st.rowHDip - 11.0f);
                    if (PtInD2DRect(xDip, yDip, actR)) return 1000 + idx;
                }
                return 100 + idx;
            }
        }
        return 0;
    };

    auto scheduleWifiRefresh = [&](DWORD delayMs) {
        SetTimer(hWnd, kTimerRefreshWifiPopup, delayMs, nullptr);
        SetTimer(hWnd, kTimerClearWifiNotice, delayMs + 900, nullptr);
    };

    auto refreshNetworksPreservingHover = [&](bool triggerScan) {
        std::wstring prevHoverSsid;
        bool prevHoverWasBtn = false;
        if (st.hoverId >= 1000 && (st.hoverId - 1000) < static_cast<int>(st.networks.size())) {
            prevHoverSsid = st.networks[st.hoverId - 1000].ssid;
            prevHoverWasBtn = true;
        } else if (st.hoverId >= 100 && st.hoverId < 1000 && (st.hoverId - 100) < static_cast<int>(st.networks.size())) {
            prevHoverSsid = st.networks[st.hoverId - 100].ssid;
        }
        std::wstring prevSelectedSsid;
        if (st.selectedIdx >= 0 && st.selectedIdx < static_cast<int>(st.networks.size())) {
            prevSelectedSsid = st.networks[st.selectedIdx].ssid;
        }
        QueryWifiNetworks(st.hasAdapter, st.networks, triggerScan);
        st.selectedIdx = -1;
        if (!prevSelectedSsid.empty()) {
            for (int i = 0; i < static_cast<int>(st.networks.size()); ++i) {
                if (st.networks[i].ssid == prevSelectedSsid) {
                    st.selectedIdx = i;
                    break;
                }
            }
        }
        if (!prevHoverSsid.empty()) {
            st.hoverId = 0;
            for (int i = 0; i < static_cast<int>(st.networks.size()); ++i) {
                if (st.networks[i].ssid == prevHoverSsid) {
                    bool hasBtn = (st.selectedIdx == i) || st.networks[i].isConnected;
                    st.hoverId = (prevHoverWasBtn && hasBtn ? 1000 : 100) + i;
                    break;
                }
            }
        }
    };

    auto triggerWifiRescan = [&]() {
        ModSettings s = GetSettings();
        bool vi = UseVietnameseLabels(s);
        st.statusNotice = vi ? L"Đang quét lại mạng Wi-Fi..." : L"Scanning Wi-Fi networks...";
        st.statusNoticeExpireTick = GetTickCount64() + 1800;
        refreshNetworksPreservingHover(true);
        RenderWifiPopup();
        scheduleWifiRefresh(1100);
    };

    auto submitWifiPassword = [&]() {
        if (!st.passwordPromptOpen) return;
        ModSettings s = GetSettings();
        bool vi = UseVietnameseLabels(s);
        const auto& target = st.passwordTargetNet;
        bool isWep = (target.defaultCipherAlgo == DOT11_CIPHER_ALGO_WEP ||
                      target.defaultCipherAlgo == DOT11_CIPHER_ALGO_WEP40 ||
                      target.defaultCipherAlgo == DOT11_CIPHER_ALGO_WEP104);
        size_t len = st.passwordInput.size();
        if (isWep) {
            if (len != 5 && len != 10 && len != 13 && len != 26) {
                st.statusNotice = vi ? L"Khóa WEP cần 5, 10, 13 hoặc 26 ký tự" : L"WEP key must be 5, 10, 13, or 26 characters";
                st.statusNoticeExpireTick = GetTickCount64() + 2600;
                RenderWifiPopup();
                SetTimer(hWnd, kTimerClearWifiNotice, 2700, nullptr);
                return;
            }
        } else if (len < 8 || len > 64) {
            st.statusNotice = vi ? L"Mật khẩu Wi-Fi cần từ 8 đến 63 ký tự" : L"Wi-Fi password must be 8–63 characters";
            st.statusNoticeExpireTick = GetTickCount64() + 2600;
            RenderWifiPopup();
            SetTimer(hWnd, kTimerClearWifiNotice, 2700, nullptr);
            return;
        }

        WifiNetworkItem targetCopy = target;
        bool ok = ConnectWifiWithProfileXml(targetCopy, st.passwordInput, st.connectAutoChecked);
        ClearWifiPasswordPrompt(st);
        KillTimer(hWnd, kTimerBlinkWifiCaret);
        if (ok) {
            st.pendingPwdVerify = true;
            st.pendingPwdVerifyAttempts = 0;
            st.pendingPwdTargetNet = targetCopy;
            st.statusNotice = (vi ? L"Đang kết nối " : L"Connecting to ") + targetCopy.ssid + L"...";
            st.statusNoticeExpireTick = GetTickCount64() + 5500;
            RenderWifiPopup();
            SetTimer(hWnd, kTimerVerifyWifiConnect, 2400, nullptr);
        } else {
            st.statusNotice = (vi ? L"Không thể kết nối " : L"Failed to connect ") + targetCopy.ssid;
            st.statusNoticeExpireTick = GetTickCount64() + 2800;
            RenderWifiPopup();
            SetTimer(hWnd, kTimerClearWifiNotice, 2900, nullptr);
        }
    };

    auto openPasswordPromptForNet = [&](const WifiNetworkItem& net, int idx) {
        ClearWifiPasswordPrompt(st);
        st.passwordPromptOpen = true;
        st.passwordTargetNet = net;
        if (idx >= 0) st.selectedIdx = idx;
        st.caretVisible = true;
        SetForegroundWindow(hWnd);
        SetTimer(hWnd, kTimerBlinkWifiCaret, 530, nullptr);
        RenderWifiPopup();
    };

    auto activateWifiNetwork = [&](int idx) {
        if (idx < 0 || idx >= static_cast<int>(st.networks.size())) return;
        ModSettings s = GetSettings();
        bool vi = UseVietnameseLabels(s);
        WifiNetworkItem net = st.networks[idx];
        st.pendingPwdVerify = false;
        KillTimer(hWnd, kTimerVerifyWifiConnect);
        if (net.isConnected) {
            ClearWifiPasswordPrompt(st);
            KillTimer(hWnd, kTimerBlinkWifiCaret);
            if (ConnectOrDisconnectWifiItem(net)) {
                st.statusNotice = (vi ? L"Đang ngắt kết nối " : L"Disconnecting ") + net.ssid + L"...";
                st.statusNoticeExpireTick = GetTickCount64() + 2000;
                RenderWifiPopup();
                scheduleWifiRefresh(700);
            } else {
                st.statusNotice = vi ? L"Không thể ngắt kết nối Wi-Fi" : L"Failed to disconnect Wi-Fi";
                st.statusNoticeExpireTick = GetTickCount64() + 2400;
                RenderWifiPopup();
                SetTimer(hWnd, kTimerClearWifiNotice, 2500, nullptr);
            }
        } else if (net.hasProfile && !net.profileName.empty()) {
            ClearWifiPasswordPrompt(st);
            KillTimer(hWnd, kTimerBlinkWifiCaret);
            if (!st.connectAutoChecked) {
                // User unchecked "Connect automatically" -> forget old saved profile & prompt for new password!
                DeleteWifiProfile(net.ifaceGuid, net.profileName);
                refreshNetworksPreservingHover(false);
                if (net.isSecured && !net.isEnterprise) {
                    st.statusNotice = (vi ? L"Đã xóa cấu hình cũ — nhập mật khẩu mới cho " : L"Cleared saved profile — enter password for ") + net.ssid;
                    st.statusNoticeExpireTick = GetTickCount64() + 3500;
                    openPasswordPromptForNet(net, st.selectedIdx);
                } else if (!net.isSecured) {
                    if (ConnectWifiWithProfileXml(net, L"", false)) {
                        st.statusNotice = (vi ? L"Đang kết nối " : L"Connecting to ") + net.ssid + L"...";
                        st.statusNoticeExpireTick = GetTickCount64() + 2500;
                        RenderWifiPopup();
                        scheduleWifiRefresh(1500);
                    }
                } else {
                    g_wifiPopupSurface.animActive = false;
                    StopWifiPopupTimers(hWnd);
                    ShowWindow(hWnd, SW_HIDE);
                    LaunchMsSettingsUri(L"ms-settings:network-wifi");
                }
                return;
            }
            if (ConnectOrDisconnectWifiItem(net)) {
                st.pendingPwdVerify = net.isSecured && !net.isEnterprise;
                st.pendingPwdVerifyAttempts = 0;
                st.pendingPwdTargetNet = net;
                st.statusNotice = (vi ? L"Đang kết nối " : L"Connecting to ") + net.ssid + L"...";
                st.statusNoticeExpireTick = GetTickCount64() + 5500;
                RenderWifiPopup();
                if (st.pendingPwdVerify) {
                    SetTimer(hWnd, kTimerVerifyWifiConnect, 2400, nullptr);
                } else {
                    scheduleWifiRefresh(1400);
                }
            } else {
                st.statusNotice = (vi ? L"Không thể kết nối " : L"Failed to connect ") + net.ssid;
                st.statusNoticeExpireTick = GetTickCount64() + 2500;
                RenderWifiPopup();
                SetTimer(hWnd, kTimerClearWifiNotice, 2600, nullptr);
            }
        } else if (!net.isSecured) {
            // Open Wi-Fi network without saved profile -> create profile & connect directly
            ClearWifiPasswordPrompt(st);
            KillTimer(hWnd, kTimerBlinkWifiCaret);
            if (ConnectWifiWithProfileXml(net, L"", st.connectAutoChecked)) {
                st.statusNotice = (vi ? L"Đang kết nối " : L"Connecting to ") + net.ssid + L"...";
                st.statusNoticeExpireTick = GetTickCount64() + 2500;
                RenderWifiPopup();
                scheduleWifiRefresh(1500);
            } else {
                st.statusNotice = (vi ? L"Không thể kết nối " : L"Failed to connect ") + net.ssid;
                st.statusNoticeExpireTick = GetTickCount64() + 2500;
                RenderWifiPopup();
                SetTimer(hWnd, kTimerClearWifiNotice, 2600, nullptr);
            }
        } else if (net.isEnterprise) {
            // 802.1X Enterprise network requires domain credentials/certificate -> open Windows Wi-Fi Settings
            g_wifiPopupSurface.animActive = false;
            StopWifiPopupTimers(hWnd);
            ClearWifiPasswordPrompt(st);
            ShowWindow(hWnd, SW_HIDE);
            LaunchMsSettingsUri(L"ms-settings:network-wifi");
        } else {
            // Secured personal network without saved profile -> open inline password prompt right inside popup
            st.statusNotice.clear();
            st.statusNoticeExpireTick = 0;
            openPasswordPromptForNet(net, idx);
        }
    };

    switch (uMsg) {
        case WM_ACTIVATE:
            if (LOWORD(wParam) == WA_INACTIVE) {
                g_wifiPopupSurface.animActive = false;
                StopWifiPopupTimers(hWnd);
                ClearWifiPasswordPrompt(st);
                g_lastPopupDeactivateTick = GetTickCount64();
                g_lastDeactivatedPopupKind = 1;
                g_lastDeactivatedAnchor = st.anchorWidget;
                ShowWindow(hWnd, SW_HIDE);
            } else {
                KillTimer(hWnd, kTimerCheckPopupFocus);
            }
            return 0;

        case WM_CHAR:
            if (st.passwordPromptOpen) {
                wchar_t ch = static_cast<wchar_t>(wParam);
                if (ch >= 0x20 && ch != 0x7F && st.passwordInput.size() < 64) {
                    st.passwordInput.push_back(ch);
                    st.caretVisible = true;
                    RenderWifiPopup();
                }
                return 0;
            }
            break;

        case WM_KEYDOWN:
            if (st.passwordPromptOpen) {
                if (wParam == VK_ESCAPE) {
                    ClearWifiPasswordPrompt(st);
                    KillTimer(hWnd, kTimerBlinkWifiCaret);
                    RenderWifiPopup();
                    return 0;
                } else if (wParam == VK_RETURN) {
                    submitWifiPassword();
                    return 0;
                } else if (wParam == VK_BACK) {
                    if ((GetKeyState(VK_CONTROL) & 0x8000) != 0) {
                        if (!st.passwordInput.empty()) {
                            SecureZeroMemory(st.passwordInput.data(), st.passwordInput.size() * sizeof(wchar_t));
                            st.passwordInput.clear();
                        }
                    } else if (!st.passwordInput.empty()) {
                        wchar_t last = st.passwordInput.back();
                        st.passwordInput.pop_back();
                        if (last >= 0xDC00 && last <= 0xDFFF && !st.passwordInput.empty() &&
                            st.passwordInput.back() >= 0xD800 && st.passwordInput.back() <= 0xDBFF) {
                            st.passwordInput.pop_back();
                        }
                    }
                    st.caretVisible = true;
                    RenderWifiPopup();
                    return 0;
                } else if (wParam == 'V' && ((GetKeyState(VK_CONTROL) & 0x8000) != 0)) {
                    if (OpenClipboard(hWnd)) {
                        HANDLE hData = GetClipboardData(CF_UNICODETEXT);
                        if (hData) {
                            PCWSTR pClip = static_cast<PCWSTR>(GlobalLock(hData));
                            if (pClip) {
                                for (const wchar_t* p = pClip; *p && st.passwordInput.size() < 64; ++p) {
                                    if (*p >= 0x20 && *p != 0x7F) st.passwordInput.push_back(*p);
                                }
                                GlobalUnlock(hData);
                            }
                        }
                        CloseClipboard();
                        st.caretVisible = true;
                        RenderWifiPopup();
                    }
                    return 0;
                }
                return 0;
            }
            if (wParam == VK_ESCAPE) {
                g_wifiPopupSurface.animActive = false;
                StopWifiPopupTimers(hWnd);
                ClearWifiPasswordPrompt(st);
                ShowWindow(hWnd, SW_HIDE);
                return 0;
            } else if (wParam == VK_F5) {
                triggerWifiRescan();
                return 0;
            } else if ((wParam == VK_UP || wParam == VK_DOWN) && !st.networks.empty()) {
                int count = static_cast<int>(st.networks.size());
                int curIdx = (st.selectedIdx >= 0 && st.selectedIdx < count) ? st.selectedIdx : -1;
                if (curIdx < 0) curIdx = (wParam == VK_DOWN) ? 0 : (count - 1);
                else curIdx = std::clamp(curIdx + (wParam == VK_DOWN ? 1 : -1), 0, count - 1);
                st.selectedIdx = curIdx;
                st.hoverId = 100 + curIdx;
                if (curIdx < st.scrollOffset) st.scrollOffset = curIdx;
                else if (curIdx >= st.scrollOffset + st.maxVisibleRows) {
                    st.scrollOffset = curIdx - st.maxVisibleRows + 1;
                }
                RenderWifiPopup();
                return 0;
            } else if (wParam == VK_RETURN || wParam == VK_SPACE) {
                if (st.selectedIdx >= 0 && st.selectedIdx < static_cast<int>(st.networks.size())) {
                    activateWifiNetwork(st.selectedIdx);
                    return 0;
                }
            }
            break;

        case WM_TIMER:
            if (wParam == kTimerVerifyWifiConnect) {
                KillTimer(hWnd, kTimerVerifyWifiConnect);
                if (!st.pendingPwdVerify || !IsWindowVisible(hWnd)) {
                    st.pendingPwdVerify = false;
                    return 0;
                }
                ModSettings s = GetSettings();
                bool vi = UseVietnameseLabels(s);
                st.hasEthernet = g_hasActiveEthernet.load();
                refreshNetworksPreservingHover(false);
                bool connectedTarget = false;
                int targetIdx = -1;
                for (int i = 0; i < static_cast<int>(st.networks.size()); ++i) {
                    if (st.networks[i].ssid == st.pendingPwdTargetNet.ssid) {
                        targetIdx = i;
                        if (st.networks[i].isConnected) connectedTarget = true;
                        break;
                    }
                }
                if (connectedTarget) {
                    st.pendingPwdVerify = false;
                    st.statusNotice.clear();
                    st.statusNoticeExpireTick = 0;
                    RenderWifiPopup();
                    SignalSysMonitorWake();
                } else if (++st.pendingPwdVerifyAttempts < 2) {
                    RenderWifiPopup();
                    SetTimer(hWnd, kTimerVerifyWifiConnect, 2800, nullptr);
                } else {
                    // Handshake failed (e.g. wrong password) -> delete failed profile & re-open password prompt!
                    WifiNetworkItem failedNet = st.pendingPwdTargetNet;
                    st.pendingPwdVerify = false;
                    std::wstring profToDel = !failedNet.profileName.empty() ? failedNet.profileName : failedNet.ssid;
                    DeleteWifiProfile(failedNet.ifaceGuid, profToDel);
                    refreshNetworksPreservingHover(false);
                    targetIdx = -1;
                    for (int i = 0; i < static_cast<int>(st.networks.size()); ++i) {
                        if (st.networks[i].ssid == failedNet.ssid) {
                            targetIdx = i;
                            break;
                        }
                    }
                    st.statusNotice = vi ? L"Sai mật khẩu hoặc không thể kết nối — nhập lại mật khẩu"
                                         : L"Wrong password or connection failed — please re-enter";
                    st.statusNoticeExpireTick = GetTickCount64() + 5000;
                    openPasswordPromptForNet(failedNet, targetIdx);
                    SetTimer(hWnd, kTimerClearWifiNotice, 5100, nullptr);
                    SignalSysMonitorWake();
                }
                return 0;
            } else if (wParam == kTimerBlinkWifiCaret) {
                if (!st.passwordPromptOpen || !IsWindowVisible(hWnd)) {
                    KillTimer(hWnd, kTimerBlinkWifiCaret);
                    return 0;
                }
                st.caretVisible = !st.caretVisible;
                RenderWifiPopup();
                return 0;
            } else if (wParam == kTimerCheckPopupFocus) {
                if (!IsWindowVisible(hWnd)) {
                    KillTimer(hWnd, kTimerCheckPopupFocus);
                    return 0;
                }
                if (GetForegroundWindow() == hWnd) {
                    KillTimer(hWnd, kTimerCheckPopupFocus);
                    return 0;
                }
                bool btnDown = ((GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0) ||
                               ((GetAsyncKeyState(VK_RBUTTON) & 0x8000) != 0);
                if (btnDown) {
                    POINT pt{};
                    GetCursorPos(&pt);
                    RECT rcPop{};
                    GetWindowRect(hWnd, &rcPop);
                    if (!PtInRect(&rcPop, pt) && !PtInRect(&st.lockedWidgetRect, pt)) {
                        g_wifiPopupSurface.animActive = false;
                        StopWifiPopupTimers(hWnd);
                        ClearWifiPasswordPrompt(st);
                        ShowWindow(hWnd, SW_HIDE);
                    }
                }
                return 0;
            } else if (wParam == kTimerRefreshWifiPopup) {
                KillTimer(hWnd, kTimerRefreshWifiPopup);
                if (IsWindowVisible(hWnd)) {
                    st.hasEthernet = g_hasActiveEthernet.load();
                    st.statusNotice.clear();
                    st.statusNoticeExpireTick = 0;
                    refreshNetworksPreservingHover(false);
                    RenderWifiPopup();
                    SignalSysMonitorWake();
                }
                return 0;
            } else if (wParam == kTimerClearWifiNotice) {
                KillTimer(hWnd, kTimerClearWifiNotice);
                if (!st.statusNotice.empty()) {
                    st.statusNotice.clear();
                    st.statusNoticeExpireTick = 0;
                    if (IsWindowVisible(hWnd)) RenderWifiPopup();
                }
                return 0;
            }
            break;

        case kMsgRefreshWifiPopup:
            if (IsWindowVisible(hWnd)) {
                st.hasEthernet = g_hasActiveEthernet.load();
                st.statusNotice.clear();
                st.statusNoticeExpireTick = 0;
                refreshNetworksPreservingHover(false);
                RenderWifiPopup();
                SignalSysMonitorWake();
            }
            return 0;

        case WM_SETCURSOR:
            if (LOWORD(lParam) == HTCLIENT) {
                PCWSTR cur = (st.hoverId == 10) ? IDC_IBEAM : (st.hoverId != 0 ? MAKEINTRESOURCEW(32649) : IDC_ARROW);
                SetCursor(LoadCursorW(nullptr, cur));
                return TRUE;
            }
            break;

        case WM_MOUSEMOVE: {
            float scale = st.dpi / 96.0f;
            float xDip = static_cast<float>(static_cast<short>(LOWORD(lParam))) / scale;
            float yDip = static_cast<float>(static_cast<short>(HIWORD(lParam))) / scale;
            int newHover = hitTest(xDip, yDip);
            if (newHover != st.hoverId) {
                st.hoverId = newHover;
                RenderWifiPopup();
            }
            TRACKMOUSEEVENT tme{ sizeof(tme), TME_LEAVE, hWnd, 0 };
            TrackMouseEvent(&tme);
            return 0;
        }

        case WM_MOUSELEAVE:
            if (st.hoverId != 0) {
                st.hoverId = 0;
                RenderWifiPopup();
            }
            return 0;

        case WM_LBUTTONDOWN: {
            float scale = st.dpi / 96.0f;
            float xDip = static_cast<float>(static_cast<short>(LOWORD(lParam))) / scale;
            float yDip = static_cast<float>(static_cast<short>(HIWORD(lParam))) / scale;
            int id = hitTest(xDip, yDip);
            if (id == 1) {
                triggerWifiRescan();
            } else if (id == 2 || id == 4) {
                g_wifiPopupSurface.animActive = false;
                StopWifiPopupTimers(hWnd);
                ClearWifiPasswordPrompt(st);
                ShowWindow(hWnd, SW_HIDE);
                LaunchMsSettingsUri(L"ms-settings:network-wifi");
            } else if (id == 3) {
                g_wifiPopupSurface.animActive = false;
                StopWifiPopupTimers(hWnd);
                ClearWifiPasswordPrompt(st);
                ShowWindow(hWnd, SW_HIDE);
                LaunchMsSettingsUri(L"ms-settings:network");
            } else if (id == 10) {
                SetForegroundWindow(hWnd);
                st.caretVisible = true;
                RenderWifiPopup();
            } else if (id == 11) {
                st.showPasswordPlain = !st.showPasswordPlain;
                st.caretVisible = true;
                RenderWifiPopup();
            } else if (id == 12) {
                submitWifiPassword();
            } else if (id == 13) {
                ClearWifiPasswordPrompt(st);
                KillTimer(hWnd, kTimerBlinkWifiCaret);
                RenderWifiPopup();
            } else if (id == 14) {
                st.connectAutoChecked = !st.connectAutoChecked;
                RenderWifiPopup();
            } else if (id == 15) {
                if (st.selectedIdx >= 0 && st.selectedIdx < static_cast<int>(st.networks.size())) {
                    ModSettings s = GetSettings();
                    bool vi = UseVietnameseLabels(s);
                    WifiNetworkItem net = st.networks[st.selectedIdx];
                    st.pendingPwdVerify = false;
                    KillTimer(hWnd, kTimerVerifyWifiConnect);
                    ClearWifiPasswordPrompt(st);
                    KillTimer(hWnd, kTimerBlinkWifiCaret);
                    if (net.isConnected) {
                        ConnectOrDisconnectWifiItem(net);
                    }
                    std::wstring profName = !net.profileName.empty() ? net.profileName : net.ssid;
                    if (DeleteWifiProfile(net.ifaceGuid, profName)) {
                        st.statusNotice = (vi ? L"Đã quên mạng " : L"Forgot network ") + net.ssid;
                        st.statusNoticeExpireTick = GetTickCount64() + 2400;
                        refreshNetworksPreservingHover(false);
                        RenderWifiPopup();
                        SetTimer(hWnd, kTimerClearWifiNotice, 2500, nullptr);
                        SignalSysMonitorWake();
                    }
                }
            } else if (id >= 1000) {
                activateWifiNetwork(id - 1000);
            } else if (id >= 100) {
                int idx = id - 100;
                if (idx >= 0 && idx < static_cast<int>(st.networks.size())) {
                    bool changed = (st.selectedIdx != idx);
                    if (st.passwordPromptOpen && st.passwordTargetNet.ssid != st.networks[idx].ssid) {
                        ClearWifiPasswordPrompt(st);
                        KillTimer(hWnd, kTimerBlinkWifiCaret);
                        changed = true;
                    }
                    if (changed) {
                        st.selectedIdx = idx;
                        st.connectAutoChecked = true;
                        st.hoverId = hitTest(xDip, yDip);
                        RenderWifiPopup();
                    }
                }
            }
            return 0;
        }

        case WM_MOUSEWHEEL: {
            short delta = GET_WHEEL_DELTA_WPARAM(wParam);
            if (static_cast<int>(st.networks.size()) > st.maxVisibleRows) {
                st.wheelAccum += delta;
                int steps = st.wheelAccum / WHEEL_DELTA;
                if (steps != 0) {
                    st.wheelAccum -= steps * WHEEL_DELTA;
                    int maxScroll = static_cast<int>(st.networks.size()) - st.maxVisibleRows;
                    st.scrollOffset = std::clamp(st.scrollOffset - steps, 0, maxScroll);
                    POINT pt{};
                    GetCursorPos(&pt);
                    ScreenToClient(hWnd, &pt);
                    float scale = st.dpi / 96.0f;
                    st.hoverId = hitTest(static_cast<float>(pt.x) / scale, static_cast<float>(pt.y) / scale);
                    RenderWifiPopup();
                }
            }
            return 0;
        }
    }
    return DefWindowProcW(hWnd, uMsg, wParam, lParam);
}

LRESULT CALLBACK SecondaryTrayWidgetWndProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    auto* inst = reinterpret_cast<SecondaryTrayInstance*>(GetWindowLongPtrW(hWnd, GWLP_USERDATA));
    switch (uMsg) {
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;

        case WM_SETCURSOR: {
            if (LOWORD(lParam) == HTCLIENT) {
                SetCursor(LoadCursorW(nullptr, MAKEINTRESOURCEW(32649))); // IDC_HAND
                return TRUE;
            }
            break;
        }

        case WM_MOUSEMOVE: {
            int x = static_cast<int>(static_cast<short>(LOWORD(lParam)));
            RECT rc{};
            GetClientRect(hWnd, &rc);
            int w = rc.right - rc.left;

            float dpi = static_cast<float>(GetWindowDpiSafe(hWnd));
            float scale = dpi / 96.0f;
            int xSplit = static_cast<int>(32.0f * scale);

            TrayHoverZone newZone = TrayHoverZone::None;
            if (x >= 0 && x < xSplit) {
                newZone = TrayHoverZone::Wifi;
            } else if (x >= xSplit && x < w) {
                newZone = TrayHoverZone::Audio;
            }

            if (inst && inst->hoverZone != newZone) {
                if (inst->hoverZone == TrayHoverZone::Audio && newZone != TrayHoverZone::Audio) {
                    inst->volumeOsdExpiryTick = 0;
                }
                inst->hoverZone = newZone;
                SignalSysMonitorWake();
            }

            TRACKMOUSEEVENT tme{ sizeof(tme), TME_LEAVE, hWnd, 0 };
            TrackMouseEvent(&tme);
            return 0;
        }

        case WM_MOUSELEAVE: {
            bool needWake = false;
            if (inst && inst->volumeOsdExpiryTick != 0) {
                inst->volumeOsdExpiryTick = 0;
                needWake = true;
            }
            if (inst && inst->hoverZone != TrayHoverZone::None) {
                inst->hoverZone = TrayHoverZone::None;
                needWake = true;
            }
            if (needWake) SignalSysMonitorWake();
            return 0;
        }

        case WM_LBUTTONDOWN: {
            int x = static_cast<int>(static_cast<short>(LOWORD(lParam)));
            float dpi = static_cast<float>(GetWindowDpiSafe(hWnd));
            float scale = dpi / 96.0f;
            int xSplit = static_cast<int>(32.0f * scale);
            HWND hSecTaskbar = inst ? inst->hSecondaryTray : nullptr;

            if (x >= 0 && x < xSplit) {
                // 1. Independent Wi-Fi / Network flyout right on secondary monitor
                OpenOrToggleSecondaryWifiPopup(hWnd, hSecTaskbar);
            } else {
                // 2. Independent Audio / Volume flyout right on secondary monitor
                OpenOrToggleSecondaryAudioPopup(hWnd, hSecTaskbar);
            }
            return 0;
        }

        case WM_MOUSEWHEEL: {
            if (inst && inst->hoverZone == TrayHoverZone::Wifi) {
                return 0;
            }
            short delta = GET_WHEEL_DELTA_WPARAM(wParam);
            float step = (delta > 0 ? 0.02f : -0.02f);
            AdjustMasterVolume(step);
            if (inst) {
                inst->volumeOsdExpiryTick = GetTickCount64() + 1200;
            }
            if (g_secAudioPopupHwnd && IsWindowVisible(g_secAudioPopupHwnd)) {
                RenderAudioPopup();
            }
            SignalSysMonitorWake();
            return 0;
        }

        case WM_RBUTTONUP: {
            int x = static_cast<int>(static_cast<short>(LOWORD(lParam)));
            float dpi = static_cast<float>(GetWindowDpiSafe(hWnd));
            float scale = dpi / 96.0f;
            int xSplit = static_cast<int>(32.0f * scale);
            bool onWifi = (x >= 0 && x < xSplit);

            ModSettings s = GetSettings();
            bool vi = UseVietnameseLabels(s);
            HMENU hMenu = CreatePopupMenu();
            if (hMenu) {
                if (onWifi) {
                    AppendMenuW(hMenu, MF_STRING, 203, vi ? L"🌐 Cài đặt Mạng & Internet" : L"🌐 Network & Internet Settings");
                    AppendMenuW(hMenu, MF_STRING, 204, vi ? L"📶 Cài đặt Wi-Fi" : L"📶 Wi-Fi Settings");
                } else {
                    bool muted = g_liveMasterMuted.load();
                    AppendMenuW(hMenu, MF_STRING, 200,
                                muted ? (vi ? L"🔊 Bật tiếng (Unmute)" : L"🔊 Unmute")
                                      : (vi ? L"🔇 Tắt tiếng (Mute)" : L"🔇 Mute"));
                    AppendMenuW(hMenu, MF_SEPARATOR, 0, nullptr);
                    AppendMenuW(hMenu, MF_STRING, 201, vi ? L"🔊 Cài đặt âm thanh (Sound)" : L"🔊 Sound Settings");
                    AppendMenuW(hMenu, MF_STRING, 202, vi ? L"🎚 Bộ trộn âm lượng (Volume Mixer)" : L"🎚 Volume Mixer");
                }

                POINT pt{};
                GetCursorPos(&pt);
                g_isContextMenuOpen = true;
                SetForegroundWindow(hWnd);
                int cmd = TrackPopupMenu(hMenu, TPM_RETURNCMD | TPM_NONOTIFY, pt.x, pt.y, 0, hWnd, nullptr);
                PostMessageW(hWnd, WM_NULL, 0, 0);
                DestroyMenu(hMenu);
                g_isContextMenuOpen = false;
                if (g_shuttingDown) return 0;

                if (cmd == 200) {
                    ToggleMasterMute();
                    if (g_secAudioPopupHwnd && IsWindowVisible(g_secAudioPopupHwnd)) RenderAudioPopup();
                    SignalSysMonitorWake();
                } else if (cmd == 201) LaunchMsSettingsUri(L"ms-settings:sound");
                else if (cmd == 202) LaunchSystem32Exe(L"sndvol.exe");
                else if (cmd == 203) LaunchMsSettingsUri(L"ms-settings:network");
                else if (cmd == 204) LaunchMsSettingsUri(L"ms-settings:network-wifi");
            }
            return 0;
        }
    }
    return DefWindowProcW(hWnd, uMsg, wParam, lParam);
}

void RenderStatsBitmapToLayeredWindow(
    HWND hWnd,
    LayeredPopupSurface& surface,
    const std::vector<StatsColumn>& cols,
    ID2D1Factory* d2dFactory,
    IDWriteTextFormat* fmtLabel,
    IDWriteTextFormat* fmtValue,
    IDWriteTextFormat* fmtCenter,
    int pxW, int pxH, float dipW, float dipH,
    float dpi, bool lightTheme,
    float padX, float colGap,
    int targetX, int targetY) {
    if (!hWnd || !d2dFactory || !fmtLabel || !fmtValue || !fmtCenter || cols.empty()) return;
    if (!surface.Ensure(d2dFactory, pxW, pxH, dpi)) return;

    ID2D1DCRenderTarget* dcTarget = surface.dcTarget;
    ID2D1SolidColorBrush* brush = surface.cachedBrush;
    if (!dcTarget || !brush) return;

    RECT rcBind{0, 0, pxW, pxH};
    if (SUCCEEDED(dcTarget->BindDC(surface.hdcMem, &rcBind))) {
        dcTarget->BeginDraw();
        dcTarget->Clear(D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.0f));

        D2D1_ROUNDED_RECT pill = D2D1::RoundedRect(
            D2D1::RectF(0.5f, 0.5f, dipW - 0.5f, dipH - 0.5f), 5.5f, 5.5f);
        brush->SetColor(lightTheme ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.06f)
                                   : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.08f));
        dcTarget->FillRoundedRectangle(pill, brush);

        brush->SetColor(lightTheme ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.16f)
                                   : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.16f));
        dcTarget->DrawRoundedRectangle(pill, brush, 1.0f);

        float curX = padX;
        float row1Top = 1.5f, row1Bot = dipH * 0.5f;
        float row2Top = dipH * 0.5f, row2Bot = dipH - 1.5f;

        for (size_t i = 0; i < cols.size(); i++) {
            const auto& c = cols[i];
            if (c.singleRow) {
                D2D1_RECT_F rMid = D2D1::RectF(curX, 1.5f, curX + c.widthDip, dipH - 1.5f);
                if (!c.topLabel.empty()) {
                    brush->SetColor(c.topLabelColor);
                    dcTarget->DrawText(c.topLabel.c_str(), static_cast<UINT32>(c.topLabel.size()), fmtLabel, rMid, brush);
                }
                if (!c.topValue.empty()) {
                    brush->SetColor(c.topValueColor);
                    dcTarget->DrawText(c.topValue.c_str(), static_cast<UINT32>(c.topValue.size()),
                                       c.topCentered ? fmtCenter : fmtValue, rMid, brush);
                }
            } else {
                if (c.valueLeading) {
                    float lblW = 10.0f;
                    D2D1_RECT_F rLblTop = D2D1::RectF(curX, row1Top, curX + lblW, row1Bot);
                    D2D1_RECT_F rValTop = D2D1::RectF(curX + lblW + 2.0f, row1Top, curX + c.widthDip, row1Bot);
                    D2D1_RECT_F rLblBot = D2D1::RectF(curX, row2Top, curX + lblW, row2Bot);
                    D2D1_RECT_F rValBot = D2D1::RectF(curX + lblW + 2.0f, row2Top, curX + c.widthDip, row2Bot);

                    if (!c.topLabel.empty()) {
                        brush->SetColor(c.topLabelColor);
                        dcTarget->DrawText(c.topLabel.c_str(), static_cast<UINT32>(c.topLabel.size()), fmtLabel, rLblTop, brush);
                    }
                    if (!c.topValue.empty()) {
                        brush->SetColor(c.topValueColor);
                        dcTarget->DrawText(c.topValue.c_str(), static_cast<UINT32>(c.topValue.size()), fmtLabel, rValTop, brush);
                    }
                    if (!c.botLabel.empty()) {
                        brush->SetColor(c.botLabelColor);
                        dcTarget->DrawText(c.botLabel.c_str(), static_cast<UINT32>(c.botLabel.size()), fmtLabel, rLblBot, brush);
                    }
                    if (!c.botValue.empty()) {
                        brush->SetColor(c.botValueColor);
                        dcTarget->DrawText(c.botValue.c_str(), static_cast<UINT32>(c.botValue.size()), fmtLabel, rValBot, brush);
                    }
                } else {
                    D2D1_RECT_F rTop = D2D1::RectF(curX, row1Top, curX + c.widthDip, row1Bot);
                    D2D1_RECT_F rBot = D2D1::RectF(curX, row2Top, curX + c.widthDip, row2Bot);

                    if (!c.topLabel.empty()) {
                        brush->SetColor(c.topLabelColor);
                        dcTarget->DrawText(c.topLabel.c_str(), static_cast<UINT32>(c.topLabel.size()), fmtLabel, rTop, brush);
                    }
                    if (!c.topValue.empty()) {
                        brush->SetColor(c.topValueColor);
                        dcTarget->DrawText(c.topValue.c_str(), static_cast<UINT32>(c.topValue.size()),
                                           c.topCentered ? fmtCenter : fmtValue, rTop, brush);
                    }
                    if (!c.botLabel.empty()) {
                        brush->SetColor(c.botLabelColor);
                        dcTarget->DrawText(c.botLabel.c_str(), static_cast<UINT32>(c.botLabel.size()), fmtLabel, rBot, brush);
                    }
                    if (!c.botValue.empty()) {
                        brush->SetColor(c.botValueColor);
                        dcTarget->DrawText(c.botValue.c_str(), static_cast<UINT32>(c.botValue.size()),
                                           c.botCentered ? fmtCenter : fmtValue, rBot, brush);
                    }
                }
            }

            curX += c.widthDip;
            if (i + 1 < cols.size()) {
                float divX = std::floor(curX + colGap * 0.5f) + 0.5f;
                brush->SetColor(lightTheme ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.14f)
                                           : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.15f));
                dcTarget->DrawLine(D2D1::Point2F(divX, 5.5f), D2D1::Point2F(divX, dipH - 5.5f), brush, 1.0f);
                curX += colGap;
            }
        }
        HRESULT hrEnd = dcTarget->EndDraw();
        if (hrEnd == static_cast<HRESULT>(D2DERR_RECREATE_TARGET)) {
            surface.Release();
            return;
        }
        surface.Present(hWnd, targetX, targetY, 255);
    }
}

void RenderSecondaryTrayBitmap(HWND hWidget,
                              SecondaryTrayInstance& inst,
                              ID2D1Factory* d2dFactory,
                              IDWriteTextFormat* fmtGlyph,
                              IDWriteTextFormat* fmtOsd,
                              int pxW, int pxH, float dipW, float dipH,
                              float dpi, bool lightTheme,
                              bool hasWifi, bool hasEthernet, bool hasNetwork,
                              float masterVol, bool isMuted, bool showVolumeOsd,
                              int targetX, int targetY) {
    if (!hWidget || !d2dFactory || !fmtGlyph || !fmtOsd) return;
    if (!inst.traySurface.Ensure(d2dFactory, pxW, pxH, dpi)) return;

    ID2D1DCRenderTarget* dcTarget = inst.traySurface.dcTarget;
    ID2D1SolidColorBrush* brush = inst.traySurface.cachedBrush;
    if (!dcTarget || !brush) return;

    RECT rcBind{0, 0, pxW, pxH};
    if (SUCCEEDED(dcTarget->BindDC(inst.traySurface.hdcMem, &rcBind))) {
        dcTarget->BeginDraw();
        dcTarget->Clear(D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.0f));

        D2D1_COLOR_F hoverColor = lightTheme ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.07f)
                                             : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.09f);
        D2D1_COLOR_F activeColor = lightTheme ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.11f)
                                              : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.13f);
        D2D1_COLOR_F normalColor = lightTheme ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.88f)
                                              : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.92f);
        D2D1_COLOR_F dimColor = lightTheme ? D2D1::ColorF(0.0f, 0.0f, 0.0f, 0.45f)
                                           : D2D1::ColorF(1.0f, 1.0f, 1.0f, 0.55f);

        float topY = 2.0f;
        float botY = dipH - 2.0f;

        bool wifiOpen = (g_secWifiPopupHwnd && IsWindowVisible(g_secWifiPopupHwnd) &&
                         g_wifiPopupState.anchorWidget == hWidget);
        bool audioOpen = (g_secAudioPopupHwnd && IsWindowVisible(g_secAudioPopupHwnd) &&
                          g_audioPopupState.anchorWidget == hWidget);

        // Button 1: Independent Wi-Fi / Network (x: 2.0f to 31.0f) with smooth Fluent hover fade
        D2D1_RECT_F rWifi = D2D1::RectF(2.0f, topY, 31.0f, botY);
        brush->SetColor(D2D1::ColorF(0.0f, 0.0f, 0.0f, 1.5f / 255.0f));
        dcTarget->FillRoundedRectangle(D2D1::RoundedRect(rWifi, 5.0f, 5.0f), brush);
        float wfAlpha = wifiOpen ? 1.0f : inst.wifiHoverAlpha;
        if (wfAlpha > 0.01f) {
            D2D1_COLOR_F c = wifiOpen ? activeColor : hoverColor;
            c.a *= wfAlpha;
            brush->SetColor(c);
            dcTarget->FillRoundedRectangle(D2D1::RoundedRect(rWifi, 5.0f, 5.0f), brush);
        }
        WCHAR glyphWifi[2]{};
        if (hasWifi) {
            glyphWifi[0] = 0xE701; // Wifi
            brush->SetColor(normalColor);
        } else if (hasEthernet) {
            glyphWifi[0] = 0xE839; // Ethernet
            brush->SetColor(normalColor);
        } else if (hasNetwork) {
            glyphWifi[0] = 0xE774; // Globe (USB tethering / cellular / other active link)
            brush->SetColor(normalColor);
        } else {
            glyphWifi[0] = 0xEB55; // Offline
            brush->SetColor(dimColor);
        }
        dcTarget->DrawText(glyphWifi, 1, fmtGlyph, rWifi, brush);

        // Button 2: Independent Audio / Speaker (x: 33.0f to 62.0f) with smooth Fluent hover fade
        D2D1_RECT_F rVol = D2D1::RectF(33.0f, topY, 62.0f, botY);
        brush->SetColor(D2D1::ColorF(0.0f, 0.0f, 0.0f, 1.5f / 255.0f));
        dcTarget->FillRoundedRectangle(D2D1::RoundedRect(rVol, 5.0f, 5.0f), brush);
        float auAlpha = audioOpen ? 1.0f : inst.audioHoverAlpha;
        if (auAlpha > 0.01f) {
            D2D1_COLOR_F c = audioOpen ? activeColor : hoverColor;
            c.a *= auAlpha;
            brush->SetColor(c);
            dcTarget->FillRoundedRectangle(D2D1::RoundedRect(rVol, 5.0f, 5.0f), brush);
        }
        float osdA = std::clamp(inst.volOsdAlpha, 0.0f, 1.0f);
        if (osdA < 0.99f) {
            WCHAR glyphVol[2]{};
            D2D1_COLOR_F glyphCol = normalColor;
            if (isMuted || masterVol <= 0.001f) {
                glyphVol[0] = 0xE74F; // Mute
                glyphCol = dimColor;
            } else if (masterVol < 0.33f) {
                glyphVol[0] = 0xE993; // Volume 1
            } else if (masterVol < 0.66f) {
                glyphVol[0] = 0xE994; // Volume 2
            } else {
                glyphVol[0] = 0xE995; // Volume 3
            }
            glyphCol.a *= (1.0f - osdA);
            brush->SetColor(glyphCol);
            dcTarget->DrawText(glyphVol, 1, fmtGlyph, rVol, brush);
        }
        if (osdA > 0.01f) {
            int volPct = isMuted ? 0 : std::clamp(static_cast<int>(masterVol * 100.0f + 0.5f), 0, 100);
            WCHAR volStr[16]{};
            _snwprintf_s(volStr, _TRUNCATE, L"%d%%", volPct);
            D2D1_COLOR_F osdCol = (isMuted || volPct == 0) ? dimColor : normalColor;
            osdCol.a *= osdA;
            brush->SetColor(osdCol);
            D2D1_RECT_F rOsd = D2D1::RectF(rVol.left - 1.5f, rVol.top, rVol.right + 1.5f, rVol.bottom);
            dcTarget->DrawText(volStr, static_cast<UINT32>(wcslen(volStr)), fmtOsd, rOsd, brush);
        }

        HRESULT hrEnd = dcTarget->EndDraw();
        if (hrEnd == static_cast<HRESULT>(D2DERR_RECREATE_TARGET)) {
            inst.traySurface.Release();
            return;
        }
        inst.traySurface.Present(hWidget, targetX, targetY, 255);
    }
}

static constexpr GUID kClsidCUIAutomation =
    { 0xff48dba4, 0x60ef, 0x4201, { 0xaa, 0x87, 0x54, 0x10, 0x3e, 0xef, 0x59, 0x4e } };
static constexpr GUID kIidIUIAutomation =
    { 0x30cbe57d, 0xd9d0, 0x452a, { 0xab, 0x13, 0x7a, 0xc5, 0xac, 0x48, 0x25, 0xee } };

std::mutex g_secClockMarginMutex;
std::unordered_map<HWND, int> g_secClockMargins;
std::vector<HWND> g_activeSecTraysForUia;
[[clang::no_destroy]] std::optional<std::thread> g_secClockUiaThread;

int MeasureSecondaryClockMarginWithUia(IUIAutomation* pUia, IUIAutomationCacheRequest* pCacheReq, HWND hSec) {
    if (!pUia || !hSec || !IsWindow(hSec) || !IsWindowVisible(hSec)) return 0;
    // Win10 fast-skip: if native Win32 ClockButton exists, main loop reads it in 0.001ms without UIA
    HWND hNativeClock = FindWindowExW(hSec, nullptr, L"ClockButton", nullptr);
    if (hNativeClock && IsWindowVisible(hNativeClock)) return 0;

    RECT rcSec{};
    if (!GetWindowRect(hSec, &rcSec)) return 0;
    int tbW = rcSec.right - rcSec.left;
    int tbH = rcSec.bottom - rcSec.top;
    if (tbW < 200 || tbH < 20) return 0;

    float scale = static_cast<float>(GetWindowDpiSafe(hSec)) / 96.0f;

    IUIAutomationElement* pRoot = nullptr;
    if (FAILED(pUia->ElementFromHandle(hSec, &pRoot)) || !pRoot) return 0;

    VARIANT varBtn{};
    varBtn.vt = VT_I4;
    varBtn.lVal = UIA_ButtonControlTypeId;
    IUIAutomationCondition* pCond = nullptr;
    int measuredMargin = 0;

    if (SUCCEEDED(pUia->CreatePropertyCondition(UIA_ControlTypePropertyId, varBtn, &pCond)) && pCond) {
        IUIAutomationElementArray* pArr = nullptr;
        HRESULT hrFind = pCacheReq
                             ? pRoot->FindAllBuildCache(TreeScope_Descendants, pCond, pCacheReq, &pArr)
                             : pRoot->FindAll(TreeScope_Descendants, pCond, &pArr);
        if (SUCCEEDED(hrFind) && pArr) {
            int count = 0;
            pArr->get_Length(&count);

            int rightZoneLimit = rcSec.right - static_cast<int>(260.0f * scale);
            int minRightEdgeAttach = rcSec.right - static_cast<int>(38.0f * scale);
            int minBtnW = static_cast<int>(36.0f * scale);
            int maxBtnW = static_cast<int>(250.0f * scale);
            int minBtnH = static_cast<int>(18.0f * scale);

            int bestLeft = rcSec.right;
            bool foundPrimaryClockBtn = false;

            struct BtnRect { int l, r; };
            std::vector<BtnRect> rightBtns;

            for (int i = 0; i < count; ++i) {
                IUIAutomationElement* pEl = nullptr;
                if (SUCCEEDED(pArr->GetElement(i, &pEl)) && pEl) {
                    RECT rcEl{};
                    HRESULT hrRect = pCacheReq ? pEl->get_CachedBoundingRectangle(&rcEl)
                                               : pEl->get_CurrentBoundingRectangle(&rcEl);
                    if (SUCCEEDED(hrRect)) {
                        int w = rcEl.right - rcEl.left;
                        int h = rcEl.bottom - rcEl.top;
                        if (w >= static_cast<int>(16.0f * scale) && w <= maxBtnW &&
                            h >= minBtnH && h <= tbH + 6 &&
                            rcEl.left >= rightZoneLimit && rcEl.right <= rcSec.right + 4 &&
                            rcEl.top >= rcSec.top - 4 && rcEl.bottom <= rcSec.bottom + 4) {
                            rightBtns.push_back({ static_cast<int>(rcEl.left), static_cast<int>(rcEl.right) });
                            if (w >= minBtnW && rcEl.right >= minRightEdgeAttach) {
                                bestLeft = std::min(bestLeft, static_cast<int>(rcEl.left));
                                foundPrimaryClockBtn = true;
                            }
                        }
                    }
                    pEl->Release();
                }
            }

            if (foundPrimaryClockBtn) {
                bool extended = true;
                while (extended) {
                    extended = false;
                    for (const auto& b : rightBtns) {
                        if (b.l < bestLeft &&
                            b.r >= bestLeft - static_cast<int>(10.0f * scale) &&
                            b.r <= bestLeft + static_cast<int>(6.0f * scale) &&
                            b.l >= rcSec.right - static_cast<int>(240.0f * scale)) {
                            bestLeft = b.l;
                            extended = true;
                        }
                    }
                }
                measuredMargin = (static_cast<int>(rcSec.right) - bestLeft) + static_cast<int>(4.0f * scale);
                measuredMargin = std::clamp(measuredMargin,
                                            static_cast<int>(64.0f * scale),
                                            static_cast<int>(240.0f * scale));
            }
            pArr->Release();
        }
        pCond->Release();
    }
    pRoot->Release();
    return measuredMargin;
}

void RunSecondaryClockUiaLoop() {
    HRESULT hrCo = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    IUIAutomation* pUia = nullptr;
    IUIAutomationCacheRequest* pCacheReq = nullptr;

    auto ensureUia = [&]() -> bool {
        if (pUia) return true;
        CoCreateInstance(kClsidCUIAutomation, nullptr, CLSCTX_INPROC_SERVER,
                         kIidIUIAutomation, reinterpret_cast<void**>(&pUia));
        if (!pUia) return false;
        static constexpr GUID kIidIUIAutomation2 =
            { 0x34723aff, 0x0c9d, 0x49d0, { 0x98, 0x96, 0x7a, 0xb5, 0x2d, 0xf8, 0xcd, 0x8a } };
        IUIAutomation2* pUia2 = nullptr;
        if (SUCCEEDED(pUia->QueryInterface(kIidIUIAutomation2, reinterpret_cast<void**>(&pUia2))) && pUia2) {
            pUia2->put_TransactionTimeout(1500);
            pUia2->Release();
        }
        if (SUCCEEDED(pUia->CreateCacheRequest(&pCacheReq)) && pCacheReq) {
            pCacheReq->AddProperty(UIA_BoundingRectanglePropertyId);
        }
        return true;
    };

    while (!g_shuttingDown) {
        ModSettings s = GetSettings();
        if (s.enableSecondaryMonitorTray || s.enableSecondaryMonitorStats) {
            std::vector<HWND> targets;
            {
                std::lock_guard<std::mutex> lock(g_secClockMarginMutex);
                targets = g_activeSecTraysForUia;
            }
            bool anyChanged = false;
            for (HWND hSec : targets) {
                if (g_shuttingDown) break;
                // Win10 usually has a native ClockButton child HWND; only invoke UIA if absent
                HWND hClock = FindWindowExW(hSec, nullptr, L"ClockButton", nullptr);
                if (hClock && IsWindowVisible(hClock)) continue;
                if (!ensureUia()) break;
                int m = MeasureSecondaryClockMarginWithUia(pUia, pCacheReq, hSec);
                if (m > 0) {
                    std::lock_guard<std::mutex> lock(g_secClockMarginMutex);
                    auto it = g_secClockMargins.find(hSec);
                    if (it == g_secClockMargins.end() || it->second != m) {
                        g_secClockMargins[hSec] = m;
                        anyChanged = true;
                    }
                }
            }
            if (anyChanged) {
                SignalSysMonitorWake();
            }
        }
        if (WaitSysMonitorStop(1500)) break;
    }

    if (pCacheReq) pCacheReq->Release();
    if (pUia) pUia->Release();
    if (SUCCEEDED(hrCo)) CoUninitialize();
}

void RunTaskbarSystemMonitorLoop() {
    g_sysMonitorThreadId.store(GetCurrentThreadId());
    const DWORD myPid = GetCurrentProcessId();
    while (!g_shuttingDown) {
        HWND hTray = FindWindowW(L"Shell_TrayWnd", nullptr);
        if (hTray) {
            DWORD trayPid = 0;
            GetWindowThreadProcessId(hTray, &trayPid);
            if (trayPid != 0 && trayPid != myPid) {
                SignalSysMonitorStop();
                g_sysMonitorThreadId.store(0);
                return;
            }
            if (trayPid == myPid) {
                break;
            }
        }
        if (WaitSysMonitorStop(250)) {
            g_sysMonitorThreadId.store(0);
            return;
        }
    }
    if (g_shuttingDown) {
        g_sysMonitorThreadId.store(0);
        return;
    }

    WCHAR mutexName[96]{};
    _snwprintf_s(mutexName, _TRUNCATE, L"Local\\VnLunarAlmanac_TaskbarMonitor_Mutex_%lu", myPid);
    HANDLE hSingleInstMutex = CreateMutexW(nullptr, FALSE, mutexName);
    bool ownsSingleInstMutex = false;
    if (hSingleInstMutex) {
        ULONGLONG waitStart = GetTickCount64();
        while (!g_shuttingDown) {
            DWORD waitM = WaitForSingleObject(hSingleInstMutex, 100);
            if (waitM == WAIT_OBJECT_0 || waitM == WAIT_ABANDONED) {
                ownsSingleInstMutex = true;
                break;
            }
            if (WaitSysMonitorStop(0)) {
                CloseHandle(hSingleInstMutex);
                g_sysMonitorThreadId.store(0);
                return;
            }
            if (GetTickCount64() - waitStart >= 1500ULL) {
                CloseHandle(hSingleInstMutex);
                SignalSysMonitorStop();
                g_sysMonitorThreadId.store(0);
                return;
            }
        }
        if (g_shuttingDown) {
            if (ownsSingleInstMutex) ReleaseMutex(hSingleInstMutex);
            CloseHandle(hSingleInstMutex);
            g_sysMonitorThreadId.store(0);
            return;
        }
    }

    HRESULT hrCoInit = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    g_userOffsetX = LoadPersistedOffsetX();
    g_secUserOffsetX = LoadPersistedSecOffsetX();

    HMODULE hPdh = LoadLibraryExW(L"pdh.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    PdhOpenQueryW_t pPdhOpenQueryW = nullptr;
    PdhAddEnglishCounterW_t pPdhAddEnglishCounterW = nullptr;
    PdhCollectQueryData_t pPdhCollectQueryData = nullptr;
    PdhGetFormattedCounterArrayW_t pPdhGetFormattedCounterArrayW = nullptr;
    PdhCloseQuery_t pPdhCloseQuery = nullptr;

    if (hPdh) {
        pPdhOpenQueryW = reinterpret_cast<PdhOpenQueryW_t>(GetProcAddress(hPdh, "PdhOpenQueryW"));
        pPdhAddEnglishCounterW = reinterpret_cast<PdhAddEnglishCounterW_t>(GetProcAddress(hPdh, "PdhAddEnglishCounterW"));
        pPdhCollectQueryData = reinterpret_cast<PdhCollectQueryData_t>(GetProcAddress(hPdh, "PdhCollectQueryData"));
        pPdhGetFormattedCounterArrayW = reinterpret_cast<PdhGetFormattedCounterArrayW_t>(GetProcAddress(hPdh, "PdhGetFormattedCounterArrayW"));
        pPdhCloseQuery = reinterpret_cast<PdhCloseQuery_t>(GetProcAddress(hPdh, "PdhCloseQuery"));
    }

    HMODULE hIphlp = LoadLibraryExW(L"iphlpapi.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    GetIfTable2_t pGetIfTable2 = hIphlp ? reinterpret_cast<GetIfTable2_t>(GetProcAddress(hIphlp, "GetIfTable2")) : nullptr;
    FreeMibTable_t pFreeMibTable = hIphlp ? reinterpret_cast<FreeMibTable_t>(GetProcAddress(hIphlp, "FreeMibTable")) : nullptr;

    PDH_HQUERY_T hQuery = nullptr;
    PDH_HCOUNTER_T hGpuCounter = nullptr;
    if (pPdhOpenQueryW && pPdhAddEnglishCounterW && pPdhCollectQueryData) {
        if (pPdhOpenQueryW(nullptr, 0, &hQuery) == 0 && hQuery) {
            pPdhAddEnglishCounterW(hQuery, L"\\GPU Engine(*)\\Utilization Percentage", 0, &hGpuCounter);
            pPdhCollectQueryData(hQuery);
        }
    }

    ID2D1Factory* d2dFactory = nullptr;
    IDWriteFactory* dwriteFactory = nullptr;
    D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, &d2dFactory);
    DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory),
                        reinterpret_cast<IUnknown**>(&dwriteFactory));

    IDWriteTextFormat* fmtLabel = nullptr;
    IDWriteTextFormat* fmtValue = nullptr;
    IDWriteTextFormat* fmtCenter = nullptr;
    if (dwriteFactory) {
        dwriteFactory->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_SEMI_BOLD,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        11.0f, L"vi-VN", &fmtLabel);
        dwriteFactory->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_SEMI_BOLD,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        11.0f, L"vi-VN", &fmtValue);
        dwriteFactory->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_SEMI_BOLD,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        10.5f, L"vi-VN", &fmtCenter);
        if (fmtLabel) {
            fmtLabel->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_LEADING);
            fmtLabel->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            fmtLabel->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }
        if (fmtValue) {
            fmtValue->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_TRAILING);
            fmtValue->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            fmtValue->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }
        if (fmtCenter) {
            fmtCenter->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
            fmtCenter->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            fmtCenter->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }
    }

    auto isSystemFontInstalled = [&](PCWSTR familyName) -> bool {
        if (!dwriteFactory || !familyName) return false;
        IDWriteFontCollection* pColl = nullptr;
        if (FAILED(dwriteFactory->GetSystemFontCollection(&pColl, FALSE)) || !pColl) return false;
        UINT32 idx = 0;
        BOOL exists = FALSE;
        HRESULT hr = pColl->FindFamilyName(familyName, &idx, &exists);
        pColl->Release();
        return SUCCEEDED(hr) && exists != FALSE;
    };

    PCWSTR iconFontFamily = isSystemFontInstalled(L"Segoe Fluent Icons") ? L"Segoe Fluent Icons" : L"Segoe MDL2 Assets";
    PCWSTR uiVarFontFamily = isSystemFontInstalled(L"Segoe UI Variable Text") ? L"Segoe UI Variable Text" : L"Segoe UI";

    IDWriteTextFormat* fmtTrayGlyph = nullptr;
    IDWriteTextFormat* fmtTrayOsd = nullptr;
    if (dwriteFactory) {
        dwriteFactory->CreateTextFormat(iconFontFamily, nullptr, DWRITE_FONT_WEIGHT_NORMAL,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        13.5f, L"en-US", &fmtTrayGlyph);
        if (fmtTrayGlyph) {
            fmtTrayGlyph->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
            fmtTrayGlyph->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            fmtTrayGlyph->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }

        dwriteFactory->CreateTextFormat(uiVarFontFamily, nullptr, DWRITE_FONT_WEIGHT_BOLD,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        10.5f, L"en-US", &fmtTrayOsd);
        if (fmtTrayOsd) {
            fmtTrayOsd->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
            fmtTrayOsd->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            fmtTrayOsd->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }
    }

    InitAudioEndpoint();

    HINSTANCE hInst = nullptr;
    GetModuleHandleExW(
        GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
        reinterpret_cast<LPCWSTR>(&RunTaskbarSystemMonitorLoop),
        &hInst);
    if (!hInst) hInst = GetModuleHandleW(nullptr);

    WNDCLASSEXW wc{};
    wc.cbSize = sizeof(wc);
    wc.style = CS_DBLCLKS;
    wc.lpfnWndProc = StatsWidgetWndProc;
    wc.hInstance = hInst;
    wc.hCursor = LoadCursorW(nullptr, IDC_SIZEWE);
    wc.lpszClassName = kStatsWidgetClassName;
    bool statsClassReg = (RegisterClassExW(&wc) != 0);
    if (!statsClassReg) {
        Wh_Log(L"RegisterClassExW failed for %s (err=%lu)", kStatsWidgetClassName, GetLastError());
    }

    WNDCLASSEXW wcSecTray{};
    wcSecTray.cbSize = sizeof(wcSecTray);
    wcSecTray.style = CS_DBLCLKS;
    wcSecTray.lpfnWndProc = SecondaryTrayWidgetWndProc;
    wcSecTray.hInstance = hInst;
    wcSecTray.hCursor = LoadCursorW(nullptr, MAKEINTRESOURCEW(32649));
    wcSecTray.lpszClassName = kSecondaryTrayWidgetClassName;
    bool secTrayClassReg = (RegisterClassExW(&wcSecTray) != 0);
    if (!secTrayClassReg) {
        Wh_Log(L"RegisterClassExW failed for %s (err=%lu)", kSecondaryTrayWidgetClassName, GetLastError());
    }

    g_secPopupD2dFactory = d2dFactory;
    if (dwriteFactory) {
        dwriteFactory->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_SEMI_BOLD,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        13.5f, L"vi-VN", &g_secPopupFmtTitle);
        dwriteFactory->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_NORMAL,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        12.0f, L"vi-VN", &g_secPopupFmtBody);
        dwriteFactory->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_NORMAL,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        10.5f, L"vi-VN", &g_secPopupFmtSmall);
        dwriteFactory->CreateTextFormat(iconFontFamily, nullptr, DWRITE_FONT_WEIGHT_NORMAL,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        14.5f, L"", &g_secPopupFmtIcon);
        dwriteFactory->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_SEMI_BOLD,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        11.0f, L"vi-VN", &g_secPopupFmtCenter);
        dwriteFactory->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_SEMI_BOLD,
                                        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                        12.0f, L"vi-VN", &g_secPopupFmtRight);
        if (g_secPopupFmtTitle) {
            g_secPopupFmtTitle->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_LEADING);
            g_secPopupFmtTitle->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            g_secPopupFmtTitle->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }
        if (g_secPopupFmtBody) {
            g_secPopupFmtBody->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_LEADING);
            g_secPopupFmtBody->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            g_secPopupFmtBody->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
            IDWriteInlineObject* ellipsis = nullptr;
            if (SUCCEEDED(dwriteFactory->CreateEllipsisTrimmingSign(g_secPopupFmtBody, &ellipsis)) && ellipsis) {
                DWRITE_TRIMMING trim{ DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0 };
                g_secPopupFmtBody->SetTrimming(&trim, ellipsis);
                ellipsis->Release();
            }
        }
        if (g_secPopupFmtSmall) {
            g_secPopupFmtSmall->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_LEADING);
            g_secPopupFmtSmall->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            g_secPopupFmtSmall->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }
        if (g_secPopupFmtIcon) {
            g_secPopupFmtIcon->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
            g_secPopupFmtIcon->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            g_secPopupFmtIcon->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }
        if (g_secPopupFmtCenter) {
            g_secPopupFmtCenter->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
            g_secPopupFmtCenter->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            g_secPopupFmtCenter->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }
        if (g_secPopupFmtRight) {
            g_secPopupFmtRight->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_TRAILING);
            g_secPopupFmtRight->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            g_secPopupFmtRight->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        }
    }

    WNDCLASSEXW wcAudioPop{};
    wcAudioPop.cbSize = sizeof(wcAudioPop);
    wcAudioPop.lpfnWndProc = SecondaryAudioPopupWndProc;
    wcAudioPop.hInstance = hInst;
    wcAudioPop.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wcAudioPop.lpszClassName = kSecAudioPopupClassName;
    bool audioPopClassReg = (RegisterClassExW(&wcAudioPop) != 0);
    if (!audioPopClassReg) {
        Wh_Log(L"RegisterClassExW failed for %s (err=%lu)", kSecAudioPopupClassName, GetLastError());
    }

    WNDCLASSEXW wcWifiPop{};
    wcWifiPop.cbSize = sizeof(wcWifiPop);
    wcWifiPop.lpfnWndProc = SecondaryWifiPopupWndProc;
    wcWifiPop.hInstance = hInst;
    wcWifiPop.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wcWifiPop.lpszClassName = kSecWifiPopupClassName;
    bool wifiPopClassReg = (RegisterClassExW(&wcWifiPop) != 0);
    if (!wifiPopClassReg) {
        Wh_Log(L"RegisterClassExW failed for %s (err=%lu)", kSecWifiPopupClassName, GetLastError());
    }

    using CreateWindowInBand_t = HWND(WINAPI*)(DWORD dwExStyle, LPCWSTR lpClassName, LPCWSTR lpWindowName,
                                               DWORD dwStyle, int X, int Y, int nWidth, int nHeight,
                                               HWND hWndParent, HMENU hMenu, HINSTANCE hInstance,
                                               PVOID lpParam, DWORD dwBand);
    auto pCreateWindowInBand = reinterpret_cast<CreateWindowInBand_t>(
        GetProcAddress(GetModuleHandleW(L"user32.dll"), "CreateWindowInBand"));

    HWND hWidget = nullptr;
    if (statsClassReg) {
        if (pCreateWindowInBand) {
            hWidget = pCreateWindowInBand(
                WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TOPMOST,
                kStatsWidgetClassName,
                L"",
                WS_POPUP,
                0, 0, 0, 0,
                nullptr, nullptr, hInst, nullptr, 16 /* ZBID_SYSTEM_TOOLS */);
        }
        if (!hWidget) {
            hWidget = CreateWindowExW(
                WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TOPMOST,
                kStatsWidgetClassName,
                L"",
                WS_POPUP,
                0, 0, 0, 0,
                nullptr, nullptr, hInst, nullptr);
        }
    }
    g_statsWidgetHwnd.store(hWidget);

    auto createPopupWindow = [&](PCWSTR className, bool classRegistered) -> HWND {
        if (!classRegistered) return nullptr;
        HWND hw = nullptr;
        if (pCreateWindowInBand) {
            hw = pCreateWindowInBand(
                WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_TOPMOST,
                className, L"", WS_POPUP, 0, 0, 0, 0,
                nullptr, nullptr, hInst, nullptr, 16 /* ZBID_SYSTEM_TOOLS */);
        }
        if (!hw) {
            hw = CreateWindowExW(
                WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_TOPMOST,
                className, L"", WS_POPUP, 0, 0, 0, 0,
                nullptr, nullptr, hInst, nullptr);
        }
        return hw;
    };
    g_secAudioPopupHwnd = createPopupWindow(kSecAudioPopupClassName, audioPopClassReg);
    g_secWifiPopupHwnd = createPopupWindow(kSecWifiPopupClassName, wifiPopClassReg);

    auto createSecondaryTrayWidget = [&](SecondaryTrayInstance* pInst) -> HWND {
        if (!secTrayClassReg) return nullptr;
        HWND hw = nullptr;
        if (pCreateWindowInBand) {
            hw = pCreateWindowInBand(
                WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TOPMOST,
                kSecondaryTrayWidgetClassName,
                L"",
                WS_POPUP,
                0, 0, 0, 0,
                nullptr, nullptr, hInst, nullptr, 16 /* ZBID_SYSTEM_TOOLS */);
        }
        if (!hw) {
            hw = CreateWindowExW(
                WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TOPMOST,
                kSecondaryTrayWidgetClassName,
                L"",
                WS_POPUP,
                0, 0, 0, 0,
                nullptr, nullptr, hInst, nullptr);
        }
        if (hw) {
            SetWindowLongPtrW(hw, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(pInst));
            RegisterActiveMenuHwnd(hw);
        }
        return hw;
    };

    auto createSecondaryStatsWidget = [&](SecondaryTrayInstance* pInst) -> HWND {
        if (!statsClassReg) return nullptr;
        HWND hw = nullptr;
        if (pCreateWindowInBand) {
            hw = pCreateWindowInBand(
                WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TOPMOST,
                kStatsWidgetClassName,
                L"",
                WS_POPUP,
                0, 0, 0, 0,
                nullptr, nullptr, hInst, nullptr, 16 /* ZBID_SYSTEM_TOOLS */);
        }
        if (!hw) {
            hw = CreateWindowExW(
                WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TOPMOST,
                kStatsWidgetClassName,
                L"",
                WS_POPUP,
                0, 0, 0, 0,
                nullptr, nullptr, hInst, nullptr);
        }
        if (hw) {
            SetWindowLongPtrW(hw, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(pInst));
            RegisterActiveMenuHwnd(hw);
        }
        return hw;
    };

    std::vector<std::unique_ptr<SecondaryTrayInstance>> secondaryInstances;

    HWINEVENTHOOK hTrayShowHideHook = nullptr;
    HWINEVENTHOOK hTrayLocHook = nullptr;
    DWORD hookedTrayTid = 0;
    auto ensureTrayWinEventHook = [&](HWND hTrayWnd) {
        if (!hTrayWnd) return;
        DWORD pid = 0;
        DWORD tid = GetWindowThreadProcessId(hTrayWnd, &pid);
        if (tid != 0 && tid != hookedTrayTid) {
            if (hTrayShowHideHook) {
                UnhookWinEvent(hTrayShowHideHook);
                hTrayShowHideHook = nullptr;
            }
            if (hTrayLocHook) {
                UnhookWinEvent(hTrayLocHook);
                hTrayLocHook = nullptr;
            }
            hTrayShowHideHook = SetWinEventHook(
                EVENT_OBJECT_SHOW, EVENT_OBJECT_HIDE,
                nullptr, TrayWinEventProc, pid, tid, WINEVENT_OUTOFCONTEXT);
            hTrayLocHook = SetWinEventHook(
                EVENT_OBJECT_LOCATIONCHANGE, EVENT_OBJECT_LOCATIONCHANGE,
                nullptr, TrayWinEventProc, pid, tid, WINEVENT_OUTOFCONTEXT);
            hookedTrayTid = tid;
        }
    };

    uint64_t prevIdle = 0, prevKernel = 0, prevUser = 0;
    FILETIME ftIdle{}, ftKernel{}, ftUser{};
    if (GetSystemTimes(&ftIdle, &ftKernel, &ftUser)) {
        prevIdle = FileTimeToU64(ftIdle);
        prevKernel = FileTimeToU64(ftKernel);
        prevUser = FileTimeToU64(ftUser);
    }

    uint64_t prevNetIn = 0, prevNetOut = 0;
    uint32_t prevAdapterSig = 0;
    ULONGLONG prevNetTick = 0;
    if (SampleNetworkOctetsFromIfTable2(pGetIfTable2, pFreeMibTable, prevNetIn, prevNetOut, prevAdapterSig)) {
        prevNetTick = GetTickCount64();
    }

    LiveSystemMetrics metrics{};
    ULONGLONG lastSampleTick = 0;
    ULONGLONG lastNetDetectTick = 0;
    ULONGLONG lastThemeCheckTick = 0;
    bool cachedLightTheme = IsLightSystemThemeFallback();
    uint64_t metricsGen = 1;
    uint64_t lastPrimaryMetricsGen = 0;
    uint32_t lastMetricsColsMask = 0xFFFFFFFFu;
    uint64_t lastBuiltColsGen = 0;
    bool lastBuiltColsLightTheme = false;
    std::vector<StatsColumn> cachedCols;
    float cachedDipW = 32.0f;
    LayeredPopupSurface primaryStatsSurface{};
    int lastRenderedPxW = 0, lastRenderedPxH = 0;
    int lastPlacedX = -99999, lastPlacedY = -99999;
    float animPrimaryStatsX = 0.0f;
    bool hasAnimPrimaryStatsX = false;
    bool lastRenderedLightTheme = false;
    float lastRenderedDpi = 0.0f;
    int lastAudioPopupVolPct = -1;
    bool lastAudioPopupMuted = false;

    auto sampleMetricsNow = [&](ModSettings const& s) {
        ULONGLONG now = GetTickCount64();
        if (now - lastSampleTick < 950) return;
        lastSampleTick = now;

        bool pdhCollected = false;
        if (hQuery && pPdhCollectQueryData && s.showGpuStats) {
            pdhCollected = (pPdhCollectQueryData(hQuery) == 0);
        }

        if (s.showCpuStats) {
            FILETIME curI{}, curK{}, curU{};
            if (GetSystemTimes(&curI, &curK, &curU)) {
                uint64_t iDiff = FileTimeToU64(curI) - prevIdle;
                uint64_t kDiff = FileTimeToU64(curK) - prevKernel;
                uint64_t uDiff = FileTimeToU64(curU) - prevUser;
                prevIdle = FileTimeToU64(curI);
                prevKernel = FileTimeToU64(curK);
                prevUser = FileTimeToU64(curU);
                uint64_t totalSys = kDiff + uDiff;
                if (totalSys > 0 && totalSys >= iDiff) {
                    uint64_t busy = totalSys - iDiff;
                    metrics.cpuPercent = std::clamp(
                        static_cast<int>((busy * 100ULL + totalSys / 2) / totalSys), 0, 100);
                }
            }
        }

        if (s.showRamStats) {
            MEMORYSTATUSEX mem{};
            mem.dwLength = sizeof(mem);
            if (GlobalMemoryStatusEx(&mem)) {
                metrics.ramPercent = std::clamp(static_cast<int>(mem.dwMemoryLoad), 0, 100);
                constexpr double kBytesPerGb = 1024.0 * 1024.0 * 1024.0;
                metrics.ramTotalGb = static_cast<double>(mem.ullTotalPhys) / kBytesPerGb;
                metrics.ramUsedGb = static_cast<double>(mem.ullTotalPhys - mem.ullAvailPhys) / kBytesPerGb;
            }
        }

        if (s.showGpuStats && pdhCollected && hGpuCounter && pPdhGetFormattedCounterArrayW) {
            DWORD bufSize = 0, itemCount = 0;
            PDH_STATUS_T st = pPdhGetFormattedCounterArrayW(hGpuCounter, kPdhFmtDouble, &bufSize, &itemCount, nullptr);
            for (int attempt = 0; attempt < 2 && st == kPdhMoreData && bufSize > 0 && bufSize <= 16 * 1024 * 1024; ++attempt) {
                std::vector<BYTE> buf(bufSize);
                auto* items = reinterpret_cast<PdhFmtCounterValueItemW*>(buf.data());
                st = pPdhGetFormattedCounterArrayW(hGpuCounter, kPdhFmtDouble, &bufSize, &itemCount, items);
                if (st == 0) {
                    std::unordered_map<std::wstring, double> engineGpu;
                    for (DWORD i = 0; i < itemCount; i++) {
                        if ((items[i].FmtValue.CStatus == 0 || items[i].FmtValue.CStatus == 1) &&
                            items[i].FmtValue.doubleValue > 0.0001 && items[i].szName) {
                            PCWSTR pEng = wcsstr(items[i].szName, L"_luid_");
                            std::wstring engineKey = pEng ? std::wstring(pEng) : std::wstring(items[i].szName);
                            engineGpu[engineKey] += items[i].FmtValue.doubleValue;
                        }
                    }
                    double maxEngineGpu = 0.0;
                    for (const auto& kv : engineGpu) {
                        maxEngineGpu = std::max(maxEngineGpu, std::min(100.0, kv.second));
                    }
                    metrics.gpuPercent = std::clamp(static_cast<int>(maxEngineGpu + 0.5), 0, 100);
                    break;
                }
            }
        }

        if (!s.showNetStats) {
            prevNetTick = 0;
        }
        if (s.showNetStats) {
            uint64_t curIn = 0, curOut = 0;
            uint32_t curSig = 0;
            bool hwWifi = false, hwEth = false, hwConn = false;
            bool sampleLinkState = s.enableSecondaryMonitorTray;
            if (SampleNetworkOctetsFromIfTable2(pGetIfTable2, pFreeMibTable, curIn, curOut, curSig,
                                                sampleLinkState ? &hwWifi : nullptr,
                                                sampleLinkState ? &hwEth : nullptr,
                                                sampleLinkState ? &hwConn : nullptr)) {
                ULONGLONG netNow = GetTickCount64();
                if (sampleLinkState) {
                    g_hasActiveWifi.store(hwWifi);
                    g_hasActiveEthernet.store(hwEth);
                    g_hasActiveNetwork.store(hwConn);
                    lastNetDetectTick = netNow;
                }
                if (prevNetTick != 0 && netNow > prevNetTick && curSig == prevAdapterSig &&
                    curIn >= prevNetIn && curOut >= prevNetOut) {
                    double elapsedSec = static_cast<double>(netNow - prevNetTick) / 1000.0;
                    if (elapsedSec > 0.05) {
                        metrics.netDownBytesPerSec = static_cast<double>(curIn - prevNetIn) / elapsedSec;
                        metrics.netUpBytesPerSec = static_cast<double>(curOut - prevNetOut) / elapsedSec;
                    }
                } else {
                    metrics.netDownBytesPerSec = 0.0;
                    metrics.netUpBytesPerSec = 0.0;
                }
                prevNetIn = curIn;
                prevNetOut = curOut;
                prevAdapterSig = curSig;
                prevNetTick = netNow;
            } else {
                if (sampleLinkState) {
                    g_hasActiveWifi.store(hwWifi);
                    g_hasActiveEthernet.store(hwEth);
                    g_hasActiveNetwork.store(hwConn);
                    lastNetDetectTick = GetTickCount64();
                }
                metrics.netDownBytesPerSec = 0.0;
                metrics.netUpBytesPerSec = 0.0;
                prevNetTick = 0;
            }
        }

        metrics.pingMs = g_livePingMs.load();
        ++metricsGen;
    };

    bool anySecondaryAnimating = false;
    auto updateWidgetPresentation = [&](const ModSettings& settings, bool forceRedraw) {
        anySecondaryAnimating = false;
        if (!d2dFactory || !fmtLabel || !fmtValue || !fmtCenter) return;

        if (metrics.pingMs != g_livePingMs.load()) {
            metrics.pingMs = g_livePingMs.load();
            ++metricsGen;
        }
        uint32_t curColsMask = (settings.showCpuStats ? 1u : 0u) |
                               (settings.showGpuStats ? 2u : 0u) |
                               (settings.showRamStats ? 4u : 0u) |
                               (settings.showNetStats ? 8u : 0u) |
                               (settings.showPingStats ? 16u : 0u);
        if (curColsMask != lastMetricsColsMask) {
            lastMetricsColsMask = curColsMask;
            ++metricsGen;
        }

        ULONGLONG nowPresTick = GetTickCount64();
        if (forceRedraw || lastThemeCheckTick == 0 || (nowPresTick - lastThemeCheckTick >= 2500ULL)) {
            cachedLightTheme = IsLightSystemThemeFallback();
            lastThemeCheckTick = nowPresTick;
        }
        bool lightTheme = cachedLightTheme;

        float padX = 8.0f;
        float colGap = 11.0f;
        if (forceRedraw || lastBuiltColsGen != metricsGen || lastBuiltColsLightTheme != lightTheme) {
            cachedCols = BuildActiveColumns(settings, metrics, lightTheme);
            cachedDipW = padX * 2.0f;
            for (size_t i = 0; i < cachedCols.size(); i++) {
                cachedDipW += cachedCols[i].widthDip;
                if (i + 1 < cachedCols.size()) cachedDipW += colGap;
            }
            lastBuiltColsGen = metricsGen;
            lastBuiltColsLightTheme = lightTheme;
        }
        const auto& cols = cachedCols;
        float dipW = cachedDipW;
        float baseDipH = 36.0f;

        // =========================================================================
        // 1. Primary Taskbar Stats Presentation (hWidget)
        // =========================================================================
        bool primaryStatsShown = false;
        if (hWidget && settings.enableTaskbarSystemStats && !cols.empty()) {
            HWND hTrayWnd = FindWindowW(L"Shell_TrayWnd", nullptr);
            if (hTrayWnd && IsWindowVisible(hTrayWnd) && !IsWindowCloakedByDwm(hTrayWnd)) {
                g_cachedPrimaryTrayHwnd.store(hTrayWnd);
                ensureTrayWinEventHook(hTrayWnd);
                RECT rcTray{};
                if (GetWindowRect(hTrayWnd, &rcTray) &&
                    (rcTray.right - rcTray.left) >= 200 &&
                    (rcTray.bottom - rcTray.top) >= 24 &&
                    (rcTray.right - rcTray.left) > (rcTray.bottom - rcTray.top)) { // Horizontal taskbar only

                    float dpi = static_cast<float>(GetWindowDpiSafe(hTrayWnd));
                    float scale = dpi / 96.0f;

                    float primaryDipH = baseDipH;
                    int pxW = std::max(32, static_cast<int>(std::ceil(dipW * scale)));
                    int pxH = std::max(24, static_cast<int>(std::ceil(primaryDipH * scale)));
                    int trayH = rcTray.bottom - rcTray.top;
                    if (pxH > trayH - 4) {
                        pxH = std::max(22, trayH - 4);
                        primaryDipH = static_cast<float>(pxH) / scale;
                    }

                    // Auto-Hide Taskbar & Fullscreen visibility check
                    bool primaryAllowed = true;
                    HMONITOR hMon = MonitorFromWindow(hTrayWnd, MONITOR_DEFAULTTONEAREST);
                    if (hMon) {
                        MONITORINFO mi{};
                        mi.cbSize = sizeof(mi);
                        if (GetMonitorInfoW(hMon, &mi)) {
                            RECT rcVis{};
                            bool hasIntersect = IntersectRect(&rcVis, &rcTray, &mi.rcMonitor) != FALSE;
                            int visibleH = hasIntersect ? (rcVis.bottom - rcVis.top) : 0;
                            int visibleW = hasIntersect ? (rcVis.right - rcVis.left) : 0;
                            int minVisH = std::max(14, pxH / 2);
                            if (!hasIntersect || visibleH < minVisH || visibleW < 100) {
                                primaryAllowed = false;
                            } else if (IsTrueFullscreenAppActive(hTrayWnd, mi.rcMonitor)) {
                                primaryAllowed = false;
                            }
                        }
                    }

                    if (primaryAllowed || g_isDraggingWidget || g_isContextMenuOpen) {
                        // Win10: TrayNotifyWnd.left is the exact left boundary of the system tray (^ chevron)
                        int trayLeftX = rcTray.right - static_cast<int>(210.0f * scale);
                        HWND hNotifyWnd = FindWindowExW(hTrayWnd, nullptr, L"TrayNotifyWnd", nullptr);
                        if (hNotifyWnd) {
                            RECT rcNotify{};
                            if (GetWindowRect(hNotifyWnd, &rcNotify) &&
                                rcNotify.left > rcTray.left + 100 &&
                                rcNotify.left < rcTray.right - 40) {
                                trayLeftX = rcNotify.left;
                            }
                        }
                        int baseDefaultX = trayLeftX - pxW - static_cast<int>(8.0f * scale);
                        int minAllowedX = rcTray.left + static_cast<int>(4.0f * scale);
                        int maxAllowedX = std::max(minAllowedX, trayLeftX - pxW - 2);
                        g_cachedBaseDefaultX.store(baseDefaultX);
                        g_cachedMinAllowedX.store(minAllowedX);
                        g_cachedMaxAllowedX.store(maxAllowedX);

                        int desiredPrimaryX = std::clamp(baseDefaultX + g_userOffsetX.load(), minAllowedX, maxAllowedX);
                        bool draggingPrimaryStats = g_isDraggingWidget.load() && (g_draggedHwnd.load() == hWidget);
                        if (draggingPrimaryStats || !hasAnimPrimaryStatsX || std::abs(desiredPrimaryX - animPrimaryStatsX) > 180.0f) {
                            animPrimaryStatsX = static_cast<float>(desiredPrimaryX);
                            hasAnimPrimaryStatsX = true;
                        } else if (std::abs(desiredPrimaryX - animPrimaryStatsX) > 0.5f) {
                            animPrimaryStatsX += (static_cast<float>(desiredPrimaryX) - animPrimaryStatsX) * 0.28f;
                            if (std::abs(desiredPrimaryX - animPrimaryStatsX) <= 0.6f) {
                                animPrimaryStatsX = static_cast<float>(desiredPrimaryX);
                            } else {
                                anySecondaryAnimating = true;
                            }
                        } else {
                            animPrimaryStatsX = static_cast<float>(desiredPrimaryX);
                        }
                        int targetX = static_cast<int>(std::round(animPrimaryStatsX));
                        int targetY = rcTray.top + (trayH - pxH) / 2;

                        bool needBitmapRedraw = forceRedraw || (metricsGen != lastPrimaryMetricsGen) ||
                                                (pxW != lastRenderedPxW) || (pxH != lastRenderedPxH) ||
                                                (lightTheme != lastRenderedLightTheme) ||
                                                (std::abs(dpi - lastRenderedDpi) > 0.5f);

                        bool wasVisible = IsWindowVisible(hWidget) != FALSE;
                        bool posChanged = (targetX != lastPlacedX) || (targetY != lastPlacedY);
                        bool zOrderBehindTray = !wasVisible || IsTrayCoveringWidget(hTrayWnd, hWidget);

                        if (needBitmapRedraw) {
                            RenderStatsBitmapToLayeredWindow(
                                hWidget, primaryStatsSurface, cols, d2dFactory, fmtLabel, fmtValue, fmtCenter,
                                pxW, pxH, dipW, primaryDipH, dpi, lightTheme, padX, colGap, targetX, targetY);
                            lastRenderedPxW = pxW;
                            lastRenderedPxH = pxH;
                            lastRenderedLightTheme = lightTheme;
                            lastRenderedDpi = dpi;
                            lastPlacedX = targetX;
                            lastPlacedY = targetY;
                            lastPrimaryMetricsGen = metricsGen;
                        }

                        if (!wasVisible) {
                            ShowWindow(hWidget, SW_SHOWNOACTIVATE);
                            SetWindowPos(hWidget, HWND_TOPMOST, targetX, targetY, pxW, pxH,
                                         SWP_NOACTIVATE | SWP_NOSENDCHANGING);
                            lastPlacedX = targetX;
                            lastPlacedY = targetY;
                        } else if (!draggingPrimaryStats && (posChanged || zOrderBehindTray || forceRedraw)) {
                            SetWindowPos(hWidget, HWND_TOPMOST, targetX, targetY, pxW, pxH,
                                         SWP_NOACTIVATE | SWP_NOSENDCHANGING);
                            lastPlacedX = targetX;
                            lastPlacedY = targetY;
                        }
                        primaryStatsShown = true;
                    }
                }
            }
        }

        if (!primaryStatsShown) {
            if (!g_isDraggingWidget && !g_isContextMenuOpen && hWidget && IsWindowVisible(hWidget)) {
                ShowWindow(hWidget, SW_HIDE);
            }
        }

        // =========================================================================
        // 2. Secondary Monitors Presentation (Multi-Tray & Secondary Stats)
        // =========================================================================
        std::vector<HWND> currentSecTrays;
        HWND hFindSec = nullptr;
        while ((hFindSec = FindWindowExW(nullptr, hFindSec, L"Shell_SecondaryTrayWnd", nullptr)) != nullptr) {
            currentSecTrays.push_back(hFindSec);
        }

        // Reconcile removed secondary monitors
        for (auto it = secondaryInstances.begin(); it != secondaryInstances.end(); ) {
            bool stillPresent = false;
            for (HWND h : currentSecTrays) {
                if (h == (*it)->hSecondaryTray && IsWindow(h)) {
                    stillPresent = true;
                    break;
                }
            }
            if (!stillPresent) {
                if ((*it)->hTrayWidget &&
                    (g_audioPopupState.anchorWidget == (*it)->hTrayWidget ||
                     g_wifiPopupState.anchorWidget == (*it)->hTrayWidget)) {
                    CloseAllSecondaryPopups();
                }
                {
                    std::lock_guard<std::mutex> lock(g_secClockMarginMutex);
                    g_secClockMargins.erase((*it)->hSecondaryTray);
                }
                (*it)->traySurface.Release();
                (*it)->statsSurface.Release();
                if ((*it)->hTrayWidget && IsWindow((*it)->hTrayWidget)) {
                    UnregisterActiveMenuHwnd((*it)->hTrayWidget);
                    SetWindowLongPtrW((*it)->hTrayWidget, GWLP_USERDATA, 0);
                    DestroyWindow((*it)->hTrayWidget);
                }
                if ((*it)->hStatsWidget && IsWindow((*it)->hStatsWidget)) {
                    UnregisterActiveMenuHwnd((*it)->hStatsWidget);
                    SetWindowLongPtrW((*it)->hStatsWidget, GWLP_USERDATA, 0);
                    DestroyWindow((*it)->hStatsWidget);
                }
                it = secondaryInstances.erase(it);
            } else {
                ++it;
            }
        }

        // Add new secondary monitors
        for (HWND hSec : currentSecTrays) {
            bool found = false;
            for (const auto& entry : secondaryInstances) {
                if (entry->hSecondaryTray == hSec) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                auto newInst = std::make_unique<SecondaryTrayInstance>();
                newInst->hSecondaryTray = hSec;
                newInst->userOffsetX = g_secUserOffsetX.load();
                secondaryInstances.push_back(std::move(newInst));
            }
        }

        {
            AcquireSRWLockExclusive(&g_watchedTraysLock);
            g_watchedSecondaryTrayHwnds = currentSecTrays;
            ReleaseSRWLockExclusive(&g_watchedTraysLock);
        }

        bool curWifi = g_hasActiveWifi.load();
        bool curEth = g_hasActiveEthernet.load();
        bool curNet = g_hasActiveNetwork.load();
        float curMasterVol = g_liveMasterVolume.load();
        bool curMuted = g_liveMasterMuted.load();
        int curVolPct = std::clamp(static_cast<int>(curMasterVol * 100.0f + 0.5f), 0, 100);
        ULONGLONG nowOsdTick = GetTickCount64();

        // Sync audio device/volume changes once per frame (outside secondary monitor loop so 3+ monitors never miss or double-redraw)
        bool audioPopupVolChanged = (curVolPct != lastAudioPopupVolPct) || (curMuted != lastAudioPopupMuted);
        lastAudioPopupVolPct = curVolPct;
        lastAudioPopupMuted = curMuted;
        if (g_audioDefaultDeviceChanged.exchange(false)) {
            RebindAudioEndpointVolume();
            if (g_secAudioPopupHwnd && IsWindowVisible(g_secAudioPopupHwnd) && !g_audioPopupState.draggingSlider) {
                EnumerateAudioOutputDevices(g_audioPopupState.devices, g_audioPopupState.fxSoundManaging, g_audioPopupState.fxExePath);
                ApplyPendingFxTarget(g_audioPopupState);
                UpdateAudioPopupPlayingState(g_audioPopupState, false);
                RenderAudioPopup();
                SetTimer(g_secAudioPopupHwnd, kTimerLiveSyncAudioPopup, 180, nullptr);
            }
        } else if (audioPopupVolChanged && g_secAudioPopupHwnd && IsWindowVisible(g_secAudioPopupHwnd) && !g_audioPopupState.draggingSlider) {
            RenderAudioPopup();
        }

        {
            std::lock_guard<std::mutex> lock(g_secClockMarginMutex);
            g_activeSecTraysForUia.clear();
            for (const auto& instPtr : secondaryInstances) {
                if (instPtr && instPtr->hSecondaryTray) g_activeSecTraysForUia.push_back(instPtr->hSecondaryTray);
            }
        }
        for (auto& instPtr : secondaryInstances) {
            SecondaryTrayInstance& inst = *instPtr;
            HWND hSec = inst.hSecondaryTray;
            if (!hSec || !IsWindow(hSec)) continue;
            if (!IsWindowVisible(hSec) || IsWindowCloakedByDwm(hSec)) {
                if (inst.hTrayWidget && IsWindowVisible(inst.hTrayWidget)) ShowWindow(inst.hTrayWidget, SW_HIDE);
                if (inst.hStatsWidget && IsWindowVisible(inst.hStatsWidget)) ShowWindow(inst.hStatsWidget, SW_HIDE);
                continue;
            }

            // Visibility, orientation, and Auto-Hide check for this secondary monitor
            RECT rcSec{};
            if (!GetWindowRect(hSec, &rcSec) ||
                (rcSec.right - rcSec.left) < 100 ||
                (rcSec.bottom - rcSec.top) < 20 ||
                (rcSec.right - rcSec.left) <= (rcSec.bottom - rcSec.top)) { // Horizontal taskbar only
                if (inst.hTrayWidget && IsWindowVisible(inst.hTrayWidget)) ShowWindow(inst.hTrayWidget, SW_HIDE);
                if (inst.hStatsWidget && IsWindowVisible(inst.hStatsWidget)) ShowWindow(inst.hStatsWidget, SW_HIDE);
                continue;
            }

            int secTrayH = rcSec.bottom - rcSec.top;
            float secDpi = static_cast<float>(GetWindowDpiSafe(hSec));
            if (secDpi < 24.0f) secDpi = 96.0f;
            float secScale = secDpi / 96.0f;

            HMONITOR hSecMon = MonitorFromWindow(hSec, MONITOR_DEFAULTTONEAREST);
            if (hSecMon) {
                MONITORINFO mi{};
                mi.cbSize = sizeof(mi);
                if (GetMonitorInfoW(hSecMon, &mi)) {
                    RECT rcVis{};
                    bool hasIntersect = IntersectRect(&rcVis, &rcSec, &mi.rcMonitor) != FALSE;
                    int visibleH = hasIntersect ? (rcVis.bottom - rcVis.top) : 0;
                    int visibleW = hasIntersect ? (rcVis.right - rcVis.left) : 0;
                    if (!hasIntersect || visibleH < 14 || visibleW < 100) {
                        if (inst.hTrayWidget && IsWindowVisible(inst.hTrayWidget)) ShowWindow(inst.hTrayWidget, SW_HIDE);
                        if (inst.hStatsWidget && IsWindowVisible(inst.hStatsWidget)) ShowWindow(inst.hStatsWidget, SW_HIDE);
                        continue;
                    }
                    if (IsTrueFullscreenAppActive(hSec, mi.rcMonitor)) {
                        if (inst.hTrayWidget && IsWindowVisible(inst.hTrayWidget)) ShowWindow(inst.hTrayWidget, SW_HIDE);
                        if (inst.hStatsWidget && IsWindowVisible(inst.hStatsWidget)) ShowWindow(inst.hStatsWidget, SW_HIDE);
                        continue;
                    }
                }
            }

            // Secondary clock + notification bell dynamic margin (auto-adapts when DND / notification bell appears or hides):
            int clockMargin = static_cast<int>(6.0f * secScale);
            HWND hClock = FindWindowExW(hSec, nullptr, L"ClockButton", nullptr);
            if (hClock && IsWindowVisible(hClock)) {
                RECT rcClock{};
                GetWindowRect(hClock, &rcClock);
                clockMargin = rcSec.right - rcClock.left + static_cast<int>(4.0f * secScale);
            } else {
                int uiaMargin = 0;
                {
                    std::lock_guard<std::mutex> lock(g_secClockMarginMutex);
                    auto it = g_secClockMargins.find(hSec);
                    if (it != g_secClockMargins.end() && it->second > 0) {
                        uiaMargin = it->second;
                    }
                }
                if (uiaMargin > 0) {
                    clockMargin = uiaMargin;
                } else {
                    clockMargin = static_cast<int>((settings.enableTaskbarClock ? 112.0f : 72.0f) * secScale);
                }
            }

            // 1. Secondary Tray Presentation
            int secTrayPxW = 0;
            int targetTrayX = rcSec.right - clockMargin;
            if (!settings.enableSecondaryMonitorTray) {
                if (inst.hTrayWidget && IsWindowVisible(inst.hTrayWidget)) ShowWindow(inst.hTrayWidget, SW_HIDE);
            } else {
                if (!inst.hTrayWidget) {
                    inst.hTrayWidget = createSecondaryTrayWidget(&inst);
                }

                float secDipW = 64.0f;
                float secTrayDipH = 36.0f;
                secTrayPxW = std::max(32, static_cast<int>(std::ceil(secDipW * secScale)));
                int secTrayPxH = std::max(22, std::min(secTrayH - 4, static_cast<int>(std::ceil(secTrayDipH * secScale))));
                secTrayDipH = static_cast<float>(secTrayPxH) / secScale;

                int desiredTrayX = rcSec.right - clockMargin - secTrayPxW;
                if (!inst.hasAnimTrayX || std::abs(desiredTrayX - inst.animTrayX) > 180.0f) {
                    inst.animTrayX = static_cast<float>(desiredTrayX);
                    inst.hasAnimTrayX = true;
                } else if (std::abs(desiredTrayX - inst.animTrayX) > 0.5f) {
                    inst.animTrayX += (static_cast<float>(desiredTrayX) - inst.animTrayX) * 0.28f;
                    if (std::abs(desiredTrayX - inst.animTrayX) <= 0.6f) {
                        inst.animTrayX = static_cast<float>(desiredTrayX);
                    } else {
                        anySecondaryAnimating = true;
                    }
                } else {
                    inst.animTrayX = static_cast<float>(desiredTrayX);
                }
                targetTrayX = static_cast<int>(std::round(inst.animTrayX));
                int targetTrayY = rcSec.top + (secTrayH - secTrayPxH) / 2;

                // Smooth Fluent hover pill fade
                bool wifiPopVis = (g_secWifiPopupHwnd && IsWindowVisible(g_secWifiPopupHwnd) && g_wifiPopupState.anchorWidget == inst.hTrayWidget);
                bool audioPopVis = (g_secAudioPopupHwnd && IsWindowVisible(g_secAudioPopupHwnd) && g_audioPopupState.anchorWidget == inst.hTrayWidget);
                float targetWfA = (inst.hoverZone == TrayHoverZone::Wifi || wifiPopVis) ? 1.0f : 0.0f;
                float targetAuA = (inst.hoverZone == TrayHoverZone::Audio || audioPopVis) ? 1.0f : 0.0f;
                bool hoverAnimChanged = false;
                if (std::abs(targetWfA - inst.wifiHoverAlpha) > 0.015f) {
                    inst.wifiHoverAlpha += (targetWfA - inst.wifiHoverAlpha) * 0.32f;
                    if (std::abs(targetWfA - inst.wifiHoverAlpha) <= 0.02f) inst.wifiHoverAlpha = targetWfA;
                    else anySecondaryAnimating = true;
                    hoverAnimChanged = true;
                }
                if (std::abs(targetAuA - inst.audioHoverAlpha) > 0.015f) {
                    inst.audioHoverAlpha += (targetAuA - inst.audioHoverAlpha) * 0.32f;
                    if (std::abs(targetAuA - inst.audioHoverAlpha) <= 0.02f) inst.audioHoverAlpha = targetAuA;
                    else anySecondaryAnimating = true;
                    hoverAnimChanged = true;
                }

                bool showVolOsd = (nowOsdTick < inst.volumeOsdExpiryTick);
                float targetOsdA = showVolOsd ? 1.0f : 0.0f;
                bool osdAnimChanged = false;
                if (std::abs(targetOsdA - inst.volOsdAlpha) > 0.015f) {
                    inst.volOsdAlpha += (targetOsdA - inst.volOsdAlpha) * 0.25f;
                    if (std::abs(targetOsdA - inst.volOsdAlpha) <= 0.02f) inst.volOsdAlpha = targetOsdA;
                    else anySecondaryAnimating = true;
                    osdAnimChanged = true;
                }

                bool volChanged = (curVolPct != inst.lastVolumePercent) || (curMuted != inst.lastMuted);
                bool trayBitmapDirty = forceRedraw ||
                                       (secTrayPxW != inst.lastTrayW) || (secTrayPxH != inst.lastTrayH) ||
                                       (lightTheme != inst.lastLightTheme) ||
                                       (std::abs(secDpi - inst.lastDpi) > 0.5f) ||
                                       volChanged ||
                                       (curWifi != inst.lastHasWifi) ||
                                       (curEth != inst.lastHasEthernet) ||
                                       (curNet != inst.lastHasNetwork) ||
                                       (inst.hoverZone != inst.lastHoverZone) ||
                                       (wifiPopVis != inst.lastWifiPopupOpen) ||
                                       (audioPopVis != inst.lastAudioPopupOpen) ||
                                       hoverAnimChanged ||
                                       osdAnimChanged ||
                                       (showVolOsd != inst.lastShowVolOsd);
                bool trayPosChanged = (targetTrayX != inst.lastTrayX) || (targetTrayY != inst.lastTrayY);

                bool trayWasVis = IsWindowVisible(inst.hTrayWidget) != FALSE;
                inst.lastTrayX = targetTrayX;
                inst.lastTrayY = targetTrayY;
                inst.lastTrayW = secTrayPxW;
                inst.lastTrayH = secTrayPxH;
                inst.lastLightTheme = lightTheme;
                inst.lastDpi = secDpi;
                inst.lastVolumePercent = curVolPct;
                inst.lastMuted = curMuted;
                inst.lastHasWifi = curWifi;
                inst.lastHasEthernet = curEth;
                inst.lastHasNetwork = curNet;
                inst.lastHoverZone = inst.hoverZone;
                inst.lastWifiPopupOpen = wifiPopVis;
                inst.lastAudioPopupOpen = audioPopVis;
                inst.lastShowVolOsd = showVolOsd;

                if (trayBitmapDirty) {
                    RenderSecondaryTrayBitmap(
                        inst.hTrayWidget, inst, d2dFactory,
                        fmtTrayGlyph, fmtTrayOsd,
                        secTrayPxW, secTrayPxH, secDipW, secTrayDipH,
                        secDpi, lightTheme,
                        curWifi, curEth, curNet,
                        curMasterVol, curMuted, showVolOsd,
                        targetTrayX, targetTrayY);
                }

                if (!trayWasVis) {
                    ShowWindow(inst.hTrayWidget, SW_SHOWNOACTIVATE);
                }
                ULONGLONG nowTrayTick = GetTickCount64();
                bool needTrayZ = (!trayWasVis) || (nowTrayTick - inst.lastTrayZTick >= 500);
                if (trayPosChanged && !trayBitmapDirty) {
                    SetWindowPos(inst.hTrayWidget, HWND_TOPMOST, targetTrayX, targetTrayY, 0, 0,
                                 SWP_NOSIZE | SWP_NOACTIVATE | (needTrayZ ? 0 : SWP_NOZORDER));
                    if (needTrayZ) inst.lastTrayZTick = nowTrayTick;
                } else if (needTrayZ) {
                    SetWindowPos(inst.hTrayWidget, HWND_TOPMOST, targetTrayX, targetTrayY, 0, 0,
                                 SWP_NOSIZE | SWP_NOACTIVATE | SWP_NOMOVE);
                    inst.lastTrayZTick = nowTrayTick;
                }
            }

            // 2. Secondary Stats Presentation (Fully Decoupled)
            if (!settings.enableSecondaryMonitorStats || cols.empty()) {
                if (inst.hStatsWidget && IsWindowVisible(inst.hStatsWidget)) ShowWindow(inst.hStatsWidget, SW_HIDE);
            } else {
                if (!inst.hStatsWidget) {
                    inst.hStatsWidget = createSecondaryStatsWidget(&inst);
                }

                float secStatsDipH = baseDipH;
                int secStatsPxW = std::max(32, static_cast<int>(std::ceil(dipW * secScale)));
                int secStatsPxH = std::max(22, std::min(secTrayH - 4, static_cast<int>(std::ceil(secStatsDipH * secScale))));
                secStatsDipH = static_cast<float>(secStatsPxH) / secScale;

                int rightAnchor = settings.enableSecondaryMonitorTray ? targetTrayX : (rcSec.right - clockMargin);
                int baseDefaultSecX = rightAnchor - secStatsPxW - static_cast<int>(8.0f * secScale);
                int minAllowedSecX = rcSec.left + static_cast<int>(4.0f * secScale);
                int maxAllowedSecX = std::max(minAllowedSecX, rightAnchor - secStatsPxW - 2);
                inst.baseDefaultX = baseDefaultSecX;
                inst.minAllowedX = minAllowedSecX;
                inst.maxAllowedX = maxAllowedSecX;

                int desiredStatsX = std::clamp(baseDefaultSecX + inst.userOffsetX, minAllowedSecX, maxAllowedSecX);
                bool draggingThisStats = g_isDraggingWidget.load() && (g_draggedHwnd.load() == inst.hStatsWidget);
                if (draggingThisStats || !inst.hasAnimStatsX || std::abs(desiredStatsX - inst.animStatsX) > 180.0f) {
                    inst.animStatsX = static_cast<float>(desiredStatsX);
                    inst.hasAnimStatsX = true;
                } else if (std::abs(desiredStatsX - inst.animStatsX) > 0.5f) {
                    inst.animStatsX += (static_cast<float>(desiredStatsX) - inst.animStatsX) * 0.28f;
                    if (std::abs(desiredStatsX - inst.animStatsX) <= 0.6f) {
                        inst.animStatsX = static_cast<float>(desiredStatsX);
                    } else {
                        anySecondaryAnimating = true;
                    }
                } else {
                    inst.animStatsX = static_cast<float>(desiredStatsX);
                }
                int targetStatsX = static_cast<int>(std::round(inst.animStatsX));
                int targetStatsY = rcSec.top + (secTrayH - secStatsPxH) / 2;

                bool statsBitmapDirty = forceRedraw || (metricsGen != inst.lastStatsMetricsGen) ||
                                        (secStatsPxW != inst.lastStatsW) || (secStatsPxH != inst.lastStatsH) ||
                                        (lightTheme != inst.lastStatsLightTheme) ||
                                        (std::abs(secDpi - inst.lastStatsDpi) > 0.5f);
                bool statsPosChanged = (targetStatsX != inst.lastStatsX) || (targetStatsY != inst.lastStatsY);
                bool statsWasVis = IsWindowVisible(inst.hStatsWidget) != FALSE;

                inst.lastStatsX = targetStatsX;
                inst.lastStatsY = targetStatsY;
                inst.lastStatsW = secStatsPxW;
                inst.lastStatsH = secStatsPxH;

                if (statsBitmapDirty) {
                    RenderStatsBitmapToLayeredWindow(
                        inst.hStatsWidget, inst.statsSurface, cols, d2dFactory,
                        fmtLabel, fmtValue, fmtCenter,
                        secStatsPxW, secStatsPxH, dipW, secStatsDipH,
                        secDpi, lightTheme, padX, colGap,
                        targetStatsX, targetStatsY);
                    inst.lastStatsMetricsGen = metricsGen;
                    inst.lastStatsLightTheme = lightTheme;
                    inst.lastStatsDpi = secDpi;
                }

                if (!statsWasVis) {
                    ShowWindow(inst.hStatsWidget, SW_SHOWNOACTIVATE);
                }
                ULONGLONG nowStatsTick = GetTickCount64();
                bool needStatsZ = (!statsWasVis) || (nowStatsTick - inst.lastStatsZTick >= 500);
                if (statsPosChanged && !statsBitmapDirty && !draggingThisStats) {
                    SetWindowPos(inst.hStatsWidget, HWND_TOPMOST, targetStatsX, targetStatsY, 0, 0,
                                 SWP_NOSIZE | SWP_NOACTIVATE | (needStatsZ ? 0 : SWP_NOZORDER));
                    if (needStatsZ) inst.lastStatsZTick = nowStatsTick;
                } else if (needStatsZ && !draggingThisStats) {
                    SetWindowPos(inst.hStatsWidget, HWND_TOPMOST, targetStatsX, targetStatsY, 0, 0,
                                 SWP_NOSIZE | SWP_NOACTIVATE | SWP_NOMOVE);
                    inst.lastStatsZTick = nowStatsTick;
                }
            }
        }
    };

    {
        ModSettings initS = GetSettings();
        sampleMetricsNow(initS);
        updateWidgetPresentation(initS, true);
    }

    HANDLE waitHandles[2] = { g_sysMonitorStopEvent, g_sysMonitorWakeEvent };
    ULONGLONG lastPresUpdateTick = 0;
    while (!g_shuttingDown && waitHandles[0] && waitHandles[1]) {
        bool audioPlayFadeBusy = g_secAudioPopupHwnd && IsWindowVisible(g_secAudioPopupHwnd) &&
                                 std::abs((g_audioPopupState.audioIsPlayingNow ? 1.0f : 0.0f) - g_audioPopupState.audioPlayingAlpha) > 0.01f;
        bool popupAnimBusy = g_audioPopupSurface.animActive || g_wifiPopupSurface.animActive || audioPlayFadeBusy;
        DWORD waitMs = (anySecondaryAnimating || popupAnimBusy) ? 8 : 250;
        DWORD waitRes = MsgWaitForMultipleObjects(2, waitHandles, FALSE, waitMs, QS_ALLINPUT);
        if (g_shuttingDown || waitRes == WAIT_OBJECT_0 || waitRes == WAIT_FAILED) {
            break;
        }

        bool gotQuit = false;
        bool hadInput = false;
        MSG msg{};
        while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT) {
                gotQuit = true;
                break;
            }
            hadInput = true;
            TranslateMessage(&msg);
            DispatchMessageW(&msg);
        }
        if (gotQuit || g_shuttingDown) break;

        ULONGLONG nowLoopTick = GetTickCount64();
        g_audioPopupSurface.TickAnimation(g_secAudioPopupHwnd, nowLoopTick);
        g_wifiPopupSurface.TickAnimation(g_secWifiPopupHwnd, nowLoopTick);
        if (g_secAudioPopupHwnd && IsWindowVisible(g_secAudioPopupHwnd) && !g_audioPopupSurface.animActive) {
            float targetPlayA = g_audioPopupState.audioIsPlayingNow ? 1.0f : 0.0f;
            if (std::abs(targetPlayA - g_audioPopupState.audioPlayingAlpha) > 0.01f) {
                g_audioPopupState.audioPlayingAlpha += (targetPlayA - g_audioPopupState.audioPlayingAlpha) * 0.22f;
                if (std::abs(targetPlayA - g_audioPopupState.audioPlayingAlpha) <= 0.015f) {
                    g_audioPopupState.audioPlayingAlpha = targetPlayA;
                }
                RenderAudioPopup();
            }
        }

        ModSettings s = GetSettings();
        if (s.enableTaskbarSystemStats || s.enableSecondaryMonitorStats) {
            sampleMetricsNow(s);
        }
        if (s.enableSecondaryMonitorTray && pGetIfTable2 && pFreeMibTable &&
            (lastNetDetectTick == 0 || (nowLoopTick - lastNetDetectTick >= 2000))) {
            lastNetDetectTick = nowLoopTick;
            bool w = false, e = false, c = false;
            DetectNetworkState(pGetIfTable2, pFreeMibTable, w, e, c);
            g_hasActiveWifi.store(w);
            g_hasActiveEthernet.store(e);
            g_hasActiveNetwork.store(c);
        }
        bool topologyDirty = g_displayTopologyChanged.exchange(false);
        bool wokeByEvent = (waitRes == WAIT_OBJECT_0 + 1);
        if (topologyDirty || wokeByEvent || hadInput || anySecondaryAnimating ||
            (nowLoopTick - lastPresUpdateTick >= 200)) {
            updateWidgetPresentation(s, topologyDirty);
            lastPresUpdateTick = nowLoopTick;
        }
    }

    if (hTrayShowHideHook) UnhookWinEvent(hTrayShowHideHook);
    if (hTrayLocHook) UnhookWinEvent(hTrayLocHook);
    {
        AcquireSRWLockExclusive(&g_watchedTraysLock);
        g_watchedSecondaryTrayHwnds.clear();
        ReleaseSRWLockExclusive(&g_watchedTraysLock);
    }
    g_cachedPrimaryTrayHwnd.store(nullptr);
    g_statsWidgetHwnd.store(nullptr);
    CloseAllSecondaryPopups();
    g_audioPopupSurface.Release();
    g_wifiPopupSurface.Release();
    if (g_secAudioPopupHwnd && IsWindow(g_secAudioPopupHwnd)) DestroyWindow(g_secAudioPopupHwnd);
    g_secAudioPopupHwnd = nullptr;
    if (g_secWifiPopupHwnd && IsWindow(g_secWifiPopupHwnd)) DestroyWindow(g_secWifiPopupHwnd);
    g_secWifiPopupHwnd = nullptr;

    primaryStatsSurface.Release();
    if (hWidget && IsWindow(hWidget)) {
        DestroyWindow(hWidget);
    }

    UninitAudioEndpoint();
    for (auto& entry : secondaryInstances) {
        entry->traySurface.Release();
        entry->statsSurface.Release();
        if (entry->hTrayWidget && IsWindow(entry->hTrayWidget)) {
            UnregisterActiveMenuHwnd(entry->hTrayWidget);
            SetWindowLongPtrW(entry->hTrayWidget, GWLP_USERDATA, 0);
            DestroyWindow(entry->hTrayWidget);
        }
        if (entry->hStatsWidget && IsWindow(entry->hStatsWidget)) {
            UnregisterActiveMenuHwnd(entry->hStatsWidget);
            SetWindowLongPtrW(entry->hStatsWidget, GWLP_USERDATA, 0);
            DestroyWindow(entry->hStatsWidget);
        }
    }
    secondaryInstances.clear();
    {
        std::lock_guard<std::mutex> lock(g_activeMenuHwndsMutex);
        g_activeMenuHwnds.clear();
    }

    if (statsClassReg) UnregisterClassW(kStatsWidgetClassName, hInst);
    if (secTrayClassReg) UnregisterClassW(kSecondaryTrayWidgetClassName, hInst);
    if (audioPopClassReg) UnregisterClassW(kSecAudioPopupClassName, hInst);
    if (wifiPopClassReg) UnregisterClassW(kSecWifiPopupClassName, hInst);

    if (g_secPopupFmtTitle) { g_secPopupFmtTitle->Release(); g_secPopupFmtTitle = nullptr; }
    if (g_secPopupFmtBody) { g_secPopupFmtBody->Release(); g_secPopupFmtBody = nullptr; }
    if (g_secPopupFmtSmall) { g_secPopupFmtSmall->Release(); g_secPopupFmtSmall = nullptr; }
    if (g_secPopupFmtIcon) { g_secPopupFmtIcon->Release(); g_secPopupFmtIcon = nullptr; }
    if (g_secPopupFmtCenter) { g_secPopupFmtCenter->Release(); g_secPopupFmtCenter = nullptr; }
    if (g_secPopupFmtRight) { g_secPopupFmtRight->Release(); g_secPopupFmtRight = nullptr; }
    g_secPopupD2dFactory = nullptr;

    if (fmtTrayGlyph) fmtTrayGlyph->Release();
    if (fmtTrayOsd) fmtTrayOsd->Release();

    if (fmtLabel) fmtLabel->Release();
    if (fmtValue) fmtValue->Release();
    if (fmtCenter) fmtCenter->Release();
    if (dwriteFactory) dwriteFactory->Release();
    if (d2dFactory) d2dFactory->Release();
    if (hQuery && pPdhCloseQuery) pPdhCloseQuery(hQuery);
    g_wlanApi.Unload();
    if (hPdh) FreeLibrary(hPdh);
    if (hIphlp) FreeLibrary(hIphlp);
    if (SUCCEEDED(hrCoInit)) CoUninitialize();
    if (hSingleInstMutex) {
        if (ownsSingleInstMutex) ReleaseMutex(hSingleInstMutex);
        CloseHandle(hSingleInstMutex);
    }
    g_sysMonitorThreadId.store(0);
}


void StartTaskbarSystemMonitor() {
    if (g_shuttingDown || g_target != Target::Explorer) return;
    if (HWND hTray = FindWindowW(L"Shell_TrayWnd", nullptr)) {
        DWORD trayPid = 0;
        GetWindowThreadProcessId(hTray, &trayPid);
        if (trayPid != 0 && trayPid != GetCurrentProcessId()) {
            return;
        }
    }
    if (g_sysMonitorRunning.exchange(true)) return;

    std::lock_guard<std::mutex> lock(g_sysMonitorMutex);
    AcquireSRWLockExclusive(&g_sysMonitorEventsLock);
    if (!g_sysMonitorStopEvent) {
        g_sysMonitorStopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    } else {
        ResetEvent(g_sysMonitorStopEvent);
    }
    if (!g_sysMonitorWakeEvent) {
        g_sysMonitorWakeEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    }
    bool eventsOk = (g_sysMonitorStopEvent != nullptr && g_sysMonitorWakeEvent != nullptr);
    ReleaseSRWLockExclusive(&g_sysMonitorEventsLock);

    if (!eventsOk) {
        g_sysMonitorRunning = false;
        return;
    }

    if (g_sysMonitorThread && g_sysMonitorThread->joinable()) {
        g_sysMonitorThread->join();
    }
    g_sysMonitorThread.reset();
    if (g_pingScannerThread && g_pingScannerThread->joinable()) {
        g_pingScannerThread->join();
    }
    g_pingScannerThread.reset();
    if (g_secClockUiaThread && g_secClockUiaThread->joinable()) {
        g_secClockUiaThread->join();
    }
    g_secClockUiaThread.reset();
    g_sysMonitorThread.emplace(RunTaskbarSystemMonitorLoop);
    g_pingScannerThread.emplace(RunPingScannerLoop);
    g_secClockUiaThread.emplace(RunSecondaryClockUiaLoop);
}

void NotifyTaskbarSystemMonitorSettingsChanged() {
    SignalSysMonitorWake();
}

void StopTaskbarSystemMonitor() {
    SignalSysMonitorStop();
    if (HWND hw = g_statsWidgetHwnd.load()) {
        PostMessageW(hw, WM_CANCELMODE, 0, 0);
        PostMessageW(hw, WM_NULL, 0, 0);
    }
    {
        std::vector<HWND> menuHwnds;
        {
            std::lock_guard<std::mutex> lock(g_activeMenuHwndsMutex);
            menuHwnds = g_activeMenuHwnds;
        }
        for (HWND hw : menuHwnds) {
            if (hw && IsWindow(hw)) {
                PostMessageW(hw, WM_CANCELMODE, 0, 0);
                PostMessageW(hw, WM_NULL, 0, 0);
            }
        }
    }
    if (DWORD tid = g_sysMonitorThreadId.load()) {
        PostThreadMessageW(tid, WM_QUIT, 0, 0);
    }
    std::optional<std::thread> worker, pingWorker, uiaWorker;
    {
        std::lock_guard<std::mutex> lock(g_sysMonitorMutex);
        worker = std::move(g_sysMonitorThread);
        g_sysMonitorThread.reset();
        pingWorker = std::move(g_pingScannerThread);
        g_pingScannerThread.reset();
        uiaWorker = std::move(g_secClockUiaThread);
        g_secClockUiaThread.reset();
    }
    if (worker && worker->joinable()) {
        worker->join();
    }
    if (pingWorker && pingWorker->joinable()) {
        pingWorker->join();
    }
    if (uiaWorker && uiaWorker->joinable()) {
        uiaWorker->join();
    }
    {
        std::lock_guard<std::mutex> lock(g_sysMonitorMutex);
        AcquireSRWLockExclusive(&g_sysMonitorEventsLock);
        if (g_sysMonitorStopEvent) {
            CloseHandle(g_sysMonitorStopEvent);
            g_sysMonitorStopEvent = nullptr;
        }
        if (g_sysMonitorWakeEvent) {
            CloseHandle(g_sysMonitorWakeEvent);
            g_sysMonitorWakeEvent = nullptr;
        }
        ReleaseSRWLockExclusive(&g_sysMonitorEventsLock);
    }
    g_sysMonitorRunning = false;
}

} // namespace SysMonitor

////////////////////////////////////////////////////////////////////////////////
// Process Plumbing

std::atomic<UINT> g_runFromWindowThreadViaPostMessageMsg{0};

UINT RunFromWindowThreadViaPostMessageMsg() {
    UINT message = g_runFromWindowThreadViaPostMessageMsg.load();
    if (!message) {
        message = RegisterWindowMessageW(L"Windhawk_RunFromWindowThreadViaPostMessage_" WH_MOD_ID);
        g_runFromWindowThreadViaPostMessageMsg.store(message);
    }
    return message;
}

std::mutex g_pendingPostHooksMutex;
std::vector<HHOOK> g_pendingPostHooks;

void RememberPendingPostHook(HHOOK hook) {
    std::lock_guard<std::mutex> lock(g_pendingPostHooksMutex);
    g_pendingPostHooks.push_back(hook);
}

void ForgetPendingPostHook(HHOOK hook) {
    std::lock_guard<std::mutex> lock(g_pendingPostHooksMutex);
    for (auto it = g_pendingPostHooks.begin(); it != g_pendingPostHooks.end(); ++it) {
        if (*it == hook) {
            g_pendingPostHooks.erase(it);
            break;
        }
    }
}

void UnhookPendingPostHooks() {
    std::vector<HHOOK> hooks;
    {
        std::lock_guard<std::mutex> lock(g_pendingPostHooksMutex);
        hooks.swap(g_pendingPostHooks);
    }
    for (HHOOK hook : hooks) UnhookWindowsHookEx(hook);
}

struct RunFromWindowThreadPostParam {
    RunFromWindowThreadProc_t proc;
    PVOID procParam;
    HHOOK hook;
};

void DrainPendingRunFromWindowThreadPostsOnCurrentThread() {
    const UINT message = g_runFromWindowThreadViaPostMessageMsg.load();
    if (!message) return;
    MSG msg;
    while (PeekMessageW(&msg, nullptr, message, message, PM_REMOVE)) {
        auto* param = reinterpret_cast<RunFromWindowThreadPostParam*>(msg.lParam);
        if (param) {
            ForgetPendingPostHook(param->hook);
            UnhookWindowsHookEx(param->hook);
            delete param;
        }
    }
}

void InitializeForCurrentThread() {
    if (g_initializedForThread) return;
    g_initializedForThread = true;
    RegisterCalendarTriggersOnCurrentThread();
}

void UninitializeForCurrentThread() {
    DrainPendingRunFromWindowThreadPostsOnCurrentThread();
    if (!g_initializedForThread) return;
    UnregisterCalendarTriggersOnCurrentThread();
    RevokeLayoutUpdatedWatch();
    UninitializeDayItemsForCurrentThread();
    g_initializedForThread = false;
}

std::atomic<WPARAM> g_runFromWindowThreadSeq{1};

bool RunFromWindowThread(HWND hWnd, RunFromWindowThreadProc_t proc, PVOID procParam) {
    static const UINT runFromWindowThreadRegisteredMsg =
        RegisterWindowMessageW(L"Windhawk_RunFromWindowThread_" WH_MOD_ID);
    struct RUN_FROM_WINDOW_THREAD_PARAM {
        RunFromWindowThreadProc_t proc;
        PVOID procParam;
        WPARAM token;
    };
    DWORD dwThreadId = GetWindowThreadProcessId(hWnd, nullptr);
    if (dwThreadId == 0) return false;
    if (dwThreadId == GetCurrentThreadId()) {
        proc(procParam);
        return true;
    }

    HHOOK hook = SetWindowsHookExW(
        WH_CALLWNDPROC,
        [](int nCode, WPARAM wParam, LPARAM lParam) -> LRESULT {
            if (nCode == HC_ACTION) {
                const CWPSTRUCT* cwp = reinterpret_cast<const CWPSTRUCT*>(lParam);
                if (cwp->message == runFromWindowThreadRegisteredMsg && cwp->lParam != 0) {
                    auto* param = reinterpret_cast<RUN_FROM_WINDOW_THREAD_PARAM*>(cwp->lParam);
                    if (param->token == cwp->wParam) {
                        param->proc(param->procParam);
                    }
                }
            }
            return CallNextHookEx(nullptr, nCode, wParam, lParam);
        },
        nullptr, dwThreadId);
    if (!hook) return false;

    WPARAM token = g_runFromWindowThreadSeq.fetch_add(1, std::memory_order_relaxed);
    if (token == 0) token = g_runFromWindowThreadSeq.fetch_add(1, std::memory_order_relaxed);
    RUN_FROM_WINDOW_THREAD_PARAM param{proc, procParam, token};
    DWORD_PTR sendRes = 0;
    LRESULT ok = SendMessageTimeoutW(
        hWnd, runFromWindowThreadRegisteredMsg, token, reinterpret_cast<LPARAM>(&param),
        SMTO_ABORTIFHUNG | SMTO_NORMAL, 2000, &sendRes);
    UnhookWindowsHookEx(hook);
    return ok != 0;
}

bool RunFromWindowThreadViaPostMessage(HWND hWnd, RunFromWindowThreadProc_t proc, PVOID procParam) {
    const UINT message = RunFromWindowThreadViaPostMessageMsg();
    DWORD dwThreadId = GetWindowThreadProcessId(hWnd, nullptr);
    if (dwThreadId == 0) return false;

    HHOOK hook = SetWindowsHookExW(
        WH_GETMESSAGE,
        [](int nCode, WPARAM wParam, LPARAM lParam) -> LRESULT {
            if (nCode == HC_ACTION && wParam == PM_REMOVE) {
                MSG* msg = reinterpret_cast<MSG*>(lParam);
                if (msg->message == g_runFromWindowThreadViaPostMessageMsg.load()) {
                    auto* param = reinterpret_cast<RunFromWindowThreadPostParam*>(msg->lParam);
                    if (param) {
                        ForgetPendingPostHook(param->hook);
                        if (!g_shuttingDown) {
                            param->proc(param->procParam);
                        }
                        UnhookWindowsHookEx(param->hook);
                        delete param;
                        msg->lParam = 0;
                    }
                }
            }
            return CallNextHookEx(nullptr, nCode, wParam, lParam);
        },
        nullptr, dwThreadId);
    if (!hook) return false;

    auto* param = new RunFromWindowThreadPostParam{proc, procParam, hook};
    RememberPendingPostHook(hook);
    if (!PostMessageW(hWnd, message, 0, reinterpret_cast<LPARAM>(param))) {
        ForgetPendingPostHook(hook);
        UnhookWindowsHookEx(hook);
        delete param;
        return false;
    }
    return true;
}

bool IsCalendarWindowClass(PCWSTR className) {
    return _wcsicmp(className, L"Windows.UI.Core.CoreWindow") == 0;
}

std::vector<HWND> GetCalendarWindows() {
    struct ENUM_WINDOWS_PARAM {
        std::vector<HWND>* hWnds;
    };
    std::vector<HWND> hWnds;
    ENUM_WINDOWS_PARAM param = {&hWnds};
    EnumWindows(
        [](HWND hWnd, LPARAM lParam) -> BOOL {
            auto& param = *reinterpret_cast<ENUM_WINDOWS_PARAM*>(lParam);
            DWORD dwProcessId = 0;
            if (!GetWindowThreadProcessId(hWnd, &dwProcessId) || dwProcessId != GetCurrentProcessId()) return TRUE;
            WCHAR szClassName[32];
            if (GetClassNameW(hWnd, szClassName, ARRAYSIZE(szClassName)) == 0) return TRUE;
            if (IsCalendarWindowClass(szClassName)) param.hWnds->push_back(hWnd);
            return TRUE;
        },
        reinterpret_cast<LPARAM>(&param));
    return hWnds;
}

void NotifyCalendarUiAfterIcsSync() {
    if (g_shuttingDown) return;
    if (g_target == Target::Explorer) return;

    for (auto hCoreWnd : GetCalendarWindows()) {
        if (!IsWindowVisible(hCoreWnd)) continue;
        RunFromWindowThread(
            hCoreWnd,
            [](PVOID) {
                if (!g_shuttingDown && GetSettings().enableCalendarFlyout) {
                    t_horoscopePage.renderedKey = -1;
                    SweepDayItems();
                    StartSweepTimer();
                }
            },
            nullptr);
    }
}

void OnWindowCreated(HWND hWnd, LPCWSTR lpClassName) {
    if (g_shuttingDown || !hWnd) return;
    WCHAR resolvedClass[64]{};
    PCWSTR classToCheck = nullptr;
    if (((ULONG_PTR)lpClassName & ~(ULONG_PTR)0xffff) != 0) {
        classToCheck = lpClassName;
    } else if (GetClassNameW(hWnd, resolvedClass, ARRAYSIZE(resolvedClass)) > 0) {
        classToCheck = resolvedClass;
    }
    if (!classToCheck || !IsCalendarWindowClass(classToCheck)) return;
    RunFromWindowThreadViaPostMessage(
        hWnd,
        [](PVOID) {
            if (g_shuttingDown) return;
            InitializeForCurrentThread();
            OnCalendarOpenedOnCurrentThread();
        },
        nullptr);
}

using CreateWindowInBand_t = HWND(WINAPI*)(DWORD dwExStyle, LPCWSTR lpClassName, LPCWSTR lpWindowName,
                                           DWORD dwStyle, int X, int Y, int nWidth, int nHeight,
                                           HWND hWndParent, HMENU hMenu, HINSTANCE hInstance,
                                           PVOID lpParam, DWORD dwBand);
CreateWindowInBand_t CreateWindowInBand_Original;
HWND WINAPI CreateWindowInBand_Hook(DWORD dwExStyle, LPCWSTR lpClassName, LPCWSTR lpWindowName,
                                    DWORD dwStyle, int X, int Y, int nWidth, int nHeight,
                                    HWND hWndParent, HMENU hMenu, HINSTANCE hInstance,
                                    PVOID lpParam, DWORD dwBand) {
    HWND hWnd = CreateWindowInBand_Original(dwExStyle, lpClassName, lpWindowName, dwStyle,
                                            X, Y, nWidth, nHeight, hWndParent, hMenu,
                                            hInstance, lpParam, dwBand);
    if (hWnd) OnWindowCreated(hWnd, lpClassName);
    return hWnd;
}

using CreateWindowInBandEx_t = HWND(WINAPI*)(DWORD dwExStyle, LPCWSTR lpClassName, LPCWSTR lpWindowName,
                                             DWORD dwStyle, int X, int Y, int nWidth, int nHeight,
                                             HWND hWndParent, HMENU hMenu, HINSTANCE hInstance,
                                             PVOID lpParam, DWORD dwBand, DWORD dwTypeFlags);
CreateWindowInBandEx_t CreateWindowInBandEx_Original;
HWND WINAPI CreateWindowInBandEx_Hook(DWORD dwExStyle, LPCWSTR lpClassName, LPCWSTR lpWindowName,
                                      DWORD dwStyle, int X, int Y, int nWidth, int nHeight,
                                      HWND hWndParent, HMENU hMenu, HINSTANCE hInstance,
                                      PVOID lpParam, DWORD dwBand, DWORD dwTypeFlags) {
    HWND hWnd = CreateWindowInBandEx_Original(dwExStyle, lpClassName, lpWindowName, dwStyle,
                                              X, Y, nWidth, nHeight, hWndParent, hMenu,
                                              hInstance, lpParam, dwBand, dwTypeFlags);
    if (hWnd) OnWindowCreated(hWnd, lpClassName);
    return hWnd;
}

void OnWindowShown(HWND hWnd) {
    if (g_shuttingDown) return;
    DWORD dwProcessId = 0;
    if (!hWnd || !GetWindowThreadProcessId(hWnd, &dwProcessId) || dwProcessId != GetCurrentProcessId()) return;
    WCHAR szClassName[32];
    if (GetClassNameW(hWnd, szClassName, ARRAYSIZE(szClassName)) == 0 || !IsCalendarWindowClass(szClassName)) return;
    RunFromWindowThreadViaPostMessage(hWnd, [](PVOID) { OnCalendarOpenedOnCurrentThread(); }, nullptr);
}

using ShowWindow_t = decltype(&ShowWindow);
ShowWindow_t ShowWindow_Original;
BOOL WINAPI ShowWindow_Hook(HWND hWnd, int nCmdShow) {
    const BOOL wasVisible = ShowWindow_Original(hWnd, nCmdShow);
    if (!g_shuttingDown && nCmdShow != SW_HIDE) OnWindowShown(hWnd);
    return wasVisible;
}

template <typename Prototype>
bool InstallHook(HMODULE module, PCSTR functionName, Prototype* hook, Prototype** original) {
    if (!module) {
        Wh_Log(L"Module is null when hooking %S", functionName);
        return false;
    }
    Prototype* target = reinterpret_cast<Prototype*>(GetProcAddress(module, functionName));
    if (!target) {
        Wh_Log(L"Failed to resolve %S", functionName);
        return false;
    }
    if (!WindhawkUtils::SetFunctionHook(target, hook, original)) {
        Wh_Log(L"Failed to set function hook for %S", functionName);
        return false;
    }
    return true;
}

std::atomic<bool> g_isNonShellExplorer{false};

bool IsSecondaryNonShellExplorerProcess() {
    if (HWND hTray = FindWindowW(L"Shell_TrayWnd", nullptr)) {
        DWORD trayPid = 0;
        GetWindowThreadProcessId(hTray, &trayPid);
        if (trayPid != 0 && trayPid != GetCurrentProcessId()) {
            return true;
        }
    }
    return false;
}

BOOL Wh_ModInit() {
    g_shuttingDown = false;
    g_isNonShellExplorer = false;
    g_target = Target::ShellExperienceHost;
    WCHAR moduleFilePath[MAX_PATH];
    switch (GetModuleFileNameW(nullptr, moduleFilePath, ARRAYSIZE(moduleFilePath))) {
        case 0:
        case ARRAYSIZE(moduleFilePath):
            return FALSE;
        default:
            if (PCWSTR moduleFileName = wcsrchr(moduleFilePath, L'\\')) {
                moduleFileName++;
                if (_wcsicmp(moduleFileName, L"explorer.exe") == 0) {
                    g_target = Target::Explorer;
                }
            } else {
                return FALSE;
            }
            break;
    }

    LoadSettings();

    if (g_target == Target::Explorer) {
        if (IsSecondaryNonShellExplorerProcess()) {
            g_isNonShellExplorer = true;
            return TRUE;
        }
        HookWin10ExplorerClockSymbols();

        HMODULE kernelBaseModule = GetModuleHandleW(L"kernelbase.dll");
        if (!kernelBaseModule) {
            Wh_Log(L"Failed to get kernelbase.dll handle");
            return FALSE;
        }
        InstallHook(kernelBaseModule, "GetTimeFormatEx", GetTimeFormatEx_Hook, &GetTimeFormatEx_Original);
        InstallHook(kernelBaseModule, "GetDateFormatEx", GetDateFormatEx_Hook, &GetDateFormatEx_Original);

        EnsureIcsCacheLoadedInMemory();
        TriggerGoogleCalendarSyncIfNeeded(true);
        StartPeriodicGoogleCalendarSyncLoop();
        SysMonitor::StartTaskbarSystemMonitor();
        return TRUE;
    }

    RunFromWindowThreadViaPostMessageMsg();
    HMODULE user32Module = GetModuleHandleW(L"user32.dll");
    InstallHook(user32Module, "CreateWindowInBand", CreateWindowInBand_Hook, &CreateWindowInBand_Original);
    InstallHook(user32Module, "CreateWindowInBandEx", CreateWindowInBandEx_Hook, &CreateWindowInBandEx_Original);
    InstallHook(user32Module, "ShowWindow", ShowWindow_Hook, &ShowWindow_Original);

    EnsureIcsCacheLoadedInMemory();
    TriggerGoogleCalendarSyncIfNeeded(true);
    StartPeriodicGoogleCalendarSyncLoop();
    return TRUE;
}

void Wh_ModAfterInit() {
    if (g_target == Target::Explorer) {
        if (g_isNonShellExplorer.load()) return;
        RefreshTaskbarClock();
        return;
    }
    for (auto hCoreWnd : GetCalendarWindows()) {
        RunFromWindowThread(
            hCoreWnd,
            [](PVOID) {
                InitializeForCurrentThread();
                OnCalendarOpenedOnCurrentThread();
            },
            nullptr);
    }
}

void Wh_ModUninit() {
    StopGoogleCalendarSyncThreads();
    if (g_target == Target::Explorer) {
        if (g_isNonShellExplorer.load()) return;
        SysMonitor::StopTaskbarSystemMonitor();
        RemoveAllWin10TrayClockSubclasses();
        ReleaseD2DAndDWriteResources();
        RefreshTaskbarClock();
        return;
    }
    for (auto hCoreWnd : GetCalendarWindows()) {
        RunFromWindowThread(hCoreWnd, [](PVOID) { UninitializeForCurrentThread(); }, nullptr);
    }
    UnhookPendingPostHooks();
}

void Wh_ModSettingsChanged() {
    if (g_target == Target::Explorer && g_isNonShellExplorer.load()) return;
    LoadSettings();
    TriggerGoogleCalendarSyncIfNeeded(true);
    StartPeriodicGoogleCalendarSyncLoop();

    if (g_target == Target::Explorer) {
        if (!GetSettings().enableTaskbarTooltip) {
            RestoreAllWin10TooltipsOnDisable();
        }
        SysMonitor::NotifyTaskbarSystemMonitorSettingsChanged();
        RefreshTaskbarClock();
        return;
    }
    for (auto hCoreWnd : GetCalendarWindows()) {
        RunFromWindowThread(
            hCoreWnd,
            [](PVOID) {
                if (!GetSettings().enableCalendarFlyout) {
                    UninitializeDayItemsForCurrentThread();
                } else {
                    t_horoscopePage.renderedKey = -1;
                    SweepDayItems();
                    StartSweepTimer();
                }
            },
            nullptr);
    }
}
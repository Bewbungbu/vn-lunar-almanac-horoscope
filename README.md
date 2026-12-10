# 🌕 Lịch Vạn Niên, Tử Vi Phong Thủy & Tiện Ích Taskbar Đa Màn Hình

![Version](https://img.shields.io/badge/version-0.2.7-blue)
[![Latest Release](https://img.shields.io/github/v/release/Bewbungbu/vn-lunar-almanac-horoscope?label=latest%20release&color=brightgreen)](https://github.com/Bewbungbu/vn-lunar-almanac-horoscope/releases/latest)
![Platform](https://img.shields.io/badge/platform-Windows%2011%20%7C%20Windows%2010%20(x86--64)-0078D6)
![Windhawk](https://img.shields.io/badge/Windhawk-Mod-orange)
![License](https://img.shields.io/badge/license-GPL--3.0-green)

Bản Mod dành cho **Windhawk** (hỗ trợ đầy đủ **Windows 11** và **Windows 10**) giúp biến thanh Taskbar và khay Lịch (Calendar Flyout) mặc định của Windows thành một **Lịch Vạn Niên Việt Nam** hoàn chỉnh, kết hợp **Đồng bộ lịch trình Google Calendar (.ics)**, **Tử Vi - Phong Thủy cá nhân hóa theo năm sinh**, **Khung theo dõi thông số hệ thống trực tiếp trên Taskbar (CPU, GPU, RAM, Mạng, Ping)** và **Cụm điều khiển Wi-Fi & Âm thanh độc lập cho màn hình phụ**.

> [!TIP]
> **🔔 Nhận thông báo tự động khi có bản cập nhật mới:**  
> Bấm nút **Watch → Custom → Releases** ở góc trên bên phải trang GitHub này để tự động nhận email & thông báo ngay khi có phiên bản mới.  
> • Xem & tải bản mới nhất: [Releases Latest](https://github.com/Bewbungbu/vn-lunar-almanac-horoscope/releases/latest)  
> • Theo dõi qua RSS (không cần tài khoản GitHub): [`releases.atom`](https://github.com/Bewbungbu/vn-lunar-almanac-horoscope/releases.atom)

---

## 📸 Hình ảnh thực tế

### 1. Lịch Vạn Niên, Tooltip Phong Thủy & Bảng Tử Vi (Fluent Card UI)

| Khay Lịch tháng Âm lịch | Bảng Chi tiết Bát Tự & Tử Vi | Hộp chú thích (Tooltip) |
| :---: | :---: | :---: |
| ![Khay Lịch tháng](./images/calendar-flyout.png) | ![Bảng chi tiết Tử Vi](./images/horoscope-detail.png) | ![Tooltip đồng hồ](./images/tooltip-preview.png) |

### 2. Khung Thông số hệ thống trực tiếp trên Taskbar (CPU, GPU, RAM, Mạng, Ping)

![Khung thông số hệ thống trên Taskbar](./images/taskbar-system-stats.png)

### 3. Tiện ích Đa Màn Hình: Cụm Wi-Fi & Âm thanh độc lập trên Màn hình phụ (Fluent UI 120fps)

| 2 nút Wi-Fi & Âm thanh trên Taskbar phụ | Bảng điều khiển Wi-Fi & Mạng | Bảng điều khiển Âm thanh (hỗ trợ FxSound) |
| :---: | :---: | :---: |
| ![Cụm nút trên Taskbar phụ](./images/secondary-tray-wifi-audio.png) | ![Bảng Wi-Fi màn hình phụ](./images/secondary-popup-wifi.png) | ![Bảng Âm thanh màn hình phụ](./images/secondary-popup-audio.png) |

---

## ✨ Tính năng nổi bật

### 🗓️ Lịch Vạn Niên, Tử Vi & Google Calendar
* **Đồng hồ Taskbar 2 dòng / 1 dòng:** Hiển thị song song Dương lịch và Âm lịch Can Chi (tự động tính tháng Nhuận, chuẩn múi giờ UTC+7).
* **Khay Lịch tháng thông minh (Calendar Flyout):**
  * Đánh dấu ngôi sao **(★)** cho ngày Hợp tuổi (*Tam Hợp, Lục Hợp, Tương Sinh*) và dấu **(!)** cho ngày Xung tuổi (*Lục Xung, Thiên Khắc Địa Xung*).
  * Đánh dấu chấm tròn **(•)** cạnh ngày Dương lịch có sự kiện Google Calendar (ví dụ: `25•`).
  * Tự động tô đỏ các ngày Lễ, Tết truyền thống Việt Nam.
* **Bảng Chi tiết Tử Vi & Ghi chú (Fluent Card UI):** Bấm vào bất kỳ ngày nào trên lịch để xem chi tiết lịch trình Google Calendar, Bát tự, Ngũ hành Nạp âm, Sao Hoàng/Hắc Đạo, 12 Trực, 24 Tiết khí, Giờ Hoàng Đạo và hướng xuất hành (Hỷ Thần / Tài Thần).
* **Bảo mật riêng tư trên Tooltip:** Cho phép ẩn nội dung ghi chú Google Calendar nhạy cảm khi vô tình rê chuột qua đồng hồ Taskbar.

### 📊 Khung theo dõi Thông số hệ thống trên Taskbar
* Hiển thị thời gian thực **`% CPU`**, **`% GPU`**, **`% & GB RAM`**, **tốc độ Mạng (`↓ Tải xuống / ↑ Tải lên`)** và **độ trễ `Ping (ms)`** (tự động nhận đúng DNS công cộng đang cấu hình trên Windows).
* **Tự co giãn mượt 120fps trên cả màn chính & màn phụ:** Tự động đo độ rộng thực tế khay hệ thống (mũi tên `^`, các icon khay, đồng hồ, chuông thông báo `🔔zZ`) để trượt ngang mượt mà, không đè chữ và không bị đứng yên khi khay thay đổi.
* **Kéo thả tự do & Ghi nhớ vị trí vĩnh viễn:** Giữ chuột trái kéo tới vị trí phù hợp trên Taskbar; tọa độ được lưu cố định vào `HKCU\Software\VnLunarAlmanac\Settings`, giữ nguyên sau khi khởi động lại máy.
* **Thao tác nhanh:** Nhấp đúp mở **Task Manager**; nhấp chuột phải để bật/tắt nhanh từng chỉ số hoặc chọn **"Đặt lại vị trí"**.
* Tương thích mượt mà với chế độ **Ẩn Taskbar (Auto-Hide)**, giữ nguyên hiển thị khi mở **Start Menu**, và tự ẩn đúng từng màn hình khi có ứng dụng/game chạy **Fullscreen**.

### 🖥️ Tiện ích Đa Màn Hình (Multi-Monitor)
* **Tự động nhận diện tất cả màn hình thứ 2 trở lên** (bỏ qua màn hình chính để tránh trùng lặp), hoạt động **độc lập 100%** — không làm bật hay ảnh hưởng Taskbar màn hình chính.
* **2 nút trong suốt tách biệt (Wi-Fi / Mạng và Âm thanh) kèm bảng điều khiển nổi Fluent UI 120fps:**
  * **Wi-Fi & Mạng:** Hiển thị danh sách mạng Wi-Fi khả dụng cùng cường độ sóng và thanh cuộn Fluent, chọn mạng không tự ý ngắt/kết nối, hỗ trợ **nhập mật khẩu trực tiếp trong popup** (WPA3/WPA2/WPA/WEP/Open, nút hiện/ẩn mật khẩu), ô tick **Kết nối tự động**, nút **Quên (Forget)**, tự xóa profile lỗi khi sai mật khẩu, nút **Quét lại (`↻`)** và hiển thị chính xác **Ethernet vật lý thật** (lọc bỏ card mạng ảo Hyper-V, WSL, VPN).
  * **Âm thanh:** Thanh trượt âm lượng mượt 120fps, nút **Tắt/Bật tiếng (Mute)** tức thì, **lăn con lăn chuột trực tiếp trên nút Loa** để tăng/giảm ±2% kèm hiệu ứng cross-fade OSD `%` mượt mà, hỗ trợ **chuyển đổi thiết bị đầu ra** ngay trên màn hình phụ và **tự nhận diện tín hiệu âm thanh thật** để chuyển mượt giữa **`Đang phát`** và **`Đã chọn`**.
  * **Tích hợp thông minh với FxSound:** Khi `FxSound` đang quản lý âm thanh, bấm chọn loa/tai nghe sẽ **chuyển ngầm dưới khay hệ thống** (không bật cửa sổ FxSound), tự động đổi đúng **chế độ Preset theo từng thiết bị** bạn đã cài sẵn (VD: `Music` / `Gaming`), và đồng bộ thời gian thực 0ms kể cả khi đổi trực tiếp trong app FxSound.
* **Đồng bộ màu & co giãn thông minh:**
  * Nền 2 bảng nổi tự động lấy theo đúng màu thực tế của thanh Taskbar (Dark / Light / Accent Color / Mica).
  * Tự động trượt ngang co giãn mượt mà khi có biểu tượng chuông thông báo / Do Not Disturb (`🔔zZ`) xuất hiện bên cạnh đồng hồ, không bị đè chữ.
  * Khóa cố định vị trí 2 bảng nổi ngay lúc mở, đứng yên vững chắc khi bật chế độ **Ẩn Taskbar (Auto-Hide)**.
* **Nhân bản Khung Thông số lên màn hình phụ:** Tùy chọn hiển thị thêm khung đo CPU / GPU / RAM / Mạng / Ping trên màn hình phụ, hỗ trợ kéo thả và ghi nhớ vị trí độc lập với màn hình chính.

---

## ⚙️ Danh sách các tùy chỉnh (Settings) trong Mod

| Nhóm | Tùy chọn | Mô tả |
| :--- | :--- | :--- |
| **Ngôn ngữ & Tử Vi** | `language` | Ngôn ngữ hiển thị (`Tự động`, `Tiếng Việt`, `English`) |
| | `birthYear` | Năm sinh Âm lịch (VD: `1995`, `2000`) để tính Ngũ hành & ngày Hợp `(★)` / Xung `(!)` |
| | `markPersonalDaysOnCalendar` | Bật/tắt đánh dấu ngày Hợp / Xung trên lưới lịch |
| **Google Calendar** | `googleIcsUrl` | Dán 1 hoặc nhiều link `.ics` (cách nhau bằng dấu `;`) |
| | `icsRefreshMinutes` | Chu kỳ tự động đồng bộ lịch ngầm (mặc định `10` phút) |
| | `markGoogleEventsOnCalendar` | Gắn dấu chấm `(•)` trên ô ngày có sự kiện |
| | `showGoogleEventsInTooltip` | Bật/tắt hiển thị nội dung ghi chú trên Tooltip (bảo mật riêng tư) |
| | `tooltipOpacity` *(Win 10)* | Độ trong suốt nền Tooltip Acrylic (`80`–`240`) |
| **Đồng hồ & Khay Lịch** | `enableTaskbarClock` | Bật/tắt hiển thị Âm lịch trên Taskbar |
| | `taskbarClockSolarOnTop` | Định dạng 2 dòng (Dương trên / Âm dưới) hoặc 1 dòng |
| | `enableTaskbarTooltip` | Bật/tắt hộp Tooltip Tử Vi & Ghi chú khi rê chuột vào đồng hồ |
| | `enableCalendarFlyout` | Bật/tắt Âm lịch & ngày lễ đỏ trong khay Lịch |
| | `enableHoroscopePage` | Mở bảng chi tiết Tử Vi & Ghi chú khi bấm vào từng ngày trên lịch |
| **Thông số & Đa màn hình** | `enableTaskbarSystemStats` | Bật/tắt khung thông số hệ thống trên Taskbar màn hình chính |
| | `enableSecondaryMonitorTray` | Bật/tắt 2 nút **Wi-Fi & Âm thanh** độc lập trên các màn hình phụ |
| | `enableSecondaryMonitorStats` | Bật/tắt khung thông số hệ thống nhân bản trên các màn hình phụ |
| | `showCpuStats` / `showGpuStats` / `showRamStats` / `showNetStats` / `showPingStats` | Bật/tắt chi tiết từng chỉ số `% CPU`, `% GPU`, `RAM`, tốc độ Mạng (`↓/↑`) và `Ping (ms)` |

---

## 🚀 Cách cài đặt vào Windhawk

1. Tải và cài đặt phần mềm [Windhawk](https://windhawk.net/).
2. Mở Windhawk, bấm nút **Create a new mod** (Tạo mod mới) ở góc dưới bên phải.
3. Chọn đúng tệp mã nguồn tương ứng với hệ điều hành của bạn trong thư mục [`Source WinHawk/`](./Source%20WinHawk/):
   * **Windows 11:** [`Source WinHawk/vn-lunar-almanac-horoscope-win11.wh.cpp`](./Source%20WinHawk/vn-lunar-almanac-horoscope-win11.wh.cpp)
   * **Windows 10:** [`Source WinHawk/vn-lunar-almanac-horoscope-win10.wh.cpp`](./Source%20WinHawk/vn-lunar-almanac-horoscope-win10.wh.cpp)
4. Sao chép toàn bộ nội dung tệp và dán đè vào trình soạn thảo mã nguồn của Windhawk, sau đó nhấn **Compile Mod** (Biên dịch).
5. Chuyển sang tab **Settings** (Cài đặt) để bật/tắt các tiện ích mong muốn, nhập Năm sinh Âm lịch và dán link `.ics` Google Calendar của bạn.

---

## 📅 Hướng dẫn lấy link đồng bộ Google Calendar (.ics)

1. Mở **Google Calendar** trên trình duyệt máy tính → nhấn biểu tượng **Cài đặt (⚙️ Settings)** ở góc trên bên phải → chọn **Cài đặt (Settings)**.
2. Ở cột menu bên trái, chọn **Tên lịch cá nhân của bạn** dưới mục *Cài đặt cho lịch của tôi (Settings for my calendars)*.
3. Cuộn xuống gần cuối trang, tìm mục **Địa chỉ bí mật ở định dạng iCal (Secret address in iCal format)**.
4. Sao chép đường link có dạng `https://calendar.google.com/calendar/ical/.../basic.ics` và dán vào ô **Link Google Calendar cá nhân (.ics)** trong tab **Cài đặt** của Mod.

---

## 📝 Lịch sử cập nhật

* **[v0.2.7](https://github.com/Bewbungbu/vn-lunar-almanac-horoscope/releases/tag/v0.2.7):**
  * **Bảo mật & Quyền riêng tư:** Mã hóa cache lịch Google Calendar (`.ics`) bằng Windows DPAPI (tự dọn cache plaintext cũ), bắt buộc `https://`, xác thực chữ ký số Authenticode & đường dẫn `Program Files` cho `FxSound.exe`, chống gộp nhầm Wi-Fi giả mạo (evil-twin) và lọc ký tự điều khiển/BiDi trong SSID.
  * **Chống Crash & Ổn định:** Bọc toàn bộ hook/callback WinRT khi unload, triệt tiêu deadlock khi tắt mod lúc mở menu chuột phải, chống treo `RunFromWindowThread`, hỗ trợ `D2DERR_RECREATE_TARGET`, vá rò rỉ `HBITMAP`, tự rebind Audio khi đổi thiết bị.
  * **Chính xác Lịch & Đo đạc:** Chuẩn hóa 12 Trực theo tháng Tiết khí, nâng cấp parser `.ics` (`VTIMEZONE`/`TZID`, `RECURRENCE-ID`, `DURATION`, `BYDAY` theo thứ tự), đo GPU theo từng engine vật lý khớp Task Manager, nâng cấp Ping sang `IcmpSendEcho2` hủy tức thì.
  * **Nâng cấp UI Đa màn hình:** Kéo thả độc lập cho 3+ màn hình, phát hiện Fullscreen đa màn hình chính xác, tự co giãn popup Wi-Fi/Âm thanh theo DPI & thêm thanh cuộn Fluent, hỗ trợ điều hướng bàn phím & touchpad mượt, OSD `%` âm lượng riêng từng màn hình, nâng cấp Acrylic Tooltip hỗ trợ Light/Dark theme trên Windows 10.
  * **Popup Wi-Fi thông minh (màn hình phụ):** Chọn dòng Wi-Fi không tự ý ngắt/kết nối (chỉ thực thi khi bấm đúng nút), hỗ trợ **nhập mật khẩu Wi-Fi trực tiếp trong popup** (ẩn/hiện mật khẩu, tạo profile `WlanSetProfile` hỗ trợ WPA3/WPA2/WPA/WEP/Open), bổ sung ô tick **Kết nối tự động**, nút **Quên (Forget)** và cơ chế **tự xóa profile lỗi & mở lại ô nhập mật khẩu** khi nhập sai mật khẩu.
* **[v0.2.6](https://github.com/Bewbungbu/vn-lunar-almanac-horoscope/releases/tag/v0.2.6):**
  * Chống nhân đôi / đè widget khi Windows khởi chạy thêm tiến trình `explorer.exe` phụ (File Explorer / Control Panel) nhờ kiểm tra chủ sở hữu `Shell_TrayWnd` và khóa single-instance mutex.
  * Tối ưu CPU/GPU/GDI và đồng bộ thời gian thực độc lập giữa khung thông số màn hình chính và màn hình phụ (`metricsGen`).
  * Nhận diện chính xác DNS công cộng đang cấu hình trên Windows cho tính năng đo Ping.
  * Xem đầy đủ các bản phát hành tại mục **[Releases](https://github.com/Bewbungbu/vn-lunar-almanac-horoscope/releases)**.

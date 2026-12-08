> 本简体中文版由 AI 生成。[英文原文](README)；如有出入，以英文原文为准。

# 开发辅助工具

此目录保存供开发者使用的辅助脚本，例如自动创建控制器布局的脚本。

## 虚拟 HID 设备（仅限 Linux）

如果需要虚拟 HID 设备来测试映射功能，或查看控制器映射设置的报告，可以使用 `dummy_hid_device.c` 构建一个。运行这个守护进程需要 `uhid`。

按以下步骤设置守护进程。请务必在启动 Mixxx **之前**完成。

```sh
# Enable UHID
sudo modprobe uhid
# This next command assumes you are running it from the Mixxx directory
#  Optionally, you can pass:
#    `-DVENDOR_ID=0x1234` to customize vendor ID
#    `-DPRODUCT_ID=0x1234` to customize product ID
#    `-DDEVICE_NAME="My Device"` to customize the device name
cd build && gcc ../tools/dummy_hid_device.c -lhidapi-hidraw -o dummy_hid_device && sudo ./dummy_hid_device
# Allow the created hidraw device to be accessed by the user. You may also set the write udev rules. Finally, you can also run Mixxx as root, but that's not recommended.
sudo chown "$USER" "$(ls -1t /dev/hidraw* | head -n 1)"
```

## Traktor S4 Mk3 屏幕绘图

这个小程序可直接在 Traktor S4 Mk3 的屏幕上绘制任意矩形，也可用于针对现有逆向分析得出的协议进行测试。

```sh
cd build && gcc  ../tools/traktor_s4_mk3_screen_test.c `pkg-config --cflags --libs libusb-1.0` -o traktor_s4_mk3_screen_test && ./traktor_s4_mk3_screen_test
```

> 本简体中文版由 AI 生成。[英文原文](README)；如有出入，以英文原文为准。

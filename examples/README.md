# Dock 主题示例

按需求逐步扩展，应用无需修改框架源码：

| 示例 | 用途 |
|---|---|
| [资源覆盖](resources/theme.fleck) | 继承 Fluent2，覆盖颜色、密度、Dock 高度和圆角 |
| [部件模板](templates/theme.fleck) | 定义 DockTemplate，调整标题、标签和按钮布局 |
| [绘制回调](callback/theme.fleck) | 先注册 [C/C++ AccentTabs](callback/accent_tabs.h) 或 [C# AccentTabs](callback/AccentTabs.cs)，再加载引用该名称的主题 |

应用读取 UTF-8 内容后调用 C 的 `ui_app_load_theme`、C++ 的 `sunfleck::loadTheme` 或 C# 的 `App.LoadTheme`。回调注册与主题加载必须在 UI 线程进行。

资源表、模板角色、回退规则和编译方法统一见 [主题与 Dock 皮肤](https://github.com/wvfeng/sunfleck-docs/blob/v1.2.0/guides/themes.md)。

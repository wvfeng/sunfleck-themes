# 标准样式示例

[Settings.fleck](Settings.fleck) 展示项目设置页，使用内置资源字典定义开关、行内提示、标签、卡片和主次按钮。需要包含标准资源库的 Sunfleck SDK。

```powershell
fleckc --format binary Settings.fleck Settings.flkb
```

示例可以直接加载，按钮仅演示外观。将字典地址改为 `sunfleck:Standard.Dark` 并在应用中启用深色主题即可使用深色配色。自定义时可参考 SDK 的 `share/sunfleck/standard` 目录。

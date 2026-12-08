> 本简体中文版由 AI 生成。[英文原文](CHANGELOG.md)；如有出入，以英文原文为准。

# 更新日志

## [2.7.0](https://github.com/mixxxdj/mixxx/milestone/47) （未发布）

## [2.6.0](https://github.com/mixxxdj/mixxx/milestone/44) （未发布）

### STEM 分轨文件支持

* 支持播放 NI STEM 文件（.stem.mp4），通过 FFmpeg 解码 ALAC 和 AAC。
  [#13044](https://github.com/mixxxdj/mixxx/pull/13044)
  [#16318](https://github.com/mixxxdj/mixxx/pull/16318)
  [#16494](https://github.com/mixxxdj/mixxx/pull/16494)
  [#16434](https://github.com/mixxxdj/mixxx/issues/16434)
  [#16493](https://github.com/mixxxdj/mixxx/issues/16493)
  [#16451](https://github.com/mixxxdj/mixxx/pull/16451)
  [#16134](https://github.com/mixxxdj/mixxx/pull/16134)
  [#13268](https://github.com/mixxxdj/mixxx/pull/13268)
  [#13070](https://github.com/mixxxdj/mixxx/pull/13070)
  [#14244](https://github.com/mixxxdj/mixxx/pull/14244)
  [#13612](https://github.com/mixxxdj/mixxx/pull/13612)
  [#13784](https://github.com/mixxxdj/mixxx/pull/13784)
  [#14695](https://github.com/mixxxdj/mixxx/pull/14695)
  [#14645](https://github.com/mixxxdj/mixxx/pull/14645)
  [#13948](https://github.com/mixxxdj/mixxx/pull/13948)
  [#15246](https://github.com/mixxxdj/mixxx/pull/15246)
  [#14572](https://github.com/mixxxdj/mixxx/issues/14572)
  [#15494](https://github.com/mixxxdj/mixxx/pull/15494)
  [#14769](https://github.com/mixxxdj/mixxx/issues/14769)
  [#15655](https://github.com/mixxxdj/mixxx/pull/15655)
  [#15593](https://github.com/mixxxdj/mixxx/issues/15593)
  [#17185](https://github.com/mixxxdj/mixxx/pull/17185)
  [#17159](https://github.com/mixxxdj/mixxx/pull/17159)
  [#17158](https://github.com/mixxxdj/mixxx/issues/17158)
  [#17463](https://github.com/mixxxdj/mixxx/pull/17463)
* 新增分轨控制项和波形。
  [#13086](https://github.com/mixxxdj/mixxx/pull/13086)
  [#14951](https://github.com/mixxxdj/mixxx/pull/14951)
  [#14870](https://github.com/mixxxdj/mixxx/issues/14870)
  [#15494](https://github.com/mixxxdj/mixxx/pull/15494)
  [#14769](https://github.com/mixxxdj/mixxx/issues/14769)
  [#15386](https://github.com/mixxxdj/mixxx/pull/15386)
  [#15383](https://github.com/mixxxdj/mixxx/issues/15383)
  [#15656](https://github.com/mixxxdj/mixxx/pull/15656)
  [#15317](https://github.com/mixxxdj/mixxx/issues/15317)
  [#15384](https://github.com/mixxxdj/mixxx/issues/15384)
  [#15686](https://github.com/mixxxdj/mixxx/pull/15686)
  [#15668](https://github.com/mixxxdj/mixxx/issues/15668)
  [#17301](https://github.com/mixxxdj/mixxx/pull/17301)
  [#16113](https://github.com/mixxxdj/mixxx/pull/16113)
  [#16112](https://github.com/mixxxdj/mixxx/issues/16112)
  [#16756](https://github.com/mixxxdj/mixxx/pull/16756)
  [#16856](https://github.com/mixxxdj/mixxx/pull/16856)
  [#16848](https://github.com/mixxxdj/mixxx/issues/16848)
  [#16823](https://github.com/mixxxdj/mixxx/pull/16823)
  [#16818](https://github.com/mixxxdj/mixxx/issues/16818)
  [#15158](https://github.com/mixxxdj/mixxx/pull/15158)
  [#16019](https://github.com/mixxxdj/mixxx/pull/16019)
  [#16017](https://github.com/mixxxdj/mixxx/issues/16017)
  [#15714](https://github.com/mixxxdj/mixxx/pull/15714)
  [#13751](https://github.com/mixxxdj/mixxx/pull/13751)
  [#13749](https://github.com/mixxxdj/mixxx/issues/13749)
  [#13960](https://github.com/mixxxdj/mixxx/pull/13960)
  [#16452](https://github.com/mixxxdj/mixxx/pull/16452)
  [#13655](https://github.com/mixxxdj/mixxx/pull/13655)
  [#14291](https://github.com/mixxxdj/mixxx/pull/14291)
  [#17181](https://github.com/mixxxdj/mixxx/pull/17181)
  [#17027](https://github.com/mixxxdj/mixxx/pull/17027)
  [#17026](https://github.com/mixxxdj/mixxx/issues/17026)
  [#17025](https://github.com/mixxxdj/mixxx/pull/17025)
  [#16987](https://github.com/mixxxdj/mixxx/issues/16987)
  [#14928](https://github.com/mixxxdj/mixxx/pull/14928)
  [#14764](https://github.com/mixxxdj/mixxx/issues/14764)
  [#17416](https://github.com/mixxxdj/mixxx/pull/17416)
  [#17410](https://github.com/mixxxdj/mixxx/issues/17410)
* 分析器支持分轨。
  [#13106](https://github.com/mixxxdj/mixxx/pull/13106)
  [#16398](https://github.com/mixxxdj/mixxx/pull/16398)
* 分轨支持快捷效果。
  [#13123](https://github.com/mixxxdj/mixxx/pull/13123)
  [#15743](https://github.com/mixxxdj/mixxx/pull/15743)
  [#15530](https://github.com/mixxxdj/mixxx/pull/15530)
  [#17382](https://github.com/mixxxdj/mixxx/pull/17382)
* Rubberband 支持多线程（让音调锁更平滑）。
  [#13143](https://github.com/mixxxdj/mixxx/pull/13143)
  [#13649](https://github.com/mixxxdj/mixxx/pull/13649)
* 允许克隆分轨碟盘。
  [#15501](https://github.com/mixxxdj/mixxx/pull/15501)
  [#15093](https://github.com/mixxxdj/mixxx/issues/15093)
  [#15510](https://github.com/mixxxdj/mixxx/pull/15510)

### 曲库

* 调性列支持用自定义调色板进行颜色标记。
  [#13390](https://github.com/mixxxdj/mixxx/pull/13390)
  [#13497](https://github.com/mixxxdj/mixxx/pull/13497)
  [#13475](https://github.com/mixxxdj/mixxx/pull/13475)
  [#15839](https://github.com/mixxxdj/mixxx/pull/15839)
* 新增带缩略波形的概览列。
  [#14140](https://github.com/mixxxdj/mixxx/pull/14140)
  [#15368](https://github.com/mixxxdj/mixxx/pull/15368)
  [#15366](https://github.com/mixxxdj/mixxx/issues/15366)
  [#15431](https://github.com/mixxxdj/mixxx/pull/15431)
* Engine DJ（Engine Prime）：使用 libdjinterop 0.27.1，支持 1.0.1 到 4.3.0 版数据库架构。
  [#15696](https://github.com/mixxxdj/mixxx/pull/15696)
  [#16133](https://github.com/mixxxdj/mixxx/pull/16133)
  [#16329](https://github.com/mixxxdj/mixxx/pull/16329)
* Engine DJ（Engine Prime）：支持导出播放列表。 [#14741](https://github.com/mixxxdj/mixxx/pull/14741)
* Rhythmbox：修复导入问题。
  [#15798](https://github.com/mixxxdj/mixxx/pull/15798)
  [#15770](https://github.com/mixxxdj/mixxx/pull/15770)
* iTunes：新增使用 Media Player 框架的 iOS 导入器。 [#12690](https://github.com/mixxxdj/mixxx/pull/12690)
* 曲库扫描：新增进度条并进行多项改进。
  [#15517](https://github.com/mixxxdj/mixxx/pull/15517)
  [#16457](https://github.com/mixxxdj/mixxx/pull/16457)
* 曲库扫描：记录摘要并显示弹窗（可关闭）。
  [#13427](https://github.com/mixxxdj/mixxx/pull/13427)
  [#10720](https://github.com/mixxxdj/mixxx/issues/10720)
  [#15089](https://github.com/mixxxdj/mixxx/pull/15089)
  [#15085](https://github.com/mixxxdj/mixxx/issues/15085)
* 曲库扫描：修复查找已移动音轨的查询。
  [#16578](https://github.com/mixxxdj/mixxx/pull/16578)
  [#16579](https://github.com/mixxxdj/mixxx/pull/16579)
* 曲库扫描：显示重新找到的音轨。 [#15938](https://github.com/mixxxdj/mixxx/pull/15938)
* 搜索：新增 BPM 锁定筛选条件 `bpm:locked`。
  [#14590](https://github.com/mixxxdj/mixxx/pull/14590)
  [#14583](https://github.com/mixxxdj/mixxx/issues/14583)
* 搜索：新增 `directory` 筛选条件。 [#15701](https://github.com/mixxxdj/mixxx/pull/15701)
* 搜索：新增筛选缩写，例如 t|title、a|artist、cm|comment、y|year、lo|location。
  [#15115](https://github.com/mixxxdj/mixxx/pull/15115)
  [#15101](https://github.com/mixxxdj/mixxx/issues/15101)
  [#16315](https://github.com/mixxxdj/mixxx/pull/16315)
  [#16312](https://github.com/mixxxdj/mixxx/issues/16312)
  [#16920](https://github.com/mixxxdj/mixxx/pull/16920)
  [#16972](https://github.com/mixxxdj/mixxx/pull/16972)
* 搜索：新增恒定 BPM 筛选条件 `bpm:const`。
  [#14642](https://github.com/mixxxdj/mixxx/pull/14642)
  [#11064](https://github.com/mixxxdj/mixxx/issues/11064)
  [#16589](https://github.com/mixxxdj/mixxx/pull/16589)
* 搜索：修复 'not' 运算符。
  [#15923](https://github.com/mixxxdj/mixxx/pull/15923)
  [#15918](https://github.com/mixxxdj/mixxx/issues/15918)
* 搜索：模糊 BPM 搜索（~bpm:100）包括半速和倍速。
  [#16703](https://github.com/mixxxdj/mixxx/pull/16703)
  [#17148](https://github.com/mixxxdj/mixxx/pull/17148)
* 搜索相关音轨：改用简洁的 BPM 查询 `bpm:100-115`，不再使用 `bpm:>=100 bpm:<=115`。 [#16701](https://github.com/mixxxdj/mixxx/pull/16701)
* 音轨菜单：在文件浏览器中打开多于 10 首音轨前发出警告。
  [#15828](https://github.com/mixxxdj/mixxx/pull/15828)
  [#15819](https://github.com/mixxxdj/mixxx/issues/15819)
* 音轨菜单：仅按需创建或更新菜单，例如显示音轨信息对话框时不更新菜单。
  [#16492](https://github.com/mixxxdj/mixxx/pull/16492)
* 音轨菜单：允许从隐藏音轨表中加载隐藏的音轨。 [#16385](https://github.com/mixxxdj/mixxx/pull/16385)
* 音轨菜单：彻底删除音轨时，可关闭当前会话中后续的成功提示。 [#13807](https://github.com/mixxxdj/mixxx/pull/13807)
* 音轨信息：适配小屏幕，可滚动并调整大小。
  [#15073](https://github.com/mixxxdj/mixxx/pull/15073)
  [#14421](https://github.com/mixxxdj/mixxx/issues/14421)
  [#16470](https://github.com/mixxxdj/mixxx/pull/16470)
  [#15037](https://github.com/mixxxdj/mixxx/pull/15037)
  [#13632](https://github.com/mixxxdj/mixxx/pull/13632)
* 音轨表：将播放列表位置和 ReplayGain 列右对齐。
  [#16906](https://github.com/mixxxdj/mixxx/pull/16906)
  [#15144](https://github.com/mixxxdj/mixxx/pull/15144)
  [#14997](https://github.com/mixxxdj/mixxx/issues/14997)
* 音轨表：表头也采用曲库字号。
  [#15392](https://github.com/mixxxdj/mixxx/pull/15392)
  [#15476](https://github.com/mixxxdj/mixxx/pull/15476)
* 音轨表：在表头菜单中增加打乱顺序操作。 [#13392](https://github.com/mixxxdj/mixxx/pull/13392)
* 音轨表：恢复 BPM 和比特率列的宽度。 [#13571](https://github.com/mixxxdj/mixxx/pull/13571)
* 音轨表：修复未选中音轨的“已播放”颜色设置。 [#16531](https://github.com/mixxxdj/mixxx/pull/16531)
* 音轨表（计算机和录音）：正确按文件创建及修改日期排序。
  [#16527](https://github.com/mixxxdj/mixxx/pull/16527)
  [#16588](https://github.com/mixxxdj/mixxx/pull/16588)
* 音轨表：删除或隐藏音轨时不再重新排序。
  [#15872](https://github.com/mixxxdj/mixxx/pull/15872)
  [#12565](https://github.com/mixxxdj/mixxx/issues/12565)
* 音轨表：增加音轨拖放位置指示线。 [#15228](https://github.com/mixxxdj/mixxx/pull/15228)
* 音轨表：在 iOS 上禁用行内编辑，避免调出屏幕键盘。 [#13494](https://github.com/mixxxdj/mixxx/pull/13494)
* 新增可重新绑定的编辑条目快捷键，取代 F2。 [#13148](https://github.com/mixxxdj/mixxx/pull/13148)
* DeveloperTools：恢复搜索栏快捷键 Ctrl+F。
  [#14761](https://github.com/mixxxdj/mixxx/pull/14761)
* CmdlineArgs：新增 `--rescan-library`，可在启动时重新扫描曲库。 [#13661](https://github.com/mixxxdj/mixxx/pull/13661)
* 音轨文件导出：新增“应用到全部”复选框，移除“……全部”按钮。 [#13614](https://github.com/mixxxdj/mixxx/pull/13614)
* 播放列表：新增“全部解锁”和“删除所有未锁定项”菜单操作。
  [#14091](https://github.com/mixxxdj/mixxx/pull/14091)
  [#8960](https://github.com/mixxxdj/mixxx/issues/8960)
* 曲库：支持拖放目录。
  [#15688](https://github.com/mixxxdj/mixxx/pull/15688)
  [#5100](https://github.com/mixxxdj/mixxx/issues/5100)
* 修复加载音轨后循环切入点显示不正确的问题。
  [#16455](https://github.com/mixxxdj/mixxx/pull/16455)
  [#17111](https://github.com/mixxxdj/mixxx/pull/17111)
  [#17092](https://github.com/mixxxdj/mixxx/issues/17092)
  [#17093](https://github.com/mixxxdj/mixxx/issues/17093)
  [#16088](https://github.com/mixxxdj/mixxx/pull/16088)
  [#16465](https://github.com/mixxxdj/mixxx/pull/16465)
* macOS：允许通过 --settings-path 将设置文件夹移到外置磁盘。
  [#15489](https://github.com/mixxxdj/mixxx/issues/15489)
  [#16119](https://github.com/mixxxdj/mixxx/pull/16119)
* macOS：修复沙箱环境下访问 Traktor 曲库的问题。
  [#16205](https://github.com/mixxxdj/mixxx/pull/16205)
  [#16192](https://github.com/mixxxdj/mixxx/issues/16192)
* 修复没有节拍网格的音轨丢失 BPM 锁定状态的问题。
  [#16587](https://github.com/mixxxdj/mixxx/pull/16587)
  [#15196](https://github.com/mixxxdj/mixxx/issues/15196)
* 侧栏：修复音轨集合包含选定音轨时根条目的粗体状态。
  [#16568](https://github.com/mixxxdj/mixxx/pull/16568)
* 新增 `stars_up`/`stars_down` 和 `set_bpmlock` 控制项。
  [#15976](https://github.com/mixxxdj/mixxx/pull/15976)
  [#17319](https://github.com/mixxxdj/mixxx/pull/17319)
* 解析 Lancelot 调性记法时不区分大小写。 [#14318](https://github.com/mixxxdj/mixxx/pull/14318)
* 标签获取器：Cover Art Archive 失败时显示实际错误。
  [#17427](https://github.com/mixxxdj/mixxx/pull/17427)
  [#11903](https://github.com/mixxxdj/mixxx/issues/11903)

### 效果器

* 压缩器：改进补偿增益的时间常数计算。
  [#13237](https://github.com/mixxxdj/mixxx/issues/13237)
  [#13261](https://github.com/mixxxdj/mixxx/pull/13261)
* 白噪声：改进电平调节并修复爆裂声。
  [#15979](https://github.com/mixxxdj/mixxx/pull/15979)
  [#15949](https://github.com/mixxxdj/mixxx/pull/15949)
* 快捷效果：修复切换时的爆裂声。
  [#15796](https://github.com/mixxxdj/mixxx/pull/15796)
  [#15794](https://github.com/mixxxdj/mixxx/issues/15794)
* 将颤音效果器的名称改为 tremolo/trans。
  [#16550](https://github.com/mixxxdj/mixxx/pull/16550)
  [#8870](https://github.com/mixxxdj/mixxx/issues/8870)
* macOS：修复 AU 清单加载超时时的崩溃。 [#16298](https://github.com/mixxxdj/mixxx/pull/16298)
* 新增用于显示或隐藏效果器／效果器链预设弹窗的控制项。 [#15984](https://github.com/mixxxdj/mixxx/pull/15984)
* AudioUnit：修复同步参数时因索引差一导致的崩溃。 [#15919](https://github.com/mixxxdj/mixxx/pull/15919)

### 波形

* 在横向波形概览中增加分钟标记。
  [#13401](https://github.com/mixxxdj/mixxx/pull/13401)
  [#5843](https://github.com/mixxxdj/mixxx/issues/5843)
  [#13648](https://github.com/mixxxdj/mixxx/pull/13648)
  [#13489](https://github.com/mixxxdj/mixxx/pull/13489)
* 为纹理式／“高细节”波形添加滑动波形。
  [#14039](https://github.com/mixxxdj/mixxx/pull/14039)
  [#13422](https://github.com/mixxxdj/mixxx/pull/13422)
  [#15837](https://github.com/mixxxdj/mixxx/pull/15837)
  [#15834](https://github.com/mixxxdj/mixxx/issues/15834)
* 波形和概览：应用 ReplayGain 缩放并统一缩放方式。
  [#14309](https://github.com/mixxxdj/mixxx/pull/14309)
  [#14331](https://github.com/mixxxdj/mixxx/pull/14331)
  [#13416](https://github.com/mixxxdj/mixxx/pull/13416)
  [#13474](https://github.com/mixxxdj/mixxx/pull/13474)
  [#13472](https://github.com/mixxxdj/mixxx/issues/13472)
  [#16666](https://github.com/mixxxdj/mixxx/pull/16666)
  [#14463](https://github.com/mixxxdj/mixxx/pull/14463)
* 简化首选项中的波形下拉框。
  [#13220](https://github.com/mixxxdj/mixxx/issues/13220)
  [#6428](https://github.com/mixxxdj/mixxx/issues/6428)
  [#13226](https://github.com/mixxxdj/mixxx/issues/13226)
  [#15277](https://github.com/mixxxdj/mixxx/pull/15277)
  [#14801](https://github.com/mixxxdj/mixxx/issues/14801)
  [#15272](https://github.com/mixxxdj/mixxx/issues/15272)
  [#15349](https://github.com/mixxxdj/mixxx/pull/15349)
  [#15338](https://github.com/mixxxdj/mixxx/issues/15338)
  [#13615](https://github.com/mixxxdj/mixxx/pull/13615)
* Rendergraph：新增 rendergraph 库并用它渲染波形。
  [#13737](https://github.com/mixxxdj/mixxx/pull/13737)
  [#14007](https://github.com/mixxxdj/mixxx/pull/14007)
  [#14021](https://github.com/mixxxdj/mixxx/pull/14021)
  [#14191](https://github.com/mixxxdj/mixxx/pull/14191)
  [#14185](https://github.com/mixxxdj/mixxx/pull/14185)
  [#14188](https://github.com/mixxxdj/mixxx/pull/14188)
  [#14192](https://github.com/mixxxdj/mixxx/pull/14192)
  [#14190](https://github.com/mixxxdj/mixxx/pull/14190)
  [#14186](https://github.com/mixxxdj/mixxx/pull/14186)
  [#14189](https://github.com/mixxxdj/mixxx/pull/14189)
  [#14187](https://github.com/mixxxdj/mixxx/pull/14187)
  [#13470](https://github.com/mixxxdj/mixxx/pull/13470)
  [#14461](https://github.com/mixxxdj/mixxx/pull/14461)
  [#14726](https://github.com/mixxxdj/mixxx/pull/14726)
  [#14706](https://github.com/mixxxdj/mixxx/issues/14706)
  [#14953](https://github.com/mixxxdj/mixxx/pull/14953)
  [#14262](https://github.com/mixxxdj/mixxx/issues/14262)
  [#14461](https://github.com/mixxxdj/mixxx/pull/14461)
  [#14470](https://github.com/mixxxdj/mixxx/pull/14470)
  [#14464](https://github.com/mixxxdj/mixxx/issues/14464)
  [#14453](https://github.com/mixxxdj/mixxx/issues/14453)
  [#14469](https://github.com/mixxxdj/mixxx/issues/14469)
  [#14467](https://github.com/mixxxdj/mixxx/issues/14467)
  [#15846](https://github.com/mixxxdj/mixxx/pull/15846)
  [#15103](https://github.com/mixxxdj/mixxx/issues/15103)
  [#15797](https://github.com/mixxxdj/mixxx/pull/15797)
  [#15968](https://github.com/mixxxdj/mixxx/pull/15968)
  [#16088](https://github.com/mixxxdj/mixxx/pull/16088)
  [#16075](https://github.com/mixxxdj/mixxx/issues/16075)
  [#15967](https://github.com/mixxxdj/mixxx/issues/15967)
  [#15841](https://github.com/mixxxdj/mixxx/pull/15841)
  [#15834](https://github.com/mixxxdj/mixxx/issues/15834)
  [#15507](https://github.com/mixxxdj/mixxx/pull/15507)
  [#14546](https://github.com/mixxxdj/mixxx/issues/14546)
  [#14952](https://github.com/mixxxdj/mixxx/pull/14952)
  [#14317](https://github.com/mixxxdj/mixxx/issues/14317)
  [#15419](https://github.com/mixxxdj/mixxx/pull/15419)
  [#15374](https://github.com/mixxxdj/mixxx/issues/15374)
  [#13474](https://github.com/mixxxdj/mixxx/pull/13474)
  [#13472](https://github.com/mixxxdj/mixxx/issues/13472)
  [#16666](https://github.com/mixxxdj/mixxx/pull/16666)
  [#13969](https://github.com/mixxxdj/mixxx/pull/13969)
  [#17325](https://github.com/mixxxdj/mixxx/pull/17325)
  [#16297](https://github.com/mixxxdj/mixxx/issues/16297)
  [#13491](https://github.com/mixxxdj/mixxx/pull/13491)
  [#17394](https://github.com/mixxxdj/mixxx/pull/17394)
  [#14656](https://github.com/mixxxdj/mixxx/pull/14656)
  [#14037](https://github.com/mixxxdj/mixxx/issues/14037)
* 修复通过波形概览跳转播放位置的问题。
  [#13947](https://github.com/mixxxdj/mixxx/pull/13947)
  [#13946](https://github.com/mixxxdj/mixxx/issues/13946)
* 继续支持 OpenGL ES。
  [#13381](https://github.com/mixxxdj/mixxx/pull/13381)
  [#13380](https://github.com/mixxxdj/mixxx/issues/13380)
  [#13382](https://github.com/mixxxdj/mixxx/pull/13382)
  [#17280](https://github.com/mixxxdj/mixxx/pull/17280)
  [#17279](https://github.com/mixxxdj/mixxx/issues/17279)
  [#17329](https://github.com/mixxxdj/mixxx/issues/17329)
* GL 不可用时禁止设置 GL 波形。
  [#15762](https://github.com/mixxxdj/mixxx/pull/15762)
  [#14561](https://github.com/mixxxdj/mixxx/issues/14561)
  [#16236](https://github.com/mixxxdj/mixxx/pull/16236)
  [#16213](https://github.com/mixxxdj/mixxx/issues/16213)
  [#15874](https://github.com/mixxxdj/mixxx/pull/15874)
  [#15863](https://github.com/mixxxdj/mixxx/issues/15863)
* 在 Wayland 下使用 OpenGL 波形时发出警告。
  [#16014](https://github.com/mixxxdj/mixxx/pull/16014)
  [#16013](https://github.com/mixxxdj/mixxx/issues/16013)

### 自动混音

* 新增“跳过静音，交叉推子居中开始”过渡模式。 [#13628](https://github.com/mixxxdj/mixxx/pull/13628)
* 新增关闭自动混音时使交叉推子归中的选项（默认关闭）。
  [#13303](https://github.com/mixxxdj/mixxx/pull/13303)
  [#11571](https://github.com/mixxxdj/mixxx/issues/11571)
* 在右键菜单中增加启用或禁用自动混音的操作。 [#13593](https://github.com/mixxxdj/mixxx/pull/13593)
* 修复自动混音有时会在音轨末尾停止的问题。
  [#16885](https://github.com/mixxxdj/mixxx/pull/16885)
  [#15260](https://github.com/mixxxdj/mixxx/issues/15260)
* 碟盘方向变化时重置自动混音。
  [#15963](https://github.com/mixxxdj/mixxx/pull/15963)
  [#15962](https://github.com/mixxxdj/mixxx/issues/15962)
* 替换自动混音队列时显示确认对话框。
  [#15149](https://github.com/mixxxdj/mixxx/pull/15149)
  [#14956](https://github.com/mixxxdj/mixxx/issues/14952)

### 控制器映射

* Behringer DDM4000 和 BCR2000：从映射中移除 XML 输入声明。 [#14285](https://github.com/mixxxdj/mixxx/pull/14285)
* Hercules DJControl Inpulse 500：新增映射。 [#14316](https://github.com/mixxxdj/mixxx/pull/14316)
* Hercules DJControl Starlight：新增 EffectChain 超级旋钮控制。 [#14126](https://github.com/mixxxdj/mixxx/pull/14126)
* Midi Fighter Spectra：新增分轨控制层。 [#14932](https://github.com/mixxxdj/mixxx/pull/14932)
* Midi Fighter Twister：新增分轨控制层。 [#14931](https://github.com/mixxxdj/mixxx/pull/14931)
* Numark Mixstream Pro：新增映射。 [#15732](https://github.com/mixxxdj/mixxx/pull/15732)
* Numark Mixtrack 3：更新脚本。
  [#14193](https://github.com/mixxxdj/mixxx/pull/14193)
  [#14180](https://github.com/mixxxdj/mixxx/pull/14180)
* Numark Mixtrack Platinum：新增分轨支持。 [#15768](https://github.com/mixxxdj/mixxx/pull/15768)
* Numark NS4FX：新增映射。
  [#15829](https://github.com/mixxxdj/mixxx/pull/15829)
  [#15948](https://github.com/mixxxdj/mixxx/pull/15948)
  [#15894](https://github.com/mixxxdj/mixxx/pull/15894)
* Pioneer CDJ-350：修复控制器映射中的错误名称。 [#15683](https://github.com/mixxxdj/mixxx/pull/15683)
* Pioneer DDJ-FLX4：修复过时的热切点状态键。 [#15555](https://github.com/mixxxdj/mixxx/pull/15555)
* Pioneer DDJ-FLX4：实现调性移调。 [#15674](https://github.com/mixxxdj/mixxx/pull/15674)
* Pioneer DDJ-FLX4：支持分轨。 [#15528](https://github.com/mixxxdj/mixxx/pull/15528)
* Pioneer DDJ-FLX4：将 shift+cue 映射到 start_stop。 [#16002](https://github.com/mixxxdj/mixxx/pull/16002)
* Reloop Beatmix 2/4：支持用 shift+转盘跳转播放位置。
  [#15575](https://github.com/mixxxdj/mixxx/pull/15575)
  [#12334](https://github.com/mixxxdj/mixxx/issues/12334)
* Traktor MX2：新增映射。
  [#16246](https://github.com/mixxxdj/mixxx/pull/16246)
  [#16566](https://github.com/mixxxdj/mixxx/pull/16566)
  [#16561](https://github.com/mixxxdj/mixxx/issues/16561)
* Traktor Kontrol Z1：修复交叉推子的切断功能。
  [#14451](https://github.com/mixxxdj/mixxx/pull/14451)
  [#14450](https://github.com/mixxxdj/mixxx/issues/14450)
* Traktor Kontrol Z1：从映射中移除不受支持的 HID Feature Report 0xD3。
  [#16182](https://github.com/mixxxdj/mixxx/pull/16182)
  [#16172](https://github.com/mixxxdj/mixxx/issues/16172)
* Traktor Kontrol S2 Mk3：让转盘使用 scratch2。
  [#15792](https://github.com/mixxxdj/mixxx/pull/15792)
* Traktor Kontrol S3：若干小幅更新和修复。 [#14340](https://github.com/mixxxdj/mixxx/pull/14340)
* Traktor Kontrol S3：把曲库列排序映射到未使用的音轨星标按钮。 [#16442](https://github.com/mixxxdj/mixxx/pull/16442)
* Traktor Kontrol S4 MK2：检查碟盘是否为 undefined。 [#14445](https://github.com/mixxxdj/mixxx/pull/14445)
* Traktor Kontrol S4 MK3：增加控制器颜色设置。 [#15650](https://github.com/mixxxdj/mixxx/pull/15650)
* Traktor Kontrol S4 MK3：多项改进。 [#15216](https://github.com/mixxxdj/mixxx/pull/15216)
* Traktor Kontrol S4 MK3：为部分控制项增加替代模式。 [#15664](https://github.com/mixxxdj/mixxx/pull/15664)
* Traktor Kontrol S4 MK3：修复颜色选择模式下的热切点颜色顺序。 [#16723](https://github.com/mixxxdj/mixxx/pull/16723)
* Yaeltex Minimixxx：修复 shift-pitch 行为。 [#16655](https://github.com/mixxxdj/mixxx/pull/16655)

### 控制器后端

* 新增屏幕渲染器，以支持带屏幕的控制器。
  [#11407](https://github.com/mixxxdj/mixxx/pull/11407)
  [#13334](https://github.com/mixxxdj/mixxx/pull/13334)
  [#15524](https://github.com/mixxxdj/mixxx/pull/15524)
  [#15566](https://github.com/mixxxdj/mixxx/pull/15566)
* 向控制器开放 convertCharset 便捷函数。
  [#13935](https://github.com/mixxxdj/mixxx/pull/13935)
  [#14108](https://github.com/mixxxdj/mixxx/pull/14108)
* 新增控制项 "beats_translate_half"，可将节拍网格平移半拍。
  [#14279](https://github.com/mixxxdj/mixxx/pull/14279)
  [#10811](https://github.com/mixxxdj/mixxx/issues/10811)
* 控制器设置：改进点击事件过滤器。 [#14355](https://github.com/mixxxdj/mixxx/pull/14355)
* 控制器设置：新增可折叠分组框。 [#14324](https://github.com/mixxxdj/mixxx/pull/14324)
* 控制器设置：新增文件和颜色设置类型。 [#13669](https://github.com/mixxxdj/mixxx/pull/13669)
* 弃用 `lodash.mixxx.js` 和 `script.deepMerge`。 [#13460](https://github.com/mixxxdj/mixxx/pull/13460)
* 允许在非开发者会话中启用 MIDI Through 端口。 [#13909](https://github.com/mixxxdj/mixxx/pull/13909)
* 控制器引擎：新增便捷函数 `isBrakeActive()`、`isSpinbackActive()` 和 `isSoftStartActive()`。 [#14925](https://github.com/mixxxdj/mixxx/pull/14925)
* 增加 Mixxx 控制项的 TypeScript 定义。
  [#15441](https://github.com/mixxxdj/mixxx/pull/15441)
  [#16105](https://github.com/mixxxdj/mixxx/pull/16105)
  [#16525](https://github.com/mixxxdj/mixxx/pull/16525)
  [#16657](https://github.com/mixxxdj/mixxx/pull/16657)
  [#16824](https://github.com/mixxxdj/mixxx/pull/16824)
  [#16922](https://github.com/mixxxdj/mixxx/pull/16922)

### 音频引擎

* 音调锁：新增 Rubber Band R3 短窗支持，即“Rubberband R3 SW（快速、高质量）”。 [#16752](https://github.com/mixxxdj/mixxx/pull/16752)
* 在“保持当前调性”音调锁模式下，加载音轨后不再自动应用调性偏移。
  [#16460](https://github.com/mixxxdj/mixxx/pull/16460)
  [#12027](https://github.com/mixxxdj/mixxx/issues/12027)
* 同步：计算目标 BPM 时，使用当前 BPM 而不是文件中的 BPM。
  [#13671](https://github.com/mixxxdj/mixxx/pull/13671)
  [#12738](https://github.com/mixxxdj/mixxx/issues/12738)
* 同步：优先选择正在播放但听不见的碟盘，而不是已停止且未同步的碟盘。 [#14580](https://github.com/mixxxdj/mixxx/pull/14580)
* 同步：将用户偏移量限制在 1 拍以内。 [#15906](https://github.com/mixxxdj/mixxx/pull/15906)
* 始终将循环的起止点量化到最近的节拍。
  [#16724](https://github.com/mixxxdj/mixxx/pull/16724)
  [#16612](https://github.com/mixxxdj/mixxx/issues/16612)
* 启用量化时，正确跳转到已保存的循环。
  [#16552](https://github.com/mixxxdj/mixxx/pull/16552)
  [#16551](https://github.com/mixxxdj/mixxx/issues/16551)
* 在 CoreAudio 上使用正确检测到的通道数。 [#14372](https://github.com/mixxxdj/mixxx/pull/14372)
* 改进节拍检测。
  [#15127](https://github.com/mixxxdj/mixxx/pull/15127)
  [#15067](https://github.com/mixxxdj/mixxx/pull/15067)
  [#15657](https://github.com/mixxxdj/mixxx/pull/15657)
  [#15076](https://github.com/mixxxdj/mixxx/pull/15076)
* 直播：改进网络时钟欠载补偿。
  [#15433](https://github.com/mixxxdj/mixxx/pull/15433)
  [#15259](https://github.com/mixxxdj/mixxx/pull/15259)
* 修复 Media Foundation 不返回采样时的崩溃。
  [#17151](https://github.com/mixxxdj/mixxx/pull/17151)
  [#15638](https://github.com/mixxxdj/mixxx/issues/15638)
* 克隆碟盘：防止 `reloop_toggle` 按钮卡住。 [#16466](https://github.com/mixxxdj/mixxx/pull/16466)
* 修复首个采样处误报“首个声音已移动！”的问题。
  [#16185](https://github.com/mixxxdj/mixxx/pull/16185)
  [#16183](https://github.com/mixxxdj/mixxx/issues/16183)
  [#16054](https://github.com/mixxxdj/mixxx/pull/16054)

### 首选项

* 控制器：将内容组织为多个选项卡，并增加信息。
  [#14006](https://github.com/mixxxdj/mixxx/pull/14006)
  [#14354](https://github.com/mixxxdj/mixxx/pull/14354)
  [#13896](https://github.com/mixxxdj/mixxx/pull/13896)
  [#15844](https://github.com/mixxxdj/mixxx/pull/15844)
  [#16851](https://github.com/mixxxdj/mixxx/pull/16851)
  [#16852](https://github.com/mixxxdj/mixxx/pull/16852)
  [#15627](https://github.com/mixxxdj/mixxx/pull/15627)
  [#15027](https://github.com/mixxxdj/mixxx/pull/15027)
  [#14606](https://github.com/mixxxdj/mixxx/pull/14606)
* 混音器：显示交叉推子的实际配置，并修复曲线图。
  [#14124](https://github.com/mixxxdj/mixxx/pull/14124)
  [#13848](https://github.com/mixxxdj/mixxx/pull/13848)
* 效果器：在效果器列表中用左右方向键触发隐藏／取消隐藏。 [#14205](https://github.com/mixxxdj/mixxx/pull/14205)
* 声音硬件：Windows 上默认使用 WASAPI 而非 ASIO，并优化界面。
  [#16989](https://github.com/mixxxdj/mixxx/pull/16989)
  [#14346](https://github.com/mixxxdj/mixxx/pull/14346)
  [#13450](https://github.com/mixxxdj/mixxx/pull/13450)
  [#16184](https://github.com/mixxxdj/mixxx/pull/16184)
* 曲库、音轨搜索：修复误用其他首选项控件的问题。 [#13592](https://github.com/mixxxdj/mixxx/pull/13592)
* 界面：以主窗口所在的屏幕判断皮肤能否放下。
  [#15824](https://github.com/mixxxdj/mixxx/pull/15824)
  [#15823](https://github.com/mixxxdj/mixxx/issues/15823)
* 录音：检查目标目录是否可写，并拒绝非持久的 `tmpfs`/`ramfs` 存储。
  [#17333](https://github.com/mixxxdj/mixxx/pull/17333)
  [#17284](https://github.com/mixxxdj/mixxx/issues/17284)
* 颜色：修复恢复默认颜色以及热切点、循环切入点的颜色问题。 [#16641](https://github.com/mixxxdj/mixxx/pull/16641)
* 滚动经过禁用的复选框时不再停住。 [#16508](https://github.com/mixxxdj/mixxx/pull/16508)

### 皮肤

* 部分菜单改为按需创建，以缩短皮肤加载时间，同时修复警告。
  [#16941](https://github.com/mixxxdj/mixxx/pull/16941)
  [#16944](https://github.com/mixxxdj/mixxx/pull/16944)
  [#16393](https://github.com/mixxxdj/mixxx/pull/16393)
* 热切点：允许拖放热切点按钮来交换位置。
  [#13394](https://github.com/mixxxdj/mixxx/pull/13394)
  [#14367](https://github.com/mixxxdj/mixxx/pull/14367)
  [#16304](https://github.com/mixxxdj/mixxx/pull/16304)
  [#16302](https://github.com/mixxxdj/mixxx/issues/16302)
* 热切点：新增按在音轨中的位置排序的控制项。
  [#13808](https://github.com/mixxxdj/mixxx/pull/13808)
  [#14423](https://github.com/mixxxdj/mixxx/pull/14423)
  [#17102](https://github.com/mixxxdj/mixxx/pull/17102)
  [#17091](https://github.com/mixxxdj/mixxx/issues/17091)
* 将热切点或主 CUE 按钮拖到播放按钮上，可锁定 `play` 播放状态。
  [#14179](https://github.com/mixxxdj/mixxx/pull/14179)
  [#14178](https://github.com/mixxxdj/mixxx/pull/14178)
  [#14753](https://github.com/mixxxdj/mixxx/pull/14753)
* 按住 Ctrl 时始终显示工具提示。 [#14078](https://github.com/mixxxdj/mixxx/pull/14078)
* Latenight、Tango 和 Deere：新增 STEM 分轨控制项。
  [#15492](https://github.com/mixxxdj/mixxx/pull/15492)
  [#15310](https://github.com/mixxxdj/mixxx/issues/15310)
  [#15309](https://github.com/mixxxdj/mixxx/issues/15309)
  [#14752](https://github.com/mixxxdj/mixxx/issues/14752)
  [#15877](https://github.com/mixxxdj/mixxx/pull/15877)
  [#15876](https://github.com/mixxxdj/mixxx/pull/15876)
  [#15885](https://github.com/mixxxdj/mixxx/pull/15885)
  [#15878](https://github.com/mixxxdj/mixxx/issues/15878)
  [#13537](https://github.com/mixxxdj/mixxx/pull/13537)
  [#14745](https://github.com/mixxxdj/mixxx/pull/14745)
  [#15493](https://github.com/mixxxdj/mixxx/pull/15493)
  [#14242](https://github.com/mixxxdj/mixxx/issues/14242)
  [#15535](https://github.com/mixxxdj/mixxx/pull/15535)
  [#15533](https://github.com/mixxxdj/mixxx/issues/15533)
* 切换 CUE 模式时，更新暂停碟盘的 CUE 和播放指示状态。
  [#14930](https://github.com/mixxxdj/mixxx/pull/14930)
  [#9928](https://github.com/mixxxdj/mixxx/issues/9928)
* 时间控件：ShowSeconds 只显示秒数，不再附带额外的区域信息。
  [#15805](https://github.com/mixxxdj/mixxx/pull/15805)
  [#15804](https://github.com/mixxxdj/mixxx/issues/15804)
* 修复用鼠标在波形概览中跳转到最开头的问题。
  [#16371](https://github.com/mixxxdj/mixxx/pull/16371)
  [#16306](https://github.com/mixxxdj/mixxx/issues/16306)
* LateNight：优化细节。
  [#17076](https://github.com/mixxxdj/mixxx/pull/17076)
  [#17075](https://github.com/mixxxdj/mixxx/pull/17075)
  [#16469](https://github.com/mixxxdj/mixxx/pull/16469)
  [#15855](https://github.com/mixxxdj/mixxx/issues/15855)
  [#16665](https://github.com/mixxxdj/mixxx/pull/16665)
  [#16872](https://github.com/mixxxdj/mixxx/pull/16872)
  [#16255](https://github.com/mixxxdj/mixxx/pull/16255)
  [#14243](https://github.com/mixxxdj/mixxx/issues/14243)

### 目标平台支持

* Windows 和 macOS：更新到 Qt 6.8.3（需要 MSVC 2022）。 [#14655](https://github.com/mixxxdj/mixxx/pull/14655)
* 允许使用任意版本的 taglib。 [#14694](https://github.com/mixxxdj/mixxx/pull/14694)
* 新增 Flatpak 构建工作流程，并发布到 [downloads.mixxx.org](https://downloads.mixxx.org/flatpak)。
  [#15695](https://github.com/mixxxdj/mixxx/pull/15695)
  [#15922](https://github.com/mixxxdj/mixxx/pull/15922)
  [#15935](https://github.com/mixxxdj/mixxx/pull/15935)
  [#16144](https://github.com/mixxxdj/mixxx/pull/16144)
  [#16061](https://github.com/mixxxdj/mixxx/pull/16061)
  [#16241](https://github.com/mixxxdj/mixxx/pull/16241)
  [#15695](https://github.com/mixxxdj/mixxx/pull/15695)
  [#15922](https://github.com/mixxxdj/mixxx/pull/15922)
  [#15958](https://github.com/mixxxdj/mixxx/pull/15958)
  [#16720](https://github.com/mixxxdj/mixxx/pull/16720)
  [#17205](https://github.com/mixxxdj/mixxx/pull/17205)
  [#16810](https://github.com/mixxxdj/mixxx/pull/16810)
  [#16515](https://github.com/mixxxdj/mixxx/pull/16515)
  [#15958](https://github.com/mixxxdj/mixxx/pull/15958)
* 提供 AppImage 构建，支持 glibc >= 2.28（>= Ubuntu Cosmic 18.10）。
  [#17298](https://github.com/mixxxdj/mixxx/pull/17298)
  [#17461](https://github.com/mixxxdj/mixxx/pull/17461)
* 停止提供 Ubuntu 22.04（Jammy）的 PPA 构建，改用 Flatpak。 [#14784](https://github.com/mixxxdj/mixxx/pull/14784)
* Windows MSI：修复安装范围不正确的问题，这是 CPack 和 WiX toolset 3.x 的已知问题。
  [#15056](https://github.com/mixxxdj/mixxx/issues/15056)
  [#15060](https://github.com/mixxxdj/mixxx/pull/15060)
  [#16173](https://github.com/mixxxdj/mixxx/pull/16173)
  [#17296](https://github.com/mixxxdj/mixxx/pull/17296)
  [#17300](https://github.com/mixxxdj/mixxx/pull/17300)
  [#15045](https://github.com/mixxxdj/mixxx/pull/15045)

## [2.5.7](https://github.com/mixxxdj/mixxx/milestone/56) （未发布）

### 控制器映射

* Allen & Heath Xone K3：更新 MIDI 映射（向旧版移植 [#16453](https://github.com/mixxxdj/mixxx/pull/16453)）。 [#16496](https://github.com/mixxxdj/mixxx/pull/16496)
* Hercules DJControl Inpulse 500：修复 Vinyl 按钮、碟盘 B 的 Shift+Play 和节拍对齐 LED。 [#17082](https://github.com/mixxxdj/mixxx/pull/17082)
* Numark DJ2GO2 Touch：修复预听碟盘的问题。 [#16844](https://github.com/mixxxdj/mixxx/pull/16844)
* Numark Mixtrack 3：修复设置中布尔值的求值。 [#16708](https://github.com/mixxxdj/mixxx/pull/16708)
* Pioneer DDJ-400：取消耳机混音旋钮映射。 [#17121](https://github.com/mixxxdj/mixxx/pull/17121)
* Pioneer DDJ-SX：修复使用 2 碟盘皮肤时的问题。 [#17477](https://github.com/mixxxdj/mixxx/pull/17477)
* Reloop Beatpad：修复 ShiftBtn 分组标签中的拼写错误。 [#17455](https://github.com/mixxxdj/mixxx/pull/17455)
* Vestax VCI-400：修复 VU 电平表和 midi.sendShortMsg()。 [#16180](https://github.com/mixxxdj/mixxx/pull/16180)

### 控制器后端

* 修复倒放时的刹停效果。 [#17295](https://github.com/mixxxdj/mixxx/pull/17295)
* 清除切换前所在效果器单元的焦点。
  [#17071](https://github.com/mixxxdj/mixxx/pull/17071)
  [#17070](https://github.com/mixxxdj/mixxx/issues/17070)

### 曲库

* 修复尚未保存改动的音轨在颜色列中的排序。
  [#16662](https://github.com/mixxxdj/mixxx/pull/16662)
* 修复目录迁移：新目录是某个根目录的子目录时，移除旧目录。 [#16203](https://github.com/mixxxdj/mixxx/pull/16203)
* 修复曲库扫描器：清除未扫描完目录的哈希，使取消后的扫描能够继续。
  [#16300](https://github.com/mixxxdj/mixxx/pull/16300)
  [#16198](https://github.com/mixxxdj/mixxx/issues/16198)
* 修复丢失的音轨出现在“隐藏音轨”中、而“丢失音轨”为空的问题。 [#16419](https://github.com/mixxxdj/mixxx/pull/16419)
* 调整 FocusWidget：GoToItem 在 WSearchRelatedTracksMenu 中模拟空格键。 [#13282](https://github.com/mixxxdj/mixxx/pull/13282)
* 修复删除播放历史时清空最后播放时间的问题。
  [#16178](https://github.com/mixxxdj/mixxx/pull/16178)
  [#14427](https://github.com/mixxxdj/mixxx/issues/14427)
  [#16911](https://github.com/mixxxdj/mixxx/pull/16911)
* 修复误判音轨丢失的问题。
  [#16685](https://github.com/mixxxdj/mixxx/pull/16685)
  [#13533](https://github.com/mixxxdj/mixxx/issues/13533)
* 搜索：进入搜索框时不再重复搜索。 [#17471](https://github.com/mixxxdj/mixxx/pull/17471)
* Rekordbox：检测隐藏的 .PIONEER 目录中的数据库。
  [#16895](https://github.com/mixxxdj/mixxx/pull/16895)
  [#16894](https://github.com/mixxxdj/mixxx/issues/16894)
* Rekordbox：修复 macOS 沙箱中的 USB 设备为空及首次打开时崩溃的问题。
  [#17441](https://github.com/mixxxdj/mixxx/pull/17441)
  [#13624](https://github.com/mixxxdj/mixxx/issues/13624)
* Rekordbox：修复音轨标记的红色色调。 [#17576](https://github.com/mixxxdj/mixxx/pull/17576)
* Rekordbox：修复循环切入点导入。
  [#17578](https://github.com/mixxxdj/mixxx/pull/17578)
  [#16986](https://github.com/mixxxdj/mixxx/issues/16986)
* Recordbox 和 Serato：修复按调性排序时曲库为空的问题。
  [#17484](https://github.com/mixxxdj/mixxx/pull/17484)
  [#17535](https://github.com/mixxxdj/mixxx/pull/17535)
* 音轨表表头：保存状态失败时发出警告。 [#17072](https://github.com/mixxxdj/mixxx/pull/17072)
* 行颜色：修复音轨颜色未应用不透明度的问题。
  [#17043](https://github.com/mixxxdj/mixxx/pull/17043)
  [#17037](https://github.com/mixxxdj/mixxx/issues/17037)
  [#17251](https://github.com/mixxxdj/mixxx/pull/17251)
* 行颜色：修复重置音轨颜色时曲库没有反馈的问题。
  [#17170](https://github.com/mixxxdj/mixxx/pull/17170)
  [#10241](https://github.com/mixxxdj/mixxx/issues/10241)
  [#12758](https://github.com/mixxxdj/mixxx/issues/12758)
* 音轨视图：仅有一行且未选中时，移动光标也会选中该行。 [#17273](https://github.com/mixxxdj/mixxx/pull/17273)
* 导入 BPM 时若无有效采样率，跳过创建节拍网格。
  [#17282](https://github.com/mixxxdj/mixxx/pull/17282)
  [16846](https://github.com/mixxxdj/mixxx/issues/16846)
* 音轨菜单 > 分类列表：使用 Enter 切换复选框。 [#17320](https://github.com/mixxxdj/mixxx/pull/17320)
* 音轨表头菜单：修复 Enter 键行为。 [#17324](https://github.com/mixxxdj/mixxx/pull/17324)
* 修复移除音乐目录时未隐藏相关音轨的问题。
  [#17457](https://github.com/mixxxdj/mixxx/pull/17457)
  [#14790](https://github.com/mixxxdj/mixxx/issues/14790)
* 将曲库目录重新链接到自身时不再丢失该目录。
  [#17561](https://github.com/mixxxdj/mixxx/pull/17561)
  [#17560](https://github.com/mixxxdj/mixxx/issues/17560)

### 引擎

* EngineBuffer：更新指示器后重置采样计数器。 [#16245](https://github.com/mixxxdj/mixxx/pull/16245)
* 避免不必要的播放控制项更新。
  [#16912](https://github.com/mixxxdj/mixxx/pull/16912)
  [#16910](https://github.com/mixxxdj/mixxx/issues/16910)
* 与循环一样，在进入滑动模式前启用的 `repeat` 在滑动期间继续有效。
  [#16982](https://github.com/mixxxdj/mixxx/pull/16982)
* 在单声道模式下对耳机和监听输出进行混缩。
  [#17013](https://github.com/mixxxdj/mixxx/pull/17013)
  [#16942](https://github.com/mixxxdj/mixxx/issues/16942)
* 监听缓冲区未使用时将其清空，修复关闭监听后可听见的异常声音。 [#17028](https://github.com/mixxxdj/mixxx/pull/17028)
* 循环不符合任何预设长度时，不再将 `beatloop_size` 重置为 1/32。
  [#16881](https://github.com/mixxxdj/mixxx/pull/16881)
  [#16880](https://github.com/mixxxdj/mixxx/issues/16880)
* 修复与量化控制项发生竞态时，热切点被设到音轨开头之前 350 小时的问题。
  [#16743](https://github.com/mixxxdj/mixxx/pull/16743)
  [#16320](https://github.com/mixxxdj/mixxx/issues/16320)

### 首选项

* 修复打开首选项时的警告及调试断言失败（向旧版移植 [#16257](https://github.com/mixxxdj/mixxx/pull/16257)）。 [#16274](https://github.com/mixxxdj/mixxx/pull/16274)
* 颜色首选项：拖放颜色行后保存调色板时避免崩溃。 [#17228](https://github.com/mixxxdj/mixxx/pull/17228)
* DlgPrefWaveform：移除 OpenGL 状态中多余的冒号。 [#17409](https://github.com/mixxxdj/mixxx/pull/17409)

### 目标平台支持

* 支持 Ubuntu Stonking 26.10。
  [#16507](https://github.com/mixxxdj/mixxx/pull/16507)
  [#16619](https://github.com/mixxxdj/mixxx/pull/16619)
  [#16614](https://github.com/mixxxdj/mixxx/issues/16614)
* 停止支持 Ubuntu Questing 25.10。 [#16780](https://github.com/mixxxdj/mixxx/pull/16780)
* 支持 Windows 11 25H2。
  [#16401](https://github.com/mixxxdj/mixxx/pull/16401)
* 新增 Arch Linux 构建环境脚本。 [#16594](https://github.com/mixxxdj/mixxx/pull/16594)
* 修复 Debian 环境脚本检查 fonts-ubuntu 时的竞态。 [#16575](https://github.com/mixxxdj/mixxx/pull/16575)
* 修复使用较新构建环境时出现的多种警告。
  [#16537](https://github.com/mixxxdj/mixxx/pull/16537)
  [#16514](https://github.com/mixxxdj/mixxx/pull/16514)
  [#16592](https://github.com/mixxxdj/mixxx/pull/16592)
  [#16368](https://github.com/mixxxdj/mixxx/pull/16368)
* Flatpak：修复使用 Soundtouch 构建的问题，并更新到 2.4.1。
  [#16720](https://github.com/mixxxdj/mixxx/pull/16720)
* Flatpak：防止不同分支相互删除。
  [#16779](https://github.com/mixxxdj/mixxx/pull/16779)
  [#16810](https://github.com/mixxxdj/mixxx/pull/16810)
* Flatpak：从 GitHub secrets 生成公钥。
  [#17239](https://github.com/mixxxdj/mixxx/pull/17239)
  [#17257](https://github.com/mixxxdj/mixxx/pull/17257)
* Ubuntu：修复上传到 PPA 的问题。
  [#16990](https://github.com/mixxxdj/mixxx/pull/16990)
  [#16981](https://github.com/mixxxdj/mixxx/pull/16981)
  [#17107](https://github.com/mixxxdj/mixxx/pull/17107)
  [#17124](https://github.com/mixxxdj/mixxx/pull/17124)
* 修复 Linux X11 的程序坞集成。
  [#17422](https://github.com/mixxxdj/mixxx/pull/17422)
  [#16090](https://github.com/mixxxdj/mixxx/issues/16090)

### 其他

* macOS：修复切换渲染和图标后首选项中的系统主题。
  [#16661](https://github.com/mixxxdj/mixxx/pull/16661)
  [#13643](https://github.com/mixxxdj/mixxx/issues/13643)
* macOS：为导入播放列表中的文件请求安全作用域书签。
  [#16369](https://github.com/mixxxdj/mixxx/pull/16369)
* macOS：一次扫描发现 Effect 和 MusicEffect 两类 AudioUnit。 [#16287](https://github.com/mixxxdj/mixxx/pull/16287)
* 修复退出时强行终止分析工作线程而可能丢失数据的问题。 [#16064](https://github.com/mixxxdj/mixxx/pull/16064)
* MIDI：在 makeInputHandler 中防止使用空脚本引擎。 [#16003](https://github.com/mixxxdj/mixxx/pull/16003)
* FFmpeg：修正先前针对音频间隙问题的修复。
  [#16439](https://github.com/mixxxdj/mixxx/pull/16439)
  [#10464](https://github.com/mixxxdj/mixxx/issues/10464)
* FFmpeg：修复读过文件末尾时触发的 DEBUG_ASSERT。 [#17096](https://github.com/mixxxdj/mixxx/pull/17096)
* FFmpeg：使用默认 AAC 解码器，并警告已知的跳转问题。 [#17218](https://github.com/mixxxdj/mixxx/pull/17218)
* 修复偶发失败的单元测试。
  [#16275](https://github.com/mixxxdj/mixxx/pull/16275)
  [#17375](https://github.com/mixxxdj/mixxx/pull/17375)
  [#12554](https://github.com/mixxxdj/mixxx/issues/12554)
  [#16332](https://github.com/mixxxdj/mixxx/pull/16332)
  [#16290](https://github.com/mixxxdj/mixxx/pull/16290)
  [#16162](https://github.com/mixxxdj/mixxx/issues/16162)
  [#16693](https://github.com/mixxxdj/mixxx/pull/16693)
  [#17003](https://github.com/mixxxdj/mixxx/pull/17003)
  [#17260](https://github.com/mixxxdj/mixxx/pull/17260)
  [#17337](https://github.com/mixxxdj/mixxx/pull/17337)
  [#17496](https://github.com/mixxxdj/mixxx/pull/17496)
  [#10441](https://github.com/mixxxdj/mixxx/issues/10441)
* 运行全部测试。 [#17058](https://github.com/mixxxdj/mixxx/pull/17058)
* 皮肤：修复电池图标过小的问题。 [#16801](https://github.com/mixxxdj/mixxx/pull/16801)
* 使用正确的用途标志，修复 libshout-idjc >= 2.4.6 的直播功能。
  [#16816](https://github.com/mixxxdj/mixxx/pull/16816)
  [#16783](https://github.com/mixxxdj/mixxx/issues/16783)
  [#16592](https://github.com/mixxxdj/mixxx/pull/16592)
* 修复 Qt 6.11.1 下的 SoundSourceProxyTest.openEmptyFile。 [#17116](https://github.com/mixxxdj/mixxx/pull/17116)
* 加快 CI。
  [#17152](https://github.com/mixxxdj/mixxx/pull/17152)
  [#17145](https://github.com/mixxxdj/mixxx/pull/17145)
  [#17147](https://github.com/mixxxdj/mixxx/pull/17147)
  [#17137](https://github.com/mixxxdj/mixxx/pull/17137)
  [#17224](https://github.com/mixxxdj/mixxx/pull/17224)
  [#17259](https://github.com/mixxxdj/mixxx/pull/17259)
  [#17258](https://github.com/mixxxdj/mixxx/pull/17258)
  [#17226](https://github.com/mixxxdj/mixxx/pull/17226)
* 修复解析 macOS 音乐 XML 时的警告。 [#17084](https://github.com/mixxxdj/mixxx/pull/17084)
* 黑胶控制：修复 SWITCH_POLARITY 时间码的倒转解码。
  [#17242](https://github.com/mixxxdj/mixxx/pull/17242)
  [#16259](https://github.com/mixxxdj/mixxx/issues/16259)
* 黑胶控制：修复黑胶控制启动时的采样率。 [#17188](https://github.com/mixxxdj/mixxx/pull/17188)
* 修复 MIDI 学习向导没有显示的问题。
  [#17343](https://github.com/mixxxdj/mixxx/pull/17343)
  [#17155](https://github.com/mixxxdj/mixxx/issues/17155)

## [2.5.6](https://github.com/mixxxdj/mixxx/milestone/53) (2026-03-25)

### 曲库

* 搜索：修复 'not' 运算符。
  [#15923](https://github.com/mixxxdj/mixxx/pull/15923)
  [#15918](https://github.com/mixxxdj/mixxx/issues/15918)
* Rhythmbox：修复导入问题。
  [#15798](https://github.com/mixxxdj/mixxx/pull/15798)
  [#15770](https://github.com/mixxxdj/mixxx/pull/15770)
* WTrackMenu：在文件浏览器中打开多于 10 首音轨前发出警告。
  [#15828](https://github.com/mixxxdj/mixxx/pull/15828)
  [#15819](https://github.com/mixxxdj/mixxx/issues/15819)
* 修复“dataChanged() called with an invalid index range”警告。
  [#15937](https://github.com/mixxxdj/mixxx/pull/15937)
  [#14610](https://github.com/mixxxdj/mixxx/issues/14610)
* 播放历史：允许导出音轨文件。 [#16074](https://github.com/mixxxdj/mixxx/pull/16074)
* 播放历史：彻底删除音轨后，防止当前播放历史被删除。 [#15991](https://github.com/mixxxdj/mixxx/pull/15991)
* 音轨：提高恢复大量音轨的选中状态时的性能。 [#15973](https://github.com/mixxxdj/mixxx/pull/15973)

### 效果器

* 白噪声：消除直流偏移。 [#15979](https://github.com/mixxxdj/mixxx/pull/15979)
* 白噪声：改进增益响应。 [#15949](https://github.com/mixxxdj/mixxx/pull/15949)
* 回声：修复失真问题。
  [#15985](https://github.com/mixxxdj/mixxx/pull/15985)
  [#15835](https://github.com/mixxxdj/mixxx/issues/15835)
* 回声：修复发送量和反馈量参数的渐变。 [#16006](https://github.com/mixxxdj/mixxx/pull/16006)
* QuickEffect：修复切换时的爆裂声。
  [#15796](https://github.com/mixxxdj/mixxx/pull/15796)
  [#15794](https://github.com/mixxxdj/mixxx/issues/15794)
* Glitch：去掉不必要的整数类型转换。 [#16068](https://github.com/mixxxdj/mixxx/pull/16068)
* 混响：修复发送量参数的渐变。 [#16001](https://github.com/mixxxdj/mixxx/pull/16001)

### 控制器映射

* Numark Mixtrack 3：更新脚本。 [#14180](https://github.com/mixxxdj/mixxx/pull/14180)
* Pioneer CDJ-350：修复控制器映射中的错误名称。 [#15683](https://github.com/mixxxdj/mixxx/pull/15683)
* Reloop Beatmix 2/4：支持用 shift+转盘跳转播放位置。
  [#15575](https://github.com/mixxxdj/mixxx/pull/15575)
  [#12334](https://github.com/mixxxdj/mixxx/issues/12334)
* Traktor Kontrol Z1：修复交叉推子的切断功能。
  [#14451](https://github.com/mixxxdj/mixxx/pull/14451)
  [#14450](https://github.com/mixxxdj/mixxx/issues/14450)
  [#15945](https://github.com/mixxxdj/mixxx/pull/15945)
* Traktor S4Mk2：检查碟盘是否为 undefined。 [#14445](https://github.com/mixxxdj/mixxx/pull/14445)

### 引擎

* 修复开启音调锁且映射使用 scratch2 时的搓盘问题。 [#15845](https://github.com/mixxxdj/mixxx/pull/15845)
* AudioUnit：修复同步参数时因索引差一导致的崩溃。 [#15919](https://github.com/mixxxdj/mixxx/pull/15919)
* AudioUnit：在单独的进程中加载，以修复启动崩溃。 [#16106](https://github.com/mixxxdj/mixxx/pull/16106)
* 效果器单元：修复无法在所有采样器上使用的问题。
  [#15971](https://github.com/mixxxdj/mixxx/pull/15971)
  [#15799](https://github.com/mixxxdj/mixxx/issues/15799)
* 修复误报“首个声音已移动！”的日志消息。 [#16054](https://github.com/mixxxdj/mixxx/pull/16054)
* 节拍：修复同时使用量化和同步时偶发的差一拍问题。
  [#13262](https://github.com/mixxxdj/mixxx/pull/13262)
  [#16086](https://github.com/mixxxdj/mixxx/pull/16086)

### 首选项

* 界面：以主窗口所在的屏幕判断皮肤能否放下。
  [#15824](https://github.com/mixxxdj/mixxx/pull/15824)
  [#15823](https://github.com/mixxxdj/mixxx/issues/15823)

### 皮肤

* 时间控件：ShowSeconds 只显示秒数，不再附带额外的区域信息。 [#15805](https://github.com/mixxxdj/mixxx/pull/15805)
* 搜索相关音轨菜单：修复点击时触发搜索的问题。 [#15912](https://github.com/mixxxdj/mixxx/pull/15912)
* 音轨：删除或隐藏音轨时不再重新排序。
  [#15872](https://github.com/mixxxdj/mixxx/pull/15872)
  [#12565](https://github.com/mixxxdj/mixxx/issues/12565)

### 目标平台支持

* 新增 Flatpak 打包文件。
  [#15695](https://github.com/mixxxdj/mixxx/pull/15695)
  [#15922](https://github.com/mixxxdj/mixxx/pull/15922)
  [#15935](https://github.com/mixxxdj/mixxx/pull/15935)
* 如果未从 Visual Studio 环境运行，则提前报错退出。 [#14623](https://github.com/mixxxdj/mixxx/pull/14623)
* 将 Debian non-free 设为可选。 [#15895](https://github.com/mixxxdj/mixxx/pull/15895)
* Debian：移除 qml6-module-qtquick-nativestyle。 [#15771](https://github.com/mixxxdj/mixxx/pull/15771)
* Ubuntu：停止支持 Plucky Puffin 25.04。 [#15926](https://github.com/mixxxdj/mixxx/pull/15926)

### 其他

* 修复 `mixxx-test` 构建时找不到 `mad.h` 的问题。 [#15803](https://github.com/mixxxdj/mixxx/pull/15803)
* 简化碟盘数量的处理。
  [#14112](https://github.com/mixxxdj/mixxx/pull/14112)
  [#16009](https://github.com/mixxxdj/mixxx/pull/16009)

## [2.5.5](https://github.com/mixxxdj/mixxx/milestone/53) （已跳过）

注：因发布工作流程出错，版本 2.5.5 已跳过。

## [2.5.4](https://github.com/mixxxdj/mixxx/milestone/51) (2025-12-14)

### 控制器映射

* Korg Kaoss DJ：修复左转盘搓盘。
  [#15607](https://github.com/mixxxdj/mixxx/pull/15607)
  [#15121](https://github.com/mixxxdj/mixxx/issues/15121)
* Numark-NS6II：修复 NS6II.PadMode 的拼写错误。 [#15428](https://github.com/mixxxdj/mixxx/pull/15428)
* Pioneer DJ CDJ：修复初始化失败的问题。
  [#15363](https://github.com/mixxxdj/mixxx/pull/15363)
  [#15343](https://github.com/mixxxdj/mixxx/issues/15343)
  [#14731](https://github.com/mixxxdj/mixxx/issues/14731)
* Reloop Beatmix 2/4：修复已保存的效果器路由被覆盖的问题。
  [#15574](https://github.com/mixxxdj/mixxx/pull/15574)
  [#14917](https://github.com/mixxxdj/mixxx/issues/14917)
* Traktor S4Mk3：转盘被按住时不退出搓盘模式。 [#15570](https://github.com/mixxxdj/mixxx/pull/15570)
* Components JogwheelBasic：离开 `vinylMode` 时禁用搓盘。 [#15336](https://github.com/mixxxdj/mixxx/pull/15336)

### 皮肤

* LateNight PaleMoon：为深色热切点循环添加图标，并优化浅色 SVG。
  [#15448](https://github.com/mixxxdj/mixxx/pull/15448)
  [#15339](https://github.com/mixxxdj/mixxx/issues/15339)
* LateNight：修复效果器切换按钮的颜色。 [#15467](https://github.com/mixxxdj/mixxx/pull/15467)
* LateNight：绕过 Qt 6.9.2 的样式问题，避免调性按钮文本变黑。
  [#15404](https://github.com/mixxxdj/mixxx/pull/15404)
  [#15351](https://github.com/mixxxdj/mixxx/issues/15351)
* LateNight：将交叉推子按钮恢复为单个循环切换按钮。 [#15395](https://github.com/mixxxdj/mixxx/pull/15395)
* Tango：恢复迷你 VU 电平表的背景路径。 [#15544](https://github.com/mixxxdj/mixxx/pull/15544)
* 改进并统一所有皮肤中采样器同步按钮的行为。 [#15399](https://github.com/mixxxdj/mixxx/pull/15399)

### 曲库

* 播放列表：改进移动选中音轨的代码。 [#15454](https://github.com/mixxxdj/mixxx/pull/15454)
* 播放列表：锁定时禁用全部修改操作。 [#15456](https://github.com/mixxxdj/mixxx/pull/15456)
* 播放列表：提高激活播放列表的性能。 [#15465](https://github.com/mixxxdj/mixxx/pull/15465)
* 音轨视图表头：恢复含隐藏列的表头时避免列变得过窄。
  [#15331](https://github.com/mixxxdj/mixxx/pull/15331)
  [#10325](https://github.com/mixxxdj/mixxx/issues/10325)
* 计算机：修复“刷新目录树”操作。 [#15301](https://github.com/mixxxdj/mixxx/pull/15301)
* 计算机：艺人和标题标签均为空时，从文件名解析艺人和标题。 [#15302](https://github.com/mixxxdj/mixxx/pull/15302)
* 计算机：切换到其他功能时停止填充模型。
  [#11445](https://github.com/mixxxdj/mixxx/issues/11445)
  [#15677](https://github.com/mixxxdj/mixxx/pull/15677)
* 曲库扫描器：让取消按钮重新生效。
  [#15320](https://github.com/mixxxdj/mixxx/pull/15320)
  [#14940](https://github.com/mixxxdj/mixxx/issues/14940)
* 曲库扫描器：修复校验剩余音轨时的问题。 [#15346](https://github.com/mixxxdj/mixxx/pull/15346)
* 侧栏：将条目扩展至整行宽度，尽可能扩大可点击区域。 [#15330](https://github.com/mixxxdj/mixxx/pull/15330)
* 从碟盘的音轨菜单选中音轨时，将焦点移到音轨视图。 [#15543](https://github.com/mixxxdj/mixxx/pull/15543)
* 搜索：保存查询时保持光标位置。 [#15512](https://github.com/mixxxdj/mixxx/pull/15512)
* 搜索：加入适当的 DateAddedFilter 筛选器。 [#15572](https://github.com/mixxxdj/mixxx/pull/15572)
* 分析视图：不列出不符合“新音轨”筛选条件的音轨。
  [#15597](https://github.com/mixxxdj/mixxx/pull/15597)
  [#14873](https://github.com/mixxxdj/mixxx/issues/14873)
  [#15693](https://github.com/mixxxdj/mixxx/pull/15693)
* Traktor 功能：修复 Traktor 和 Rekordbox 曲库导入器。
  [#15645](https://github.com/mixxxdj/mixxx/pull/15645)
  [#15671](https://github.com/mixxxdj/mixxx/pull/15671)
* 修复使用 Rekordbox USB 时可能崩溃及其他问题。
  [#15745](https://github.com/mixxxdj/mixxx/pull/15745)
  [#13624](https://github.com/mixxxdj/mixxx/issues/13624)
  [#13309](https://github.com/mixxxdj/mixxx/issues/13309)
  [#10672](https://github.com/mixxxdj/mixxx/issues/10672)
  [#11373](https://github.com/mixxxdj/mixxx/issues/11373)

### 首选项

* 曲库：关闭时未应用设置，则恢复曲库字体和行高。 [#15455](https://github.com/mixxxdj/mixxx/pull/15455)
* 碟盘：修复速度推子方向和音轨时间显示无法恢复默认设置的问题。
  [#15443](https://github.com/mixxxdj/mixxx/pull/15443)
  [#15444](https://github.com/mixxxdj/mixxx/pull/15444)
* 声音硬件：配置无效时，不允许关闭首选项。
  [#14576](https://github.com/mixxxdj/mixxx/pull/14576)
  [#6077](https://github.com/mixxxdj/mixxx/issues/6077)
* 曲库：修复字体样式的显示。 [#15382](https://github.com/mixxxdj/mixxx/pull/15382)
* 波形：修复对无效概览配置类型的处理。 [#15422](https://github.com/mixxxdj/mixxx/pull/15422)
* 直播：处理并修复无效的配置字符串。 [#15525](https://github.com/mixxxdj/mixxx/pull/15525)

### 目标平台支持

* 将构建 Mixxx 的 Intel macOS 运行器升级到 macOS Sequoia 15。 [#15391](https://github.com/mixxxdj/mixxx/pull/15391)
* 新增对 Ubuntu 26.04 LTS Resolute Raccoon 的支持。 [#15588](https://github.com/mixxxdj/mixxx/pull/15588)
* 将所有 2.5 构建上传到“Patch Builds”仓库 ppa:mixxx/mixxxpatches。 [#15436](https://github.com/mixxxdj/mixxx/pull/15436)
* CMakeLists.txt：修复对自定义 CMAKE_OSX_DEPLOYMENT_TARGET 的处理。 [#15356](https://github.com/mixxxdj/mixxx/pull/15356)
* debian_buildenv.sh：断言脚本由 Bash 运行。
  [#15274](https://github.com/mixxxdj/mixxx/pull/15274)
  [#15273](https://github.com/mixxxdj/mixxx/issues/15273)
* debian_buildenv.sh：改用 /etc/os-release，替代已过时的 /etc/lsb-release。 [#15298](https://github.com/mixxxdj/mixxx/pull/15298)
* debian_buildenv.sh：针对 Ubuntu Noble（24.10）修复问题。 [#15292](https://github.com/mixxxdj/mixxx/pull/15292)
* 修复没有 X Window 屏幕保护程序时的构建。 [#15297](https://github.com/mixxxdj/mixxx/pull/15297)
* 修复使用 FLAC V 1.5 构建的问题。
* 支持使用 Qt 6.10 构建：添加 Qt6::GuiPrivate。
  [#15502](https://github.com/mixxxdj/mixxx/pull/15502)
  [#15485](https://github.com/mixxxdj/mixxx/issues/15485)
* Windows 11 触摸屏：禁用触摸到鼠标事件的转换。
  [#15547](https://github.com/mixxxdj/mixxx/pull/15547)
  [#15546](https://github.com/mixxxdj/mixxx/issues/15546)
* 修复 Windows 安装程序缺少 QuickTemplates2 的问题。
  [#15439](https://github.com/mixxxdj/mixxx/pull/15439)

### 其他

* 封面：修复从元数据获取封面意外失败时，偶尔出现死循环和 CPU 占用过高的问题。
  [#15451](https://github.com/mixxxdj/mixxx/pull/15451)
  [#15199](https://github.com/mixxxdj/mixxx/issues/15199)
* 网络时钟：修复长时间欠载后写入的静音采样数量错误的问题。 [#15400](https://github.com/mixxxdj/mixxx/pull/15400)
* 引擎：整理采样缓存未命中时的调试日志。 [#14793](https://github.com/mixxxdj/mixxx/pull/14793)
* 引擎：补偿欠载时使用正确的通道数。 [#15394](https://github.com/mixxxdj/mixxx/pull/15394)
* 效果器：修复引擎采样率不同于音轨采样率时的量化。
  [#15538](https://github.com/mixxxdj/mixxx/pull/15538)
  [#15300](https://github.com/mixxxdj/mixxx/issues/15300)
* 菜单栏：修复用 Alt 显示或隐藏菜单栏的问题。
  [#15352](https://github.com/mixxxdj/mixxx/pull/15352)
  [#15350](https://github.com/mixxxdj/mixxx/issues/15350)
  [#15396](https://github.com/mixxxdj/mixxx/pull/15396)
  [#15385](https://github.com/mixxxdj/mixxx/issues/15385)
* 修复菜单复选框行为，使其一致并清理相关代码。 [#15365](https://github.com/mixxxdj/mixxx/pull/15365)
* 修复点击并拖动波形时的时间错位问题。
  [#15579](https://github.com/mixxxdj/mixxx/issues/15579)
  [#15619](https://github.com/mixxxdj/mixxx/pull/15619)
  [#15610](https://github.com/mixxxdj/mixxx/pull/15610)
* 更新键盘 SVG。 [#15635](https://github.com/mixxxdj/mixxx/pull/15635)
* SoundSourceFFmpeg：修复无法打开含非 ASCII 字符的文件的问题。
  [#15700](https://github.com/mixxxdj/mixxx/pull/15700)
  [#15681](https://github.com/mixxxdj/mixxx/issues/15681)
* 修复波形代码因除以零而可能崩溃的问题。
  [#15738](https://github.com/mixxxdj/mixxx/pull/15738)
  [#15737](https://github.com/mixxxdj/mixxx/issues/15737)

## [2.5.3](https://github.com/mixxxdj/mixxx/milestone/50) (2025-09-02)

### 控制器映射

* Icon P1-Nano MIDI 1：新增映射。 [#14602](https://github.com/mixxxdj/mixxx/pull/14602)
* Traktor Kontrol S2 MK1：修复应用启动时的效果器指示灯。 [#15102](https://github.com/mixxxdj/mixxx/pull/15102)
* Traktor Kontrol S4 MK3：改为分别设置各碟盘的速度偏移。 [#14882](https://github.com/mixxxdj/mixxx/pull/14882)
* Traktor Kontrol S4 MK3：不再重复执行 beatloop_activate 的行为。 [#14992](https://github.com/mixxxdj/mixxx/pull/14992)
* Traktor Kontrol S3：支持完整的曲库浏览操作。 [#14980](https://github.com/mixxxdj/mixxx/pull/14980)
* Traktor Kontrol S3：修复热切点颜色输出。 [#15185](https://github.com/mixxxdj/mixxx/pull/15185)
* Numark NS6II：将 Shift 按钮消息映射到碟盘 1/3 和 2/4。 [#15229](https://github.com/mixxxdj/mixxx/pull/15229)

### 引擎

* 默认开启碟盘量化按钮。 [#15245](https://github.com/mixxxdj/mixxx/pull/15245)
* 修复通过波形或旋转唱盘搓盘时加载新音轨会使引擎卡死的问题。
  [#15086](https://github.com/mixxxdj/mixxx/pull/15086)
  [#15082](https://github.com/mixxxdj/mixxx/issues/15082)
* 避免音轨指针为空时崩溃。 [#15114](https://github.com/mixxxdj/mixxx/pull/15114)
* 修复引擎采样率为 96 kHz 时的节拍器。 [#15130](https://github.com/mixxxdj/mixxx/pull/15130)
* 波形：波形为空时不响应鼠标按下或移动所触发的搓盘。
  [#15143](https://github.com/mixxxdj/mixxx/pull/15143)
  [#15088](https://github.com/mixxxdj/mixxx/issues/15088)
* 混响效果器：修复内存泄漏。 [#15262](https://github.com/mixxxdj/mixxx/pull/15262)
* 仅为主碟盘创建黑胶控制的控制项和代理。 [#15175](https://github.com/mixxxdj/mixxx/pull/15175)

### 黑胶控制

* 在绝对模式下不再尝试“校正”漂移。 [#14960](https://github.com/mixxxdj/mixxx/pull/14960)
* 修复与 "passthrough" 和 "scratch_position_enable" 控制项的连接。
  [#15173](https://github.com/mixxxdj/mixxx/pull/15173)
  [#15167](https://github.com/mixxxdj/mixxx/issues/15167)
  [#15174](https://github.com/mixxxdj/mixxx/pull/15174)
* 修复获取采样率的问题。
  [#15195](https://github.com/mixxxdj/mixxx/pull/15195)
  [#13974](https://github.com/mixxxdj/mixxx/issues/13974)
* 移除音轨选择模式。
  [#15189](https://github.com/mixxxdj/mixxx/pull/15189)
* 修复处理 "vinylcontrol_enabled" 导致黑胶旋转唱盘的鼠标控制卡死的问题。
  [#15168](https://github.com/mixxxdj/mixxx/pull/15168)
  [#15165](https://github.com/mixxxdj/mixxx/issues/15165)
* 改进音高滤波器。 [#15230](https://github.com/mixxxdj/mixxx/pull/15230)
* 新增正交相位跟踪器。
  [#15217](https://github.com/mixxxdj/mixxx/pull/15217)
  [#15283](https://github.com/mixxxdj/mixxx/pull/15283)

### 目标平台支持

* Windows：将构建环境更新到 Visual Studio 2022。 [#15006](https://github.com/mixxxdj/mixxx/pull/15006)
* 停止支持 Ubuntu Oracular 24.10。 [#15100](https://github.com/mixxxdj/mixxx/pull/15100)
* 在 Debian 包中加入 qt6-svg-plugins。
  [#15124](https://github.com/mixxxdj/mixxx/pull/15124)
  [#15117](https://github.com/mixxxdj/mixxx/issues/15117)
* 补上缺失的 cstdlib 头文件包含。 [#15132](https://github.com/mixxxdj/mixxx/pull/15132)
* 改进 macos_buildenv.sh 与 zsh 的兼容性。
  [#15097](https://github.com/mixxxdj/mixxx/pull/15097)
  [#15091](https://github.com/mixxxdj/mixxx/issues/15091)
  [#15092](https://github.com/mixxxdj/mixxx/issues/15092)
* CMake：在 ExternalProject_Add() 中设置 PREFIX。
  [#15170](https://github.com/mixxxdj/mixxx/pull/15170)
* 允许使用 GCC 15 且启用 LTO 时构建。
  [#15238](https://github.com/mixxxdj/mixxx/pull/15238)

### 其他

* 直播首选项：使设置字符串可翻译。
  [#15023](https://github.com/mixxxdj/mixxx/pull/15023)
  [#15013](https://github.com/mixxxdj/mixxx/issues/15013)
* 补上弹出按钮工具提示中缺失的翻译。
  [#15113](https://github.com/mixxxdj/mixxx/pull/15113)
  [#15105](https://github.com/mixxxdj/mixxx/issues/15105)
* 声音硬件首选项：新增指向手册中声音 API 的问号链接。 [#14935](https://github.com/mixxxdj/mixxx/pull/14935)
* 声音硬件首选项：添加有关碟盘和总线输出取样位置的提示。 [#15255](https://github.com/mixxxdj/mixxx/pull/15255)
* 修复列表表头的文本赋值。 [#14944](https://github.com/mixxxdj/mixxx/pull/14944)
* 移除运行时断言，避免崩溃风险。 [#15000](https://github.com/mixxxdj/mixxx/pull/15000)
* 音轨：模型（播放列表）锁定时，禁止用含 Alt 的快捷键调整顺序。 [#15135](https://github.com/mixxxdj/mixxx/pull/15135)

## [2.5.2](https://github.com/mixxxdj/mixxx/milestone/49) (2025-06-13)

### 曲库

* 修复名称含句点时无法导出播放列表的问题。 [#14737](https://github.com/mixxxdj/mixxx/pull/14737)
* 修复使用符号链接时拖放会加载错误音轨的问题。
  [#13708](https://github.com/mixxxdj/mixxx/pull/13708)
  [#13706](https://github.com/mixxxdj/mixxx/issues/13706)
* 修复从 rekordbox 导入的热切点注释的字节序。
  [#14808](https://github.com/mixxxdj/mixxx/pull/14808)
  [#14789](https://github.com/mixxxdj/mixxx/issues/14789)
* 音轨表：ReplayGain 最多显示 2 位小数，工具提示显示完整精度。
  [#14868](https://github.com/mixxxdj/mixxx/pull/14868)
  [#14867](https://github.com/mixxxdj/mixxx/issues/14867)
* 修复 Linux 上包含非 ASCII 字符的键盘映射。
  [#14843](https://github.com/mixxxdj/mixxx/pull/14843)
  [#14734](https://github.com/mixxxdj/mixxx/issues/14734)
* 计算机功能：填充内容时启用初始排序。 [#14688](https://github.com/mixxxdj/mixxx/pull/14688)
* 计算机功能：避免把非目录链接误判为“存在子项”。
  [#14907](https://github.com/mixxxdj/mixxx/pull/14907)
* 修复使用外部曲库时的列标题映射。 [#13782](https://github.com/mixxxdj/mixxx/pull/13782)
* 修复从文件重新加载元数据时，单首音轨封面未重新加载的问题。
  [#14494](https://github.com/mixxxdj/mixxx/pull/14494)
  [#14409](https://github.com/mixxxdj/mixxx/issues/14409)

### 控制器映射

* Arturia KeyLab Mk1：新增初始映射。 [#14502](https://github.com/mixxxdj/mixxx/pull/14502)
* Denon MC7000：修复切片模式的 TypeError。 [#14804](https://github.com/mixxxdj/mixxx/pull/14804)
* Denon MC7000：修复交叉推子曲线使用错误参数的问题。 [#14803](https://github.com/mixxxdj/mixxx/pull/14803)
* DJ TechTools MIDI Fighter Twister：支持 4 个碟盘。 [#14557](https://github.com/mixxxdj/mixxx/pull/14557)
* Hercules DJControl Inpulse 500：修复交叉推子在最右端未达到 100% 的问题。
  [#14722](https://github.com/mixxxdj/mixxx/pull/14722)
* Icon Pro Audio iControls：新增初始映射。 [#14591](https://github.com/mixxxdj/mixxx/pull/14591)
* Numark Mixtrack Platinium FX：修复浏览时一次跳 4 步的问题。 [#14778](https://github.com/mixxxdj/mixxx/pull/14778)
* Traktor Kontrol S3：通过图形界面进行配置。 [#14904](https://github.com/mixxxdj/mixxx/pull/14904)
* Traktor S2 MK3：修复 LED 问题。 [#14717](https://github.com/mixxxdj/mixxx/pull/14717)
* Traktor S4 MK2：使用引擎设置 API 进行配置。 [#14781](https://github.com/mixxxdj/mixxx/pull/14781)
* Traktor S4 MK3：防止同步卡死，新增速度推子居中吸附设置。
  [#14735](https://github.com/mixxxdj/mixxx/pull/14735)
  [#14721](https://github.com/mixxxdj/mixxx/issues/14721)

### 控制器后端

* 控制项选择器：允许学习启用 MIDI Aux/Mic 的控制项。
  [#14720](https://github.com/mixxxdj/mixxx/pull/14720)
  [#14718](https://github.com/mixxxdj/mixxx/issues/14718)
* 将 `[Main],headSplit` 控制项保留到重启后。 [#14817](https://github.com/mixxxdj/mixxx/pull/14817)
* 修复 MIDI 控制器按钮学习。
  [#14816](https://github.com/mixxxdj/mixxx/pull/14816)
  [#14805](https://github.com/mixxxdj/mixxx/issues/14805)
* 修复选中“无映射”时的学习功能。 [#14829](https://github.com/mixxxdj/mixxx/pull/14829)
* 为 engine.beginTimer 添加单元测试。 [#12437](https://github.com/mixxxdj/mixxx/pull/12437)
* engine-api.d.ts：补充 brake()/spinback() 文档。
  [#14929](https://github.com/mixxxdj/mixxx/pull/14929)

### 目标平台支持

* 修复使用 CMake 多配置方案时的构建。 [#14614](https://github.com/mixxxdj/mixxx/pull/14614)
* 修复使用 gcc >= 14 且启用 LTO 或使用 clang >= 19 时的构建（fpclassify）。
  [#14749](https://github.com/mixxxdj/mixxx/pull/14749)
  [#14716](https://github.com/mixxxdj/mixxx/issues/14716)
* fidlib 改用柔性数组成员，修复 gcc 的 `-Warray-bounds=` 问题。 [#14798](https://github.com/mixxxdj/mixxx/pull/14798)
* 在 debian_buildenv.sh 中加入 Linux Mint 的发行代号。 [#14709](https://github.com/mixxxdj/mixxx/pull/14709)
* 新增隐藏设置 `[Config],notify_max_dbg_time`，以减少开发者模式下的警告。 [#14015](https://github.com/mixxxdj/mixxx/pull/14015)
* 安装构建环境时检测架构，不支持则提前退出。 [#14478](https://github.com/mixxxdj/mixxx/pull/14478)

### 其他

* 黑胶控制：减少唱片贴纸位置漂移。 [#14435](https://github.com/mixxxdj/mixxx/pull/14435)
* 修复“未配置 Vinyl|Mic|Aux|Passthrough 输入”对话框无限弹出的问题。
  [#14841](https://github.com/mixxxdj/mixxx/pull/14841)
  [#14837](https://github.com/mixxxdj/mixxx/issues/14837)
* 降低输出 Trace 日志消息时的 CPU 占用。
  [#14862](https://github.com/mixxxdj/mixxx/pull/14862)
  [#14791](https://github.com/mixxxdj/mixxx/issues/14791)
* 修复将增益用作 ReplayGain 后的调整，调整仅应用于请求该操作的播放器。
  [#14812](https://github.com/mixxxdj/mixxx/pull/14812)
  [#14806](https://github.com/mixxxdj/mixxx/pull/14806)
* 皮肤：为 Deere、Shade 和 Tango 增加循环锚点切换按钮。
  [#14890](https://github.com/mixxxdj/mixxx/pull/14890)
  [#14173](https://github.com/mixxxdj/mixxx/issues/14173)
* 声音硬件首选项：新增关于麦克风监听模式的手册链接。
  [#14889](https://github.com/mixxxdj/mixxx/pull/14889)
* 绕过 Ubuntu、Ibus 或 Qt 在检测当前键盘布局时出现的问题。
  [#14883](https://github.com/mixxxdj/mixxx/pull/14883)
  [#14838](https://github.com/mixxxdj/mixxx/issues/14838)
  [#14797](https://github.com/mixxxdj/mixxx/issues/14797)
* 修复 3/2 倍速时 BPM 的舍入。 [#14751](https://github.com/mixxxdj/mixxx/pull/14751)
* 切换 CUE 模式时，更新暂停碟盘的 CUE 和播放指示状态。
  [14930](https://github.com/mixxxdj/mixxx/pull/14930)
  [9928](https://github.com/mixxxdj/mixxx/issues/9928)

## [2.5.1](https://github.com/mixxxdj/mixxx/milestone/45) (2025-04-27)

### 控制器映射

* Behringer DDM4000 和 BCR2000：将映射更新到 2.5。
  [#14232](https://github.com/mixxxdj/mixxx/pull/14232)
  [#14349](https://github.com/mixxxdj/mixxx/pull/14349)
* DJ TechTools MIDI Fighter Spectra：新增控制器映射。
  [#14559](https://github.com/mixxxdj/mixxx/pull/14559)
* Hercules DJControl Inpulse 300：新增音调演奏、切片和对拍功能。
  [#14051](https://github.com/mixxxdj/mixxx/pull/14051)
  [#14057](https://github.com/mixxxdj/mixxx/pull/14057)
* Hercules DJControl Inpulse 500：新增映射。
  [#14491](https://github.com/mixxxdj/mixxx/pull/14491)
  [#14510](https://github.com/mixxxdj/mixxx/pull/14510)
* Hercules DJ Console Mk1：修复音高微调按钮。 [#14447](https://github.com/mixxxdj/mixxx/pull/14447)
* M-Vave SMC-Mixer：新增控制器映射。
  [#14411](https://github.com/mixxxdj/mixxx/pull/14411)
  [#14448](https://github.com/mixxxdj/mixxx/pull/14448)
  [#14457](https://github.com/mixxxdj/mixxx/pull/14457)
  [#14458](https://github.com/mixxxdj/mixxx/pull/14458)
* M-Vave SMK-25 II：新增钢琴键盘映射。
  [#14412](https://github.com/mixxxdj/mixxx/pull/14412)
  [#14484](https://github.com/mixxxdj/mixxx/pull/14484)
* Numark Mixtrack Platinum：修复 VU 电平表。 [#14575](https://github.com/mixxxdj/mixxx/pull/14575)
* Numark NS6II：新增映射。 [#11075](https://github.com/mixxxdj/mixxx/pull/11075)
* Numark Platinum FX：新增映射。 [#12872](https://github.com/mixxxdj/mixxx/pull/12872)
* Pioneer-DDJ-SB3：修复滑动模式并补上缺少的旋钮控制项。 [#11307](https://github.com/mixxxdj/mixxx/pull/11307)
* Reloop Digital Jockey 2 IE：新增映射。
  [#4614](https://github.com/mixxxdj/mixxx/pull/4614)
  [#14328](https://github.com/mixxxdj/mixxx/pull/14328)
* Traktor S4mk3：设为 4 个碟盘，以免碟盘 3/4 出现控制项警告，例如 VU 电平表的警告。
  [#14249](https://github.com/mixxxdj/mixxx/pull/14249)
* Traktor S4mk3：平滑恒定功率模式的交叉推子曲线。
  [#14305](https://github.com/mixxxdj/mixxx/pull/14305)
  [#14329](https://github.com/mixxxdj/mixxx/pull/14329)
  [#14103](https://github.com/mixxxdj/mixxx/issues/14103)
* Traktor S4mk3：音轨结束或停止时让转盘 LED 停止闪烁。
  [#14028](https://github.com/mixxxdj/mixxx/pull/14028)
  [#13995](https://github.com/mixxxdj/mixxx/issues/13995)
* Traktor Kontrol S3：按手册说明使用音高绝对模式。 [#14123](https://github.com/mixxxdj/mixxx/pull/14123)
* Stanton SCS.1m/d、Keith McMillen QuNeo、EKS Otus：使用 `playposition` 替代不存在的 `visual_playposition`。
  [#14609](https://github.com/mixxxdj/mixxx/pull/14609)
  [#14603](https://github.com/mixxxdj/mixxx/issues/14603)

### 控制器后端

* 控制器：避免松开按钮时出现计时器警告。 [#14323](https://github.com/mixxxdj/mixxx/pull/14323)
* 控制器首选项：修复关闭首选项时未通知有待处理的更改的问题。 [#14234](https://github.com/mixxxdj/mixxx/pull/14234)
  [#14220](https://github.com/mixxxdj/mixxx/issues/14220)
* 控制器首选项：修复覆盖确认对话框（“另存为……”未生效）。 [#14263](https://github.com/mixxxdj/mixxx/pull/14263)
* 控制器首选项：不再拆分支持链接的文字。 [#14079](https://github.com/mixxxdj/mixxx/pull/14079)
* 控制器首选项：修复因 MidiController::makeInputHandler() 而错误弹出的映射变更确认。
  [#14281](https://github.com/mixxxdj/mixxx/pull/14281)
  [#14280](https://github.com/mixxxdj/mixxx/issues/14280)
  [#14292](https://github.com/mixxxdj/mixxx/pull/14292)
* 控制器映射信息：修复说明文本被裁切的问题。
  [#14332](https://github.com/mixxxdj/mixxx/pull/14332)
  [#14117](https://github.com/mixxxdj/mixxx/issues/14117)
* MIDI 控制器学习：使控制项选择框的搜索可用。 [#14260](https://github.com/mixxxdj/mixxx/pull/14260)
* MIDI 控制器学习：学习后不再重新加载映射。 [#14253](https://github.com/mixxxdj/mixxx/pull/14253)
* MIDI 控制器学习：修正麦克风／辅助输入部分的皮肤控件。 [#14221](https://github.com/mixxxdj/mixxx/pull/14221)
* MIDI 控制器学习：为采样器增加更多 CUE 控制项。
  [#14419](https://github.com/mixxxdj/mixxx/pull/14419)
* MIDI 控制器学习：达到最长学习时间后继续运行。 [#14429](https://github.com/mixxxdj/mixxx/pull/14429)
* 允许在 MidiController::makeInputHandler() 中使用 `midino` 0。
  [#14266](https://github.com/mixxxdj/mixxx/pull/14266)
  [#14265](https://github.com/mixxxdj/mixxx/issues/14265)
* 修复 MIDI SysEx 映射未收到 `incomingData` 的问题。
  [#14368](https://github.com/mixxxdj/mixxx/pull/14368)
  [#13133](https://github.com/mixxxdj/mixxx/issues/13133)
* 修复用 MIDI 映射灯光时的日志刷屏。
  [#14326](https://github.com/mixxxdj/mixxx/issues/14326)
  [#14327](https://github.com/mixxxdj/mixxx/pull/14327)
  [#14333](https://github.com/mixxxdj/mixxx/pull/14333)
  [#14338](https://github.com/mixxxdj/mixxx/pull/14338)
  [#14371](https://github.com/mixxxdj/mixxx/pull/14371)
* 修复 `midi-components-0.0.js` 中的 `TypeError`。
  [#14203](https://github.com/mixxxdj/mixxx/pull/14203)
  [#14197](https://github.com/mixxxdj/mixxx/issues/14197)
* 修复并发访问 MidiController 导致的崩溃。 [#14159](https://github.com/mixxxdj/mixxx/pull/14159)

### 皮肤

* Deere/LateNight（64 个采样器）：恢复常规视图中的曲库。
  [#14101](https://github.com/mixxxdj/mixxx/pull/14101)
  [#14097](https://github.com/mixxxdj/mixxx/issues/14097)
  [#14700](https://github.com/mixxxdj/mixxx/issues/14700)
* 修复在 Deere 中隐藏波形时的崩溃。
  [#14170](https://github.com/mixxxdj/mixxx/pull/14170)
* 波形概览：若在有效区域外松开鼠标，取消播放位置拖动。
  [#13741](https://github.com/mixxxdj/mixxx/pull/13741)
  [#13732](https://github.com/mixxxdj/mixxx/issues/13732)
* 波形概览：通过音轨菜单或分析功能触发分析时，也绘制分析进度。 [#14150](https://github.com/mixxxdj/mixxx/pull/14150)
* 切换皮肤时不显示“隐藏菜单栏”对话框。 [#14254](https://github.com/mixxxdj/mixxx/pull/14254)
* 调性轮：移至“视图”菜单，并改为浮动工具窗口。
  [#14256](https://github.com/mixxxdj/mixxx/pull/14256)
  [#14239](https://github.com/mixxxdj/mixxx/pull/14239)
* 居中显示效果器参数名称。 [#14598](https://github.com/mixxxdj/mixxx/pull/14598)
* 音轨菜单：鼠标悬停在复选框上时高亮整行。
  [#14636](https://github.com/mixxxdj/mixxx/pull/14636)
  [#14680](https://github.com/mixxxdj/mixxx/pull/14680)

### 曲库

* 新增 Ctrl+Shift+C，用于复制选中单元格的内容（即 Mixxx 2.4 中 Ctrl+C 的行为）。
  [#14114](https://github.com/mixxxdj/mixxx/pull/14114)
  [#14065](https://github.com/mixxxdj/mixxx/issues/14065)
* 修复 Windows 和 macOS 上的 MusicBrainz 查询。 [#14216](https://github.com/mixxxdj/mixxx/pull/14216)
* 曲库扫描器：重新找到文件时更新已缓存的“丢失”标记。
  [#14250](https://github.com/mixxxdj/mixxx/pull/14250)
* 隐藏音轨：允许通过音轨右键菜单执行“加载到”。 [#14077](https://github.com/mixxxdj/mixxx/pull/14077)
* 更新到 libdjinterop 0.24.3，支持 Engine 4.1/4.2。
  [#14172](https://github.com/mixxxdj/mixxx/pull/14172)
  [#14289](https://github.com/mixxxdj/mixxx/pull/14289)
* 修复通过符号链接写入元数据的问题。 [#13711](https://github.com/mixxxdj/mixxx/pull/13711)
* 曲库菜单：将“Engine DJ Prime”改为“Engine DJ”。
  [#14248](https://github.com/mixxxdj/mixxx/pull/14248)
  [#14682](https://github.com/mixxxdj/mixxx/pull/14682)
* 修复导出播放列表时对文件扩展名的处理。 [#14381](https://github.com/mixxxdj/mixxx/pull/14381)
* 修复在音轨属性对话框中手动编辑调性元数据的问题。
  [#14022](https://github.com/mixxxdj/mixxx/pull/14022)
  [#14400](https://github.com/mixxxdj/mixxx/issues/14400)
  [#14295](https://github.com/mixxxdj/mixxx/pull/14295)
  [#14294](https://github.com/mixxxdj/mixxx/issues/14294)
* 播放历史：禁止与已锁定的上一份播放列表合并。
  [#14401](https://github.com/mixxxdj/mixxx/pull/14401)
  [#14399](https://github.com/mixxxdj/mixxx/issues/14399)
* 音轨信息对话框：固定封面标签的（最大）尺寸。 [#14418](https://github.com/mixxxdj/mixxx/pull/14418)
* 音轨菜单：将音轨文件移到废纸篓后重置 `eject`。 [#14402](https://github.com/mixxxdj/mixxx/pull/14402)
* 修复自动混音的“移除分类列表”操作。
  [#14426](https://github.com/mixxxdj/mixxx/pull/14426)
  [#14425](https://github.com/mixxxdj/mixxx/issues/14425)
* 修复封面列可见时的滚动问题。
  [#13719](https://github.com/mixxxdj/mixxx/pull/13719)
  [#14631](https://github.com/mixxxdj/mixxx/pull/14631)
* 开发者工具：支持多词搜索；不再用 Tab 在控制项表格中导航。 [#14474](https://github.com/mixxxdj/mixxx/pull/14474)
* 分析功能：搜索时遵循“新音轨／全部”的选择。
  [#14660](https://github.com/mixxxdj/mixxx/pull/14660)
  [#14659](https://github.com/mixxxdj/mixxx/issues/14659)
* Mixxx 即将关闭时停止填充曲库的“计算机”功能。 [#14573](https://github.com/mixxxdj/mixxx/pull/14573)
* 音轨：将已播放或丢失音轨的文字颜色也应用于已选中的音轨。 [#13583](https://github.com/mixxxdj/mixxx/pull/13583)
* 音轨：在索引对应的位置执行 `show_track_menu`。 [#14385](https://github.com/mixxxdj/mixxx/pull/14385)
* 搜索相关音轨菜单：改善点击复选框的体验。 [#14637](https://github.com/mixxxdj/mixxx/pull/14637)
* 避免数据库不一致导致音轨被误判为丢失。
  [#14615](https://github.com/mixxxdj/mixxx/pull/14615)
  [#14513](https://github.com/mixxxdj/mixxx/issues/14513)
* 修复搜索栏文字自动去除首尾空白的问题。
  [#14497](https://github.com/mixxxdj/mixxx/pull/14497)
  [#14486](https://github.com/mixxxdj/mixxx/issues/14486)
* 避免移除快捷链接后崩溃。
  [#14556](https://github.com/mixxxdj/mixxx/pull/14556)
  [#8270](https://github.com/mixxxdj/mixxx/issues/8270)

### 其他修复

* 使用 Rubberband 4.0.0 的 API 版本号时启用 R3 时间拉伸。 [#14100](https://github.com/mixxxdj/mixxx/pull/14100)
* 效果器首选项：在“效果器”选项卡中增加隐藏／取消隐藏（移动）按钮。 [#13329](https://github.com/mixxxdj/mixxx/pull/13329)
* 效果器首选项：在效果器列表中用左右方向键触发隐藏／取消隐藏。 [#14205](https://github.com/mixxxdj/mixxx/pull/14205)
* 修复镶边效果器的节拍同步。 [#14351](https://github.com/mixxxdj/mixxx/pull/14351)
* 在主输出效果器之后应用麦克风讲话压低音量处理，以便使用压缩器效果。
  [#13844](https://github.com/mixxxdj/mixxx/pull/13844)
  [#12451](https://github.com/mixxxdj/mixxx/issues/12451)
* 修复关闭 Mixxx 或更换声音设备时偶发的死锁。
  [#14208](https://github.com/mixxxdj/mixxx/pull/14208)
  [#14055](https://github.com/mixxxdj/mixxx/issues/14055)
* PositionScratchController：修复跨越循环边界时的行为。 [#14379](https://github.com/mixxxdj/mixxx/pull/14379)
* 允许在波形搓盘期间跳转到热切点。
  [#14357](https://github.com/mixxxdj/mixxx/pull/14357)
  [#13981](https://github.com/mixxxdj/mixxx/issues/13981)
* 切换切入点类型后，关闭时重置保存的循环。
  [#14661](https://github.com/mixxxdj/mixxx/pull/14661)
  [#14657](https://github.com/mixxxdj/mixxx/issues/14657)
* 修复 fid_design() 的内存泄漏。
  [#14567](https://github.com/mixxxdj/mixxx/pull/14567)
  [#9470](https://github.com/mixxxdj/mixxx/issues/9470)

### 目标平台支持

* 允许在 Git 配置为 "showSignature = true" 时构建。
  [#14115](https://github.com/mixxxdj/mixxx/pull/14115)
  [#12997](https://github.com/mixxxdj/mixxx/issues/12997)
* 支持使用 Qt 6.8/6.9 构建。
  [#14080](https://github.com/mixxxdj/mixxx/pull/14080)
  [#14071](https://github.com/mixxxdj/mixxx/issues/14071)
  [#14200](https://github.com/mixxxdj/mixxx/pull/14200)
  [#14204](https://github.com/mixxxdj/mixxx/pull/14204)
  [#14440](https://github.com/mixxxdj/mixxx/pull/14440)
  [#14518](https://github.com/mixxxdj/mixxx/pull/14518)
* 新增对 Ubuntu Plucky Puffin 的支持，停止支持 Mantic Minotaur。
  [#14148](https://github.com/mixxxdj/mixxx/pull/14148)
  [#14158](https://github.com/mixxxdj/mixxx/pull/14158)
* 为 Linux 桌面文件增加更多翻译。
  [#14153](https://github.com/mixxxdj/mixxx/pull/14153)
  [#14169](https://github.com/mixxxdj/mixxx/pull/14169)
* Debian：将 qt6-translations-l10n 标为推荐包。 [#14147](https://github.com/mixxxdj/mixxx/pull/14147)
* 更新 FindFFTW3.cmake，避免找到版本 2。
  [#13937](https://github.com/mixxxdj/mixxx/pull/13937)
  [#13931](https://github.com/mixxxdj/mixxx/issues/13931)
* 通过新的 CMake 选项 BUILD_TESTING 和 BUILD_BENCH，允许不构建测试和工具。
  [#14269](https://github.com/mixxxdj/mixxx/pull/14269)
* 修复并改进“缺少环境”错误消息。 [#14321](https://github.com/mixxxdj/mixxx/pull/14321)
* Qt 6.8：确保 Windows 上的 Mixxx 使用 "windowsvista" Qt 样式。 [#14228](https://github.com/mixxxdj/mixxx/pull/14228)
* 将 macOS 目标版本提高到 11（Qt 6.5 的要求）。 [#14440](https://github.com/mixxxdj/mixxx/pull/14440)
* 在 WSL 上构建时提前报错退出。 [#14481](https://github.com/mixxxdj/mixxx/pull/14481)
* 删除无用的 udev 规则。 [#14630](https://github.com/mixxxdj/mixxx/pull/14630)
* 处理 taglib 2.0 新使用的 " / " 分隔符。
  [#12854](https://github.com/mixxxdj/mixxx/pull/12854)
  [#12790](https://github.com/mixxxdj/mixxx/issues/12790)

## [2.5.0](https://github.com/mixxxdj/mixxx/issues?q=milestone%3A2.5.0) (2024-12-24)

### 平台现代化：升级到 Qt6

* Mixxx 现已使用 Qt6，性能更好，也更兼容现代系统。
  [#11863](https://github.com/mixxxdj/mixxx/pull/11863)
  [#11892](https://github.com/mixxxdj/mixxx/pull/11892)
* 构建系统默认使用 Qt6。Mixxx 2.6 将移除 Qt5 构建支持。
  [#11934](https://github.com/mixxxdj/mixxx/pull/11934)
* 不再支持 macOS 11 之前的版本。
* 不再支持 Windows 10 build 1809 之前的 Windows 版本。
* 不再支持 Ubuntu 22.04 之前的版本。
* 需要支持 C++20 的编译器。
* 支持 GCC 14。
  [#13504](https://github.com/mixxxdj/mixxx/pull/13504)
  [#13467](https://github.com/mixxxdj/mixxx/issues/13467)
* DlgAbout：在对话框中显示 Qt 版本。 [#11862](https://github.com/mixxxdj/mixxx/pull/11862)
* WWidget：在 macOS 上禁用触摸事件，修复 Qt 6 下的触控板问题。 [#11870](https://github.com/mixxxdj/mixxx/pull/11870)
* 多项皮肤调整。
  [#11970](https://github.com/mixxxdj/mixxx/pull/11970)
  [#11957](https://github.com/mixxxdj/mixxx/issues/11957)
  [#12050](https://github.com/mixxxdj/mixxx/pull/12050)
  [#12939](https://github.com/mixxxdj/mixxx/pull/12939)
  [#13242](https://github.com/mixxxdj/mixxx/pull/13242)
  [#14014](https://github.com/mixxxdj/mixxx/pull/14014)
  [#13535](https://github.com/mixxxdj/mixxx/pull/13535)
  [#14013](https://github.com/mixxxdj/mixxx/pull/14013)
  [#13959](https://github.com/mixxxdj/mixxx/issues/13959)
  [#14034](https://github.com/mixxxdj/mixxx/pull/14034)
  [#12972](https://github.com/mixxxdj/mixxx/issues/12972)
  [#14035](https://github.com/mixxxdj/mixxx/pull/14035)
* 多项曲库调整。
  [#12380](https://github.com/mixxxdj/mixxx/pull/12380)
  [#12478](https://github.com/mixxxdj/mixxx/pull/12478)
  [#13035](https://github.com/mixxxdj/mixxx/pull/13035)
  [#13033](https://github.com/mixxxdj/mixxx/issues/13033)
  [#12488](https://github.com/mixxxdj/mixxx/pull/12488)
  [#12216](https://github.com/mixxxdj/mixxx/pull/12216)
  [#13448](https://github.com/mixxxdj/mixxx/pull/13448)

### 引擎

* 节拍：允许撤销上一次 BPM 或节拍修改。 [#12954](https://github.com/mixxxdj/mixxx/pull/12954)
  [#12774](https://github.com/mixxxdj/mixxx/issues/12774)
  [#10138](https://github.com/mixxxdj/mixxx/issues/10138)
  [#13339](https://github.com/mixxxdj/mixxx/pull/13339)
* 新增节拍循环锚点，可从起点或终点设置并调整循环。
  [#12745](https://github.com/mixxxdj/mixxx/pull/12745)
  [#13241](https://github.com/mixxxdj/mixxx/pull/13241)
* 新增速度点按按钮。 [#12104](https://github.com/mixxxdj/mixxx/pull/12104)
* 在切换滚动循环时保存或恢复常规循环。
  [#12475](https://github.com/mixxxdj/mixxx/pull/12475)
  [#8947](https://github.com/mixxxdj/mixxx/issues/8947)
* 新增 `beats_translate_move` ControlEncoder。 [#12376](https://github.com/mixxxdj/mixxx/pull/12376)
* 循环／节拍跳转：音轨没有节拍时改用秒数。
  [#12961](https://github.com/mixxxdj/mixxx/pull/12961)
  [#11124](https://github.com/mixxxdj/mixxx/issues/11124)
* 为曲库、碟盘和采样器增加循环切换音轨调色板颜色的控制项 `track_color_next` 和 `track_color_prev`。
  [#13066](https://github.com/mixxxdj/mixxx/pull/13066)
  [#12905](https://github.com/mixxxdj/mixxx/issues/12905)
* 新增速度锁定控制项。
  [#13041](https://github.com/mixxxdj/mixxx/pull/13041)
  [#13041](https://github.com/mixxxdj/mixxx/pull/13041)
  [#13038](https://github.com/mixxxdj/mixxx/issues/13038)
  [#13199](https://github.com/mixxxdj/mixxx/pull/13199)
* 录音：修复重新开始录音后 CUE 表中错误的时间戳。
  [#13966](https://github.com/mixxxdj/mixxx/pull/13966)
  [#13964](https://github.com/mixxxdj/mixxx/issues/13964)
* 改进 Taglib/SoundSource 日志。 [#13541](https://github.com/mixxxdj/mixxx/pull/13541)

### 皮肤／界面

* 单按 Alt 键即可切换菜单栏，支持自动隐藏。
  [#11526](https://github.com/mixxxdj/mixxx/pull/11526)
  [#13301](https://github.com/mixxxdj/mixxx/pull/13301)
* 重做全屏切换功能。
  [#11566](https://github.com/mixxxdj/mixxx/pull/11566)
  [#13189](https://github.com/mixxxdj/mixxx/pull/13189)
  [#13030](https://github.com/mixxxdj/mixxx/issues/13030)
* 允许在碟盘中通过慢速双击直接编辑音轨标题和艺人。
  [#11755](https://github.com/mixxxdj/mixxx/pull/11755)
  [#13930](https://github.com/mixxxdj/mixxx/pull/13930)
* 拖放音轨前必须先移动一定距离。 [#12903](https://github.com/mixxxdj/mixxx/pull/12903)
* 在切入点弹窗中增加类型切换。 [#13215](https://github.com/mixxxdj/mixxx/pull/13215)
* 处理把不受支持的文件拖到波形或旋转唱盘上的情况。
  [#13206](https://github.com/mixxxdj/mixxx/issues/13206)
* 工具提示：改进 `rate_up/down` 对音高与速度区别的说明。 [#12590](https://github.com/mixxxdj/mixxx/pull/12590)
* 工具提示：增加展开／折叠采样器按钮的说明。
  [#13005](https://github.com/mixxxdj/mixxx/pull/13005)
  [#12998](https://github.com/mixxxdj/mixxx/issues/12998)
* 音轨标签控件：仅为主碟盘设置 `show_track_menu`。 [#12978](https://github.com/mixxxdj/mixxx/pull/12978)
* macOS：在窗口标题上添加正在播放的音轨的文档代理图标。 [#12116](https://github.com/mixxxdj/mixxx/pull/12116)
* 自动混音：需要用到碟盘 3/4 时强制显示它们。 [#13455](https://github.com/mixxxdj/mixxx/pull/13455)
* 自动混音：有音轨不存在时，随机添加新音轨。 [#13551](https://github.com/mixxxdj/mixxx/pull/13551)
* 允许按配色方案设置 LaunchImage 样式。 [#13731](https://github.com/mixxxdj/mixxx/pull/13731)
* 加载或重新加载皮肤时显示等待光标（启动期间除外）。 [#13747](https://github.com/mixxxdj/mixxx/pull/13747)
* LateNight：合并黑胶控制开关与状态指示灯。
  [#12947](https://github.com/mixxxdj/mixxx/pull/12947)
  [#10192](https://github.com/mixxxdj/mixxx/issues/10192)
* LateNight、Deere、Tango：BPM 锁定时禁用节拍网格编辑控件。
  [#13320](https://github.com/mixxxdj/mixxx/pull/13320)
  [#13323](https://github.com/mixxxdj/mixxx/pull/13323)
  [#13325](https://github.com/mixxxdj/mixxx/pull/13325)
* LateNight：新增或调整 CueDelete 图标。
  [#13495](https://github.com/mixxxdj/mixxx/pull/13495)
  [#13492](https://github.com/mixxxdj/mixxx/issues/13492)
* LateNight：64 个采样器的版本也使用经典启动图样式。 [#13796](https://github.com/mixxxdj/mixxx/pull/13796)
* 调整部分皮肤控件，使其支持点选映射。
  [#13906](https://github.com/mixxxdj/mixxx/pull/13906)
* 音轨已加载时，PreviewDeckN,LoadSelectedTrackAndPlay 会切换播放／暂停。
  [#12920](https://github.com/mixxxdj/mixxx/pull/12920)
  [#9819](https://github.com/mixxxdj/mixxx/issues/9819)
* 命令行界面：根据 `TERM` 变量决定是否使用彩色输出。
  [#13486](https://github.com/mixxxdj/mixxx/pull/13486)
* 命令行界面：新增 `--start-autodj` 选项，启动 Mixxx 后立即开始自动混音。
  [#13017](https://github.com/mixxxdj/mixxx/pull/13017)
  [#10189](https://github.com/mixxxdj/mixxx/issues/10189)
* 日志：默认在消息中包含时间戳。 [#11861](https://github.com/mixxxdj/mixxx/pull/11861)
* 日志：将 mixxx.log 限制在 100 MB，或用 --log-max-file-size 指定上限。
  [#13684](https://github.com/mixxxdj/mixxx/pull/13684)
  [#13660](https://github.com/mixxxdj/mixxx/issues/13660)
* 修复更换配色方案后重新加载皮肤的问题。 [#13847](https://github.com/mixxxdj/mixxx/pull/13847)

### 效果器

* 新增压缩器效果。 [#12523](https://github.com/mixxxdj/mixxx/pull/12523)
* 新增 Glitch 效果器。 [#11329](https://github.com/mixxxdj/mixxx/pull/11329)
* 在 macOS 上新增 Audio Unit（AU）插件后端。
  [#12112](https://github.com/mixxxdj/mixxx/pull/12112)
  [#13938](https://github.com/mixxxdj/mixxx/pull/13938)
  [#13887](https://github.com/mixxxdj/mixxx/pull/13887)
* 效果器 Meta 旋钮：从默认 Meta 位置开始绘制圆弧。
  [#12638](https://github.com/mixxxdj/mixxx/pull/12638)
  [#12634](https://github.com/mixxxdj/mixxx/issues/12634)
* 显示新增效果器，读写 HiddenEffects。
  [#13326](https://github.com/mixxxdj/mixxx/pull/13326)
  [#11343](https://github.com/mixxxdj/mixxx/issues/11343)

### 曲库

* 为音轨列表管理增加剪切、复制、粘贴快捷键。
  [#12020](https://github.com/mixxxdj/mixxx/pull/12020)
  [#13361](https://github.com/mixxxdj/mixxx/issues/13361)
  [#13364](https://github.com/mixxxdj/mixxx/pull/13364)
  [#13958](https://github.com/mixxxdj/mixxx/pull/13958)
  [#13100](https://github.com/mixxxdj/mixxx/issues/13100)
* 播放列表：用 Alt + Up/Down/PageUp/PageDown/Home/End 移动音轨。
  [#13092](https://github.com/mixxxdj/mixxx/pull/13092)
  [#10826](https://github.com/mixxxdj/mixxx/issues/10826)
  [#13098](https://github.com/mixxxdj/mixxx/pull/13098)
* 搜索：新增特殊的 BPM 筛选条件。
  [#12072](https://github.com/mixxxdj/mixxx/pull/12072)
  [#8191](https://github.com/mixxxdj/mixxx/issues/8191)
* 搜索：新增 "OR" 搜索运算符。
  [#12061](https://github.com/mixxxdj/mixxx/pull/12061)
  [#8881](https://github.com/mixxxdj/mixxx/issues/8881)
* 搜索：新增 'type' 筛选条件。
  [#13338](https://github.com/mixxxdj/mixxx/issues/13338)
* 搜索：新增 'id' 筛选条件。 [#13694](https://github.com/mixxxdj/mixxx/pull/13694)
* 搜索相关音轨菜单：允许同时使用多个筛选条件。
  [#12213](https://github.com/mixxxdj/mixxx/pull/12213)
  [#12211](https://github.com/mixxxdj/mixxx/issues/12211)
* 音轨菜单：将“重置”改为“清除”。 [#12955](https://github.com/mixxxdj/mixxx/pull/12955)
* 音轨菜单：支持按不同倍率调整 BPM。
  [#12934](https://github.com/mixxxdj/mixxx/pull/12934)
  [#9133](https://github.com/mixxxdj/mixxx/issues/9133)
* 音轨菜单：从磁盘移除音轨时，停止并弹出所有受影响碟盘中的该音轨。 [#13214](https://github.com/mixxxdj/mixxx/pull/13214)
* 音轨菜单：新增星级评分。
  [#12700](https://github.com/mixxxdj/mixxx/pull/12700)
  [#10652](https://github.com/mixxxdj/mixxx/issues/10652)
* 音轨菜单：在丢失和隐藏音轨视图中显示“属性”。 [#13426](https://github.com/mixxxdj/mixxx/pull/13426)
* 新增多音轨属性编辑器／批量标签编辑器。
  [#12548](https://github.com/mixxxdj/mixxx/pull/12548)
  [#9023](https://github.com/mixxxdj/mixxx/issues/9023)
  [#13299](https://github.com/mixxxdj/mixxx/pull/13299)
  [#13609](https://github.com/mixxxdj/mixxx/pull/13609)
  [#13597](https://github.com/mixxxdj/mixxx/issues/13597)
  [#13631](https://github.com/mixxxdj/mixxx/pull/13631)
* 音轨属性编辑器：焦点定位到与当前选中列对应的编辑字段。
  [#13841](https://github.com/mixxxdj/mixxx/pull/13841)
  [#14036](https://github.com/mixxxdj/mixxx/pull/14036)
* 计算机功能：侧栏新增“刷新目录树”操作。 [#12908](https://github.com/mixxxdj/mixxx/pull/12908)
* 为添加、移除和重新链接目录的操作提供反馈。
  [#12436](https://github.com/mixxxdj/mixxx/pull/12436)
  [#10481](https://github.com/mixxxdj/mixxx/issues/10481)
* 支持将外部播放列表导入为分类列表。 [#11852](https://github.com/mixxxdj/mixxx/pull/11852)
* 在侧栏新增“打乱播放列表”操作。
  [#12498](https://github.com/mixxxdj/mixxx/pull/12498)
  [#6988](https://github.com/mixxxdj/mixxx/issues/6988)
* 播放列表：添加音轨后更新播放列表标签。 [#12866](https://github.com/mixxxdj/mixxx/pull/12866) [#12761](https://github.com/mixxxdj/mixxx/issues/12761)
* 音轨：允许为丢失的音轨自定义颜色。 [#12895](https://github.com/mixxxdj/mixxx/pull/12895)
* 音轨：允许为已播放的音轨自定义文字颜色（qss）。
  [#12744](https://github.com/mixxxdj/mixxx/pull/12744)
  [#5911](https://github.com/mixxxdj/mixxx/issues/5911)
  [#12912](https://github.com/mixxxdj/mixxx/pull/12912)
  [#13538](https://github.com/mixxxdj/mixxx/pull/13538)
* 播放历史：在侧栏显示音轨数量和总时长。
  [#12811](https://github.com/mixxxdj/mixxx/pull/12811)
  [#12788](https://github.com/mixxxdj/mixxx/issues/12788)
* 禁止将音轨粘贴到锁定的播放列表／分类列表或播放历史。 [#12926](https://github.com/mixxxdj/mixxx/pull/12926)
* 优化曲库滚动。 [#13358](https://github.com/mixxxdj/mixxx/pull/13358)
* 保留元数据中的原始调性文本，并把它作为信息来源。
  [#11096](https://github.com/mixxxdj/mixxx/pull/11096)
  [#11095](https://github.com/mixxxdj/mixxx/issues/11095)
  [#13650](https://github.com/mixxxdj/mixxx/pull/13650)
  [#14011](https://github.com/mixxxdj/mixxx/pull/14011)
  [#14008](https://github.com/mixxxdj/mixxx/pull/14008)
  [#14020](https://github.com/mixxxdj/mixxx/pull/14020)
* 日期值居中，音轨编号右对齐。 [#13674](https://github.com/mixxxdj/mixxx/pull/13674)
* 分析：修复分析分类列表／播放列表时的停止按钮。 [#13902](https://github.com/mixxxdj/mixxx/pull/13902)
* 在 Mixxx 事件循环处理耗时过长时输出调试消息。
  [#12094](https://github.com/mixxxdj/mixxx/pull/12094)
  [#13900](https://github.com/mixxxdj/mixxx/pull/13900)
  [#13889](https://github.com/mixxxdj/mixxx/pull/13889)
  [#13903](https://github.com/mixxxdj/mixxx/pull/13903)
  [#14012](https://github.com/mixxxdj/mixxx/pull/14012)

### 首选项

* 新增加载点选项“第一个热切点”。
  [#12869](https://github.com/mixxxdj/mixxx/pull/12869)
  [#12740](https://github.com/mixxxdj/mixxx/issues/12740)
* MIDI 输入编辑器：允许选择多个选项。 [#12348](https://github.com/mixxxdj/mixxx/pull/12348)
* 颜色首选项：仅在点击“应用”后应用改动。 [#13302](https://github.com/mixxxdj/mixxx/pull/13302)
* 新增或调整曲库和波形首选项中 Tab 停靠点的顺序。
  [#13846](https://github.com/mixxxdj/mixxx/pull/13846)
* 在界面首选项中补上缺失的间隔元素。 [#13094](https://github.com/mixxxdj/mixxx/pull/13094)
* 修复获取声卡采样率的问题。
  [#11951](https://github.com/mixxxdj/mixxx/pull/11951)
  [11949](https://github.com/mixxxdj/mixxx/issues/11949)

### 控制器映射

* Denon MC7000：在控制器映射中添加可选的转盘加速功能。 [#4684](https://github.com/mixxxdj/mixxx/pull/4684)
* Denon MC7000：统一参数按钮逻辑，并新增可自定义的模式。 [#13589](https://github.com/mixxxdj/mixxx/pull/13589)
* Denon MC7000：在映射设置中增加采样器选项。 [#13950](https://github.com/mixxxdj/mixxx/pull/13950)
* 灯光 MIDI：实现新的活动碟盘判定规则。 [#13513](https://github.com/mixxxdj/mixxx/pull/13513)
* 灯光 MIDI：增加图形设置界面。 [#13721](https://github.com/mixxxdj/mixxx/pull/13721)
* Numark Scratch：新增控制器设置。 [#13404](https://github.com/mixxxdj/mixxx/pull/13404)
* Pioneer DDJ-FLX4：改进映射。 [#12842](https://github.com/mixxxdj/mixxx/pull/12842)
* Traktor Kontrol S4 MK3：新增设置定义（英文原文未注明定义对象）。 [#12995](https://github.com/mixxxdj/mixxx/pull/12995)
* Traktor Kontrol S4 MK3：支持软件混音器，并允许自定义默认打击垫布局。 [#13059](https://github.com/mixxxdj/mixxx/pull/13059)
* Traktor Kontrol S4 Mk3：重做转盘速度计算和电动唱盘的实现。 [#13393](https://github.com/mixxxdj/mixxx/pull/13393)
* Traktor Kontrol S4 Mk3：还原 QuickEffect 预设偏移。 [#13997](https://github.com/mixxxdj/mixxx/pull/13997)
* Traktor Kontrol S4 Mk3：修正转盘时间戳回绕。 [#14016](https://github.com/mixxxdj/mixxx/pull/14016)

### 控制器后端

* 将 SysEx 消息发送给所有处理器。 [#12827](https://github.com/mixxxdj/mixxx/pull/12827)
* 加快 MIDI SysEx 消息接收。
  [#12843](https://github.com/mixxxdj/mixxx/pull/12843)
* 新增显示碟盘音轨菜单的控制项。 [#10825](https://github.com/mixxxdj/mixxx/pull/10825)
* 移除旧的 HID 键盘和 HID 触控板示例。 [#12977](https://github.com/mixxxdj/mixxx/pull/12977)
* 减少使用 HID 设备时的冗余日志。
  [#13010](https://github.com/mixxxdj/mixxx/pull/13010)
  [#13125](https://github.com/mixxxdj/mixxx/pull/13125)
* 允许控制器映射关闭轮询。 [#12558](https://github.com/mixxxdj/mixxx/pull/12558)
* 支持映射的用户设置。
  [#11300](https://github.com/mixxxdj/mixxx/pull/11300)
  [#13046](https://github.com/mixxxdj/mixxx/pull/13046)
  [#13057](https://github.com/mixxxdj/mixxx/pull/13057)
  [#13045](https://github.com/mixxxdj/mixxx/pull/13045)
  [#13656](https://github.com/mixxxdj/mixxx/pull/13656)
  [#13738](https://github.com/mixxxdj/mixxx/pull/13738)
  [#13979](https://github.com/mixxxdj/mixxx/pull/13979)
  [#13990](https://github.com/mixxxdj/mixxx/pull/13990)
* 支持从 JavaScript 注册 MIDI 输入处理器。
  [#12781](https://github.com/mixxxdj/mixxx/pull/12781)
  [#13089](https://github.com/mixxxdj/mixxx/pull/13089)
* 控制器 IO 表：修复操作／控制项代理的显示文本。 [#13188](https://github.com/mixxxdj/mixxx/pull/13188)
* 移除 ComponentJS 对 lodash 的依赖。 [#12779](https://github.com/mixxxdj/mixxx/pull/12779)
* 在 Windows 和 Mac 上支持使用批量传输的设备。 [#13008](https://github.com/mixxxdj/mixxx/pull/13008)
* 修复选择“无映射”后仍有引用指向旧映射的问题。 [#13907](https://github.com/mixxxdj/mixxx/pull/13907)
* 修复没有应用窗口获得焦点时 GoToItem 导致的崩溃。 [#13657](https://github.com/mixxxdj/mixxx/pull/13657)

### 波形

* 通过分离的波形显示滑动模式下的位置（仅限 RGB GLSL）。
  [#13002](https://github.com/mixxxdj/mixxx/pull/13002)
  [#13256](https://github.com/mixxxdj/mixxx/pull/13256)
  [#10063](https://github.com/mixxxdj/mixxx/issues/10063)
* 在波形中显示距离下一个标记的节拍数及时间。
  [#12994](https://github.com/mixxxdj/mixxx/pull/12994)
  [#13311](https://github.com/mixxxdj/mixxx/pull/13311)
  [#13953](https://github.com/mixxxdj/mixxx/pull/13953)
  [#13314](https://github.com/mixxxdj/mixxx/issues/13314)
* 不再截断热切点标签。
  [#13219](https://github.com/mixxxdj/mixxx/pull/13219)
  [#10722](https://github.com/mixxxdj/mixxx/issues/10722)
* 全着色器版 RGB、滤波式及堆叠式波形改用纹理存储波形数据。
  [#13151](https://github.com/mixxxdj/mixxx/pull/13151)
  [#12641](https://github.com/mixxxdj/mixxx/issues/12641)
* 无需重新加载皮肤即可切换波形概览类型。
  [#13273](https://github.com/mixxxdj/mixxx/pull/13273)
* 概览：波形归一化选项或全局增益改变时立即更新。
  [#13634](https://github.com/mixxxdj/mixxx/pull/13634)
* 概览：打开切入点菜单时清除拾取位置显示。
  [#13693](https://github.com/mixxxdj/mixxx/pull/13693)

### 实验性功能

* QML 皮肤：可用命令行选项 --qml 测试。
  [#13152](https://github.com/mixxxdj/mixxx/pull/13152)
  [#12139](https://github.com/mixxxdj/mixxx/pull/12139)
  [#13152](https://github.com/mixxxdj/mixxx/pull/13152)
* QML 皮肤相关改动。
  [#11423](https://github.com/mixxxdj/mixxx/pull/11423)
  [#12559](https://github.com/mixxxdj/mixxx/pull/12559)
  [#12549](https://github.com/mixxxdj/mixxx/pull/12549)
  [#12541](https://github.com/mixxxdj/mixxx/pull/12541)
  [#12795](https://github.com/mixxxdj/mixxx/pull/12795)
  [#12844](https://github.com/mixxxdj/mixxx/pull/12844)
  [#12546](https://github.com/mixxxdj/mixxx/pull/12546)
  [#12794](https://github.com/mixxxdj/mixxx/pull/12794)
  [#12536](https://github.com/mixxxdj/mixxx/issues/12536)
  [#13058](https://github.com/mixxxdj/mixxx/pull/13058)
  [#12604](https://github.com/mixxxdj/mixxx/pull/12604)
  [#3967](https://github.com/mixxxdj/mixxx/pull/3967)
  [#13009](https://github.com/mixxxdj/mixxx/pull/13009)
  [#13009](https://github.com/mixxxdj/mixxx/pull/13009)
  [#13011](https://github.com/mixxxdj/mixxx/pull/13011)
  [#13506](https://github.com/mixxxdj/mixxx/pull/13506)
* iOS 支持：Mixxx 可为 iOS 构建。
  [#12672](https://github.com/mixxxdj/mixxx/pull/12672)
* iOS 支持相关改动。
  [#12689](https://github.com/mixxxdj/mixxx/pull/12689)
  [#12714](https://github.com/mixxxdj/mixxx/pull/12714)
  [#12716](https://github.com/mixxxdj/mixxx/pull/12716)
  [#12698](https://github.com/mixxxdj/mixxx/pull/12698)
  [#12676](https://github.com/mixxxdj/mixxx/pull/12676)
  [#12688](https://github.com/mixxxdj/mixxx/pull/12688)
  [#13379](https://github.com/mixxxdj/mixxx/pull/13379)
  [#13378](https://github.com/mixxxdj/mixxx/issues/13378)
  [#13383](https://github.com/mixxxdj/mixxx/pull/13383)
* 支持 Emscripten/WebAssembly，使 Mixxx 可以不依赖特定硬件在浏览器中运行。
  [#12918](https://github.com/mixxxdj/mixxx/pull/12918)
* Emscripten/WebAssembly 相关改动。
  [#12910](https://github.com/mixxxdj/mixxx/pull/12910)
  [#12913](https://github.com/mixxxdj/mixxx/pull/12913)
  [#12916](https://github.com/mixxxdj/mixxx/pull/12916)
  [#12915](https://github.com/mixxxdj/mixxx/pull/12915)
  [#12921](https://github.com/mixxxdj/mixxx/pull/12921)
  [#12922](https://github.com/mixxxdj/mixxx/pull/12922)
  [#12931](https://github.com/mixxxdj/mixxx/pull/12931)
  [#12940](https://github.com/mixxxdj/mixxx/pull/12940)
  [#12945](https://github.com/mixxxdj/mixxx/pull/12945)
  [#12952](https://github.com/mixxxdj/mixxx/pull/12952)
  [#12930](https://github.com/mixxxdj/mixxx/pull/12930)
  [#12917](https://github.com/mixxxdj/mixxx/pull/12917)

### 目标平台支持

* 继续支持 GL ES。 [#13485](https://github.com/mixxxdj/mixxx/pull/13485)
* 工具：新增 `rpm_buildenv.sh`，用于在 Fedora 上构建。 [#13069](https://github.com/mixxxdj/mixxx/pull/13069)
* 放宽 taglib 2.0 的保护条件。 [#12793](https://github.com/mixxxdj/mixxx/pull/12793)
* MixxxApplication：支持在 Linux 上静态链接 Qt。 [#12284](https://github.com/mixxxdj/mixxx/pull/12284)
* FindSndFile：在静态构建中链接 mpg123。 [#13087](https://github.com/mixxxdj/mixxx/pull/13087)
* FindPortMidi：在 Linux 静态构建中链接 ALSA。 [#12292](https://github.com/mixxxdj/mixxx/pull/12292) [#12291](https://github.com/mixxxdj/mixxx/pull/12291)
* FindLibudev：在 Linux 静态构建中将 hidapi 和 libusb 与 libudev 一起链接。 [#12294](https://github.com/mixxxdj/mixxx/pull/12294)
* FindVorbis：在静态构建中链接 ogg。 [#12297](https://github.com/mixxxdj/mixxx/pull/12297)
* FindSleef：在静态构建中使用 OpenMP。 [#12295](https://github.com/mixxxdj/mixxx/pull/12295)
* macOS 打包：在采用 ad hoc 签名、未经公证的应用包中也启用应用沙箱。 [#12101](https://github.com/mixxxdj/mixxx/pull/12101)
* CMakeLists：匹配任意 `arm64-osx` 三元组。 [#11933](https://github.com/mixxxdj/mixxx/pull/11933)
* 禁用 lib/apple 代码中的警告。 [#13522](https://github.com/mixxxdj/mixxx/pull/13522)
* GitHub CI：为 CPack 增加重试循环，以绕过 macOS 上的问题。 [#13991](https://github.com/mixxxdj/mixxx/pull/13991)
* GitHub CI：在 macOS 上也启用 `WARNINGS_FATAL`。 [#11905](https://github.com/mixxxdj/mixxx/pull/11905)

## [2.4.2](https://github.com/mixxxdj/mixxx/milestone/43?closed=1) (2024-11-26)

### 控制器映射

* Denon MC7000：只处理按钮按下事件，修复星级升降逻辑。 [#13588](https://github.com/mixxxdj/mixxx/pull/13588)
* Intech TEK2：新增初始映射。 [#13521](https://github.com/mixxxdj/mixxx/pull/13521)
* Korg Kaoss DJ：更新脚本。 [#12683](https://github.com/mixxxdj/mixxx/pull/12683)
* 灯光 MIDI：修复不正确的计时器处理。 [#13117](https://github.com/mixxxdj/mixxx/pull/13117)
* Novation Dicer：移除快捷效果开关上的镶边效果映射。
  [#13196](https://github.com/mixxxdj/mixxx/pull/13196)
  [#13134](https://github.com/mixxxdj/mixxx/issues/13134)
* Novation Launchpad X：修复 macOS 上的检测。
  [#13691](https://github.com/mixxxdj/mixxx/pull/13691)
  [#13633](https://github.com/mixxxdj/mixxx/issues/13633)
* Numark PartyMix：修复 EQ（脚本绑定）的显示名称。 [#13255](https://github.com/mixxxdj/mixxx/pull/13255)
* Numark Scratch：新增初始映射。
  [#4834](https://github.com/mixxxdj/mixxx/pull/4834)
  [#13375](https://github.com/mixxxdj/mixxx/pull/13375)
* Pioneer DDJ-400 和 DDJ-FLX4：移除点按节拍映射，以消除与切换量化的冲突，并修复 shift + play。
  [#13815](https://github.com/mixxxdj/mixxx/pull/13815)
  [#13813](https://github.com/mixxxdj/mixxx/issues/13813)
  [#13857](https://github.com/mixxxdj/mixxx/pull/13857)
* Reloop Beatmix 2/4：修复卸载音轨时弹出按钮和转盘 LED 仍亮着的问题。
  [#13601](https://github.com/mixxxdj/mixxx/pull/13601)
  [#13605](https://github.com/mixxxdj/mixxx/pull/13605)
* Reloop Mixage MK1、MK2、Controller Edition：新增初始映射。 [#12296](https://github.com/mixxxdj/mixxx/pull/12296)
* Sony SIXAXIS：修复映射。 [#13319](https://github.com/mixxxdj/mixxx/pull/13319)

### 修复

* 处理把不受支持的文件拖到波形或旋转唱盘上的情况。
  [#13208](https://github.com/mixxxdj/mixxx/pull/13208)
  [#13271](https://github.com/mixxxdj/mixxx/pull/13271)
  [#13275](https://github.com/mixxxdj/mixxx/pull/13275)
* SQL 字符串只用单引号，以修复 Sqlite 3.45 构建。
  [#13247](https://github.com/mixxxdj/mixxx/pull/13247)
  [#13257](https://github.com/mixxxdj/mixxx/pull/13257)
* LateNight：采样器概览与主碟盘一样使用默认颜色。 [#13274](https://github.com/mixxxdj/mixxx/pull/13274)
* 曲库：允许将扩展名不受支持或没有扩展名的文件拖到碟盘上。
  [#13209](https://github.com/mixxxdj/mixxx/pull/13209)
  [#13204](https://github.com/mixxxdj/mixxx/issues/13204)
* 用 libdjinterop 0.21.0 更新构建环境。 [#13288](https://github.com/mixxxdj/mixxx/pull/13288)
* 将 GitHub 工作流程运行器切换到 macos-12。
  [#13296](https://github.com/mixxxdj/mixxx/pull/13296)
  [#13248](https://github.com/mixxxdj/mixxx/issues/13248)
* 录音：配置为空时立即保存默认的分割大小。
  [#13304](https://github.com/mixxxdj/mixxx/pull/13304)
* 新增对 Ubuntu Oracular Oriole 的支持，移除对 Lunar Lobster 的支持。
  [#13348](https://github.com/mixxxdj/mixxx/pull/13348)
* Recordbox：修复字符串解码问题。
  [#13293](https://github.com/mixxxdj/mixxx/pull/13293)
  [#13291](https://github.com/mixxxdj/mixxx/issues/13291)
* 混音器首选项：应用设置期间不更新均衡器或快捷效果。 [#13333](https://github.com/mixxxdj/mixxx/pull/13333)
* 硬件首选项：改善设备缺失或被占用时应用配置的体验。
  [#13312](https://github.com/mixxxdj/mixxx/pull/13312)
* 修复 64 位 CPU 上的小幅性能问题。 [#13355](https://github.com/mixxxdj/mixxx/pull/13355)
* 修复在循环终点跳转回前导段时产生的咔嗒声。 [#13294](https://github.com/mixxxdj/mixxx/pull/13294)
* 修复 `components.Pot` 导致启动时音高值不正确的问题。
  [#11814](https://github.com/mixxxdj/mixxx/issues/11814)
  [#13463](https://github.com/mixxxdj/mixxx/pull/13463)
* Engine Prime：修复构建失败。 [#13397](https://github.com/mixxxdj/mixxx/pull/13397)
* Engine Prime：导出失败时给出更易懂的错误信息。 [#13524](https://github.com/mixxxdj/mixxx/pull/13524)
* macOS：不拦截数字小键盘修饰符，修复键盘快捷键。
  [#13481](https://github.com/mixxxdj/mixxx/pull/13481)
  [#13305](https://github.com/mixxxdj/mixxx/issues/13305)
* 皮肤：修复时间显示，支持 AM/PM。
  [#13430](https://github.com/mixxxdj/mixxx/pull/13430)
  [#13421](https://github.com/mixxxdj/mixxx/issues/13421)
* 修复音轨结尾没有静音时最后一个有声位置的检测。
  [#13545](https://github.com/mixxxdj/mixxx/pull/13545)
  [#13449](https://github.com/mixxxdj/mixxx/issues/13449)
* 移除与曲库列有关的误报严重警告。
  [#13165](https://github.com/mixxxdj/mixxx/pull/13165)
  [#13164](https://github.com/mixxxdj/mixxx/issues/13164)
* 修复读取扩展名不正确的文件的元数据。
  [#13218](https://github.com/mixxxdj/mixxx/pull/13218)
  [#13205](https://github.com/mixxxdj/mixxx/issues/13205)
* 播放历史：移除已彻底删除的音轨，并自动移除空播放列表。
  [#13579](https://github.com/mixxxdj/mixxx/pull/13579)
  [#13578](https://github.com/mixxxdj/mixxx/issues/13578)
* 使自动混音下一个碟盘与队首音轨保持同步。
  [#12909](https://github.com/mixxxdj/mixxx/pull/12909)
  [#8956](https://github.com/mixxxdj/mixxx/issues/8956)
* 播放列表：将音轨拖入播放列表表格时，更新侧栏的播放时长和粗体状态。
  [#13591](https://github.com/mixxxdj/mixxx/pull/13591)
  [#13590](https://github.com/mixxxdj/mixxx/issues/13590)
  [#13575](https://github.com/mixxxdj/mixxx/pull/13575)
* 播放列表：排序时保持正确选中的音轨（按编号位置）。
  [#13103](https://github.com/mixxxdj/mixxx/pull/13103)
* 音轨文件导出：多项修复。
  [#13610](https://github.com/mixxxdj/mixxx/pull/13610)
* 控制器引擎：统一并改进日志，扩大错误对话框中的“详细信息”区域。
  [#13626](https://github.com/mixxxdj/mixxx/pull/13626)
* 修复效果器引擎的量化（节拍器效果器）。
  [#13636](https://github.com/mixxxdj/mixxx/pull/13636)
  [#13733](https://github.com/mixxxdj/mixxx/pull/13733)
* MusicBrainz：改进提示消息。
  [#13672](https://github.com/mixxxdj/mixxx/pull/13672)
  [#13673](https://github.com/mixxxdj/mixxx/pull/13673)
* 修复较短音轨的 ReplayGain 检测。
  [#13680](https://github.com/mixxxdj/mixxx/pull/13680)
  [#13676](https://github.com/mixxxdj/mixxx/issues/13676)
  [#13702](https://github.com/mixxxdj/mixxx/issues/13702)
  [#13703](https://github.com/mixxxdj/mixxx/pull/13703)
* 音轨菜单：避免音轨为 nullptr 时崩溃或出现界面问题。
  [#13685](https://github.com/mixxxdj/mixxx/pull/13685)
* 在“计算机”功能视图中禁用“属性”快捷键。
  [#13698](https://github.com/mixxxdj/mixxx/pull/13698)
* 波形概览：在工具提示中说明如何用鼠标左键拖动。
  [#13739](https://github.com/mixxxdj/mixxx/pull/13739)
* 把 `hotcue_focus_color_next`/`_prev` 控制项改为 `ControlPushButton`，以便直接映射。
  [#13764](https://github.com/mixxxdj/mixxx/pull/13764)
* 对缩放后的 SVG 进行缓存，加快高 DPI 模式下的绘制。 [#13679](https://github.com/mixxxdj/mixxx/pull/13679)
* 更新到 libdjinterop 0.22.1，以支持 Engine Prime 4.0.1。 [#13790](https://github.com/mixxxdj/mixxx/pull/13790)
* HID：hid_write()/hid_read() 失败时避免重复输出错误消息。
  [#13692](https://github.com/mixxxdj/mixxx/pull/13692)
  [#13660](https://github.com/mixxxdj/mixxx/issues/13660)
* 显示曲库封面时避免不必要的重绘。 [#13715](https://github.com/mixxxdj/mixxx/pull/13715)
* 修复启动自动混音时对无关碟盘播放状态的检查。
  [#13762](https://github.com/mixxxdj/mixxx/pull/13762)
  [#13734](https://github.com/mixxxdj/mixxx/issues/13734)
* 修复搓盘期间读取 m_bufferInt 缓冲区起点前数据的问题。
  [#13917](https://github.com/mixxxdj/mixxx/pull/13917)
  [#13916](https://github.com/mixxxdj/mixxx/issues/13916)
* 修复波形对 EQ 高音和中音的可视化。
  [#13923](https://github.com/mixxxdj/mixxx/pull/13923)
  [#13922](https://github.com/mixxxdj/mixxx/issues/13922)

## [2.4.1](https://github.com/mixxxdj/mixxx/milestone/41?closed=1) (2024-05-08)

### 控制器映射

* Behringer DDM4000 和 BCR2000：修复 JS 代码中的异常。 [#12969](https://github.com/mixxxdj/mixxx/pull/12969)
* Denon DJ MC6000MK2：修复滤波旋钮／按钮的映射。 [#13166](https://github.com/mixxxdj/mixxx/pull/13166)
* Denon DJ MC7000：修正冗余参数，并迁移到 `hotcue_x_status`。
  [#13113](https://github.com/mixxxdj/mixxx/pull/13113)
  [#13121](https://github.com/mixxxdj/mixxx/pull/13121)
* Hercules Inpulse 200：将 Shift + 浏览旋钮配置为快速滚动曲库。 [#12932](https://github.com/mixxxdj/mixxx/pull/12932)
* Nintendo Wii Remote：修复 HID 脚本中的 addOutput 问题。 [#12973](https://github.com/mixxxdj/mixxx/pull/12973)
* Pioneer CDJ：修复 HID 脚本中的 addOutput 问题。 [#12973](https://github.com/mixxxdj/mixxx/pull/12973)
* Pioneer DDJ-FLX4：增加波形缩放并改进其他映射。
  [#12896](https://github.com/mixxxdj/mixxx/pull/12896)
  [#12842](https://github.com/mixxxdj/mixxx/pull/12842)
* Traktor Kontrol F1：修复 hid-parser 及相关脚本。 [#12876](https://github.com/mixxxdj/mixxx/pull/12876)
* Traktor S2 Mk1：修复警告。 [#13145](https://github.com/mixxxdj/mixxx/pull/13145)
* Traktor S3：修复 macOS 上因映射导致的崩溃。 [#12840](https://github.com/mixxxdj/mixxx/pull/12840)
* 控制器 I/O 表：按显示文字对操作列排序。 [#13039](https://github.com/mixxxdj/mixxx/pull/13039)

### 目标平台支持

* 修复多项小型构建问题。
  [#12853](https://github.com/mixxxdj/mixxx/pull/12853)
  [#12847](https://github.com/mixxxdj/mixxx/pull/12847)
  [#12822](https://github.com/mixxxdj/mixxx/pull/12822)
  [#12892](https://github.com/mixxxdj/mixxx/pull/12892)
  [#13079](https://github.com/mixxxdj/mixxx/pull/13079)
  [#12989](https://github.com/mixxxdj/mixxx/pull/12989)
* CMakeLists：在 macOS 上始终优先使用 OpenGL 框架。
  [#13080](https://github.com/mixxxdj/mixxx/pull/13080)
* 在 Windows 安装程序和开始菜单中使用首字母大写的 Mixxx。
  [#13178](https://github.com/mixxxdj/mixxx/pull/13178)

### 皮肤

* Deere：记住采样器行的设置。 [#12928](https://github.com/mixxxdj/mixxx/pull/12928)
* Tango：移除不需要的波形单例。 [#12938](https://github.com/mixxxdj/mixxx/pull/12938)
* Tango 64：修复主输出 VU 电平表。
* 防止使用平行波形的自定义皮肤可能发生的崩溃。
  [#13043](https://github.com/mixxxdj/mixxx/pull/13043)
  [#12580](https://github.com/mixxxdj/mixxx/issues/12580)
  [#13136](https://github.com/mixxxdj/mixxx/pull/13136)
* 推子工具提示：上下快捷键的提示考虑控件方向，并支持 WKnobComposed。 [#13088](https://github.com/mixxxdj/mixxx/pull/13088)
* 工具提示：在热切点说明中补充已保存循环的功能。 [#12875](https://github.com/mixxxdj/mixxx/pull/12875)
* 为长按锁定同步按钮添加动画。
  [#12990](https://github.com/mixxxdj/mixxx/pull/12990)
  [#13212](https://github.com/mixxxdj/mixxx/pull/13212)
* 优化效果器链控件。 [#12805](https://github.com/mixxxdj/mixxx/pull/12805)
* 波形：在正确的位置绘制循环渐变。
  [#13061](https://github.com/mixxxdj/mixxx/pull/13061)
  [#13060](https://github.com/mixxxdj/mixxx/issues/13060)
* 波形和旋转唱盘：点击时不获取键盘焦点。
  [#13174](https://github.com/mixxxdj/mixxx/pull/13174)
  [#13211](https://github.com/mixxxdj/mixxx/pull/13211)

### 曲库

* 侧栏：显示播放历史列表的音轨数量和总时长。
  [#13020](https://github.com/mixxxdj/mixxx/pull/13020)
  [#13019](https://github.com/mixxxdj/mixxx/issues/13019)
  [#12788](https://github.com/mixxxdj/mixxx/issues/12788)
  [#12880](https://github.com/mixxxdj/mixxx/issues/12880)
  [#12882](https://github.com/mixxxdj/mixxx/pull/12882)
* 计算机功能：在 Linux 上更新可移动设备列表。 [#12893](https://github.com/mixxxdj/mixxx/pull/12893) [#12891](https://github.com/mixxxdj/mixxx/issues/12891)
* 播放列表：禁止从锁定的播放列表移除音轨。 [#12927](https://github.com/mixxxdj/mixxx/pull/12927)
* 播放历史功能：修复导出后移除已删除音轨的问题。
  [#13016](https://github.com/mixxxdj/mixxx/pull/13016)
  [#13000](https://github.com/mixxxdj/mixxx/issues/13000)
* BPM 显示使用所选区域设置的小数分隔符。 [#13067](https://github.com/mixxxdj/mixxx/pull/13067) [#13051](https://github.com/mixxxdj/mixxx/issues/13051)
* 修复在 Linux/macOS 和 Windows 之间迁移时重新链接目录的问题。 [#12878](https://github.com/mixxxdj/mixxx/pull/12878)
* 磁盘上找不到受监视的目录时，允许添加新目录。
  [#12937](https://github.com/mixxxdj/mixxx/pull/12937)
  [#10481](https://github.com/mixxxdj/mixxx/issues/10481)
* 拖放音轨前必须先移动一定距离。
  [#13135](https://github.com/mixxxdj/mixxx/pull/13135)
  [#12902](https://github.com/mixxxdj/mixxx/issues/12902)
  [#12979](https://github.com/mixxxdj/mixxx/pull/12979)
* iTunes/Serato/Traktor/Rhythmbox：无法打开曲库文件时输出错误。
  [#13012](https://github.com/mixxxdj/mixxx/pull/13012)
* 播放列表：改进彻底删除音轨文件后表格的更新。
  [#13127](https://github.com/mixxxdj/mixxx/pull/13127)
* 修复颜色列的宽度问题。 [#12852](https://github.com/mixxxdj/mixxx/pull/12852)
* 音轨：点击预听按钮时选中音轨所在行（仅在开始预听时）。
  [#12791](https://github.com/mixxxdj/mixxx/pull/12791)
* 曲库音轨菜单：在播放列表和分类列表中也显示“隐藏”操作。 [#11901](https://github.com/mixxxdj/mixxx/pull/11901)
* iTunes：访问 iTunes XML 之前先获取 FileAccess。 [#13013](https://github.com/mixxxdj/mixxx/pull/13013)

### 其他

* 应用新样式前，移除不必要的旧样式 unpolish 操作。 [#12445](https://github.com/mixxxdj/mixxx/pull/12445)
* 开发者工具：控制项初始按分组名称升序排列。 [#12884](https://github.com/mixxxdj/mixxx/pull/12884)
* 波形：修复搓盘时跨越循环边界的问题。 [#13007](https://github.com/mixxxdj/mixxx/pull/13007)
* 碟盘播放时禁止撤销替换。 [#13023](https://github.com/mixxxdj/mixxx/pull/13023) [#12906](https://github.com/mixxxdj/mixxx/issues/12906)
* 音轨属性对话框：防止快速点击两次“应用”时清空元数据。
  [#12965](https://github.com/mixxxdj/mixxx/pull/12965)
  [#12963](https://github.com/mixxxdj/mixxx/issues/12963)
* 自动混音：修复提示碟盘 3/4 正在播放后按钮的状态。
  [#12976](https://github.com/mixxxdj/mixxx/pull/12976)
  [#12975](https://github.com/mixxxdj/mixxx/issues/12975)
* 标签获取器：缓存已获取的封面。
  [#12301](https://github.com/mixxxdj/mixxx/pull/12301)
  [#11084](https://github.com/mixxxdj/mixxx/issues/11084)
* 避免节拍迭代器偏差一位并在 Beats::iteratorFrom 中触发 DEBUG_ASSERT。
  [#13150](https://github.com/mixxxdj/mixxx/pull/13150)
  [#13149](https://github.com/mixxxdj/mixxx/issues/13149)
* CMakeCache.txt 中的资源路径不存在时显示提示。
  [#12929](https://github.com/mixxxdj/mixxx/pull/12929)
* 始终计算是否使用彩色控制台输出的自动判定值。 [#13153](https://github.com/mixxxdj/mixxx/pull/13153)
* 修复 macOS 和 Windows 上的 FLAC 录音。
  [#10880](https://github.com/mixxxdj/mixxx/issues/10880)
  [#13154](https://github.com/mixxxdj/mixxx/pull/13154)
* LV Mix EQ：修复在效果器机架中启用时的爆音。
  [#13055](https://github.com/mixxxdj/mixxx/issues/13055)
  [#13073](https://github.com/mixxxdj/mixxx/pull/13073)
* 修复 HID 的 addOutput。

## [2.4.0](https://github.com/mixxxdj/mixxx/milestone/15?closed=1) (2024-02-16)

### 曲库：音轨表和音轨菜单

* 切换曲库功能时记住选中的音轨，并修复初始选择等问题。
  [#4177](https://github.com/mixxxdj/mixxx/pull/4177)
  [#4536](https://github.com/mixxxdj/mixxx/pull/4536)
  [#12321](https://github.com/mixxxdj/mixxx/pull/12321)
  [#12064](https://github.com/mixxxdj/mixxx/issues/12064)
  [#11196](https://github.com/mixxxdj/mixxx/pull/11196)
  [#11130](https://github.com/mixxxdj/mixxx/pull/11130)
* 新增曲库列，显示音轨最后播放的时间。
  [#3140](https://github.com/mixxxdj/mixxx/pull/3140)
  [#3457](https://github.com/mixxxdj/mixxx/pull/3457)
  [#3494](https://github.com/mixxxdj/mixxx/pull/3494)
  [#3596](https://github.com/mixxxdj/mixxx/pull/3596)
  [#3740](https://github.com/mixxxdj/mixxx/pull/3740)
* 新增打开音轨属性的 Ctrl+Enter 快捷键。 [#4347](https://github.com/mixxxdj/mixxx/pull/4347)
* Home/End 键跳转至首行／末行。 [#4850](https://github.com/mixxxdj/mixxx/pull/4850)
* 仅在未按 Shift 时，允许选择从末行回到首行或从首行回到末行。
  [#11090](https://github.com/mixxxdj/mixxx/pull/11090)
  [#11100](https://github.com/mixxxdj/mixxx/pull/11100)
  [#12391](https://github.com/mixxxdj/mixxx/pull/12391)
* 允许按 Delete 键从曲库隐藏或移除音轨。
  [#4330](https://github.com/mixxxdj/mixxx/pull/4330)
  [#7176](https://github.com/mixxxdj/mixxx/issues/7176)
  [#9793](https://github.com/mixxxdj/mixxx/issues/9793)
  [#9837](https://github.com/mixxxdj/mixxx/issues/9837)
  [#10537](https://github.com/mixxxdj/mixxx/issues/10537)
  [#11239](https://github.com/mixxxdj/mixxx/pull/11239)
  [#4577](https://github.com/mixxxdj/mixxx/pull/4577)
  [#10577](https://github.com/mixxxdj/mixxx/issues/10577)
  [#11171](https://github.com/mixxxdj/mixxx/pull/11171)
  [#10761](https://github.com/mixxxdj/mixxx/issues/10761)
* 修复录音表格的刷新问题。 [#4648](https://github.com/mixxxdj/mixxx/pull/4648)
* 时间戳列同时显示日期和时间。
  [#4900](https://github.com/mixxxdj/mixxx/pull/4900)
  [#10726](https://github.com/mixxxdj/mixxx/issues/10726)
  [#11020](https://github.com/mixxxdj/mixxx/pull/11020)
* “添加日期”和“最后播放”列只显示日期，一天中的具体时间移至工具提示。 [#3945](https://github.com/mixxxdj/mixxx/pull/3945)
* BPM、时长及比特率的值改为右对齐。 [#11634](https://github.com/mixxxdj/mixxx/pull/11634) [#11668](https://github.com/mixxxdj/mixxx/pull/11668) [#11657](https://github.com/mixxxdj/mixxx/issues/11657)
* 去掉播放次数显示中的括号。 [#11357](https://github.com/mixxxdj/mixxx/pull/11357)
* 编辑皮肤控件后，将焦点移回曲库。 [#11767](https://github.com/mixxxdj/mixxx/pull/11767)
* 修复大型播放列表的性能问题。 [#11851](https://github.com/mixxxdj/mixxx/pull/11851) [#11724](https://github.com/mixxxdj/mixxx/issues/11724)
* 为注释列添加多行编辑器代理。 [#11752](https://github.com/mixxxdj/mixxx/pull/11752)
* 视图在垂直方向缩小时，保持当前条目可见。 [#11273](https://github.com/mixxxdj/mixxx/pull/11273)
* macOS 滚动条：确保曲库的最后一首音轨可见。 [#11669](https://github.com/mixxxdj/mixxx/pull/11669) [#9495](https://github.com/mixxxdj/mixxx/issues/9495)
* 新增在曲库中选择已加载音轨的操作。 [#4740](https://github.com/mixxxdj/mixxx/pull/4740)
* 新增“分析”和“重新分析”菜单。
  [#4806](https://github.com/mixxxdj/mixxx/pull/4806)
  [#11873](https://github.com/mixxxdj/mixxx/pull/11873)
  [#11872](https://github.com/mixxxdj/mixxx/issues/11872)
* 支持为单首音轨覆盖可变／恒定 BPM 的分析设置。 [#10931](https://github.com/mixxxdj/mixxx/pull/10931)
* 新增用于在 Discogs、SoundCloud 和 LastFM 上查找音轨元数据的菜单。 [#4772](https://github.com/mixxxdj/mixxx/pull/4772) [#4836](https://github.com/mixxxdj/mixxx/pull/4836)
* 新增“删除音轨文件”操作；使用 Qt >= 5.15 时执行“移到废纸篓”。
  [#4560](https://github.com/mixxxdj/mixxx/pull/4560)
  [#4831](https://github.com/mixxxdj/mixxx/pull/4831)
  [#10763](https://github.com/mixxxdj/mixxx/issues/10763)
  [#11580](https://github.com/mixxxdj/mixxx/pull/11580)
  [#11577](https://github.com/mixxxdj/mixxx/issues/11577)
  [#11583](https://github.com/mixxxdj/mixxx/pull/11583)
  [#3212](https://github.com/mixxxdj/mixxx/pull/3212)
  [#11842](https://github.com/mixxxdj/mixxx/pull/11842)
* 允许清空注释字段。
  [#4722](https://github.com/mixxxdj/mixxx/pull/4722)
  [#10615](https://github.com/mixxxdj/mixxx/issues/10615)
* 允许重置循环，也可通过 "[ChannelN], loop_remove" 控制对象执行。
  [#4802](https://github.com/mixxxdj/mixxx/pull/4802)
  [#10748](https://github.com/mixxxdj/mixxx/issues/10748)
  [#12392](https://github.com/mixxxdj/mixxx/pull/12392)
  [#12521](https://github.com/mixxxdj/mixxx/pull/12521)
* 在音轨菜单中加入“根据碟盘增益更新 ReplayGain”操作。 [#4031](https://github.com/mixxxdj/mixxx/pull/4031) [#4719](https://github.com/mixxxdj/mixxx/pull/4719)
* 恢复播放历史中的“从播放列表移除”。 [#11591](https://github.com/mixxxdj/mixxx/pull/11591) [#10974](https://github.com/mixxxdj/mixxx/issues/10974)
* 只要至少一首选定音轨未锁定 BPM，就启用“锁定 BPM”操作。 [#12385](https://github.com/mixxxdj/mixxx/pull/12385)
* 按倍率排列 BPM 操作；单首音轨时显示预览。 [#12701](https://github.com/mixxxdj/mixxx/pull/12701) [#10128](https://github.com/mixxxdj/mixxx/issues/10128)
* 所有碟盘的音轨菜单提供相同功能。 [#12214](https://github.com/mixxxdj/mixxx/pull/12214)
* 音轨表表头：切换复选框后保持菜单打开。 [#12218](https://github.com/mixxxdj/mixxx/pull/12218)

### 曲库：侧栏和搜索栏

* 为重命名和删除播放列表及分类列表增加 F2 和 Del/Backspace 快捷键。
  [#11172](https://github.com/mixxxdj/mixxx/pull/11172)
  [#11235](https://github.com/mixxxdj/mixxx/pull/11235)
  [#4697](https://github.com/mixxxdj/mixxx/pull/4697)
  [#4700](https://github.com/mixxxdj/mixxx/pull/4700)
  [#10294](https://github.com/mixxxdj/mixxx/issues/10294)
* 改进曲库中播放历史树形列表的显示。
  [#2996](https://github.com/mixxxdj/mixxx/pull/2996)
  [#4298](https://github.com/mixxxdj/mixxx/pull/4298)
  [#10533](https://github.com/mixxxdj/mixxx/issues/10533)
* 播放历史：修复侧栏右键菜单中的操作。
  [#4384](https://github.com/mixxxdj/mixxx/pull/4384)
  [#4297](https://github.com/mixxxdj/mixxx/pull/4297)
  [#10529](https://github.com/mixxxdj/mixxx/issues/10529)
* 播放历史：增加清理选项。
  [#4726](https://github.com/mixxxdj/mixxx/pull/4726)
  [#9259](https://github.com/mixxxdj/mixxx/issues/9259)
  [#10714](https://github.com/mixxxdj/mixxx/issues/10714)
* 播放历史：修复移除音轨后播放次数未正确更新的问题。
  [#12258](https://github.com/mixxxdj/mixxx/pull/12258)
  [#12046](https://github.com/mixxxdj/mixxx/issues/12046)
  [#12256](https://github.com/mixxxdj/mixxx/issues/12256)
* 改善添加、重命名、删除或复制等操作后的右键菜单和选择体验。
  [#11208](https://github.com/mixxxdj/mixxx/pull/11208)
  [#4193](https://github.com/mixxxdj/mixxx/pull/4193)
  [#10488](https://github.com/mixxxdj/mixxx/issues/10488)
  [#11574](https://github.com/mixxxdj/mixxx/pull/11574)
  [#11208](https://github.com/mixxxdj/mixxx/pull/11208)
  [#11712](https://github.com/mixxxdj/mixxx/pull/11712)
* 将左方向键映射为跳转到父节点并激活父节点。
  [#4253](https://github.com/mixxxdj/mixxx/pull/4253)
* 分类列表：只保存或激活有效的同级分类列表。
  [#11770](https://github.com/mixxxdj/mixxx/pull/11770)
  [#11769](https://github.com/mixxxdj/mixxx/issues/11769)
* 在搜索框的下拉菜单中加入最近的搜索。
  [#3171](https://github.com/mixxxdj/mixxx/pull/3171)
  [#3262](https://github.com/mixxxdj/mixxx/pull/3262)
  [#4505](https://github.com/mixxxdj/mixxx/pull/4505)
* 保存搜索查询，重启后也可恢复。
  [#4458](https://github.com/mixxxdj/mixxx/pull/4458)
  [#10517](https://github.com/mixxxdj/mixxx/issues/10517)
  [#10561](https://github.com/mixxxdj/mixxx/issues/10561)
  [#4571](https://github.com/mixxxdj/mixxx/pull/4571)
* 在“浏览”和“录音”视图中启用搜索。 [#11014](https://github.com/mixxxdj/mixxx/pull/11014) [#11012](https://github.com/mixxxdj/mixxx/issues/11012) [#4382](https://github.com/mixxxdj/mixxx/pull/4382)
* 禁用搜索时也更新清除按钮的状态。 [#4447](https://github.com/mixxxdj/mixxx/pull/4447)
* 修复首选项中搜索超时无法恢复默认值的问题。 [#4504](https://github.com/mixxxdj/mixxx/pull/4504) [#10589](https://github.com/mixxxdj/mixxx/issues/10589)
* 搜索框有焦点时，Ctrl+F 会选中整个搜索字符串。 [#4515](https://github.com/mixxxdj/mixxx/pull/4515)
* 改进按键处理，修复弹窗异常，并去除多余空白。 [#4658](https://github.com/mixxxdj/mixxx/pull/4658)
* 搜索查询已发出时，按 Enter 跳转到音轨表 [#4844](https://github.com/mixxxdj/mixxx/pull/4844)；将补全条目移到顶部，使上下键操作符合预期。
* 移除 ESC 快捷键，改用新的 `[Library],focused_widget`。 [#4571](https://github.com/mixxxdj/mixxx/pull/4571)
  [#11030](https://github.com/mixxxdj/mixxx/pull/11030)
  [#10975](https://github.com/mixxxdj/mixxx/issues/10975)
* 在播放列表和分类列表之间切换时恢复之前的搜索词。
  [#11129](https://github.com/mixxxdj/mixxx/pull/11129)
  [#11015](https://github.com/mixxxdj/mixxx/issues/11015)
  [#11477](https://github.com/mixxxdj/mixxx/pull/11477)
  [#11476](https://github.com/mixxxdj/mixxx/issues/11476)
* 新增禁用自动补全和搜索历史的选项。 [#10942](https://github.com/mixxxdj/mixxx/pull/10942) [#10634](https://github.com/mixxxdj/mixxx/issues/10634)
* 对自动补全的字符串，要求按 Enter 或右方向键才执行搜索。
  [#11207](https://github.com/mixxxdj/mixxx/pull/11207)
  [#11289](https://github.com/mixxxdj/mixxx/pull/11289)
  [#11287](https://github.com/mixxxdj/mixxx/issues/11287)
* 允许使用 := 和引号进行精确匹配。 [#12063](https://github.com/mixxxdj/mixxx/pull/12063) [#10699](https://github.com/mixxxdj/mixxx/issues/10699)

### 曲库：后端和数据库

* 新增 "[AutoDJ],add_random_track"，让控制器也能调用此功能。 [#3076](https://github.com/mixxxdj/mixxx/pull/3076)
* 不在 Mixxx 数据库中保存或更新丢失音轨的元数据，防止与文件标签不一致。 [#3811](https://github.com/mixxxdj/mixxx/pull/3811)
* 将曲库数据库架构更新到 37，以便在导入或导出元数据时，将文件修改时间与音轨源同步。
  [#3978](https://github.com/mixxxdj/mixxx/pull/3978)
  [#4012](https://github.com/mixxxdj/mixxx/pull/4012)
* 音轨元数据：修复文件标签的同步（导入和导出）。
  [#4628](https://github.com/mixxxdj/mixxx/pull/4628)
  [#4631](https://github.com/mixxxdj/mixxx/pull/4631)
  [#4847](https://github.com/mixxxdj/mixxx/pull/4847) [#10782](https://bugs.launchpad.net/bugs/1981106)
* 音轨元数据：不覆盖未更改的多值字段。 [#12613](https://github.com/mixxxdj/mixxx/pull/12613) [#12587](https://github.com/mixxxdj/mixxx/issues/12587)
* 文件缺少标签时，可选择在重新导入时重置元数据，通过 "[Library] ResetMissingTagMetadataOnImport 1" 启用。 [#4873](https://github.com/mixxxdj/mixxx/pull/4873)
* 日志：不再输出预期且无害的数据库架构迁移错误。 [#4248](https://github.com/mixxxdj/mixxx/pull/4248)
* 修复未定义 BPM 值的处理。
  [#4062](https://github.com/mixxxdj/mixxx/pull/4062)
  [#4063](https://github.com/mixxxdj/mixxx/pull/4063)
  [#4100](https://github.com/mixxxdj/mixxx/pull/4100)
  [#4154](https://github.com/mixxxdj/mixxx/pull/4154)
  [#4165](https://github.com/mixxxdj/mixxx/pull/4165)
  [#4168](https://github.com/mixxxdj/mixxx/pull/4168)
* 自动分析和优化数据库。 [#4199](https://github.com/mixxxdj/mixxx/pull/4199)
* 加载发生过修改的文件时，重新导入并更新其元数据。 [#4218](https://github.com/mixxxdj/mixxx/pull/4218)
* 编辑控件后重新启用快捷键。
  [#4360](https://github.com/mixxxdj/mixxx/pull/4360)
  [#10184](https://github.com/mixxxdj/mixxx/issues/10184)
  [#10523](https://github.com/mixxxdj/mixxx/issues/10523)
* 允许从磁盘删除音轨。 [#3212](https://github.com/mixxxdj/mixxx/pull/3212) [#4639](https://github.com/mixxxdj/mixxx/pull/4639)
* 修复数据库中的播放次数偶尔被重置的问题。 [#4578](https://github.com/mixxxdj/mixxx/pull/4578) [#10617](https://github.com/mixxxdj/mixxx/issues/10617)
* 实验性功能：修复写入未定义的 MusicBrainz Recording ID 的问题。 [#4694](https://github.com/mixxxdj/mixxx/pull/4694)
* Traktor 曲库：修复音轨调性导入。 [#4701](https://github.com/mixxxdj/mixxx/pull/4701)
* 使用 URL 格式修复导出包含音轨及特殊字符的 m3u 文件的问题。 [#4752](https://github.com/mixxxdj/mixxx/pull/4752)
* 曲库扫描器：添加文件前先排序。 [#10919](https://github.com/mixxxdj/mixxx/pull/10919)
* 曲库扫描器：修复查找已移动音轨的查询。
  [#12462](https://github.com/mixxxdj/mixxx/pull/12462)
* MenuBar：新增重新扫描曲库的快捷键。 [#11136](https://github.com/mixxxdj/mixxx/pull/11136)
* 播放列表：简化导入函数，在 # 后缀之前加空格。 [#12246](https://github.com/mixxxdj/mixxx/pull/12246)
* 在 EngineRecord 停止后销毁 PlayerInfo，以修复调试断言失败。 [#12341](https://github.com/mixxxdj/mixxx/pull/12341) [#12242](https://github.com/mixxxdj/mixxx/issues/12242)
* iTunes：将导入器模块化，并在 macOS 上使用 `iTunesLibrary` 以兼容 `Music.app`。
  [#11353](https://github.com/mixxxdj/mixxx/pull/11353)
  [#11256](https://github.com/mixxxdj/mixxx/issues/11256)
  [#11446](https://github.com/mixxxdj/mixxx/pull/11446)
  [#11444](https://github.com/mixxxdj/mixxx/pull/11444)
  [#11503](https://github.com/mixxxdj/mixxx/pull/11503)
  [#11500](https://github.com/mixxxdj/mixxx/pull/11500)
  [#11509](https://github.com/mixxxdj/mixxx/pull/11509)
* iTunes：修复单元测试中因引用未初始化而偶发的崩溃。 [#11666](https://github.com/mixxxdj/mixxx/pull/11666)
* iTunes：以 ID 而非名称标识播放列表，允许播放列表重名。 [#11794](https://github.com/mixxxdj/mixxx/pull/11794)
* iTunes：重新启用测试，并将 `composer`、`playCount`、`lastPlayedAt` 和 `dateAdded` 加入模型。 [#11948](https://github.com/mixxxdj/mixxx/pull/11948)
* 修复默认切入点颜色设置错误的问题。 [#11554](https://github.com/mixxxdj/mixxx/pull/11554) [#11260](https://github.com/mixxxdj/mixxx/issues/11260)
* 确保 BPM 无效的音轨会被重新分析。 [#2776](https://github.com/mixxxdj/mixxx/pull/2776)
* 支持将分类列表、播放列表和曲库导出到 Engine Prime 及 Denon 一体式控制器。
  [#2753](https://github.com/mixxxdj/mixxx/pull/2753)
  [#2932](https://github.com/mixxxdj/mixxx/pull/2932)
  [#3102](https://github.com/mixxxdj/mixxx/pull/3102)
  [#3155](https://github.com/mixxxdj/mixxx/pull/3155)
  [#3621](https://github.com/mixxxdj/mixxx/pull/3621)
  [#3776](https://github.com/mixxxdj/mixxx/pull/3776)
  [#3787](https://github.com/mixxxdj/mixxx/pull/3787)
  [#3797](https://github.com/mixxxdj/mixxx/pull/3797)
  [#3798](https://github.com/mixxxdj/mixxx/pull/3798)
  [#4025](https://github.com/mixxxdj/mixxx/pull/4025)
  [#4087](https://github.com/mixxxdj/mixxx/pull/4087)
  [#4102](https://github.com/mixxxdj/mixxx/pull/4102)
  [#4143](https://github.com/mixxxdj/mixxx/pull/4143)
  [#4463](https://github.com/mixxxdj/mixxx/pull/4463)
  [#11815](https://github.com/mixxxdj/mixxx/pull/11815)
  [#12309](https://github.com/mixxxdj/mixxx/pull/12309)
  [#12005](https://github.com/mixxxdj/mixxx/pull/12005)
  [#11816](https://github.com/mixxxdj/mixxx/pull/11816)
  [#11720](https://github.com/mixxxdj/mixxx/pull/11720)
  [#11834](https://github.com/mixxxdj/mixxx/pull/11834)
  [#12452](https://github.com/mixxxdj/mixxx/pull/12452)
  [#11979](https://github.com/mixxxdj/mixxx/pull/11979)
* Rekordbox：保存所有循环，并修正 CoreAudio 的 AAC 时间偏移。 [#2779](https://github.com/mixxxdj/mixxx/pull/2779)
* Rekordbox：修复无效子项 ID 导致播放列表丢失的问题。 [#10955](https://github.com/mixxxdj/mixxx/pull/10955)
* Rekordbox：修复解析损坏 PDB 文件时未处理的异常。
  [#10452](https://github.com/mixxxdj/mixxx/issues/10452)
  [#4040](https://github.com/mixxxdj/mixxx/pull/4040)
* 改进数据库架构迁移时的日志消息。 [#2979](https://github.com/mixxxdj/mixxx/pull/2979)
* 在曲库集合中搜索相关音轨。
  [#3181](https://github.com/mixxxdj/mixxx/pull/3181)
  [#3213](https://github.com/mixxxdj/mixxx/pull/3213)
  [#2796](https://github.com/mixxxdj/mixxx/pull/2796)
  [#4207](https://github.com/mixxxdj/mixxx/pull/4207)

### 同步

* 支持为同步锁定明确指定主碟盘。
  [#2768](https://github.com/mixxxdj/mixxx/pull/2768)
  [#3099](https://github.com/mixxxdj/mixxx/pull/3099)
  [#3695](https://github.com/mixxxdj/mixxx/pull/3695)
  [#3734](https://github.com/mixxxdj/mixxx/pull/3734)
  [#3698](https://github.com/mixxxdj/mixxx/pull/3698)
  [#3864](https://github.com/mixxxdj/mixxx/pull/3864)
  [#3867](https://github.com/mixxxdj/mixxx/pull/3867)
  [#3921](https://github.com/mixxxdj/mixxx/pull/3921)
  [#4119](https://github.com/mixxxdj/mixxx/pull/4119)
  [#4135](https://github.com/mixxxdj/mixxx/pull/4135)
  [#4149](https://github.com/mixxxdj/mixxx/pull/4149)
  [#4276](https://github.com/mixxxdj/mixxx/pull/4276)
  [#3944](https://github.com/mixxxdj/mixxx/pull/3944)
  [#11828](https://github.com/mixxxdj/mixxx/pull/11828)
  [#11831](https://github.com/mixxxdj/mixxx/pull/11831)
  [#11829](https://github.com/mixxxdj/mixxx/issues/11829)
  [#12431](https://github.com/mixxxdj/mixxx/pull/12431)
  [#11788](https://github.com/mixxxdj/mixxx/issues/11788)
  [#12234](https://github.com/mixxxdj/mixxx/pull/12234)
  [#12499](https://github.com/mixxxdj/mixxx/pull/12499)
* 修复克隆音轨时，可变节拍音轨与同步功能组合使用导致的音高问题。
  [#12515](https://github.com/mixxxdj/mixxx/pull/12515)
* 修复同步时计算半倍／双倍 BPM 的问题。
  [#3899](https://github.com/mixxxdj/mixxx/pull/3899)
  [#3706](https://github.com/mixxxdj/mixxx/pull/3706)
* 同步锁定：关闭同步时不再跳转以对齐相位。 [#4169](https://github.com/mixxxdj/mixxx/pull/4169)
* 同步锁定：修复只有一个可同步碟盘正在播放时的问题。
  [#4155](https://github.com/mixxxdj/mixxx/pull/4155)
  [#4389](https://github.com/mixxxdj/mixxx/pull/4389)
* 搓盘后重新与主碟盘同步。 [#4005](https://github.com/mixxxdj/mixxx/pull/4005)
* 修复从零淡入或淡出到零时的音频异常。 [#4363](https://github.com/mixxxdj/mixxx/pull/4363)
* EngineBuffer：修复播放中启用同步且加载新音轨时触发的断言。 [#4682](https://github.com/mixxxdj/mixxx/pull/4682)

### 音频编解码器

* 新增对 m4v 文件的支持。 [#4088](https://github.com/mixxxdj/mixxx/pull/4088)
* 修复从 FAAD2 解码问题中恢复的流程。 [#2850](https://github.com/mixxxdj/mixxx/pull/2850)
* MP3：将可恢复的错误记录为信息，而非警告。 [#4365](https://github.com/mixxxdj/mixxx/pull/4365)
* MP3：修复无效数据检测。 [#12464](https://github.com/mixxxdj/mixxx/pull/12464)
* MP3：提高 Windows 上的解码精度。 [#11911](https://github.com/mixxxdj/mixxx/pull/11911) [#11888](https://github.com/mixxxdj/mixxx/issues/11888)
* AAC 编码器：修复内存泄漏。 [#4386](https://github.com/mixxxdj/mixxx/pull/4386) [#4408](https://github.com/mixxxdj/mixxx/pull/4408)
* 根据内容的实际 MIME 类型，提高文件类型检测的稳健性。 [#7970](https://github.com/mixxxdj/mixxx/issues/7970) [#4356](https://github.com/mixxxdj/mixxx/pull/4356) [#4357](https://github.com/mixxxdj/mixxx/pull/4357)
* 扩展名不正确时，根据内容确定 MIME 类型，修复文件类型检测。
  [#4602](https://github.com/mixxxdj/mixxx/pull/4602)
  [#4600](https://github.com/mixxxdj/mixxx/pull/4600)
  [#4615](https://github.com/mixxxdj/mixxx/pull/4615)
  [#7970](https://github.com/mixxxdj/mixxx/issues/7970)
  [#10624](https://github.com/mixxxdj/mixxx/issues/10624)
  [#4683](https://github.com/mixxxdj/mixxx/pull/4683)
  [#10669](https://github.com/mixxxdj/mixxx/issues/10669)
* 修复 AIFF 文件的类型检测。 [#4364](https://github.com/mixxxdj/mixxx/pull/4364)
* 修正 ModPlug 文件的同步时间戳。 [#4826](https://github.com/mixxxdj/mixxx/pull/4826) [#10758](https://github.com/mixxxdj/mixxx/issues/10758)
* ID3v2 解析：改进警告日志。 [#4610](https://github.com/mixxxdj/mixxx/pull/4610)
* ID3v2 解析：修复注释字段导入不一致的问题。 [#11249](https://github.com/mixxxdj/mixxx/pull/11249)
* 在 macOS 上启用 ModPlug 和 Wavpack 支持。 [#11182](https://github.com/mixxxdj/mixxx/pull/11182) [#11119](https://github.com/mixxxdj/mixxx/issues/11119)
* 修复文件元数据错误消息缺少文件名的问题。 [#11965](https://github.com/mixxxdj/mixxx/pull/11965) [#11964](https://github.com/mixxxdj/mixxx/issues/11964)
* 检查“首个声音”的位置，以验证分析结果是否合理。
  [#4773](https://github.com/mixxxdj/mixxx/pull/4773)
  [#11887](https://github.com/mixxxdj/mixxx/pull/11887)
  [#11946](https://github.com/mixxxdj/mixxx/pull/11946)
  [#11940](https://github.com/mixxxdj/mixxx/issues/11940)
* 修复 Linux 上 m4a 首个数据块含零值的问题。 [#11879](https://github.com/mixxxdj/mixxx/pull/11879)
* 修复用 FFmpeg 解码 m4a 文件时缓冲区重叠的问题。 [#11760](https://github.com/mixxxdj/mixxx/pull/11760) [#11545](https://github.com/mixxxdj/mixxx/issues/11545)
* 修复处理内嵌封面的 Opus 文件时可能出现的崩溃，并要求 TagLib 1.11 或更新版本。
  [#4251](https://github.com/mixxxdj/mixxx/pull/4251)
  [#4252](https://github.com/mixxxdj/mixxx/pull/4252) [#10500](https://github.com/mixxxdj/mixxx/issues/10500)

### 音频引擎

* 新增对已保存循环的支持。
  [#2194](https://github.com/mixxxdj/mixxx/pull/2194)
  [#3267](https://github.com/mixxxdj/mixxx/pull/3267)
  [#3202](https://github.com/mixxxdj/mixxx/pull/3202)
  [#4265](https://github.com/mixxxdj/mixxx/pull/4265)
  [#7574](https://github.com/mixxxdj/mixxx/issues/7574)
  [#11006](https://github.com/mixxxdj/mixxx/pull/11006)
  [#11003](https://github.com/mixxxdj/mixxx/issues/11003)
  [#12637](https://github.com/mixxxdj/mixxx/pull/12637)
  [#12632](https://github.com/mixxxdj/mixxx/pull/12632)
  [#12623](https://github.com/mixxxdj/mixxx/pull/12623)
  [#12618](https://github.com/mixxxdj/mixxx/issues/12618)
* 修复同时按下多个 CUE 按钮时的问题。 [#3382](https://github.com/mixxxdj/mixxx/pull/3382)
* 修复主切入点及其位置的同步。
  [#4137](https://github.com/mixxxdj/mixxx/pull/4137)
  [#10478](https://github.com/mixxxdj/mixxx/issues/10478)
  [#4153](https://github.com/mixxxdj/mixxx/pull/4153)
* 调整 ReplayGain：允许用户根据碟盘的前级增益更新 ReplayGain 值。 [#4031](https://github.com/mixxxdj/mixxx/pull/4031)
* 新增将节拍跳转长度减半或加倍的控制项。 [#4269](https://github.com/mixxxdj/mixxx/pull/4269)
* 再次按下弹出按钮可撤销弹出。
  [#4668](https://github.com/mixxxdj/mixxx/pull/4668)
  [#11246](https://github.com/mixxxdj/mixxx/pull/11246)
* 双击弹出按钮可撤销替换。
  [#11246](https://github.com/mixxxdj/mixxx/pull/11246)
* 允许通过 beatloop_activate 取消活动循环。 [#4328](https://github.com/mixxxdj/mixxx/pull/4328) [#9950](https://github.com/mixxxdj/mixxx/issues/9950)
* 滑动模式：退出滑动模式时保留活动的常规循环。 [#11435](https://github.com/mixxxdj/mixxx/pull/11435) [#6993](https://github.com/mixxxdj/mixxx/issues/6993)
* 修复弹出音轨时可能发生的段错误。 [#4362](https://github.com/mixxxdj/mixxx/pull/4362) [#10497](https://github.com/mixxxdj/mixxx/issues/10497)
* 修复通过控制器弹出音轨时可能发生的崩溃。 [#11884](https://github.com/mixxxdj/mixxx/pull/11884) [#11819](https://github.com/mixxxdj/mixxx/issues/11819)
* 修复循环位于音轨起点之前时触发的断言。 [#4383](https://github.com/mixxxdj/mixxx/pull/4383) [#10556](https://github.com/mixxxdj/mixxx/issues/10556)
* 修复并改进多种情况下的节拍吸附。 [#4366](https://github.com/mixxxdj/mixxx/pull/4366) [#10541](https://github.com/mixxxdj/mixxx/issues/10541)
* 不立即清除无法应用的声音配置。 [#4544](https://github.com/mixxxdj/mixxx/pull/4544)
* Rubberband：在 Windows 和 macOS 上以及具备条件的 Linux 上，支持版本 3 的 “finer”（近 Hi-Fi 品质）设置。
  [#4853](https://github.com/mixxxdj/mixxx/pull/4853)
  [#4855](https://github.com/mixxxdj/mixxx/pull/4855)
  [#11047](https://github.com/mixxxdj/mixxx/pull/11047)
* Rubberband：补上缺失的填充，避免吞掉起始瞬态。 [#11120](https://github.com/mixxxdj/mixxx/pull/11120)
* Rubberband：改善 R3 “finer” 的单声道兼容性。 [#11418](https://github.com/mixxxdj/mixxx/pull/11418)
* 修复弹出音轨时可能发生的崩溃。 [#11334](https://github.com/mixxxdj/mixxx/pull/11334) [#11257](https://github.com/mixxxdj/mixxx/issues/11257)
* 将 beatjump_size 的范围上限设为 512。 [#11248](https://github.com/mixxxdj/mixxx/pull/11248) [#11203](https://github.com/mixxxdj/mixxx/issues/11203)
* 自动混音：修复对没有设定前奏的音轨进行预备定位后，过渡时突然切断的问题。 [#11629](https://github.com/mixxxdj/mixxx/pull/11629) [#11621](https://github.com/mixxxdj/mixxx/issues/11621)
* 自动混音：不使用已移除的前奏结束和尾奏起始标记，改用过渡时间。 [#11830](https://github.com/mixxxdj/mixxx/pull/11830)
* 自动混音：修复更新大量选中音轨的时长时图形界面卡死的问题。
  [#12530](https://github.com/mixxxdj/mixxx/pull/12530)
  [#12520](https://github.com/mixxxdj/mixxx/issues/12520)
  [#12537](https://github.com/mixxxdj/mixxx/pull/12537)
* KeyControl：修复锁定和解除音调锁时的问题，并重置 pitch_adjust。 [4710](https://github.com/mixxxdj/mixxx/pull/4710)
* 循环：修复移动循环时触发的断言。 [#11735](https://github.com/mixxxdj/mixxx/pull/11735)
* 循环：弹出音轨时重置 loop_end_pos。 [#12224](https://github.com/mixxxdj/mixxx/pull/12224) [#12223](https://github.com/mixxxdj/mixxx/issues/12223)
* 修复 Loop_out 未向后跳转的问题。 [#12739](https://github.com/mixxxdj/mixxx/pull/12739) [#12742](https://github.com/mixxxdj/mixxx/pull/12742)
* ReadAheadManager：修复循环回绕时的读取条件。 [#11717](https://github.com/mixxxdj/mixxx/pull/11717)
* 滑动模式：仅在进入滑动模式前已启用循环时，计算后台播放位置才考虑该循环。 [#11848](https://github.com/mixxxdj/mixxx/pull/11848) [#11844](https://github.com/mixxxdj/mixxx/issues/11844)
* 持久保存碟盘的交叉推子分配。 [#12074](https://github.com/mixxxdj/mixxx/pull/12074) [#10122](https://github.com/mixxxdj/mixxx/issues/10122)
* 修复克隆音轨时的增益问题。 [#12435](https://github.com/mixxxdj/mixxx/pull/12435) [#10550](https://github.com/mixxxdj/mixxx/issues/10550)

### 控制器映射

* 新增 Hercules DJControl MIX 控制器映射。 [#11279](https://github.com/mixxxdj/mixxx/pull/11279)
* 新增 Pioneer DDJ-FLX4 控制器映射，基于 DDJ-400 映射。 [#11245](https://github.com/mixxxdj/mixxx/pull/11245)
* 新增 Traktor Kontrol S4 Mk3 控制器映射。 [#11284](https://github.com/mixxxdj/mixxx/pull/11284)
* 新增 Traktor Kontrol Z1 HID 控制器映射。 [#12366](https://github.com/mixxxdj/mixxx/pull/12366) [#12426](https://github.com/mixxxdj/mixxx/pull/12426)
* 新增 Yaeltex MiniMixxx 控制器映射。 [#4350](https://github.com/mixxxdj/mixxx/pull/4350)
* Behringer DDM4000 混音器：更新控制器映射。 [#4262](https://github.com/mixxxdj/mixxx/pull/4262) [#4799](https://github.com/mixxxdj/mixxx/pull/4799)
* Hercules DJ Console RMX：用 pitch_set_default 替换未定义的控制项名称 pitch_reset。 [#12441](https://github.com/mixxxdj/mixxx/pull/12441)
* Korg nanoKONTROL2：不再尝试配置超过 4 个主碟盘。 [#12322](https://github.com/mixxxdj/mixxx/pull/12322) [#12317](https://github.com/mixxxdj/mixxx/issues/12317)
* Korg nanoKONTROL2：与 Mixco 脚本一起移除。 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* MAudio Xponent：与 Mixco 脚本一起移除。 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* MIDI4lights：将 beginTimer 回调写成匿名函数表达式。 [#12048](https://github.com/mixxxdj/mixxx/pull/12048)
* Novation Twitch：与 Mixco 脚本一起移除。 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* Novation Launchpad：更新控制器脚本。 [#2600](https://github.com/mixxxdj/mixxx/pull/2600) [#11914](https://github.com/mixxxdj/mixxx/pull/11914)
* Numark DJ2GO2 Touch：修复采样器、热切点及节拍循环按钮。 [#4287](https://github.com/mixxxdj/mixxx/pull/4287) [#11595](https://github.com/mixxxdj/mixxx/pull/11595)
* Numark MixTrack Pro 3：修复 beginTimer 回调语法。 [#12401](https://github.com/mixxxdj/mixxx/pull/12401) [#12369](https://github.com/mixxxdj/mixxx/issues/12369)
* Roland DJ-505：同步闪烁指示灯，并进行其他改进。 [#4159](https://github.com/mixxxdj/mixxx/pull/4159) [#4517](https://github.com/mixxxdj/mixxx/pull/4517)
* Traktor Kontrol S2 MK1：新增校准功能并重构代码。 [#11237](https://github.com/mixxxdj/mixxx/pull/11237)
* Traktor Kontrol S2 MK2：修正已加载效果器链预设的控制项。 [#11823](https://github.com/mixxxdj/mixxx/pull/11823) [#10667](https://github.com/mixxxdj/mixxx/issues/10667)
* Traktor Kontrol S2 MK3：用 FX 选择按钮设置快捷效果预设。
  [#11702](https://github.com/mixxxdj/mixxx/pull/11702)
* Traktor Kontrol S3：改进脚本，令 FX 行为接近原厂、初始化控制项、改善搓盘表现等。
  [#11199](https://github.com/mixxxdj/mixxx/pull/11199)
  [#10645](https://github.com/mixxxdj/mixxx/issues/10645)
  [#12409](https://github.com/mixxxdj/mixxx/pull/12409)
  [#12510](https://github.com/mixxxdj/mixxx/pull/12510)
* 多个映射：修复 `waveform_zoom` 的范围。 [#12393](https://github.com/mixxxdj/mixxx/pull/12393)
* 多个映射：确保创建所需的采样器。 [#12769](https://github.com/mixxxdj/mixxx/pull/12769)

### 控制器后端

* 控制器映射尝试访问不存在的控制对象时，不再引发致命错误。 [#2947](https://github.com/mixxxdj/mixxx/pull/2947)
* 支持访问 HID FeatureReports。
  [#11326](https://github.com/mixxxdj/mixxx/pull/11326)
  [#10828](https://github.com/mixxxdj/mixxx/issues/10828)
  [#11664](https://github.com/mixxxdj/mixxx/pull/11664)
* 新增请求 HID InputReports 的函数，以在启动时获取控制器状态。 [#3317](https://github.com/mixxxdj/mixxx/pull/3317)
* 排除 HID 设备 ELAN 触摸屏。 [#11324](https://github.com/mixxxdj/mixxx/pull/11324) [#11323](https://github.com/mixxxdj/mixxx/issues/11323)
* 在开发者模式下显示平时隐藏的 HID 设备。 [#11317](https://github.com/mixxxdj/mixxx/pull/11317)
* Linux 上改用 hidapi 的 hidraw 后端，替代 libusb。 [#4054](https://github.com/mixxxdj/mixxx/pull/4054)
* 修复 Traktor Kontrol S2 MK3 等设备失效的 HID 控制器映射。 [#11470](https://github.com/mixxxdj/mixxx/pull/11470) [#11461](https://github.com/mixxxdj/mixxx/issues/11461)
* HID 映射：更新 common-hid-packet-parser.js 的实现并补充文档。 [#4718](https://github.com/mixxxdj/mixxx/pull/4718) [#4894](https://github.com/mixxxdj/mixxx/pull/4894)
* HID 映射：对 common-hid-packet-parser.js 作小幅修复。 [#11925](https://github.com/mixxxdj/mixxx/pull/11925)
* HID 映射：将 [Main] 加入有效分组列表。 [#12102](https://github.com/mixxxdj/mixxx/pull/12102) [#12406](https://github.com/mixxxdj/mixxx/pull/12406)
* 提及控制器映射时统一使用“映射”一词，不用“预设”。 [#3472](https://github.com/mixxxdj/mixxx/pull/3472)
* 新增控制对象 `[Library],show_track_menu`，用于打开或关闭音轨菜单。 [#4465](https://github.com/mixxxdj/mixxx/pull/4465)
* 新增控制对象 `[Library],sort_focused_column`。 [#4749](https://github.com/mixxxdj/mixxx/pull/4749) [#4763](https://github.com/mixxxdj/mixxx/pull/4763) [#10719](https://github.com/mixxxdj/mixxx/issues/10719)
* 新增控制对象 `[Master],indicator_250millis` 和 `[Master],indicator_500millis`。 [#4157](https://github.com/mixxxdj/mixxx/pull/4157)
* 新增控制对象 `[Library],clear_search`。 [#4331](https://github.com/mixxxdj/mixxx/pull/4331)
* 新增控制对象 `[Library],focused_widget`，可直接将焦点移到曲库。 [#4369](https://github.com/mixxxdj/mixxx/pull/4369) [#4490](https://github.com/mixxxdj/mixxx/pull/4490)
* 新增控制对象 `LoadTrackFromDeck` 和 `LoadTrackFromSampler`。 [#11244](https://github.com/mixxxdj/mixxx/pull/11244)
* 不再自动启用之前已禁用的控制器。 [#4244](https://github.com/mixxxdj/mixxx/pull/4244) [#10503](https://github.com/mixxxdj/mixxx/issues/10503)
* 为控制器日志启用 Qt 日志类别。 [#4523](https://github.com/mixxxdj/mixxx/pull/4523)
* 修复失效的控制器连接导致 Mixxx 退出时发生的段错误。 [#4476](https://github.com/mixxxdj/mixxx/pull/4476) [#10553](https://github.com/mixxxdj/mixxx/issues/10553)
* Components JS：修复 syncbutton。 [#4329](https://github.com/mixxxdj/mixxx/pull/4329)
* Components JS：新增 script.posMod，用于欧几里得取模。 [#11415](https://github.com/mixxxdj/mixxx/pull/11415)
* Components JS：使 JogWheelBasic 正确切换所控制的碟盘。 [#11913](https://github.com/mixxxdj/mixxx/pull/11913) [#11867](https://github.com/mixxxdj/mixxx/issues/11867)
* 为映射连接增加 Trace 日志，以分析 JS 性能。 [#4766](https://github.com/mixxxdj/mixxx/pull/4766)
* 控制器首选项：允许在选中“无映射”时创建新映射。
  [#4905](https://github.com/mixxxdj/mixxx/pull/4905)
  [#10540](https://github.com/mixxxdj/mixxx/issues/10540)
  [#10539](https://github.com/mixxxdj/mixxx/issues/10539)
* 为引擎和控制器脚本 API 添加 TypeScript 声明，改善映射开发时 IDE 的代码补全。 [#4759](https://github.com/mixxxdj/mixxx/pull/4759)
* 停止提供 Mixco 脚本。 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* 放宽对 `ControllerScriptInterfaceLegacy` 方法的严格限制。 [#11474](https://github.com/mixxxdj/mixxx/pull/11474) [#11473](https://github.com/mixxxdj/mixxx/issues/11473)
* 不在开发者工具窗口中显示 ControlObject 别名。 [#12265](https://github.com/mixxxdj/mixxx/pull/12265)
* C++ 代码、键盘映射及皮肤不再使用已弃用的控制项。 [#11990](https://github.com/mixxxdj/mixxx/pull/11990)
* 修复采样器 `end_of_track` 控制对象的创建。 [#12305](https://github.com/mixxxdj/mixxx/pull/12305) [#12304](https://github.com/mixxxdj/mixxx/issues/12304)
* 添加测试 SoftTakeoverTest.CatchOutOfBounds。 [#12114](https://github.com/mixxxdj/mixxx/pull/12114) [#12011](https://github.com/mixxxdj/mixxx/issues/12011)
* WHotcueButton 支持通过 MIDI 向导学习。 [#12252](https://github.com/mixxxdj/mixxx/pull/12252)
* 控制项选择器菜单：新增 `waveform_zoom_set_default`。 [#12247](https://github.com/mixxxdj/mixxx/pull/12247)
* 重命名控制对象。
  [#12022](https://github.com/mixxxdj/mixxx/pull/12022)
  [#12021](https://github.com/mixxxdj/mixxx/pull/12021)
  [#11998](https://github.com/mixxxdj/mixxx/pull/11998)
  [#11996](https://github.com/mixxxdj/mixxx/pull/11996)
  [#11980](https://github.com/mixxxdj/mixxx/pull/11980)
  [#12007](https://github.com/mixxxdj/mixxx/pull/12007)
* 从皮肤中移除已弃用的控制对象。 [#12030](https://github.com/mixxxdj/mixxx/pull/12030)
* 使用已弃用的控制项时记录警告。 [#11972](https://github.com/mixxxdj/mixxx/pull/11972)
* 改进控制对象别名。 [#11973](https://github.com/mixxxdj/mixxx/pull/11973)
* 键盘映射：按住键时重复某些控制操作。 [#12474](https://github.com/mixxxdj/mixxx/pull/12474)
* 键盘映射：Return 触发双击，将预听功能移到 P / Shift+P。 [#12639](https://github.com/mixxxdj/mixxx/pull/12639)
* 键盘映射：多项修复。 [#12730](https://github.com/mixxxdj/mixxx/pull/12730)
* 更新键盘快捷键表。 [#12578](https://github.com/mixxxdj/mixxx/pull/12578)
* 日志：支持 `QT_MESSAGE_PATTERN` 环境变量。
  [#3204](https://github.com/mixxxdj/mixxx/pull/3204)
  [#3518](https://github.com/mixxxdj/mixxx/pull/3518)
* 避免 `stars_up/_down` 控制对象出现问题。 [#12591](https://github.com/mixxxdj/mixxx/pull/12591)
* hotcue_X_color 控制项：修复颜色未保存至切入点的问题。 [#12733](https://github.com/mixxxdj/mixxx/pull/12733)

### 皮肤

* 新增和声混音调性轮窗口。
  [#1695](https://github.com/mixxxdj/mixxx/pull/1695)
  [#3622](https://github.com/mixxxdj/mixxx/pull/3622)
  [#3624](https://github.com/mixxxdj/mixxx/pull/3624)
* 允许在首选项中缩放皮肤。
  [#3960](https://github.com/mixxxdj/mixxx/pull/3960)
  [#11588](https://github.com/mixxxdj/mixxx/pull/11588)
  [#11586](https://github.com/mixxxdj/mixxx/issues/11586)
* 修复 HiDPI/Retina 屏幕上的图标渲染。 [#12407](https://github.com/mixxxdj/mixxx/pull/12407) [#12361](https://github.com/mixxxdj/mixxx/issues/12361)
* 提高 pixmapCache 大小上限，并将其与 devicePixelRatio 关联（适用于 HiDPI/Retina 屏幕）。 [#12416](https://github.com/mixxxdj/mixxx/pull/12416)
* 使节拍指示器控制项的行为更自然。 [#3608](https://github.com/mixxxdj/mixxx/pull/3608)
* 修复无可用皮肤时的崩溃。
  [#3918](https://github.com/mixxxdj/mixxx/pull/3918)
  [#3939](https://github.com/mixxxdj/mixxx/pull/3939)
* 修复没有有效的皮肤目录时启动崩溃的问题。 [#4575](https://github.com/mixxxdj/mixxx/pull/4575) [#10461](https://github.com/mixxxdj/mixxx/issues/10461)
* 修复控制项泄漏。 [#4213](https://github.com/mixxxdj/mixxx/pull/4213) [#10293](https://github.com/mixxxdj/mixxx/issues/10293)
* 修复从 Shade 切换到其他皮肤的问题。 [#4421](https://github.com/mixxxdj/mixxx/pull/4421) [#10558](https://github.com/mixxxdj/mixxx/issues/10558)
* 双击可重置旋钮和推子。 [#4509](https://github.com/mixxxdj/mixxx/pull/4509) [#9947](https://github.com/mixxxdj/mixxx/issues/9947)
* 皮肤控制项的相关消息记为信息，而不是警告。 [#4525](https://github.com/mixxxdj/mixxx/pull/4525)
* 旋转唱盘：允许运行时打开或关闭封面显示。 [#4565](https://github.com/mixxxdj/mixxx/pull/4565) [#10015](https://github.com/mixxxdj/mixxx/issues/10015)
* 直通：改进界面和使用体验。 [#4794](https://github.com/mixxxdj/mixxx/pull/4794)
* 旋钮：收到滚轮事件时隐藏光标 .8 秒。 [#11077](https://github.com/mixxxdj/mixxx/pull/11077)
* 将皮肤控件的变通代码移至 C++（旋转唱盘和封面控件、麦克风和自动压低音量控件）。 [#11183](https://github.com/mixxxdj/mixxx/pull/11183)
* LateNight：将标志移到右侧。 [#4677](https://github.com/mixxxdj/mixxx/pull/4677)
* LateNight：对调性控制开关使用正确的工具提示。 [#4696](https://github.com/mixxxdj/mixxx/pull/4696)
* LateNight：新增用于显示循环和节拍跳转控件的开关。 [#4713](https://github.com/mixxxdj/mixxx/pull/4713)
* LateNight：移除迷你采样器上闪烁的播放指示器。 [#4807](https://github.com/mixxxdj/mixxx/pull/4807)
* LateNight：新增缓冲区欠载指示器。 [#4906](https://github.com/mixxxdj/mixxx/pull/4906) [#10978](https://github.com/mixxxdj/mixxx/pull/10978)
* LateNight：修复采样器和辅助输入单元的交叉推子图标。 [#12477](https://github.com/mixxxdj/mixxx/pull/12477)
* LateNight：使用默认 RGB 波形颜色。 [#12712](https://github.com/mixxxdj/mixxx/pull/12712)
* 新增 LateNight（64 个采样器）。 [#11715](https://github.com/mixxxdj/mixxx/pull/11715)
* Deere：修复皮肤和曲库的布局（Qt6 下默认视图缺少曲库）。 [#11912](https://github.com/mixxxdj/mixxx/pull/11912)
* Deere：音量及音高推子沿用各碟盘的波形颜色。 [#12129](https://github.com/mixxxdj/mixxx/pull/12129) [#10240](https://github.com/mixxxdj/mixxx/issues/10240)
* Shade：移除现在可访问的效果器控件的初始设置。 [#4398](https://github.com/mixxxdj/mixxx/pull/4398) [#10557](https://github.com/mixxxdj/mixxx/issues/10557)
* Shade：修复音频延迟表。 [#11601](https://github.com/mixxxdj/mixxx/pull/11601)
* Tango：允许独立于混音器切换交叉推子的显示。 [#12703](https://github.com/mixxxdj/mixxx/pull/12703) [#12654](https://github.com/mixxxdj/mixxx/issues/12654)
* 修复过时的工具提示。
  [#11387](https://github.com/mixxxdj/mixxx/pull/11387)
  [#11384](https://github.com/mixxxdj/mixxx/issues/11384)
  [#11860](https://github.com/mixxxdj/mixxx/pull/11860)
* 在“帮助”菜单中添加指向设置目录的链接。 [#11670](https://github.com/mixxxdj/mixxx/pull/11670) [#11667](https://github.com/mixxxdj/mixxx/issues/11667)
* 修复侧栏条目的样式。
  [#11975](https://github.com/mixxxdj/mixxx/pull/11975)
  [#11957](https://github.com/mixxxdj/mixxx/issues/11957)
* 在 Windows 上按住标题栏时，修复整个事件循环被阻塞 500ms 的问题。 [#12359](https://github.com/mixxxdj/mixxx/pull/12359) [#12358](https://github.com/mixxxdj/mixxx/issues/12358) [#12433](https://github.com/mixxxdj/mixxx/pull/12433) [#12458](https://github.com/mixxxdj/mixxx/pull/12458)
* 将 SKIN_WARNING 改为先显示皮肤文件名和行号，再显示 C++ 上下文。 [#12253](https://github.com/mixxxdj/mixxx/pull/12253)
* 修复 Windows 上 QComboBox 中选中项的样式。 [#12339](https://github.com/mixxxdj/mixxx/pull/12339) [#12323](https://github.com/mixxxdj/mixxx/issues/12323)
* 修复 Windows 上读取旋转唱盘封面的问题。 [#12103](https://github.com/mixxxdj/mixxx/pull/12103) [#11131](https://github.com/mixxxdj/mixxx/issues/11131)
* 修复界面中不一致或错误的调性。 [#12051](https://github.com/mixxxdj/mixxx/pull/12051) [#12044](https://github.com/mixxxdj/mixxx/issues/12044)
* 新增 `skins:` 路径别名。 [#12463](https://github.com/mixxxdj/mixxx/pull/12463)
* 移除 `Text`，改用 `TrackProperty` 或 `Label`。 [#12004](https://github.com/mixxxdj/mixxx/pull/12004)
* 节拍和自动混音数值框：Enter 与 Esc 也会将焦点移到曲库。 [#4617](https://github.com/mixxxdj/mixxx/pull/4617) [#4845](https://github.com/mixxxdj/mixxx/pull/4845)
* 为 Deere 新增效果器链菜单按钮，并优化 Tango 中的对应按钮。 [#12735](https://github.com/mixxxdj/mixxx/pull/12735)
* 皮肤：加载或重新加载皮肤时重新加载 default.qss。 [#12219](https://github.com/mixxxdj/mixxx/pull/12219)

### 波形与 GL 控件

* 基于 QOpenGlWindow 重做波形，引入完全使用 GLSL 着色器的波形、VU 电平表和旋转唱盘，修复了多项主要出现在 macOS 上的性能问题。
  [#10989](https://github.com/mixxxdj/mixxx/pull/10989)
  [#10416](https://github.com/mixxxdj/mixxx/issues/10416)
  [#11460](https://github.com/mixxxdj/mixxx/issues/11460)
  [#11556](https://github.com/mixxxdj/mixxx/issues/11556)
  [#11450](https://github.com/mixxxdj/mixxx/issues/11450)
  [#10416](https://github.com/mixxxdj/mixxx/issues/10416)
  [#11734](https://github.com/mixxxdj/mixxx/issues/11734)
  [#12466](https://github.com/mixxxdj/mixxx/pull/12466)
  [#12678](https://github.com/mixxxdj/mixxx/pull/12678)
  [#12731](https://github.com/mixxxdj/mixxx/pull/12731)
* 波形刷新率默认为 60 Hz。 [#11918](https://github.com/mixxxdj/mixxx/pull/11918)
* 新增由锁相环驱动的垂直同步模式。 [#12469](https://github.com/mixxxdj/mixxx/pull/12469)
* VSync 模式 0 表示默认模式：macOS 上默认 ST_PLL，其他平台默认 ST_TIMER。 [#12489](https://github.com/mixxxdj/mixxx/pull/12489)
* 将 WaveformWidgetType::AllShaderRGBWaveform 用作 autoChooseWidgetType。 [#11822](https://github.com/mixxxdj/mixxx/pull/11822)
* 新增“RGB 堆叠”波形。 [#3153](https://github.com/mixxxdj/mixxx/pull/3153)
* 修复将位置偏移限制在垂直同步间隔内所产生的微小抖动。 [#12470](https://github.com/mixxxdj/mixxx/pull/12470)
* 调整窗口大小时避免闪烁。 [#12487](https://github.com/mixxxdj/mixxx/pull/12487)
* 反转滚轮缩放波形的方向，使其与其他应用一致。 [#4195](https://github.com/mixxxdj/mixxx/pull/4195)
* 波形滚动：使用设定的时间间隔，修复 AMD 显卡下性能下降的问题。 [#11681](https://github.com/mixxxdj/mixxx/pull/11681) [#11617](https://github.com/mixxxdj/mixxx/issues/11617)
* 修复波形缩放。 [#11650](https://github.com/mixxxdj/mixxx/pull/11650) [#11626](https://github.com/mixxxdj/mixxx/issues/11626)
* 修复 OpenGL 版本检测。 [#11673](https://github.com/mixxxdj/mixxx/pull/11673)
* 修复没有可用 GL 上下文时发生的崩溃。 [#11963](https://github.com/mixxxdj/mixxx/pull/11963) [#11929](https://github.com/mixxxdj/mixxx/issues/11929)
* 修复使用黑胶控制时波形停止渲染的问题。 [#11977](https://github.com/mixxxdj/mixxx/pull/11977) [#10764](https://github.com/mixxxdj/mixxx/issues/10764)
* 修复循环相关的可视播放位置。
  [#11840](https://github.com/mixxxdj/mixxx/pull/11840)
  [#11836](https://github.com/mixxxdj/mixxx/issues/11836)
  [#12538](https://github.com/mixxxdj/mixxx/pull/12538)
  [#12506](https://github.com/mixxxdj/mixxx/issues/12506)
  [#12513](https://github.com/mixxxdj/mixxx/issues/12513)
* 修复在已激活的循环范围外搓盘时的可视位置。 [#12281](https://github.com/mixxxdj/mixxx/pull/12281) [#12274](https://github.com/mixxxdj/mixxx/issues/12274)
* 旋转唱盘：修复非正方形封面的绘制。 [#11971](https://github.com/mixxxdj/mixxx/pull/11971) [#11967](https://github.com/mixxxdj/mixxx/issues/11967)
* 旋转唱盘和 VU 电平表：修复绘制。 [#12010](https://github.com/mixxxdj/mixxx/pull/12010) [#11930](https://github.com/mixxxdj/mixxx/issues/11930)
* VU 电平表：默认不使用 OpenGL。 [#11722](https://github.com/mixxxdj/mixxx/pull/11722)
* 改进 GLSL 绘制的预滚动三角形。 [#12100](https://github.com/mixxxdj/mixxx/pull/12100) [#12015](https://github.com/mixxxdj/mixxx/issues/12015)
* 统一 GLSL RGB、RGB L/R 波形和简单波形的振幅缩放。 [#12205](https://github.com/mixxxdj/mixxx/pull/12205) [#12356](https://github.com/mixxxdj/mixxx/pull/12356)
* 改进波形标记渲染。 [#12203](https://github.com/mixxxdj/mixxx/pull/12203) [#12237](https://github.com/mixxxdj/mixxx/pull/12237)
* 避免标记重叠。 [#12273](https://github.com/mixxxdj/mixxx/pull/12273)
* 降低波形高度时，逐步压紧标记。 [#12501](https://github.com/mixxxdj/mixxx/pull/12501)
* 修复绘制零位置左侧波形时的索引限幅。 [#12411](https://github.com/mixxxdj/mixxx/pull/12411)
* 修复关闭 Mixxx 时可能发生的崩溃。 [#12314](https://github.com/mixxxdj/mixxx/pull/12314) [#11737](https://github.com/mixxxdj/mixxx/issues/11737)
* 修复 EGL 支持。
  [#11982](https://github.com/mixxxdj/mixxx/pull/11982)
  [#11641](https://github.com/mixxxdj/mixxx/issues/11641)
  [#11935](https://github.com/mixxxdj/mixxx/pull/11935)
  [#11985](https://github.com/mixxxdj/mixxx/pull/11985)
  [#11982](https://github.com/mixxxdj/mixxx/pull/11982)
  [#11995](https://github.com/mixxxdj/mixxx/pull/11995)
  [#11994](https://github.com/mixxxdj/mixxx/pull/11994)
  [#12607](https://github.com/mixxxdj/mixxx/pull/12607)
* 首选项：选择概览类型时恢复正确的波形类型。
  [#12231](https://github.com/mixxxdj/mixxx/pull/12231)
  [#12226](https://github.com/mixxxdj/mixxx/issues/12226)

### 封面

* 防止哈希冲突导致显示错误的封面。 [#2524](https://github.com/mixxxdj/mixxx/pull/2524) [#4904](https://github.com/mixxxdj/mixxx/pull/4904)
* 为封面快速预览添加背景色。 [#2524](https://github.com/mixxxdj/mixxx/pull/2524)
* 修复封面未缓存时的封面工具提示。 [#12087](https://github.com/mixxxdj/mixxx/pull/12087)
* 在 MusicBrainz 对话框中加入封面获取器。
  [#10908](https://github.com/mixxxdj/mixxx/pull/10908)
  [#4871](https://github.com/mixxxdj/mixxx/pull/4871)
  [#10795](https://github.com/mixxxdj/mixxx/issues/10795)
  [#10796](https://github.com/mixxxdj/mixxx/issues/10796)
  [#10902](https://github.com/mixxxdj/mixxx/pull/10902)
  [#4851](https://github.com/mixxxdj/mixxx/pull/4851)
  [#11938](https://github.com/mixxxdj/mixxx/pull/11938)
  [#11086](https://github.com/mixxxdj/mixxx/issues/11086)
  [#12041](https://github.com/mixxxdj/mixxx/pull/12041)
  [#12300](https://github.com/mixxxdj/mixxx/pull/12300)
  [#12543](https://github.com/mixxxdj/mixxx/pull/12543)
  [#12532](https://github.com/mixxxdj/mixxx/issues/12532)
* 重构 CoverArtCache，并修复更新 Mixxx 后滚动滞后的问题。 [#12009](https://github.com/mixxxdj/mixxx/pull/12009)

### 效果器

* 重构效果器：保存和加载效果器链、隐藏与重排参数、重做效果器首选项。
  [#4467](https://github.com/mixxxdj/mixxx/pull/4467)
  [#4431](https://github.com/mixxxdj/mixxx/pull/4431)
  [#4426](https://github.com/mixxxdj/mixxx/pull/4426)
  [#4457](https://github.com/mixxxdj/mixxx/pull/4457)
  [#4456](https://github.com/mixxxdj/mixxx/pull/4456)
  [#4459](https://github.com/mixxxdj/mixxx/pull/4459)
  [#4462](https://github.com/mixxxdj/mixxx/pull/4462)
  [#4466](https://github.com/mixxxdj/mixxx/pull/4466)
  [#4468](https://github.com/mixxxdj/mixxx/pull/4468)
  [#4472](https://github.com/mixxxdj/mixxx/pull/4472)
  [#4470](https://github.com/mixxxdj/mixxx/pull/4470)
  [#4471](https://github.com/mixxxdj/mixxx/pull/4471)
  [#4483](https://github.com/mixxxdj/mixxx/pull/4483)
  [#4482](https://github.com/mixxxdj/mixxx/pull/4482)
  [#4484](https://github.com/mixxxdj/mixxx/pull/4484)
  [#4486](https://github.com/mixxxdj/mixxx/pull/4486)
  [#4502](https://github.com/mixxxdj/mixxx/pull/4502)
  [#4501](https://github.com/mixxxdj/mixxx/pull/4501)
  [#4518](https://github.com/mixxxdj/mixxx/pull/4518)
  [#4532](https://github.com/mixxxdj/mixxx/pull/4532)
  [#4461](https://github.com/mixxxdj/mixxx/pull/4461)
  [#4548](https://github.com/mixxxdj/mixxx/pull/4548)
  [#4503](https://github.com/mixxxdj/mixxx/pull/4503)
  [#4686](https://github.com/mixxxdj/mixxx/pull/4686)
  [#4691](https://github.com/mixxxdj/mixxx/pull/4691)
  [#4704](https://github.com/mixxxdj/mixxx/pull/4704)
  [#4748](https://github.com/mixxxdj/mixxx/pull/4748)
  [#4833](https://github.com/mixxxdj/mixxx/pull/4833)
  [#10762](https://github.com/mixxxdj/mixxx/issues/10762)
  [#4884](https://github.com/mixxxdj/mixxx/pull/4884)
  [#10802](https://github.com/mixxxdj/mixxx/issues/10802)
  [#10801](https://github.com/mixxxdj/mixxx/issues/10801)
  [#4899](https://github.com/mixxxdj/mixxx/pull/4899)
  [#8817](https://github.com/mixxxdj/mixxx/pull/8817)
  [#10868](https://github.com/mixxxdj/mixxx/pull/10868)
  [#11055](https://github.com/mixxxdj/mixxx/pull/11055)
  [#11135](https://github.com/mixxxdj/mixxx/pull/11135)
  [#11185](https://github.com/mixxxdj/mixxx/pull/11185)
  [#11242](https://github.com/mixxxdj/mixxx/pull/11242)
  [#10837](https://github.com/mixxxdj/mixxx/pull/10837)
  [#10834](https://github.com/mixxxdj/mixxx/issues/10834)
  [#11424](https://github.com/mixxxdj/mixxx/pull/11424)
  [#11376](https://github.com/mixxxdj/mixxx/pull/11376)
  [#11456](https://github.com/mixxxdj/mixxx/pull/11456)
  [#11454](https://github.com/mixxxdj/mixxx/issues/11454)
  [#11695](https://github.com/mixxxdj/mixxx/pull/11695)
  [#12633](https://github.com/mixxxdj/mixxx/pull/12633)
  [#12561](https://github.com/mixxxdj/mixxx/pull/12561)
  [#10859](https://github.com/mixxxdj/mixxx/pull/10859)
  [#10777](https://github.com/mixxxdj/mixxx/issues/10777)
  [#11886](https://github.com/mixxxdj/mixxx/pull/11886)
  [#12282](https://github.com/mixxxdj/mixxx/pull/12282)
  [#12277](https://github.com/mixxxdj/mixxx/issues/12277)
  [#11705](https://github.com/mixxxdj/mixxx/pull/11705)
  [#4469](https://github.com/mixxxdj/mixxx/pull/4469)
  [#11902](https://github.com/mixxxdj/mixxx/pull/11902)
  [#10605](https://github.com/mixxxdj/mixxx/issues/10605)
  [#4702](https://github.com/mixxxdj/mixxx/pull/4702)
  [#10579](https://github.com/mixxxdj/mixxx/issues/10579)
  [#4501](https://github.com/mixxxdj/mixxx/pull/4501)
  [#4502](https://github.com/mixxxdj/mixxx/pull/4502)
  [#4503](https://github.com/mixxxdj/mixxx/pull/4503)
  [#4590](https://github.com/mixxxdj/mixxx/pull/4590)
  [#4593](https://github.com/mixxxdj/mixxx/pull/4593)
  [#11062](https://github.com/mixxxdj/mixxx/pull/11062)
* 新增噪声效果器。 [#2921](https://github.com/mixxxdj/mixxx/pull/2921)
* 新增移调效果器。
  [#4775](https://github.com/mixxxdj/mixxx/pull/4775)
  [#7389](https://github.com/mixxxdj/mixxx/issues/7389)
  [#4810](https://github.com/mixxxdj/mixxx/pull/4810)
  [#4901](https://github.com/mixxxdj/mixxx/pull/4901)
  [#10858](https://github.com/mixxxdj/mixxx/pull/10858)
  [#12481](https://github.com/mixxxdj/mixxx/pull/12481)
* 新增失真效果器。 [#10932](https://github.com/mixxxdj/mixxx/pull/10932)
* 效果器参数旋钮：在参数名称控件中短暂显示参数值。
  [#11032](https://github.com/mixxxdj/mixxx/pull/11032)
  [#9022](https://github.com/mixxxdj/mixxx/issues/9022)
  [#11034](https://github.com/mixxxdj/mixxx/pull/11034)
* 效果器参数旋钮：实现 ValueScaler::Integral，将值吸附到整数。 [#11061](https://github.com/mixxxdj/mixxx/pull/11061)
* 在参数名称标签中显示效果器参数的单位。 [#11041](https://github.com/mixxxdj/mixxx/pull/11041) [#11194](https://github.com/mixxxdj/mixxx/pull/11194)
* 修复 Moog 滤波器的增益补偿。 [#11177](https://github.com/mixxxdj/mixxx/pull/11177)
* 修复 AutoPan 的内存泄漏。 [#11346](https://github.com/mixxxdj/mixxx/pull/11346)
* EngineFilterDelay：将错误的延迟值限制在有效范围内。 [#4869](https://github.com/mixxxdj/mixxx/pull/4869)
* 修复更改效果器单元路由时发生的崩溃。 [#4707](https://github.com/mixxxdj/mixxx/pull/4707) [#9331](https://github.com/mixxxdj/mixxx/issues/9331)
* 弹出音轨后清空效果器缓冲区。 [#10692](https://github.com/mixxxdj/mixxx/issues/10692)
* 加载空的（QuickEffect）效果器链预设时，将 Super 旋钮归中。 [#12320](https://github.com/mixxxdj/mixxx/pull/12320)
* 启动时不重置 "super" 和 "mix" 旋钮。 [#11781](https://github.com/mixxxdj/mixxx/pull/11781) [#11773](https://github.com/mixxxdj/mixxx/issues/11773)
* 补上缺失的提前返回。 [#11809](https://github.com/mixxxdj/mixxx/pull/11809) [#111808](https://github.com/mixxxdj/mixxx/issues/11808)
* 根据已加载的效果器更新 EffectSlot 的默认 Meta 值。 [#12480](https://github.com/mixxxdj/mixxx/pull/12480) [#12479](https://github.com/mixxxdj/mixxx/issues/12479)

### 目标平台支持

* 支持在 M1/M2 Apple silicon 上进行 macOS ARM 构建。 [#11398](https://github.com/mixxxdj/mixxx/pull/11398)
* 设置 app_id，以修复 Wayland 上的 Mixxx 窗口图标。 [#12635](https://github.com/mixxxdj/mixxx/pull/12635)
* 要求 C++20，同时保留对 Ubuntu Focal 的支持。
  [#4889](https://github.com/mixxxdj/mixxx/pull/4889)
  [#4895](https://github.com/mixxxdj/mixxx/pull/4895)
  [#11204](https://github.com/mixxxdj/mixxx/pull/11204)
  [#4832](https://github.com/mixxxdj/mixxx/pull/4832)
  [#4803](https://github.com/mixxxdj/mixxx/pull/4803)
  [#11551](https://github.com/mixxxdj/mixxx/issues/11551)
  [#11573](https://github.com/mixxxdj/mixxx/pull/11573)
* 停止支持 Ubuntu Bionic，要求 Qt 5.12。
  [#3687](https://github.com/mixxxdj/mixxx/pull/3687)
  [#3735](https://github.com/mixxxdj/mixxx/pull/3735)
  [#3736](https://github.com/mixxxdj/mixxx/pull/3736)
  [#3985](https://github.com/mixxxdj/mixxx/pull/3985)
* 因 Ubuntu Groovy 和 Impish 已结束维护，停止支持这两个版本。
  [#4283](https://github.com/mixxxdj/mixxx/pull/4283)
  [#4849](https://github.com/mixxxdj/mixxx/pull/4849)
  [#12353](https://github.com/mixxxdj/mixxx/pull/12353)
* 支持 Ubuntu Noble 和 Jammy。
  [#4780](https://github.com/mixxxdj/mixxx/pull/4780)
  [#4857](https://github.com/mixxxdj/mixxx/pull/4857)
  [#12353](https://github.com/mixxxdj/mixxx/pull/12353)
* 新增 NixOS 支持。
  [#2820](https://github.com/mixxxdj/mixxx/pull/2820)
  [#2828](https://github.com/mixxxdj/mixxx/pull/2828)
  [#2836](https://github.com/mixxxdj/mixxx/pull/2836)
  [#2827](https://github.com/mixxxdj/mixxx/pull/2827)
  [#2827](https://github.com/mixxxdj/mixxx/pull/2827)
  [#2828](https://github.com/mixxxdj/mixxx/pull/2828)
  [#3113](https://github.com/mixxxdj/mixxx/pull/3113)
  [#3089](https://github.com/mixxxdj/mixxx/pull/3089)
  [#3545](https://github.com/mixxxdj/mixxx/pull/3545)
* Windows 打包：使用 Azure 为 exe、msi 和所有 dll 签名，附时间戳并使用 sha256。
  [#12465](https://github.com/mixxxdj/mixxx/pull/12465)
  [#4824](https://github.com/mixxxdj/mixxx/pull/4824)
  [#4825](https://github.com/mixxxdj/mixxx/pull/4825)
* macOS 打包：修复签名并将脚本迁移到 `notarytool`。
  [#12123](https://github.com/mixxxdj/mixxx/pull/12123)
  [#12089](https://github.com/mixxxdj/mixxx/issues/12089)
  [#12095](https://github.com/mixxxdj/mixxx/pull/12095)
* macOS 打包：启用应用沙箱并修复相关问题。
  [#12138](https://github.com/mixxxdj/mixxx/pull/12138)
  [#12457](https://github.com/mixxxdj/mixxx/pull/12457)
  [#12137](https://github.com/mixxxdj/mixxx/issues/12137)
  [#11552](https://github.com/mixxxdj/mixxx/issues/11552)
  [#4018](https://github.com/mixxxdj/mixxx/pull/4018)
  [#10373](https://github.com/mixxxdj/mixxx/issues/10373)
* macOS：使用圆角 Mixxx 图标，遵循 Apple 风格指南。
  [#4545](https://github.com/mixxxdj/mixxx/pull/4545)
  [#10958](https://github.com/mixxxdj/mixxx/pull/10958)
* macOS 打包：应用包和可执行文件名首字母大写（Mixxx.app）。
  [#12656](https://github.com/mixxxdj/mixxx/pull/12656)
* OpenBSD：允许构建 Mixxx。 [#11083](https://github.com/mixxxdj/mixxx/pull/11083)
* 改进 Linux 启动器。
  [#11826](https://github.com/mixxxdj/mixxx/pull/11826)
  [#11820](https://github.com/mixxxdj/mixxx/issues/11820)
  [#11805](https://github.com/mixxxdj/mixxx/pull/11805)
  [#12424](https://github.com/mixxxdj/mixxx/pull/12424)
* 实验性 iOS 支持。
  [#12665](https://github.com/mixxxdj/mixxx/pull/12665)
  [#12666](https://github.com/mixxxdj/mixxx/pull/12666)
  [#12662](https://github.com/mixxxdj/mixxx/pull/12662)
  [#12663](https://github.com/mixxxdj/mixxx/pull/12663)
  [#12661](https://github.com/mixxxdj/mixxx/pull/12661)
  [#12650](https://github.com/mixxxdj/mixxx/pull/12650)
* 找到 Taglib 2.0 时提前报错退出。 [#12709](https://github.com/mixxxdj/mixxx/pull/12709)

### 音轨属性

* 修复调试断言失败后发生的 SIGSEGV。 [#4316](https://github.com/mixxxdj/mixxx/pull/4316)
* 通过快捷键保存时也应用待处理的更改。 [#4562](https://github.com/mixxxdj/mixxx/pull/4562) [#10612](https://github.com/mixxxdj/mixxx/issues/10612)
* 修复尝试缩放 0.0 BPM 时的崩溃。 [#4587](https://github.com/mixxxdj/mixxx/pull/4587) [#1955853](https://github.com/mixxxdj/mixxx/issues/10625)
* 新增音轨颜色选择器。 [#11436](https://github.com/mixxxdj/mixxx/pull/11436) [#10324](https://github.com/mixxxdj/mixxx/issues/10324)
* 更新星级评分时不清除未保存的属性。 [#11565](https://github.com/mixxxdj/mixxx/pull/11565) [#11540](https://github.com/mixxxdj/mixxx/issues/11540)
* 修复星级评分的显示异常。 [#12582](https://github.com/mixxxdj/mixxx/pull/12582) [#12576](https://github.com/mixxxdj/mixxx/issues/12576)
* 双击属性字段时，将焦点移入该字段以便编辑。
  [#11764](https://github.com/mixxxdj/mixxx/pull/11764)
  [#11804](https://github.com/mixxxdj/mixxx/pull/11804)
  [#11802](https://github.com/mixxxdj/mixxx/issues/11802)
* 显示采样率。 [#12418](https://github.com/mixxxdj/mixxx/pull/12418)

### 首选项

* 始终显示工具提示。 [#4198](https://github.com/mixxxdj/mixxx/pull/4198) [#9716](https://github.com/mixxxdj/mixxx/issues/9716)
* 新增加载音轨时让碟盘保持播放的选项。 [#10944](https://github.com/mixxxdj/mixxx/pull/10944) [#10548](https://github.com/mixxxdj/mixxx/issues/10548)
* 始终启用 Alt 快捷键。 [#11145](https://github.com/mixxxdj/mixxx/pull/11145) [#10413](https://github.com/mixxxdj/mixxx/issues/10413)
* 声音硬件：自动选择空闲的设备通道。 [#11859](https://github.com/mixxxdj/mixxx/pull/11859) [#10163](https://github.com/mixxxdj/mixxx/issues/10163)
* 多项布局和使用体验修复。
  [#12429](https://github.com/mixxxdj/mixxx/pull/12429)
  [#12399](https://github.com/mixxxdj/mixxx/pull/12399)
  [#11663](https://github.com/mixxxdj/mixxx/pull/11663)
  [#11926](https://github.com/mixxxdj/mixxx/pull/11926)
  [#12057](https://github.com/mixxxdj/mixxx/pull/12057)
* macOS：将首选项对话框的标题设为所选页面的标题。 [#11696](https://github.com/mixxxdj/mixxx/pull/11696)
* macOS：修复首选项菜单和打开设置目录的操作。 [#11679](https://github.com/mixxxdj/mixxx/pull/11679)
* macOS：修复首选项对话框中的推子样式。 [#11647](https://github.com/mixxxdj/mixxx/pull/11647)
* 黑胶控制：改进质量指示器。 [#3279](https://github.com/mixxxdj/mixxx/pull/3279)
* 混音器：仅在 slotApply() 中应用和保存设置，修复问题并改善使用体验。 [#11527](https://github.com/mixxxdj/mixxx/pull/11527)
* 混音器：修复 EQ 自动重置复选框无法恢复默认值的问题。 [#11818](https://github.com/mixxxdj/mixxx/pull/11818) [#11817](https://github.com/mixxxdj/mixxx/issues/11817)
* 界面：避免不必要的皮肤重载，并清理代码。 [#11853](https://github.com/mixxxdj/mixxx/pull/11853)
* 曲库：新增手册中关于设置文件说明的链接。 [#4367](https://github.com/mixxxdj/mixxx/pull/4367)
* 控制器：为映射表添加搜索栏。 [#11165](https://github.com/mixxxdj/mixxx/pull/11165)
* 新增 13 种翻译语言。 [#4785](https://github.com/mixxxdj/mixxx/pull/4785) [#9702](https://github.com/mixxxdj/mixxx/issues/9702)
* 将法语翻译合并到 "fr"，移除所有未翻译的英文字符串。 [#12699](https://github.com/mixxxdj/mixxx/pull/12699)
* 点击“应用”时应用所有页面的更改，与点击“确定”时相同。 [#12194](https://github.com/mixxxdj/mixxx/pull/12194)

### 已知问题

* Windows 上播放 M4A/AAC 文件时音量或响度突升。最后一个已知正常的版本是 Windows 10 build 17763。受影响的版本是 Windows 10 build 19041 和 Windows 11 build 22000。
  [#12289](https://github.com/mixxxdj/mixxx/issues/12289)
  [#11094](https://github.com/mixxxdj/mixxx/issues/11094)
* macOS：曲库条目现在按与语言有关的 Unicode 排序算法（UCA）排序。
  [#12517](https://github.com/mixxxdj/mixxx/issues/12517)
* macOS：主输出 EQ 推子显示异常。
  [#12630](https://github.com/mixxxdj/mixxx/issues/12630)
* Linux：启用 MIDI 控制器时可能崩溃 [#12001](https://github.com/mixxxdj/mixxx/issues/12001)。此问题自 Qt 5.15.5 引入，已在 Qt 5.15.17 和 Qt 6.6.3 修复。
* 启动时，如果已保存的采样器组里有额外的采样器，将创建这些采样器。 [#12657](https://github.com/mixxxdj/mixxx/pull/12657) [#12809](https://github.com/mixxxdj/mixxx/pull/12809)

## 更早的更新日志

更早的条目见 [2.5.0 更新日志](https://github.com/mixxxdj/mixxx/blob/2.5.0/CHANGELOG.md)。

> 本简体中文版由 AI 生成。[英文原文](CHANGELOG.md)；如有出入，以英文原文为准。

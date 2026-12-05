# ENG-DG0008 Control Application Software Coding Design Guideline

本规范用于控制应用软件编码相关设计、分析和评审。规范控制应用软件的实现与同行检查，覆盖系统层级、配置、库、执行顺序、变量、编码、报警和事件。

版本：01（资料整合草案，待评审）

> 本版为中文整合导读和项目采用框架，不是 CTLDP003 的逐条译文。原始正文和附件已随本规范保存；具体数值、公式、平台专属步骤和强制条款必须经项目适用性评审后采用，不能仅凭本导读判定合规。

## 文档属性

| 属性 | 内容 |
| --- | --- |
| DP 编号与名称 | ENG-DG0008 Control Application Software Coding Design Guideline |
| 原始资料 | CTLDP003，Rev.5，18 November 2013，共 75 页 |
| 整合深度 | 中文范围与主题归纳、采用流程、检查清单、原文目录索引；原始正文和附件完整保留 |
| 适用产品/平台 | 由项目按原文第 1 章及实际对象确认；未确认前不得扩大原文适用范围 |
| 作者 / 评审 / 批准 | 中文整合：Kimi；工程评审与批准：待完成 |
| 使用限制 | 原始资料含其原有使用限制；本规范包不降低原文及本地受控要求 |

## 1. DP Scope

### 1.1. 目的与范围

规范控制应用软件的实现与同行检查，覆盖系统层级、配置、库、执行顺序、变量、编码、报警和事件。

本规范包覆盖中文采用策划、专项设计主题索引、交付与检查要求。原文已经明确的产品、平台、组织或项目专属做法，仅在相同适用条件下参考；其他项目必须记录差异和替代依据。

### 1.2. 使用和裁剪

1. 先读原文第 1～4 章，确认范围、设计准则和输入，再实施第 5 章程序。
2. 对每项原文条款标记“采用、调整后采用、不适用或待确认”，记录理由、风险和批准。
3. 原文示例、历史组织流程、工具名称和数值不得未经评审直接成为项目默认要求。
4. 未完成逐条采用评审前，本文件只作为草案和导读，不作为工程放行依据。

## 2. Design Concept

本主题采用“要求与风险识别 → 输入确认 → 专项设计/分析 → 输出基线 → 验证与确认 → 检查和经验反馈”的闭环。设计活动应覆盖以下重点：

- 系统层级与程序/任务组织。
- 库、宏及执行顺序。
- 变量、常量、初始化与非易失信号。
- 控制回路、锁存、模式和定时。
- 硬接线/网络 I/O、报警和事件。
- 编码偏差评审。

## 3. Design Requirements and Criteria

| 要求编号 | 适用条件 | 要求 | 通过条件 |
| --- | --- | --- | --- |
| REQ-01 | 全部 | 识别原文版本、适用范围、相关标准和项目边界。 | 来源可追溯，范围差异和适用标准已评审。 |
| REQ-02 | 全部 | 建立设计要求、输入、程序、输出和验证之间的追溯。 | 无未说明的断链；缺失输入已阻断或批准假设。 |
| REQ-03 | 全部 | 区分原文强制要求、推荐方法、示例和项目决定。 | 约束强度和采用状态明确，无未核实升格。 |
| REQ-04 | 适用时 | 系统层级与程序/任务组织 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |
| REQ-05 | 适用时 | 库、宏及执行顺序 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |
| REQ-06 | 适用时 | 变量、常量、初始化与非易失信号 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |
| REQ-07 | 适用时 | 控制回路、锁存、模式和定时 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |
| REQ-08 | 适用时 | 硬接线/网络 I/O、报警和事件 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |
| REQ-09 | 适用时 | 编码偏差评审 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |

## 4. Design Input

| 输入 | 最低要求 | 缺失时处理 |
| --- | --- | --- |
| 项目需求与接口 | 有来源、版本、责任人、单位和验收准则 | 标记待确认；影响安全或关键性能时阻断设计 |
| CTLDP003 原始正文 | 使用本包保存的 Rev.5，定位实际章节 | 不得凭目录或二手摘要声称符合 |
| 适用法规、标准和客户要求 | 确认现行版本、适用条款及优先级 | 记录合规待办和批准，不虚构标准内容 |
| 平台、设备、环境和工具约束 | 使用项目实际配置及已验证工具版本 | 不用原文示例配置替代项目输入 |
| 历史问题、复用件和变更 | 有证据、适用边界及回归需求 | 无证据时标为假设或风险 |

## 5. Design and Optimization Procedures

### 5.1. 开展适用性和差距评估

对照原文第 1～4 章及第 10 章，建立条款采用矩阵。确认项目与原文在产品、平台、标准、工具和组织流程上的差异；识别需要补充的本地输入、责任和验收证据。

### 5.2. 执行专项设计和优化

1. **系统层级与程序/任务组织**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。
2. **库、宏及执行顺序**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。
3. **变量、常量、初始化与非易失信号**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。
4. **控制回路、锁存、模式和定时**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。
5. **硬接线/网络 I/O、报警和事件**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。
6. **编码偏差评审**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。

方案优化应记录备选方案、约束、权衡、假设和残余风险。原文给出多种方法时，项目应说明选择依据；涉及计算、仿真或试验时，应保留模型、参数、单位、工具版本和原始结果。

### 5.3. 使用原文程序索引

附录 A 提供从原文目录提取的主题索引，仅用于定位。实际程序必须阅读对应正文，不得只按标题推定技术规则。提取文本存在分页或字符顺序问题时，以原始版式文件为准。

### 5.4. 管理裁剪和偏差

每项裁剪或偏差必须记录对应条款、理由、影响、替代措施、验证证据、批准人和失效条件。不得通过裁剪取消法律、客户或上级文件的强制要求。

## 6. Design Output

| 输出 | 内容与接受条件 |
| --- | --- |
| 条款采用矩阵 | 覆盖实际使用章节，采用状态、差异、责任和批准明确 |
| 专项设计/分析记录 | 覆盖第 5.2 节适用主题，参数、单位、假设和来源可追溯 |
| 设计交付物 | 图样、模型、代码、配置、计算书或试验文件按主题形成受控基线 |
| 验证与风险记录 | 要求和风险均有实际证据；未执行项标“待确认” |
| 检查与偏差记录 | 清单完整，偏差有关闭条件和批准，问题有责任与期限 |

## 7. Design Verification, Validation and Risk Assessment

- 设计验证应逐项核对第 3 章要求及已采用原文条款，使用检查、分析、仿真或试验等适用方法，并保留原始证据。
- 设计确认应在预期使用条件或有代表性的场景中证明交付物满足使用目的；不得以文档检查代替必要的功能、性能或现场验证。
- 风险评估应覆盖原文识别的危害及项目新增差异，记录控制措施、残余风险和批准。
- 未执行、缺输入或证据不足的结论必须为“待确认”，不得自动判为通过。

## 8. Design Practice Checklist

本地采用检查使用 [采用检查清单](checklists/adoption-checklist.md)，报告格式按 ENG-DG0001 通用模板。清单只证明已检查的范围，不替代专项技术验证和人工批准。

原始清单附件：
- [299587~ctldp003_Checklist_rev5.xls](attachments/299587~ctldp003_Checklist_rev5.xls)

## 9. Experiences and Lessons Learned

原文经验教训应在对应章节中查阅。项目使用后，应记录问题事实、根因、适用范围、纠正措施和验证结果，并评估是否需要更新本规范、清单或附件；未验证经验不得直接升级为强制条款。

## 10. References

### 10.1. 规范性引用文件

- [ENG-DG0001 Guideline for Design Guideline](../ENG-DG0001%20Guideline%20for%20Design%20Guideline/ENG-DG0001%20Guideline%20for%20Design%20Guideline.md)：规范结构、外部资料采用、检查和 AI 辅助管理。

项目适用的法规、标准和客户文件应在采用评审时补充，当前草案不虚构强制引用。

### 10.2. 原始参考资料

- CTLDP003 *Control Application Software Coding*，Rev.5，18 November 2013：[原始正文](references/ctldp003%20rev5.xps)，[可搜索文本](references/ctldp003%20rev5.xps.txt)。本版实际使用封面、属性、目录和主题结构进行整合；专项条款以原文为核查入口。

## 11. Contributors

原始作者、贡献者和历史批准见原文 Attributes 与 Contributors，不代表本中文草案已获批准。本版中文整合为 Kimi；本地工程评审、适用性批准和发布责任待指定。

## 12. Revision History

| 版本 | 日期 | 作者 | 修改内容与原因 | 配套文件 |
| --- | --- | --- | --- | --- |
| 01 | 2026-11-29 | Kimi | 整合 CTLDP003，建立中文导读、采用流程、检查清单和原文附件包 | 原始正文、可搜索文本、原始附件、采用检查清单 |

## 13. Recommendations

正式发布前，应完成原文逐条适用性评审，补充本地责任角色、现行标准和项目验收参数；对提取失败或未提取的附件进行人工核查。形成稳定检查流程后，再按 ENG-DG0001 建立受控 AI rule 或 skill。

## 14. Appendices

### 14.1. 附录 A：原文目录主题索引

- `1 DP Scope1-1`
- `2 Design Concept2-1`
- `4 Design Input4-1`
- `5 Design and Optimization Procedures5-1`
- `5.1 System Configuration5-3`
- `5.1.1 Customer Information5-3`
- `5.1.2 Time Synchronization5-4`
- `5.1.3 Format Specs5-4`
- `5.1.4 Plant Areas5-5`
- `5.1.5 Users and Roles5-5`
- `5.2 Controller Configuration5-7`
- `5.2.1 Description/ Requisition Information5-7`
- `5.2.2 Scheduling5-7`
- `5.2.3 Time Synchronization5-7`
- `5.2.4 Ethernet Global Data (EGD)5-8`
- `5.2.5 Control Options/Device Attributes5-8`
- `5.3 Libraries5-8`
- `5.3.1 DCS Standard Library5-9`
- `5.3.2 Device Library5-9`
- `5.3.3 Function Libraries5-9`
- `5.3.4 Attributes5-10`
- `5.3.5 Macros5-10`
- `5.4 Coding Conventions -Organization5-11`
- `5.4.1 Logic Sequencing Flow5-11`
- `5.4.2 Program/Task Organization5-12`
- `5.4.3 Block Execution Order5-15`
- `5.4.4 Order-Dependent Sequencing5-16`
- `5.4.5 Maintaining Order of Execution5-16`
- `5.4.6 Graphical Layout5-17`
- `5.4.7 Block Connections5-18`
- `5.4.8 Use of Resident Features5-18`
- `5.4.9 Algorithm and Data Protection5-19`
- `5.4.10 Sequential Function Charts5-19`
- `5.5 Coding Conventions -Variables5-19`
- `5.5.1 Signal Naming Convention5-19`
- `5.5.2 Signal Description Text Case5-20`
- `5.5.3 Scale Types/Format Specs5-20`
- `5.5.4 Naming Constants5-20`
- `5.5.5 Using Control Constants5-21`
- `5.5.6 Writing to Control Constants5-21`
- `5.5.7 Using Tuning Variables5-23`
- `5.5.8 Initializing States5-23`
- `5.5.9 Initializing Booleans5-24`
- `5.5.10 Non-Volatile Signals5-25`
- `5.5.11 Change Management5-25`
- `5.6 Coding Conventions -General5-27`
- `5.6.1 Execution Enabling5-27`
- `5.6.2 Multiple Writes5-28`
- `5.6.3 Inversion Symbol5-28`
- `5.6.4 Control Loops5-28`
- `5.6.5 Latches5-29`
- `5.6.6 Mode/State Logic5-30`
- `5.6.7 Time Constants5-31`
- `5.7 Coding Conventions -Specific5-31`
- `5.7.1 Hardwired Inputs5-31`
- `5.7.3 Network Inputs5-34`
- `5.7.4 Hardwired Outputs5-34`
- `5.7.5 Group Start/Stop Logic5-36`
- `5.7.6 Unit Control Trips/Runbacks5-36`
- `5.7.7 Historian5-37`
- `5.7.8 Trip Logs5-37`
- `5.7.9 Start Check and Protection Strings5-39`
- `5.7.10 Isolating Alarm Signals5-40`
- `5.7.11 Analog Input Alarms5-41`
- `5.8 Alarms5-41`
- `6 Design Output6-1`
- `5.9 Events/Sequence of Events (SOEs)5-41`
- `9 Experiences and Lessons Learned9-1`
- `9.1 Lesson Learned`
- `14.1 Nomenclature / Keywords14-1`
- `14.2 Examples of Program/Task Organization14-3`
- `14.2.1 Gas Turbine Gas Fuel Auxiliary Stop Valve14-3`
- `14.2.2 HRSG Feed Water System14-6`
- `14.2.3 Steam Turbine Main Steam14-8`
- `4 The resultingsystem hierarchy is referenced in later sections of the document`

### 14.2. 附录 B：规范包附件索引

| 类型 | 用途与限制 | 文件 |
| --- | --- | --- |
| 配套附件 | 原始检查清单；本地采用前须评审 | [299587~ctldp003_Checklist_rev5.xls](attachments/299587~ctldp003_Checklist_rev5.xls) |
| 原始正文 | CTLDP003 Rev.5，18 November 2013 | [ctldp003 rev5.xps](references/ctldp003%20rev5.xps)；[可搜索文本](references/ctldp003%20rev5.xps.txt) |

## 15. AI 辅助

AI 可用于检索原文、建立条款追溯、比较版本、起草检查记录和核对交付物完整性。使用时必须同时读取原始正文和项目输入，输出标明来源章节、假设、实际执行检查和待确认事项。标准适用性、安全判据、参数限值、计算与试验结果、偏差和工程放行必须由责任工程师复核。本版未提供独立 AI rule 或 skill，待条款采用和检查流程稳定后再受控建立。

# ENG-DG0023 Design for Mitigation of Shock and Burn Hazard in Laboratories using Electrical Analysis Design Guideline

本规范用于基于电气分析的实验室电击与灼伤危害缓解设计相关设计、分析和评审。利用电气分析识别实验室电击、电弧和灼伤风险，并设计工程防护和验证措施。

版本：01（资料整合草案，待评审）

> 本版为中文整合导读和项目采用框架，不是 CTLDP065 的逐条译文。原始正文和附件已随本规范保存；具体数值、公式、平台专属步骤和强制条款必须经项目适用性评审后采用，不能仅凭本导读判定合规。

## 文档属性

| 属性 | 内容 |
| --- | --- |
| DP 编号与名称 | ENG-DG0023 Design for Mitigation of Shock and Burn Hazard in Laboratories using Electrical Analysis Design Guideline |
| 原始资料 | CTLDP065，Rev.0，03 August 2010，共 42 页 |
| 整合深度 | 中文范围与主题归纳、采用流程、检查清单、原文目录索引；原始正文和附件完整保留 |
| 适用产品/平台 | 由项目按原文第 1 章及实际对象确认；未确认前不得扩大原文适用范围 |
| 作者 / 评审 / 批准 | 中文整合：Kimi；工程评审与批准：待完成 |
| 使用限制 | 原始资料含其原有使用限制；本规范包不降低原文及本地受控要求 |

## 1. DP Scope

### 1.1. 目的与范围

利用电气分析识别实验室电击、电弧和灼伤风险，并设计工程防护和验证措施。

本规范包覆盖中文采用策划、专项设计主题索引、交付与检查要求。原文已经明确的产品、平台、组织或项目专属做法，仅在相同适用条件下参考；其他项目必须记录差异和替代依据。

### 1.2. 使用和裁剪

1. 先读原文第 1～4 章，确认范围、设计准则和输入，再实施第 5 章程序。
2. 对每项原文条款标记“采用、调整后采用、不适用或待确认”，记录理由、风险和批准。
3. 原文示例、历史组织流程、工具名称和数值不得未经评审直接成为项目默认要求。
4. 未完成逐条采用评审前，本文件只作为草案和导读，不作为工程放行依据。

## 2. Design Concept

本主题采用“要求与风险识别 → 输入确认 → 专项设计/分析 → 输出基线 → 验证与确认 → 检查和经验反馈”的闭环。设计活动应覆盖以下重点：

- 电击、电弧和灼伤能量源识别。
- 电气分析和危害计算。
- 隔离、接地、联锁和防护。
- 实验室作业边界与个体防护。
- 风险复核、验证和变更。

## 3. Design Requirements and Criteria

| 要求编号 | 适用条件 | 要求 | 通过条件 |
| --- | --- | --- | --- |
| REQ-01 | 全部 | 识别原文版本、适用范围、相关标准和项目边界。 | 来源可追溯，范围差异和适用标准已评审。 |
| REQ-02 | 全部 | 建立设计要求、输入、程序、输出和验证之间的追溯。 | 无未说明的断链；缺失输入已阻断或批准假设。 |
| REQ-03 | 全部 | 区分原文强制要求、推荐方法、示例和项目决定。 | 约束强度和采用状态明确，无未核实升格。 |
| REQ-04 | 适用时 | 电击、电弧和灼伤能量源识别 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |
| REQ-05 | 适用时 | 电气分析和危害计算 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |
| REQ-06 | 适用时 | 隔离、接地、联锁和防护 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |
| REQ-07 | 适用时 | 实验室作业边界与个体防护 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |
| REQ-08 | 适用时 | 风险复核、验证和变更 | 已查阅原文相关条款，明确项目参数、适用边界、责任人和接受条件。 |

## 4. Design Input

| 输入 | 最低要求 | 缺失时处理 |
| --- | --- | --- |
| 项目需求与接口 | 有来源、版本、责任人、单位和验收准则 | 标记待确认；影响安全或关键性能时阻断设计 |
| CTLDP065 原始正文 | 使用本包保存的 Rev.0，定位实际章节 | 不得凭目录或二手摘要声称符合 |
| 适用法规、标准和客户要求 | 确认现行版本、适用条款及优先级 | 记录合规待办和批准，不虚构标准内容 |
| 平台、设备、环境和工具约束 | 使用项目实际配置及已验证工具版本 | 不用原文示例配置替代项目输入 |
| 历史问题、复用件和变更 | 有证据、适用边界及回归需求 | 无证据时标为假设或风险 |

## 5. Design and Optimization Procedures

### 5.1. 开展适用性和差距评估

对照原文第 1～4 章及第 10 章，建立条款采用矩阵。确认项目与原文在产品、平台、标准、工具和组织流程上的差异；识别需要补充的本地输入、责任和验收证据。

### 5.2. 执行专项设计和优化

1. **电击、电弧和灼伤能量源识别**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。
2. **电气分析和危害计算**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。
3. **隔离、接地、联锁和防护**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。
4. **实验室作业边界与个体防护**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。
5. **风险复核、验证和变更**：定位原文相关章节，记录适用条款、输入版本、设计决定、计算/试验证据及偏差。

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

## 9. Experiences and Lessons Learned

原文经验教训应在对应章节中查阅。项目使用后，应记录问题事实、根因、适用范围、纠正措施和验证结果，并评估是否需要更新本规范、清单或附件；未验证经验不得直接升级为强制条款。

## 10. References

### 10.1. 规范性引用文件

- [ENG-DG0001 Guideline for Design Guideline](../ENG-DG0001%20Guideline%20for%20Design%20Guideline/ENG-DG0001%20Guideline%20for%20Design%20Guideline.md)：规范结构、外部资料采用、检查和 AI 辅助管理。

项目适用的法规、标准和客户文件应在采用评审时补充，当前草案不虚构强制引用。

### 10.2. 原始参考资料

- CTLDP065 *Design for Mitigation of Shock and Burn Hazard in Laboratories using Electrical Analysis*，Rev.0，03 August 2010：[原始正文](references/ctldp065-Design%20for%20Mitigation%20of%20Shock%20and%20Burn%20Hazard%20in%20Laboratories%20using%20Electrical%20Analysis.pdf)，[可搜索文本](references/ctldp065-Design%20for%20Mitigation%20of%20Shock%20and%20Burn%20Hazard%20in%20Laboratories%20using%20Electrical%20Analysis.pdf.txt)。本版实际使用封面、属性、目录和主题结构进行整合；专项条款以原文为核查入口。

## 11. Contributors

原始作者、贡献者和历史批准见原文 Attributes 与 Contributors，不代表本中文草案已获批准。本版中文整合为 Kimi；本地工程评审、适用性批准和发布责任待指定。

## 12. Revision History

| 版本 | 日期 | 作者 | 修改内容与原因 | 配套文件 |
| --- | --- | --- | --- | --- |
| 01 | 2026-11-29 | Kimi | 整合 CTLDP065，建立中文导读、采用流程、检查清单和原文附件包 | 原始正文、可搜索文本、原始附件、采用检查清单 |

## 13. Recommendations

正式发布前，应完成原文逐条适用性评审，补充本地责任角色、现行标准和项目验收参数；对提取失败或未提取的附件进行人工核查。形成稳定检查流程后，再按 ENG-DG0001 建立受控 AI rule 或 skill。

## 14. Appendices

### 14.1. 附录 A：原文目录主题索引

- `2.0 D ESIGN CONCEPT II N3 . 0 R EQUIREMENTS II N`
- `4.0 I NPUTS II N5 . 0 P ROCEDURES II N`
- `6.0 O UTPUTS II N7 . 0 V ERIFY, VALIDATE, ASSESS RISK II N`
- `8.0 C HECKLISTS II N9 . 0 E XPERIENCE, LESSONS LEARNED II N`
- `10.0 R EFERENCES II N 11.0 C ONTRIBUTORS II N`
- `12.0 R EVISION HISTORY II N 13.0 R ECOMMENDATIONS II N`
- `14.0 APPENDICES II N`
- `1 DP Scope`
- `1.1 Design Practice History`
- `2 Design Concept`
- `2.1 Arc Flash Exception`
- `3 Design Requirements and Criteria`
- `4 Design Input`
- `5 Design and Optimization Procedures`
- `5.1 Arc Flash Analysis Process Steps`
- `5.1.1 Step 1 Data Collection and Modeling`
- `5.1.2 Step 2 Determine the Modes of Operation`
- `5.1.3 Step 3 Working Distance and Boundary Boundaries`
- `5.1.4 Step 4 Protective Device Coordination Study`
- `6 Design Output`
- `7 Design Verification, Validation and Risk Assessment`
- `7.1 Risk Assessment and Training`
- `8 Design Practice Checklist`
- `8.1 Tollgate`
- `8.2 Tollgate`
- `8.3 Tollgate`
- `8.4 Tollgate`
- `9 Experiences and Lessons Learned`
- `9.1 Experience`
- `9.2 Lessons Learned`
- `10 References`
- `11 Contributors`
- `13 Recommendations`
- `14 Appendices`
- `14.1 Addendix A, Required Electrical Equipment and Cable Information`
- `14.2 Addendix B, Electrical Hazard Description`
- `14.2.1 Electrical Hazards`
- `14.2.2 Electrical Shock`
- `14.2.3 Electrical Burns`
- `14.2.4 Arc Flash Burns`
- `14.2.5 Thermal Contact Burns`
- `14.2.6 Arc Blast Hazard`
- `14.3 Addendix C, Definition of Terms and Acronyms`
- `14.4 Addendix D, Additional Calculations`
- `14.4.1 Define Incident Energy`
- `14.4.2 Three- phase Diode Rectified Dc Link Capacitor Bank`
- `14.4.3 Batteries`
- `14.5 Appendix E, Lab Safety and Test Plan Workflow`
- `9 NFPA 70E™-2009 edition – Electrical Safety in the Workplace`
- `9 NEC –National Electric Code -2008 Edition`
- `9 EHS13B/1.0 – January 6, 2007 (GE Salem site procedures)`
- `9 ANSI C84.1 "Electric Power Systems and Equipment Voltage Ratings [60Hz]"`
- `9 IEEE 1584™- 2002 – IEEE Guide for performing Arc-Flash Hazard Calculations`
- `9 OSHA Requirements for PPE-29CFR1910 Subpart I`
- `1 Collect System and installation data`
- `2 Determine the modes of operation`
- `3 Determine the bolted fault currents`
- `4 Determine the arc fault currents`
- `5 Find protective device characteristics and duration of arcs`
- `6 Document system voltages and classes of equipment`
- `7 Select working distances`
- `8 Determine incident energy for all equipment`
- `9 Determine flash protection boundary for all equipment`
- `1 Data Collection and Modeling`
- `2 System Operating Modes`
- `3 Working Distance and Threshold Boundaries`
- `4 Protective Device Coordination Study`
- `5.1.1.1 Data Collection`
- `5.1.1.2 Modeling of the system`

### 14.2. 附录 B：规范包附件索引

| 类型 | 用途与限制 | 文件 |
| --- | --- | --- |
| 原始正文 | CTLDP065 Rev.0，03 August 2010 | [ctldp065-Design for Mitigation of Shock and Burn Hazard in Laboratories using Electrical Analysis.pdf](references/ctldp065-Design%20for%20Mitigation%20of%20Shock%20and%20Burn%20Hazard%20in%20Laboratories%20using%20Electrical%20Analysis.pdf)；[可搜索文本](references/ctldp065-Design%20for%20Mitigation%20of%20Shock%20and%20Burn%20Hazard%20in%20Laboratories%20using%20Electrical%20Analysis.pdf.txt) |

## 15. AI 辅助

AI 可用于检索原文、建立条款追溯、比较版本、起草检查记录和核对交付物完整性。使用时必须同时读取原始正文和项目输入，输出标明来源章节、假设、实际执行检查和待确认事项。标准适用性、安全判据、参数限值、计算与试验结果、偏差和工程放行必须由责任工程师复核。本版未提供独立 AI rule 或 skill，待条款采用和检查流程稳定后再受控建立。

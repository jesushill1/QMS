# Design Guidelines 索引

本目录汇总 60 份设计规范，按主要应用领域分为 7 类。跨领域规范仅列入一个主要类别，实际适用范围以各规范主文件为准。

更新日期：2026-12-07

## 使用说明

1. 编写或修订规范前，先阅读 ENG-DG0001；所有新建设计规范必须使用其 `skills/SKILL.md`。ENG-DG0001 本身就是唯一编写依据和统一结构，不使用其他设计规范编写模板。
2. 按项目对象选择领域规范，确认版本、适用平台、输入、交付物和检查要求。
3. ENG-DG0007～ENG-DG0049 来自 CTLDP，ENG-DG0050～ENG-DG0055 来自 RELDP，ENG-DG0056～ENG-DG0058 来自 SYSDP；均为中文整合导读和采用框架，不是原文逐条全译本。具体数值、公式、评分尺度和强制条款须查阅随附原文并完成适用性评审。
4. 原始正文位于各规范目录的 `references/`，原有表格、示例和检查表位于 `attachments/`；本地采用检查位于 `checklists/`。
5. 草案、已评审和已发布状态不得混用；工程放行以项目批准的有效版本和实际验证证据为准。

## 领域总览

| 领域 | 数量 | 主要覆盖内容 |
| --- | ---: | --- |
| 总则、软件与工程工具 | 13 | 规范编写、C/C++/C#、FPGA、构建、控制软件、HMI、嵌入式软件、SFC、工程工具应用质量、Web 应用 |
| 控制、传感、网络与电网 | 10 | 传感器诊断、EGD、孤岛与电网规范、通风、冗余 I/O、转矩控制、报警 |
| 电气安全、EMC 与电力电子 | 9 | 短路、电弧、EMC、接地、门极变压器、晶闸管、熔断器、电感 |
| 硬件、PCBA 与机械 | 6 | PCBA/PWA、机械、元器件降额、PWB、连接器、DCS 硬件 |
| 热设计与冷却 | 4 | 风冷、IGBT 热设计、液冷、机柜热设计 |
| 仿真、可靠性、功能安全与问题分析 | 14 | 暂态模型、可靠性增长/建模/试验、SIL、部件寿命、FMEA、问题分析报告 |
| 实验室、测试与生产 | 4 | NPI 测试、失效试验实验室、实验室安全、验证设施 |

## 1. 总则、软件与工程工具

| 编号 | 规范 | 主要用途 |
| --- | --- | --- |
| ENG-DG0001 | [Guideline for Design Guideline](<ENG-DG0001 Guideline for Design Guideline/ENG-DG0001 Guideline for Design Guideline.md>) | 统一规范结构、附件、检查及 AI 辅助管理 |
| ENG-DG0002 | [C# Design Guideline](<ENG-DG0002 C%23 Design Guideline/ENG-DG0002 C%23 Design Guideline.md>) | C#/.NET 软件的实现、风格、评审和测试约束 |
| ENG-DG0003 | [C and C++ Design Guideline](<ENG-DG0003 C and C++ Design Guideline/ENG-DG0003 C and C++ Design Guideline.md>) | C/C++ 代码设计、实现、格式化和评审 |
| ENG-DG0005 | [Build Script Design Guideline](<ENG-DG0005 Build Script Design Guideline/ENG-DG0005 Build Script Design Guideline.md>) | 构建入口、预处理、编译、日志、发布包和脚本验证 |
| ENG-DG0006 | [FPGA Design Guideline](<ENG-DG0006 FPGA Design Guideline/ENG-DG0006 FPGA Design Guideline.md>) | FPGA 单元文档、RTL、寄存器、仿真和顶层集成 |
| ENG-DG0007 | [Controls Software Development Process Design Guideline](<ENG-DG0007 Controls Software Development Process Design Guideline/ENG-DG0007 Controls Software Development Process Design Guideline.md>) | 控制软件从需求到验证、发布和经验反馈的过程管理 |
| ENG-DG0008 | [Control Application Software Coding Design Guideline](<ENG-DG0008 Control Application Software Coding Design Guideline/ENG-DG0008 Control Application Software Coding Design Guideline.md>) | 控制应用软件组织、编码、报警、事件和偏差评审 |
| ENG-DG0010 | [HMI Screen Development Design Guideline](<ENG-DG0010 HMI Screen Development Design Guideline/ENG-DG0010 HMI Screen Development Design Guideline.md>) | HMI 信息架构、导航、显示、操作交互和画面测试 |
| ENG-DG0011 | [Signal Naming Convention Design Guideline](<ENG-DG0011 Signal Naming Convention Design Guideline/ENG-DG0011 Signal Naming Convention Design Guideline.md>) | 信号名称、描述、单位、唯一性和跨文档一致性 |
| ENG-DG0028 | [Real Time Embedded Software Development for Control Systems Design Guideline](<ENG-DG0028 Real Time Embedded Software Development for Control Systems Design Guideline/ENG-DG0028 Real Time Embedded Software Development for Control Systems Design Guideline.md>) | 实时嵌入式软件工具、操作系统、故障管理和实时验证 |
| ENG-DG0049 | [Usage of Sequential Function Charts Design Guideline](<ENG-DG0049 Usage of Sequential Function Charts Design Guideline/ENG-DG0049 Usage of Sequential Function Charts Design Guideline.md>) | SFC 分解、步与转换、异常保护、HMI 和测试 |
| ENG-DG0056 | [Engineering Tool Applications Quality Assessment Design Guideline](<ENG-DG0056 Engineering Tool Applications Quality Assessment Design Guideline/ENG-DG0056 Engineering Tool Applications Quality Assessment Design Guideline.md>) | 工程工具具体应用评分、Class 1/2/3、使用指南和试验前预测 |
| ENG-DG0059 | [Web Application Design Guideline](<ENG-DG0059 Web Application Design Guideline/ENG-DG0059 Web Application Design Guideline.md>) | Web 需求输入、Vue/TypeScript、Tailwind 明暗主题、Node.js 后台、验证和发布 |

## 2. 控制、传感、网络与电网

| 编号 | 规范 | 主要用途 |
| --- | --- | --- |
| ENG-DG0012 | [Digital Sensor Fault Detection Design Guideline](<ENG-DG0012 Digital Sensor Fault Detection Design Guideline/ENG-DG0012 Digital Sensor Fault Detection Design Guideline.md>) | 数字传感器故障诊断、降级、恢复和故障注入验证 |
| ENG-DG0014 | [Control Sensor Process Capability Design Guideline](<ENG-DG0014 Control Sensor Process Capability Design Guideline/ENG-DG0014 Control Sensor Process Capability Design Guideline.md>) | 测量链误差、过程能力、校准和验收证据 |
| ENG-DG0016 | [Analog Sensor Fault Detection Design Guideline](<ENG-DG0016 Analog Sensor Fault Detection Design Guideline/ENG-DG0016 Analog Sensor Fault Detection Design Guideline.md>) | 模拟传感器故障判据、滤波、冗余和诊断覆盖 |
| ENG-DG0017 | [EGD Networks Design Guideline](<ENG-DG0017 EGD Networks Design Guideline/ENG-DG0017 EGD Networks Design Guideline.md>) | EGD 拓扑、数据交换、通信诊断、负载和网络测试 |
| ENG-DG0018 | [Electrical Islanding Control Design Guideline](<ENG-DG0018 Electrical Islanding Control Design Guideline/ENG-DG0018 Electrical Islanding Control Design Guideline.md>) | 孤岛检测、状态转换、功率平衡、保护配合和再并网 |
| ENG-DG0019 | [Grid Code Compliance Design Guideline](<ENG-DG0019 Grid Code Compliance Design Guideline/ENG-DG0019 Grid Code Compliance Design Guideline.md>) | 电网规范分解、分析、仿真、测试和符合性矩阵 |
| ENG-DG0020 | [Ventilation Controls Design Guideline](<ENG-DG0020 Ventilation Controls Design Guideline/ENG-DG0020 Ventilation Controls Design Guideline.md>) | 通风控制、设备接口、联锁、故障响应和调试 |
| ENG-DG0042 | [Redundancy and IO Landing Design Guideline](<ENG-DG0042 Redundancy and IO Landing Design Guideline/ENG-DG0042 Redundancy and IO Landing Design Guideline.md>) | 冗余架构、I/O 端接、故障检测、维护和切换试验 |
| ENG-DG0044 | [Torque Control Algorithm Development for Permanent Magnet Synchronous Generator Design Guideline](<ENG-DG0044 Torque Control Algorithm Development for Permanent Magnet Synchronous Generator Design Guideline/ENG-DG0044 Torque Control Algorithm Development for Permanent Magnet Synchronous Generator Design Guideline.md>) | 永磁同步发电机转矩控制建模、限幅、仿真和动态验证 |
| ENG-DG0048 | [Alarm Management Design Guideline](<ENG-DG0048 Alarm Management Design Guideline/ENG-DG0048 Alarm Management Design Guideline.md>) | 报警哲学、合理化、优先级、HMI、测试和全生命周期管理 |

## 3. 电气安全、EMC 与电力电子

| 编号 | 规范 | 主要用途 |
| --- | --- | --- |
| ENG-DG0013 | [Short Circuit Calculations Design Guideline](<ENG-DG0013 Short Circuit Calculations Design Guideline/ENG-DG0013 Short Circuit Calculations Design Guideline.md>) | 短路模型、故障电流计算、结果校核和设备额定值核对 |
| ENG-DG0015 | [Low Voltage Converter Arc Hazards Design Guideline](<ENG-DG0015 Low Voltage Converter Arc Hazards Design Guideline/ENG-DG0015 Low Voltage Converter Arc Hazards Design Guideline.md>) | 低压变流器电弧风险、抗电弧设计、人员防护和认证 |
| ENG-DG0021 | [EMC Problems with Drives and Power Electronics Design Guideline](<ENG-DG0021 EMC Problems with Drives and Power Electronics Design Guideline/ENG-DG0021 EMC Problems with Drives and Power Electronics Design Guideline.md>) | EMC 干扰机理、设计预防、测量、定位和整改 |
| ENG-DG0030 | [Power Electronics Grounding Practices Design Guideline](<ENG-DG0030 Power Electronics Grounding Practices Design Guideline/ENG-DG0030 Power Electronics Grounding Practices Design Guideline.md>) | 电力电子保护接地、功能接地、参考地和接地验证 |
| ENG-DG0034 | [EMC Grounding Practice Design Guideline](<ENG-DG0034 EMC Grounding Practice Design Guideline/ENG-DG0034 EMC Grounding Practice Design Guideline.md>) | 机壳、屏蔽层、参考地、高频回路和 EMC 接地验证 |
| ENG-DG0035 | [Gate-pulse Transformers Design Guideline](<ENG-DG0035 Gate-pulse Transformers Design Guideline/ENG-DG0035 Gate-pulse Transformers Design Guideline.md>) | 门极脉冲变压器电气、磁、绝缘、热和样机鉴定 |
| ENG-DG0037 | [Thyristor-Based Power Converter Design Guideline](<ENG-DG0037 Thyristor-Based Power Converter Design Guideline/ENG-DG0037 Thyristor-Based Power Converter Design Guideline.md>) | 晶闸管变流器拓扑、触发换相、保护、控制和验证 |
| ENG-DG0038 | [Fuse Selection and Qualification for Power Electronics Design Guideline](<ENG-DG0038 Fuse Selection and Qualification for Power Electronics Design Guideline/ENG-DG0038 Fuse Selection and Qualification for Power Electronics Design Guideline.md>) | 熔断器额定值、分断、配合、热机械约束和鉴定 |
| ENG-DG0045 | [Inductor Design for 1-3 MW PWM Frequency Converters Design Guideline](<ENG-DG0045 Inductor Design for 1-3 MW PWM Frequency Converters Design Guideline/ENG-DG0045 Inductor Design for 1-3 MW PWM Frequency Converters Design Guideline.md>) | 1–3 MW PWM 变频器电感的电磁、热、绝缘和结构验证 |

## 4. 硬件、PCBA 与机械

| 编号 | 规范 | 主要用途 |
| --- | --- | --- |
| ENG-DG0004 | [PCBA Design Guideline](<ENG-DG0004 PCBA Design Guideline/ENG-DG0004 PCBA Design Guideline.md>) | PCBA/PWA 全生命周期、制造装配、验证、量产和工程变更 |
| ENG-DG0029 | [Mark VIe Mechanical Design Guideline](<ENG-DG0029 Mark VIe Mechanical Design Guideline/ENG-DG0029 Mark VIe Mechanical Design Guideline.md>) | Mark VIe 机械架构、模块布置、环境约束和机械验证 |
| ENG-DG0031 | [Electronic Component Application & Stress Derating Design Guideline](<ENG-DG0031 Electronic Component Application & Stress Derating Design Guideline/ENG-DG0031 Electronic Component Application & Stress Derating Design Guideline.md>) | 元器件选型、应用应力、降额和最坏情况分析 |
| ENG-DG0039 | [PWB Conductor Spaces and Widths Design Guideline](<ENG-DG0039 PWB Conductor Spaces and Widths Design Guideline/ENG-DG0039 PWB Conductor Spaces and Widths Design Guideline.md>) | PWB 绝缘间距、载流线宽、温升和 Layout 检查 |
| ENG-DG0041 | [Electrical Connector Guidelines for Controls and Power Electronics Design Guideline](<ENG-DG0041 Electrical Connector Guidelines for Controls and Power Electronics Design Guideline/ENG-DG0041 Electrical Connector Guidelines for Controls and Power Electronics Design Guideline.md>) | 连接器选型、装配、环境适应性、鉴定和变更 |
| ENG-DG0047 | [Mark VIe DCS Hardware Design Guideline](<ENG-DG0047 Mark VIe DCS Hardware Design Guideline/ENG-DG0047 Mark VIe DCS Hardware Design Guideline.md>) | DCS 控制器、I/O、网络、电源、接线和硬件集成测试 |

## 5. 热设计与冷却

| 编号 | 规范 | 主要用途 |
| --- | --- | --- |
| ENG-DG0033 | [Air-Cooling Systems for Power Electronics Design Guideline](<ENG-DG0033 Air-Cooling Systems for Power Electronics Design Guideline/ENG-DG0033 Air-Cooling Systems for Power Electronics Design Guideline.md>) | 风冷热负荷、风道、风扇、压损、温升和热测试 |
| ENG-DG0036 | [IGBT Thermal Design Guideline](<ENG-DG0036 IGBT Thermal Design Guideline/ENG-DG0036 IGBT Thermal Design Guideline.md>) | IGBT 损耗、热路径、散热器、热裕量和温度验证 |
| ENG-DG0043 | [Liquid Cooling Equipment for Electronic Power Converters Design Guideline](<ENG-DG0043 Liquid Cooling Equipment for Electronic Power Converters Design Guideline/ENG-DG0043 Liquid Cooling Equipment for Electronic Power Converters Design Guideline.md>) | 液冷设备水力、热、材料、泄漏监测和试验 |
| ENG-DG0046 | [Thermal Design for Cabinets and Enclosures Design Guideline](<ENG-DG0046 Thermal Design for Cabinets and Enclosures Design Guideline/ENG-DG0046 Thermal Design for Cabinets and Enclosures Design Guideline.md>) | 机柜与外壳散热方案、气流、温升、布局和热验证 |

## 6. 仿真、可靠性、功能安全与问题分析

| 编号 | 规范 | 主要用途 |
| --- | --- | --- |
| ENG-DG0024 | [Controlled Transient Simulation Model Design Guideline](<ENG-DG0024 Controlled Transient Simulation Model Design Guideline/ENG-DG0024 Controlled Transient Simulation Model Design Guideline.md>) | 暂态模型边界、参数、校核、发布、复用和变更 |
| ENG-DG0025 | [Controlled Transient Simulation Platforms Design Guideline](<ENG-DG0025 Controlled Transient Simulation Platforms Design Guideline/ENG-DG0025 Controlled Transient Simulation Platforms Design Guideline.md>) | 暂态仿真平台架构、实时接口、部署和性能验证 |
| ENG-DG0026 | [Reliability Block Diagram Modeling of MarkVIe Control Systems Design Guideline](<ENG-DG0026 Reliability Block Diagram Modeling of MarkVIe Control Systems Design Guideline/ENG-DG0026 Reliability Block Diagram Modeling of MarkVIe Control Systems Design Guideline.md>) | Mark VIe 可靠性框图、冗余假设、计算和模型评审 |
| ENG-DG0032 | [HALT for Electronic Assemblies Design Guideline](<ENG-DG0032 HALT for Electronic Assemblies Design Guideline/ENG-DG0032 HALT for Electronic Assemblies Design Guideline.md>) | HALT 策划、应力步进、故障分析、改进和报告 |
| ENG-DG0040 | [IEC 61508 Certification Design Practice Design Guideline](<ENG-DG0040 IEC 61508 Certification Design Practice Design Guideline/ENG-DG0040 IEC 61508 Certification Design Practice Design Guideline.md>) | IEC 61508 安全生命周期、SIL、验证确认和认证档案 |
| ENG-DG0050 | [Product Reliability Growth Models Design Guideline](<ENG-DG0050 Product Reliability Growth Models Design Guideline/ENG-DG0050 Product Reliability Growth Models Design Guideline.md>) | 可靠性增长、运行数据质量、MTBF/MTBFO 和纠正措施有效性 |
| ENG-DG0051 | [Empirical Modeling Methods for Reliability and Risk Analysis Design Guideline](<ENG-DG0051 Empirical Modeling Methods for Reliability and Risk Analysis Design Guideline/ENG-DG0051 Empirical Modeling Methods for Reliability and Risk Analysis Design Guideline.md>) | 经验寿命分布、参数回归、损伤累积和模型验证 |
| ENG-DG0052 | [Safety Integrity Level Analysis Calculation Methodology Design Guideline](<ENG-DG0052 Safety Integrity Level Analysis Calculation Methodology Design Guideline/ENG-DG0052 Safety Integrity Level Analysis Calculation Methodology Design Guideline.md>) | SIF/SRS 输入、PFD/PFH、误跳闸、SFF、容错和共享 SIS |
| ENG-DG0053 | [Reliability System Modeling Design Guideline](<ENG-DG0053 Reliability System Modeling Design Guideline/ENG-DG0053 Reliability System Modeling Design Guideline.md>) | 通用可靠性模型、输入假设、工具控制和独立复核 |
| ENG-DG0054 | [Failure Rate Distribution Prediction Methods Design Guideline](<ENG-DG0054 Failure Rate Distribution Prediction Methods Design Guideline/ENG-DG0054 Failure Rate Distribution Prediction Methods Design Guideline.md>) | 物理、经验、专家判断的失效率预测及分布修订 |
| ENG-DG0055 | [Reliability Testing Design Guideline](<ENG-DG0055 Reliability Testing Design Guideline/ENG-DG0055 Reliability Testing Design Guideline.md>) | 环境应力、HALT、失效根因、纠正措施和 ALT 边界 |
| ENG-DG0057 | [Methods for the Use of Reliability Data to Estimate and Manage Component Lives Design Guideline](<ENG-DG0057 Methods for the Use of Reliability Data to Estimate and Manage Component Lives Design Guideline/ENG-DG0057 Methods for the Use of Reliability Data to Estimate and Manage Component Lives Design Guideline.md>) | 部件寿命、经验/物理模型、WeiBayes、RAM 和维修成本 |
| ENG-DG0058 | [Failure Modes and Effects Analysis Design Guideline](<ENG-DG0058 Failure Modes and Effects Analysis Design Guideline/ENG-DG0058 Failure Modes and Effects Analysis Design Guideline.md>) | FMEA 团队、功能与失效链、S/O/D、RPN 和措施闭环 |
| ENG-DG0060 | [Problem Analysis Report Design Guideline](<ENG-DG0060 Problem Analysis Report Design Guideline/ENG-DG0060 Problem Analysis Report Design Guideline.md>) | 项目问题文件夹、8D 问题描述、围堵、根因、长期措施、横向展开、证据目录和技术关闭 |

## 7. 实验室、测试与生产

| 编号 | 规范 | 主要用途 |
| --- | --- | --- |
| ENG-DG0009 | [Factory NPI Test Process Design Guideline](<ENG-DG0009 Factory NPI Test Process Design Guideline/ENG-DG0009 Factory NPI Test Process Design Guideline.md>) | 工厂 NPI 测试策划、执行、问题闭环和发布证据 |
| ENG-DG0022 | [Power Electronics Test to Failure Lab Design with Management of Change Design Guideline](<ENG-DG0022 Power Electronics Test to Failure Lab Design with Management of Change Design Guideline/ENG-DG0022 Power Electronics Test to Failure Lab Design with Management of Change Design Guideline.md>) | 失效试验实验室能力、安全、测量和 MOC 变更管理 |
| ENG-DG0023 | [Design for Mitigation of Shock and Burn Hazard in Laboratories using Electrical Analysis Design Guideline](<ENG-DG0023 Design for Mitigation of Shock and Burn Hazard in Laboratories using Electrical Analysis Design Guideline/ENG-DG0023 Design for Mitigation of Shock and Burn Hazard in Laboratories using Electrical Analysis Design Guideline.md>) | 基于电气分析的电击、电弧、灼伤风险和实验室防护 |
| ENG-DG0027 | [Validation Laboratory Facility Design Guideline](<ENG-DG0027 Validation Laboratory Facility Design Guideline/ENG-DG0027 Validation Laboratory Facility Design Guideline.md>) | 验证实验室功能、场地、公用工程、安全和设施验收 |

## 规范包目录约定

```plaintext
ENG-DGxxxx Topic Design Guideline/
  ENG-DGxxxx Topic Design Guideline.md  # 主文件和使用入口
  references/                           # 原始正文及可搜索文本
  attachments/                          # 原始清单、表格、示例等（有则提供）
  checklists/                           # 本地采用或业务检查清单
  templates/                            # 本地模板（有则提供）
  ai-rules/                             # 受控 AI 规则（适用时）
  skills/                               # 受控任务入口（适用时）
```

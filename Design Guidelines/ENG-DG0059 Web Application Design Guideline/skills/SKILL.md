---
name: web-application-design
description: Apply ENG-DG0059 to create or check Web application requirements, architecture, pages, Vue/TypeScript and Node.js/TypeScript designs. Use for website function/page/flow inputs, router-layout-pages-modules structure, Tailwind light/dark themes, API design, verification and controlled change.
---

# Web Application 设计与检查

对应规范：ENG-DG0059，适用版本 01，条款 5～7。<br>
本 skill 是受控任务入口，不替代技术判断、人工评审或批准。

## 1. 必须读取的依据

开始任务前，按任务范围读取：

1. [ENG-DG0059 主文档](<../ENG-DG0059 Web Application Design Guideline.md>)。
2. [AI design rules](<../ai-rules/design-rules.md>)。
3. 设计任务读取[需求输入模板](<../templates/requirements-input-template.md>)。
4. 检查任务读取[设计检查清单](<../checklists/web-application-design-checklist.md>)和[检查报告模板](<../templates/web-application-design-check-report-template.md>)。

不得为这些依赖建立项目内副本。引用目标不存在、版本不一致或工具不能读取时，停止相关结论并标记阻断。

## 2. 输入

设计任务至少需要：

- 项目目标、范围、角色及已有需求资料。
- 功能、页面和操作流程；缺失时使用需求输入模板收集，不得自行虚构。
- 技术版本、工程目录、浏览器和部署约束。
- 已有代码、API、测试和发布资料（复用或变更任务）。

检查任务还需要：

- 检查对象、提交或版本、检查范围和环境。
- 需求、架构、API、页面设计、代码、锁文件、测试及发布证据。
- 所采用的清单版本和项目偏差记录。

## 3. 设计步骤

1. 判断任务属于新设计、复用、派生或变更，并记录适用工作项。
2. 使用 `F-`、`P-`、`FLOW-` 标识整理功能、页面和流程。
3. 建立功能—页面—流程—模块—API—验收用例追溯关系。
4. 按主文档第 4.2 节设计 `router`、`layout`、`pages`、`modules` 和 `doc`。
5. 设计路由元数据、页面状态、交互、响应式和明暗主题。
6. 设计 Vue `<script setup lang="ts">` 组件、模块类型和状态所有权。
7. 设计 Node.js/TypeScript 后台的边界校验、授权、API 错误、重试和审计。
8. 列出测试、文档、发布和回滚要求。
9. 检查输出与 AI rule 的一致性，登记未决事项和需要的偏差批准。

设计输出必须包含：

- 设计依据及输入版本。
- 需求或设计内容，以及适用工作项。
- 假设、未决事项、责任角色、期限和阻断条件。
- 追溯关系、验证建议和需要人工评审的事项。

## 4. 检查步骤

1. 确认检查对象、版本、环境和清单版本。
2. 按清单全部编号逐项检查，不在本 skill 中复制或另建业务检查项。
3. 读取证据并记录可定位位置；未执行的实际测试不得写成通过。
4. 每项结论只能是“通过”“不通过”“待确认”或“不适用”。不适用须说明理由。
5. 使用检查报告模板汇总数量、逐项结果、问题和后续处理。
6. 标明“AI 辅助检查”，列出技术判断、真实环境验证、风险接受和批准等人工复核事项。

## 5. 输出

根据任务输出以下之一：

- 完成的项目需求输入及追溯矩阵。
- 架构、路由、页面、主题、前端、后台或 API 设计草案。
- 覆盖全部清单编号的设计检查报告。
- 变更影响分析、回归建议和同步文件清单。

输出不得宣称未评审草案已批准，不得宣称未执行验证已通过，不得超出实际检查范围作出发布结论。

## 6. 维护

检查要求只在业务检查清单中维护。规范、模板、清单或 AI rule 修订时，必须评估本 skill 的引用、步骤和适用版本，并同步项目引用记录。

---
name: eng-dg0004-review-design-spec
description: 按ENG-DG0004的Design Spec检查清单审查用户提供的文件，并生成逐项检查报告。
---

# Design Spec检查

配套版本：ENG-DG0004 04；检查清单1.0。具体检查内容以[检查清单](../../checklists/design-spec-checklist.md)为准，不在本skill中另行定义。

## 输入

用户提供的Design Spec及相关资料。记录文件名、版本和缺失资料；未指定输出位置时，报告保存到被查文件所在目录。

## 执行

1. 读取检查清单、[报告模板](../../templates/design-spec-review-report.md)及[通用报告说明](../../../ENG-DG0001%20Guideline%20for%20Design%20Guideline/templates/check-report-template.md)。
2. 阅读被查文件及可用的引用资料；PDF检查相关完整页面，图片看不清时标记待确认。
3. 按清单全部编号逐项检查。每项给出结果、文件位置及理由；缺资料列待确认，不适用说明原因。
4. 按模板生成Markdown报告，保留全部检查编号。发现问题写清对象、依据和可执行的修改建议，摘要数量与逐项结果一致。
5. 标明“AI辅助检查”，不编造缺失参数、测试或人工批准。只生成报告，不修改被查文件。
6. 使用“被查文件名-检查报告.md”保存；同名文件存在时另存，返回报告路径。

复制本skill到项目时，应一并保留清单和模板，并修正相对链接。

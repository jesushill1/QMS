# ENG-DG0002 C# Design Guideline

此文档规定了 C# 软件设计规范和实现约束，适用于使用 C# 和 .NET 技术栈开发、维护、评审和测试的软件模块。

版本：1.2

| 版本 | 日期       | 作者 | 更新                                                                                     |
| ---- | ---------- | ---- | ---------------------------------------------------------------------------------------- |
| 1    | 2026-06-15 | 朱骏 | 初稿                                                                                     |
| 1.1  | 2026-06-15 | 朱骏 | 3.2 命名空间：将文件范围命名空间由推荐升级为强制要求，补充块风格与文件范围风格对比示例。 |
| 1.2  | 2026-06-17 | 朱骏 | 补充使用场景和执行流程，调整注释、编码和工具规则，删除术语表，移动模板至附录A。          |

## 1. 规范性引用文件

下列文件中的内容通过文中的规范性引用而构成本文件必不可少的条款。其中，注日期的引用文件，仅该日期对应的版本适用于本文件；不注日期的引用文件，其最新版本(包括所有的修改单)适用于本文件。

1. ENG-DP0001 Design Guideline Template
2. Microsoft C# Language Specification
3. Microsoft .NET Coding Conventions
4. Microsoft .NET Framework Design Guidelines

## 2. 术语和定义

| 名称 | 描述 |
| ---- | ---- |

## 3. 风格

### 3.1. 第一条

- 对已有项目的改动，优先遵循原项目风格。

### 3.2. 命名空间

- 命名空间使用 Pascal Casing。
- 对于应用程序，使用产品线作为第一层命名空间，产品作为第二层命名空间。例如：

```cs
namespace Reflection.Leye;
```

- 对于基础库，使用产品线作为第一层命名空间，所属产品集合作为第二层命名空间，基础库作为第三层命名空间。例如：

```cs
namespace Reflection.Connection.Xcpp;
```

- **应使用文件范围命名空间风格**（file-scoped namespace），即在声明末尾加分号，不使用块风格大括号。`using` 应放在命名空间声明之前。

    ```cs
    // 不推荐：块风格命名空间
    namespace Reflection.Leye
    {
        public class DeviceManager { }
    }

    // 推荐：文件范围命名空间
    namespace Reflection.Leye;

    public class DeviceManager { }
    ```

    > 文件范围命名空间减少一层缩进，使代码更简洁，自 C# 10 起受到支持，是 .NET 新项目的默认风格。

### 3.3. 文件

#### 3.3.1. 编码

- 必须使用 UTF-8 编码。
- 标识符和代码结构应使用 ASCII。用户可见文本、字符串内容、已有中文注释或项目约定文本可使用非 ASCII 字符。

#### 3.3.2. 布局

在一个文件内，推荐依次布置如下代码段：

1. 文档说明
2. `using`
    1. `System` 命名空间
    2. 第三方库
    3. 自定义库
3. 命名空间
4. 类型定义
    1. 常量和字段
    2. 构造函数
    3. 属性
    4. 事件
    5. 公共方法
    6. 私有方法

### 3.4. 注释

#### 3.4.1. 内容

- 注释用于说明设计意图、边界条件和非显而易见的原因。
- 不写与代码重复的注释。
- 代码修改时必须同步更新注释。
- 提交代码中不得保留被注释掉的代码。
- 字段、常量等变量定义必须在本行增加一句话注释。函数内定义的局部变量除外。
- 所有函数和属性必须在前一行增加一句话注释。
- 公共 API 应优先使用 XML 文档注释，说明用途、参数、返回值和异常。
- 注释推荐使用英语。项目已有中文注释时，应保持一致。
- 注释文本应以首字母大写开头。若包含多句，则每句首字母大写，句末使用句号。若仅有一句，末尾可省略句号。

```cs
// Not necessary.
count++;

// Skip the first frame because it is the protocol header.
count++;
```

#### 3.4.2. 位置及大小

- 注释行最大长度为 120 个字符。
- 注释块应与对应代码保持相同缩进。
- 行内注释中，`//` 应和代码之间至少用两个空格隔开，`//` 后应跟随一个空格。

### 3.5. 格式

#### 3.5.1. 行长

- 每行不超过 120 个字符。

#### 3.5.2. 换行

- 一行只写一条语句。
- 一行只定义一个变量。
- 长语句应拆分为多行。
- 续行缩进 4 个空格。
- 必要时，在二元运算符前换行。

#### 3.5.3. 缩进

- 统一使用 4 个空格进行缩进，不使用 Tab。

#### 3.5.4. 空格

- 关键字后使用空格，例如 `if (value > 0)`。
- 二元运算符两侧使用空格。
- 方法调用名和左括号之间不加空格。

#### 3.5.5. 括号

- 控制语句必须使用大括号，即使语句块只有一行。
- 大括号风格按项目现有配置执行。新项目推荐使用 C# 默认格式。

### 3.6. 命名

#### 3.6.1. 通用规则

- 名称应清晰表达含义，优先可读性，不追求过短。
- 不使用匈牙利命名法。
- 不使用无意义缩写。
- 不使用仅大小写不同的名称。
- 避免使用 `l`、`O`、`o`、`I` 等易混淆的单字符名称。
- 避免与 C# 关键字重名。确实无法避免时使用 `@class`，不要使用 `class_`。

> 匈牙利命名法是把类型、作用域或存储方式等信息作为前缀写入名称的命名方式，例如 `strName`、`iCount`、`m_value`。C# 代码不应使用这类前缀；名称应表达业务语义，而不是重复类型信息。

#### 3.6.2. 命名规则

| 对象             | 规则                                  | 示例                         |
| ---------------- | ------------------------------------- | ---------------------------- |
| 命名空间         | Pascal Casing                         | `Reflection.Connection.Xcpp` |
| 类、结构体、记录 | Pascal Casing，名词或名词短语         | `XcpMaster`                  |
| 接口             | `I` + Pascal Casing                   | `IXcpTransport`              |
| 方法             | Pascal Casing，动词或动词短语         | `ConnectAsync()`             |
| 属性             | Pascal Casing，名词、名词短语或形容词 | `IsConnected`                |
| 事件             | Pascal Casing，动词或动词短语         | `Connected`                  |
| 枚举类型         | Pascal Casing，非 flags 用单数        | `ConnectionState`            |
| 枚举值           | Pascal Casing                         | `Disconnected`               |
| 参数             | camel Casing                          | `timeoutMs`                  |
| 局部变量         | camel Casing                          | `frameCount`                 |
| 私有字段         | `_` + camel Casing                    | `_transport`                 |
| 常量             | Pascal Casing                         | `DefaultTimeoutMs`           |
| 泛型参数         | `T` 或 `T` + Pascal Casing            | `T`, `TMessage`              |

#### 3.6.3. 特殊命名

- 异步方法必须以 `Async` 结尾。
- 布尔属性优先使用肯定表达，可使用 `Is`、`Has`、`Can`。
- 异常类型以 `Exception` 结尾。
- 特性类型以 `Attribute` 结尾。
- 事件参数类型以 `EventArgs` 结尾。
- 集合属性使用复数名称，不使用 `List` 或 `Collection` 后缀，除非后缀是业务名称的一部分。

### 3.7. 类型和成员

- 不应暴露公共字段，使用属性表达状态。
- 不准备被继承的类使用 `sealed`。
- 优先使用接口表达外部依赖。
- 集合对外优先暴露 `IReadOnlyList<T>`、`IReadOnlyCollection<T>` 或 `IReadOnlyDictionary<TKey, TValue>`。
- 枚举 flags 类型应使用 `[Flags]`，并定义 `None = 0`。
- 新项目应启用 Nullable Reference Types。

### 3.8. 异常和资源

- 只捕获可以处理的异常。
- 捕获异常时使用具体异常类型。
- 重新抛出异常使用 `throw;`，不要使用 `throw ex;`。
- 资源对象使用 `using` 或 `await using` 释放。
- 实现资源所有权的类型应实现 `IDisposable` 或 `IAsyncDisposable`。

### 3.9. 异步

- I/O 操作优先使用 `async` 和 `await`。
- 异步方法返回 `Task`、`Task<T>`、`ValueTask` 或 `ValueTask<T>`。
- 可取消操作应提供 `CancellationToken`。
- 不要用 `.Result` 或 `.Wait()` 阻塞异步方法。

### 3.10. 语言特性

- 局部变量类型明显时可以使用 `var`。
- 类型不明显时应显式写出类型。
- 简短字符串拼接使用字符串插值。
- 循环中的大量字符串拼接使用 `StringBuilder`。
- 静态成员通过类型名访问，不通过实例访问。

### 3.11. 工具

- 新项目应提供 `.editorconfig`。
- 推荐使用 `dotnet format` 或 IDE 自动格式化。
- 推荐启用 .NET analyzers。
- 新增编译警告应在提交前清理。
- `.editorconfig` 应至少约束 UTF-8、4 空格缩进和 120 字符行宽：

```editorconfig
root = true

[*.cs]
charset = utf-8
indent_style = space
indent_size = 4
max_line_length = 120
```

## 4. 参考

1. Microsoft .NET Naming Guidelines
2. Microsoft .NET Capitalization Conventions
3. Microsoft Secure Coding Guidelines

# 附录A：模板

```cs
// Import libraries
// ====================================================================================================================
using System;
using System.Threading;
using System.Threading.Tasks;

// Namespace
// ====================================================================================================================
namespace Reflection.Connection.Xcpp;

/// <summary>
/// Provides XCP master operations.
/// </summary>
public sealed class XcpMaster
{
    // Constants and Fields
    // ----------------------------------------------------------------------------------------------------------------
    private const int DefaultTimeoutMs = 1000;  // Default request timeout in milliseconds.
    private readonly IXcpTransport _transport;  // Transport used by the master.

    // Constructors
    // ----------------------------------------------------------------------------------------------------------------
    // Creates a master with the specified transport.
    public XcpMaster(IXcpTransport transport)
    {
        _transport = transport ?? throw new ArgumentNullException(nameof(transport));
    }

    // Properties
    // ----------------------------------------------------------------------------------------------------------------
    // Indicates whether the master is connected.
    public bool IsConnected { get; private set; }

    // Public Methods
    // ----------------------------------------------------------------------------------------------------------------
    // Opens the transport connection.
    public async Task ConnectAsync(CancellationToken cancellationToken)
    {
        await _transport.OpenAsync(cancellationToken);
        IsConnected = true;
    }

    // Internal Methods
    // ----------------------------------------------------------------------------------------------------------------
    // Closes the transport connection.
    internal async Task CloseAsync(CancellationToken cancellationToken)
    {
        await _transport.CloseAsync(cancellationToken);
        IsConnected = false;
    }
}
```

# 附录B：Naming Convention

## 动词

- Add
- Create
- Delete
- Find
- Generate
- Get
- Load
- Open
- Parse
- Read
- Receive
- Remove
- Save
- Send
- Start
- Stop
- Try
- Update
- Write

## 事件

- Closing
- Closed
- Connecting
- Connected
- DataReceived

## 常用后缀

- Attribute
- Collection
- Dictionary
- EventArgs
- Exception
- Handler
- Options
- Provider
- Service

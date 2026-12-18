# Algorithm 算法学习仓库

个人算法学习与刷题记录，包含 LeetCode、洛谷等平台的题解代码、解题思路、视频讲解链接以及常用算法模板。

## 总导航

| 目录 | 内容 |
| --- | --- |
| [LeetCode](LeetCode/README.md) | Hot 100、剑指 Offer、每日一题 |
| [Luogu](Luogu/README.md) | 按算法分类整理的洛谷题解 |
| [Templates](Templates/README.md) | 常用算法模板 |
| [Notes](Notes/README.md) | 算法学习笔记 |

## 目录结构

```text
Algorithm/
├── README.md
├── .gitignore
├── LeetCode/
│   ├── README.md
│   ├── Hot100/
│   │   ├── README.md
│   │   ├── 01-0001-TwoSum/
│   │   │   ├── solution.cpp
│   │   │   └── README.md
│   │   ├── 02-0049-GroupAnagrams/
│   │   │   ├── solution.cpp
│   │   │   └── README.md
│   │   └── 03-0128-LongestConsecutive/
│   │       ├── solution.cpp
│   │       └── README.md
│   ├── SwordOffer/
│   │   └── README.md
│   └── Daily/
│       └── README.md
├── Luogu/
│   ├── README.md
│   ├── Basics/
│   ├── Mathematics/
│   ├── DataStructures/
│   ├── Search/
│   ├── Greedy/
│   ├── DynamicProgramming/
│   └── Graph/
├── Templates/
│   ├── README.md
│   ├── Sorting/
│   ├── BinarySearch/
│   ├── PrefixSum/
│   ├── UnionFind/
│   ├── Graph/
│   └── DynamicProgramming/
└── Notes/
    └── README.md
```

分类目录内使用 README.md 记录内容，同时让 Git 保留目录。

## 刷题计划

- [ ] 按视频顺序学习 LeetCode Hot 100，同步记录代码和题解。
- [ ] 根据学习进度补充剑指 Offer、每日一题与洛谷题目。
- [ ] 将常用算法整理为模板，将学习心得整理为笔记。

进度以各题单 README 为准；当前题目文件均为待实现的占位模板。

## 目录命名规范

- LeetCode：`视频序号-官方题号-英文题名`，例如 `01-0001-TwoSum`。
- 洛谷：`官方题号-英文题名`，例如 `P1001-APlusB`。
- 每道题目使用独立文件夹，保存 `solution.cpp` 和 `README.md`。
- 多解法可分别命名为 `brute_force.cpp`、`hash_table.cpp` 等，并在题解中说明。

## README 管理规范

| 文件位置 | 主要用途 |
| --- | --- |
| 根目录 | 仓库介绍、刷题计划、总导航 |
| 平台目录 | 平台介绍、题单分类 |
| 题单目录 | 题目列表、刷题进度、代码及视频索引 |
| 题目目录 | 解题思路、复杂度分析、视频链接 |

## Git 管理规范

整个 Algorithm 项目使用同一个 Git 仓库，不在子目录中单独执行 `git init`。
每完成一道题目，提交一次代码和相关题解。

提交信息示例：

- `feat(leetcode): 完成 Hot100 两数之和`
- `feat(luogu): 完成 P1001`
- `docs: 更新刷题进度及视频链接`
- `fix: 修复题解代码`
- `refactor: 优化算法实现`

## 仓库维护原则

- 一个算法总仓库，一个刷题平台对应一个一级目录。
- 一个刷题系列对应一个题单目录，一道题目对应一个独立文件夹。
- 每道题目保存代码和对应的解题笔记。
- 视频存储在视频平台，仓库仅维护视频链接。
- 重复题目优先引用已有题解。
- 所有代码统一通过 VSCode 和 Git 管理。
- 根据实际刷题进度逐步扩展目录。

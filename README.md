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
│   │   ├── 01-0001-TwoSum.cpp
│   │   ├── 01-0001-TwoSum.md
│   │   ├── 02-0049-GroupAnagrams.cpp
│   │   ├── 02-0049-GroupAnagrams.md
│   │   ├── 03-0128-LongestConsecutive.cpp
│   │   └── 03-0128-LongestConsecutive.md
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

平台下按题单分类。每个题单目录使用 `README.md` 维护索引，题目代码和题解直接平铺在题单目录中，不再为单道题目创建子目录。

## 刷题计划

- [ ] 按视频顺序学习 LeetCode Hot 100，同步记录代码和题解。
- [ ] 根据学习进度补充剑指 Offer、每日一题与洛谷题目。
- [ ] 将常用算法整理为模板，将学习心得整理为笔记。

进度以各题单 README 为准；当前题目文件均为待实现的占位模板。

## 目录命名规范

- LeetCode：`视频序号-官方题号-英文题名.扩展名`，例如 `01-0001-TwoSum.cpp` 和 `01-0001-TwoSum.md`。
- 洛谷：`官方题号-英文题名.扩展名`，例如 `P1001-APlusB.cpp` 和 `P1001-APlusB.md`。
- 每道题目最多保存一个同名 `.cpp` 和一个同名 `.md`，直接放在所属题单目录中。
- 如需记录多种解法，统一写在该题的 `.cpp` 和 `.md` 中，避免继续增加文件或目录层级。

## README 管理规范

| 文件位置 | 主要用途 |
| --- | --- |
| 根目录 | 仓库介绍、刷题计划、总导航 |
| 平台目录 | 平台介绍、题单分类 |
| 题单目录的 `README.md` | 题目列表、刷题进度、代码及视频索引 |
| 题目的 `.md` 文件 | 解题思路、复杂度分析、视频链接 |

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
- 一个刷题系列对应一个题单目录，题单目录下不再创建单题子目录。
- 每道题目保存同名代码和解题笔记，使用文件名筛选和配对。
- 视频存储在视频平台，仓库仅维护视频链接。
- 重复题目优先引用已有题解。
- 所有代码统一通过 VSCode 和 Git 管理。
- 根据实际刷题进度逐步扩展目录。

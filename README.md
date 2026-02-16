# 42_botnet

42 School プロジェクト群を管理するメタリポジトリ。IRC ボットプログラムのビルドと、関連サブプロジェクトのクローン・管理を行う。

## Subprojects

| プロジェクト | 概要 |
|---|---|
| [42_irc](https://github.com/k1n4mur4/42_irc) | IRC サーバー実装 (C++98, ft_irc) |
| [42_Inception](https://github.com/k1n4mur4/42_Inception) | Docker を使ったインフラ構築 |

## Requirements

- C++98 対応コンパイラ (c++, g++, clang++ など)
- GNU Make
- Git
- Docker (42_Inception のビルド時のみ)

## Quick Start

```bash
# ビルド (サブプロジェクトも自動クローン)
make

# bot を実行
./bin/bot
./bin/bot --version
```

## Build

```bash
make                        # bot をビルド (サブプロジェクトも自動クローン)
make deps                   # 全サブプロジェクトをクローン
make irc                    # 42_irc のみクローン
make inception              # 42_Inception のみクローン
make update                 # クローン済みリポの git pull
make status                 # 各サブプロジェクトの状態を表示
make clean                  # ビルドオブジェクトを削除
make fclean                 # ビルド成果物 + サブプロジェクトを全削除
make re                     # 全削除後に再ビルド
make info                   # ビルド情報を表示
make help                   # ターゲット一覧を表示
```

### Build Flags

```bash
make QUIET=true             # バナー・ビルド情報を非表示
make VERBOSE=true           # コンパイラコマンドを表示
make BUILD_IRC=false        # 42_irc のビルドをスキップ
make BUILD_INCEPTION=true   # 42_Inception もビルド (Docker 必要)
```

## Project Structure

```
42_botnet/
├── include/        # 公開ヘッダー
│   └── botnet.hpp
├── src/            # C++ ソース
│   ├── main.cpp
│   └── config.h.in
├── bin/            # ビルド成果物 (自動生成)
├── obj/            # 中間ファイル (自動生成)
├── 42_irc/         # サブプロジェクト (自動クローン)
├── 42_Inception/   # サブプロジェクト (自動クローン)
└── Makefile
```

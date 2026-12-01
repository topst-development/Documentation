# TOPST Imager

TOPST D3-G、AI-G、VCP-G ボードに OS またはファームウェアイメージを書き込む TOPST Imager をダウンロードします。

> **現在のバージョン：v0.9.0-b（ベータ）**

## ダウンロード

| OS | アーキテクチャ | ダウンロード | ファイルサイズ |
| --- | --- | --- | --- |
| Windows 10 / 11 | x86_64 | [Windows 用ダウンロード (.zip)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Windows-x64.zip) | 28.4 MB |
| Ubuntu / Debian | amd64 | [Linux 用ダウンロード (.tar.gz)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz) | 52.5 MB |

## Ubuntu PPA からインストール

Ubuntu 22.04 / 24.04 / 26.04 LTS（`amd64`）では、[TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) から TOPST Imager をインストールできます。ターミナルを開き、次のコマンドを実行します。

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

PPA の登録は PC ごとに初回のみ行います。`add-apt-repository` が見つからない場合は、`sudo apt update` と `sudo apt install software-properties-common` を実行してから再試行してください。PPA は Ubuntu 用です。Debian ではダウンロードした `.deb` パッケージをインストールします。

`topst-imager` は **`sudo` を付けずに** 実行します。

## 配布ファイルの内容

- Windows ZIP：インストーラー EXE、`SHA256SUMS.txt`、韓国語・英語の `README.txt`。
- Linux tar.gz：`topst-imager_0.9.0~b_amd64.deb`、`SHA256SUMS.txt`、韓国語・英語の `README.txt`。

インストール前にアーカイブを展開してください。同梱の README または下記のユーザーガイドに従います。

## アーカイブの SHA-256

以下はダウンロードするアーカイブ自体のチェックサムです。同梱の `SHA256SUMS.txt` はアーカイブ内のインストーラー EXE または `.deb` の検証に使用します。

| ファイル | SHA-256 |
| --- | --- |
| `TOPST-Imager-0.9.0-b-Windows-x64.zip` | `8452b6c8de2e36b22ba8059628ca606c4210e13968fa222a29350b24047eeb84` |
| `TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz` | `afb66d6b0dc63b4ce8afce027ad15b2afa72ae9ad21e3b38affb7b23af07a637` |

## インストールと使用方法

[TOPST Imager ユーザーガイド](https://topst.ai/tech/docs?page=Quick+Guide/TOPST+Imager+User+Guide.md)

## GitHub リポジトリ

ソースコードとビルド手順は、[TOPST Imager の GitHub リポジトリ](https://github.com/topst-development/topst-imager)で確認できます。

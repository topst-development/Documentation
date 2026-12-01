# TOPST Imager ユーザーガイド

> **対象バージョン:** このガイドは TOPST Imager **v0.9.0-b（ベータ版）**を対象とします。

> [TOPST Imager ダウンロード](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) | [GitHub リポジトリ](https://github.com/topst-development/topst-imager)

TOPST Imager は TOPST ボードに OS やファームウェアをインストールします。プログラミングや電子工学の知識は不要です。このガイドを開いたまま、画面を一つずつ確認して進めてください。

> **重要:** 書き込みにより、ボードの eMMC に保存されたすべてのデータが消去される場合があります。開始前に必要なファイルをバックアップしてください。

> **スクリーンショットについて:** 赤枠と番号付きの丸は、このガイド専用の注釈です。TOPST Imager には表示されません。画像は Windows と Linux のライトテーマです。ダークテーマでも操作は同じです。

> フラッシング画面の進捗率とポート名は説明用の例です。

## 1. 画面に表示される用語

| 用語 | 簡単な意味 |
| --- | --- |
| Board / Device | イメージをインストールする TOPST 製品です。 |
| Image | OS またはファームウェアを含むファイルです。 |
| Flashing | 選択したイメージをボードに書き込むことです。 |
| Firmware Download Mode / Boot Mode | 書き込み用の特別なボード状態です。 |
| FWDN | TOPST Imager がバックグラウンドで実行するツールです。自分で実行する必要はありません。 |
| COM port | AI-G と VCP-G が使用する USB シリアル接続です。Linux では `/dev/ttyUSB...` または `/dev/ttyACM...` と表示されます。 |
| eMMC | ボード内蔵のストレージです。 |

## 2. 対応ボード

| ボード | カスタムイメージ | 書き込み中に使用する接続 |
| --- | --- | --- |
| TOPST D3-G | `.fai` | ボード電源と FWDN USB Type-C データケーブル |
| TOPST AI-G | `.fai` | ボード電源、FWDN USB Type-C データケーブル、Ethernet ケーブル |
| TOPST VCP-G | `.rom` | ボード電源と FWDN USB Type-C データケーブル |

**データ転送**に対応する USB Type-C ケーブルを使用してください。充電専用ケーブルは使用できません。

## 3. 開始前の準備

- 使用する TOPST ボードと電源アダプター
- USB Type-C データケーブル
- AI-G を使用する場合は Ethernet ケーブル
- 公式イメージを使用する場合はインターネット接続のあるコンピューター
- 圧縮ファイルと展開後のパッケージの両方を保存できる空き容量
- ボード上の重要データのバックアップ

書き込み中は次を守ってください。

- ボードやコンピューターの電源を切らないでください。
- USB や Ethernet ケーブルを抜かないでください。
- TOPST Imager を終了しないでください。
- コンピューターをスリープ状態にしないでください。

## 4. アプリのオプション

メイン画面左下の **アプリオプション** を選択します。

![TOPST Imager のアプリオプション](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20App%20Options.png)

1. **言語：** 選択すると表示がすぐに切り替わり、言語を確認できます。
2. **TOPST Imager ユーザーガイド：** Web ブラウザーでこのガイドを開きます。
3. **コミュニティで質問する：** [TOPST コミュニティ](https://community.topst.ai/)を開きます。
4. **保存：** 選択した言語を保存します。**キャンセル**、`Esc` キー、または画面の外側のクリックでは、オプションを開く前の言語に戻ります。

韓国語、英語、日本語、簡体字中国語、繁体字中国語、タイ語、ドイツ語に対応します。ライト／ダーク表示は OS のテーマに自動で従います。

---

# Windows

## 1. TOPST Imager のインストール

### 1.1 必要な環境

- Windows 10 64 ビット以降
- Windows 11 64 ビット

### 1.2 インストール

1. [TOPST Imager ダウンロード](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md)から Windows 用 ZIP をダウンロードして展開します。
2. インストーラーをダブルクリックします。
3. ようこそ画面でアプリ名とバージョンを確認し、**Next** を選択します。
4. インストール先とデスクトップショートカットの作成有無を選択します。
5. **Install** を選択します。
6. 最後の画面で **Launch TOPST Imager now** を選択して起動します。

既定のインストール先:

```text
%LOCALAPPDATA%\Programs\TOPST Imager
```

インストーラーは韓国語と英語に対応しています。上記のボタン名は英語版の表示です。インストーラーとアプリは通常のユーザー権限で動作します。D3-G の VTC ドライバーをインストールするときに Windows の管理者承認を求めます。既存のインストールが見つかった場合は、案内に従ってアプリを終了し、再インストールしてください。

## 2. ボード、OS、バージョンの選択

### 2.1 ボードの選択

![TOPST ボードの選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20Board%20Selection.png)

1. 手元の製品と一致するボードを選択します。
2. 行が強調表示され **選択済み** と表示されていることを確認し、**次へ** を選択します。

ダブルクリックでも進めます。間違えたら **戻る** で戻って選び直してください。

### 2.2 OS の選択

![公式 OS またはカスタムイメージの選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20OS%20Selection.png)

1. TOPST が提供する OS を選択します。
2. コンピューター上のファイルを使う場合は **カスタムイメージを使用** を選択します。
3. **次へ** を選択するか、選択した行をダブルクリックします。

### 2.3 バージョンの選択

![イメージのバージョンの選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20Version%20Selection.png)

1. 必要なバージョンを選び、説明、リリース日、ダウンロードサイズ、展開後サイズを確認します。
2. **フラッシング** を選択します。

- **ダウンロード** はインターネットから取得する圧縮ファイルのサイズです。
- **必要な最小空き容量** は展開後に必要なディスク容量の目安です。

プロジェクトで特定の版が必要な場合を除き、最新の安定版または推奨版を使用してください。

### 2.4 データ消去の確認

![eMMC 消去警告の確認](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. ボード、イメージ、バックアップを再確認する場合は **キャンセル** を選択します。
2. 選択したボードの eMMC データが消去される可能性を理解した場合のみ **確認** を選択します。

この時点の **キャンセル** ではボードは消去されません。

## 3. Windows で D3-G に書き込む

Windows の D3-G 書き込み設定は 3 ステップです。

### 準備：ハードウェアの接続

1. D3-Gに**5V 5Aの電源アダプター**を接続し、電源を供給します。
2. ボードのFWDN USB Type-CポートとPCを**USB Type-Cデータケーブル**で接続します。

### ステップ 1: VTC ドライバーのインストール

![D3-G VTC ドライバーのインストール](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20D3-G%20Driver%20Installation.png)

1. **ドライバーをインストール** を選択します。
2. Windows の管理者権限要求を承認します。
3. VTC ドライバーのインストールを完了します。
4. TOPST Imager に戻ります。
5. **ドライバーのインストール完了** を選択します。

通常は各 Windows コンピューターで一度だけ必要です。権限要求をキャンセルするとインストールされません。準備ができたら **ドライバーをインストール** を再選択してください。

### ステップ 2: ブートモードとボードの検出

![D3-G のブートモードとボード検出](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. ブートモードのアニメーションの点滅表示に従います。
2. **BOOT** ボタンを押し続けます。
3. **BOOT** ボタンを押したまま **RESET** ボタンを押して離します。
4. **BOOT** ボタンを離します。
5. 状態が自動更新されない場合は **再確認** を選択します。
6. 接続済みになったら **フラッシング開始** を選択します。

Windows デバイスマネージャーの USB コントローラー配下に `Telechips TCCxxxx VTC USB Driver` のような名前で表示される場合があります。

### ステップ 3: 書き込み

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20D3-G%20Flashing.png)

公式イメージでは次の進捗が個別に表示されます。

1. ダウンロード
2. 展開
3. 書き込み

各進捗は 0% から 100% になります。**完了** 画面が出るまで何も外さないでください。

## 4. Windows で AI-G に書き込む

AI-G の書き込み設定は 3 ステップです。

### 準備：ハードウェアの接続

1. AI-Gに**5V 5Aの電源アダプター**を接続し、電源を供給します。
2. ボードのFWDN USB Type-CポートとPCを**USB Type-Cデータケーブル**で接続します。
3. AI-GとPCを**Ethernetケーブル**で直接接続します。

### ステップ 1: Ethernet の設定

**設定前：PCネットワーク設定が必要**

![AI-G の Ethernet アダプターとネットワーク設定](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> 設定前の画面にあるアダプター名と`192.0.2.10/24`は説明用の例です。フラッシング時はAI-Gに接続したアダプターを`192.168.0.8/24`に設定してください。

1. Windows のネットワークアダプター設定（`Win + R` で `ncpa.cpl` を入力）を開き、AI-G に接続した有線アダプターの IPv4 プロパティを開きます。
2. IP アドレスを `192.168.0.8`、サブネットマスクを `255.255.255.0`（プレフィックス `24`）に設定します。管理者から指定がなければゲートウェイと DNS は空欄にします。
3. 設定を適用し、TOPST Imager に戻ります。
4. 対象の有線アダプターを選択し、必要に応じて **更新** を選択します。Wi-Fi は選択しません。
5. **PCネットワーク設定完了** と表示されたら **次へ** を選択します。

TOPST Imager は設定を確認するだけで、IP アドレスの変更や復元は行いません。AI-G の使用後、必要に応じて元のネットワーク設定に手動で戻してください。

**設定後：PCネットワーク設定完了**

![設定後：PCネットワーク設定完了](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### ステップ 2: ブートモードと COM ポート

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 画面のブートモードアニメーションに従います。
2. **BOOT** ボタンを押し続けます。
3. **RESET** ボタンを押して離します。
4. **BOOT** ボタンを離します。
5. AI-G の COM ポートを選択します。
6. 電源、USB Type-C、Ethernet ケーブルを確認します。
7. 書き込みに進みます。

複数ポートがある場合は AI-G の USB を一度抜きます。消えたものが通常 AI-G のポートです。再接続し、ブートモードを繰り返してそのポートを選択します。

### ステップ 3: 書き込み

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20AI-G%20Flashing.png)

100% になり **完了** 画面が出るまで待ちます。

## 5. Windows で VCP-G に書き込む

VCP-G の書き込み設定は 2 ステップです。

### 準備：ハードウェアの接続

1. VCP-Gに**12V 1Aの電源アダプター**を接続し、電源を供給します。
2. ボードのFWDN USB Type-CポートとPCを**USB Type-Cデータケーブル**で接続します。

### ステップ 1: ブートモードと COM ポート

![VCP-G のブートモードと COM ポート選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. アニメーションに従い、**FWDN** を押したまま **RESET** を押して離し、**FWDN** を離します。
2. VCP-G の COM ポートを選択します。
3. 電源と FWDN USB Type-C データケーブルを再確認します。
4. 正しいポートを選択したら **フラッシング開始** を選択します。

### ステップ 2: 書き込み

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20VCP-G%20Flashing.png)

100% になり **完了** 画面が出るまで待ちます。

## 6. Windows でカスタムイメージを使う

### 6.1 カスタムイメージの選択

**D3-G / AI-G (.fai)**

![D3-G と AI-G 用のカスタム FAI イメージ選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![VCP-G 用のカスタム ROM イメージ選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. 正しいボードを先に選択します。
2. OS 画面で **カスタムイメージを使用** を一度クリックします。
3. **次へ** を選択するか **カスタムイメージを使用** をダブルクリックします。
4. ドロップ領域にファイルをドラッグするか参照ボタンを選択します。
5. ファイル名を確認して進みます。

正しい形式を使用してください。

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

ローカルファイルなので **ダウンロード** と **展開** の進捗行は非表示です。ボード別のドライバー、ネットワーク、ブートモード、COM ポート、書き込み手順は同じです。

### 6.2 フラッシング

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. 書き込み完了後

1. **完了** 画面を確認します。
2. アプリが完了を知らせるまで待ちます。
3. ボードの電源を安全に切ります。
4. FWDN を外すか通常使用の配線に戻します。
5. 電源を入れ、新しい OS の起動を確認します。

次の三つを守ってください。

1. ボードとイメージを慎重に選びます。
2. 書き込み中に電源やケーブルを外しません。
3. エラー時は表示項目を上からすべて確認します。

---

# Linux

## 1. TOPST Imager のインストール

### 1.1 必要な環境

対応する Ubuntu/Debian バージョンの <strong>64 ビット Intel/AMD PC（<code>x86_64</code> / <code>amd64</code>）</strong>用パッケージを使用してください。32 ビット x86 と ARM は非対応です。

`.deb` には Qt ランタイム、Linux 用 FWDN と関連ファームウェアが含まれます。Qt SDK や Qt Creator の別途インストールは不要です。必要なシステム依存関係は APT がインストールします。

- 公式パッケージ展開用の `unzip`
- AI-G/VCP-G の一時シリアルアクセス用の `acl`
- 認証用の `pkexec`（旧パッケージ構成では `policykit-1`）
- D3-G USB アクセス用の `udev`
- `libxcb-cursor0` など、パッケージが必要とするシステムライブラリー

PC のローカル GUI デスクトップにログインしてください。D3-G の自動 USB アクセスにはアクティブなデスクトップセッションが必要で、SSH ログインだけでは権限が付与されません。AI-G/VCP-G の一時アクセス認証にはシステム認証エージェントも必要です。

TOPST Imager は通常のユーザーとして実行します。管理者権限はパッケージのインストールと、必要な場合の AI-G/VCP-G 一時シリアルアクセスに使用します。

### 1.2 インストール

**Ubuntu PPA からインストール**

Ubuntu 22.04 / 24.04 / 26.04 LTS（`amd64`）では、[TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) から TOPST Imager をインストールできます。ターミナルを開き、次のコマンドを実行します。

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

PPA の登録は PC ごとに初回のみ行います。`add-apt-repository` が見つからない場合は、`sudo apt update` と `sudo apt install software-properties-common` を実行してから再試行してください。PPA は Ubuntu 用です。Debian ではダウンロードした `.deb` パッケージをインストールします。

**ダウンロードしたパッケージからインストール**

利用する OS に対応した公式 `.deb` パッケージを使用します。**v0.9.0-b** の Debian バージョンは **`0.9.0~b`**、ファイル名は `topst-imager_0.9.0~b_amd64.deb` です。

[TOPST Imager ダウンロード](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md)から Linux 用 tar.gz をダウンロードして展開します。展開したフォルダーでターミナルを開き、次のコマンドを実行します。

```bash
sha256sum -c SHA256SUMS.txt
sudo apt update
sudo apt install ./topst-imager_0.9.0~b_amd64.deb
topst-imager
```

最後の `topst-imager` コマンドは **`sudo` を付けずに** 実行します。アプリメニューからも TOPST Imager を起動できます。

パッケージはアプリを `/opt/topst-imager`、起動コマンドを `/usr/bin` に配置し、D3-G 用 USB アクセスルールをインストールして再読み込みします。インストール後、ローカルデスクトップにログインした状態で USB を接続し直してください。

ダウンロードページの Linux tar.gz には `.deb` インストールパッケージ、README、チェックサムファイルが含まれます。展開後に `.deb` をインストールすると、Qt ランタイムと D3-G udev ルールもインストールされます。

## 2. ボード、OS、バージョンの選択

### 2.1 ボードの選択

![TOPST ボードの選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20Board%20Selection.png)

1. 手元の製品と一致するボードを選択します。
2. 行が強調表示され **選択済み** と表示されていることを確認し、**次へ** を選択します。

ダブルクリックでも進めます。間違えたら **戻る** で戻って選び直してください。

### 2.2 OS の選択

![公式 OS またはカスタムイメージの選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20OS%20Selection.png)

1. TOPST が提供する OS を選択します。
2. コンピューター上のファイルを使う場合は **カスタムイメージを使用** を選択します。
3. **次へ** を選択するか、選択した行をダブルクリックします。

### 2.3 バージョンの選択

![イメージのバージョンの選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20Version%20Selection.png)

1. 必要なバージョンを選び、説明、リリース日、ダウンロードサイズ、展開後サイズを確認します。
2. **フラッシング** を選択します。

- **ダウンロード** はインターネットから取得する圧縮ファイルのサイズです。
- **必要な最小空き容量** は展開後に必要なディスク容量の目安です。

プロジェクトで特定の版が必要な場合を除き、最新の安定版または推奨版を使用してください。

### 2.4 データ消去の確認

![eMMC 消去警告の確認](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. ボード、イメージ、バックアップを再確認する場合は **キャンセル** を選択します。
2. 選択したボードの eMMC データが消去される可能性を理解した場合のみ **確認** を選択します。

この時点の **キャンセル** ではボードは消去されません。

## 3. Linux で D3-G に書き込む

Windows VTC ドライバー画面がないため、設定は 2 ステップです。

### 準備：ハードウェアの接続

PC のローカルデスクトップにログインし、D3-G を 1 台だけ接続します。

1. D3-Gに**5V 5Aの電源アダプター**を接続し、電源を供給します。
2. ボードのFWDN USB Type-CポートとPCを**USB Type-Cデータケーブル**で接続します。

### ステップ 1: ブートモードとボード検出

![Linux の D3-G ブートモードとボード検出](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. **BOOT** を押したまま **RESET** を押して離し、その後 **BOOT** を離します。
2. 必要なら **再確認** を選択します。
3. ボードが検出され、**フラッシング開始** が有効になったら選択します。

`.deb` は D3-G FWDN USB（`140e:b201`）用の udev ルールをインストールします。OS は FWDN 中の USB 再認識も含め、接続のたびにアクティブなローカルデスクトップユーザーへ読み書き権限を付与します。**D3-G に一時アクセス権設定ボタンはありません。** 権限はアプリの一時シリアル ACL ではなく、デスクトップセッションと USB 接続により管理されます。

開始ボタンが無効のままなら USB を接続し直し、ブートモードに入り直して **再確認** を選択します。改善しなければ最新の公式 `.deb` を再インストールし、PC のデスクトップにログインしているか確認してください。アプリを `sudo` で起動しないでください。

### ステップ 2: 書き込み

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20D3-G%20Flashing.png)

ダウンロード、展開、書き込みの完了を待ちます。カスタム `.fai` では書き込み進捗のみ表示します。

個別の進捗が 100% でも全 FWDN 処理が終わったとは限りません。**完了** 画面まで待ってください。

## 4. Linux で AI-G に書き込む

設定は 3 ステップです。

### 準備：ハードウェアの接続

1. AI-Gに**5V 5Aの電源アダプター**を接続し、電源を供給します。
2. ボードのFWDN USB Type-CポートとPCを**USB Type-Cデータケーブル**で接続します。
3. AI-GとPCを**Ethernetケーブル**で直接接続します。

### ステップ 1: Ethernet の設定

**設定前：PCネットワーク設定が必要**

![Linux の AI-G Ethernet 設定](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> 設定前の画面にあるアダプター名と`192.0.2.10/24`は説明用の例です。フラッシング時はAI-Gに接続したアダプターを`192.168.0.8/24`に設定してください。

アドレスは自動変更されません。Linux のネットワーク設定で指定します。

1. **設定 → ネットワーク**を開きます。
2. AI-G に接続した有線接続を開きます。
3. IPv4 を**手動**にします。
4. アドレス: `192.168.0.8`
5. ネットマスク: `255.255.255.0`、またはプレフィックス長 `24`
6. 管理者の別の指示がなければゲートウェイと DNS は空欄にします。
7. 適用し、有線接続を再接続して TOPST Imager に戻ります。

TOPST Imager に戻り、AI-G に接続した有線アダプターを選択します。必要なら **更新** を押し、ネットワーク設定完了後に **次へ** を選択してください。アプリは使用後の設定復元を行いません。

**設定後：PCネットワーク設定完了**

![設定後：PCネットワーク設定完了](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### ステップ 2: ブートモード、COM ポート、一時アクセス

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. アニメーションに従い、**BOOT** を押したまま **RESET** を押して離し、**BOOT** を離します。
2. `/dev/ttyUSB0` や `/dev/ttyACM0` などの AI-G ポートを選択します。
3. **一時アクセスを許可** が表示された場合に選択し、システム認証を承認します。
4. ポートの読み書き権限とネットワーク準備が確認できたら **フラッシング開始** を選択します。

権限ボタンは現在のユーザーに読み書き権限がない場合だけ表示され、`600` など特定の数値を基準にしていません。アクセス可能なポートでは追加認証は不要です。

一時アクセスは現在のユーザーと選択したシリアル機器に限定され、FWDN の完了・失敗・キャンセル、または設定画面から離れると解除されます。`dialout` への恒久的な追加は不要です。認証をキャンセルした場合や失敗した場合はエラー案内に従って再試行してください。

### ステップ 3: 書き込み

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20AI-G%20Flashing.png)

**完了** 画面を待ちます。

## 5. Linux で VCP-G に書き込む

Windows と同様、設定は 2 ステップです。

### 準備：ハードウェアの接続

1. VCP-Gに**12V 1Aの電源アダプター**を接続し、電源を供給します。
2. ボードのFWDN USB Type-CポートとPCを**USB Type-Cデータケーブル**で接続します。

### ステップ 1: ブートモード、COM ポート、一時アクセス

![Linux の VCP-G ブートモード、COM ポート、一時アクセス](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 案内に従い、**FWDN** を押したまま **RESET** を押して離し、**FWDN** を離します。
2. `/dev/ttyUSB0` や `/dev/ttyACM0` などの VCP-G ポートを選択します。
3. **一時アクセスを許可** が表示されたら選択し、認証を承認します。読み書き可能なポートでは不要です。
4. アクセス可能になったら **フラッシング開始** を選択します。

AI-G と同様、現在のユーザーと選択したシリアル機器だけに権限を付与し、FWDN 終了時または設定画面から離れると解除します。

### ステップ 2: 書き込み

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20VCP-G%20Flashing.png)

100% になり **完了** 画面が出るまで待ちます。カスタム `.rom` は書き込み進捗のみ表示します。

## 6. Linux でカスタムイメージを使う

### 6.1 カスタムイメージの選択

**D3-G / AI-G (.fai)**

![D3-G と AI-G 用のカスタム FAI イメージ選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![VCP-G 用のカスタム ROM イメージ選択](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. 正しいボードを先に選択します。
2. OS 画面で **カスタムイメージを使用** を一度クリックします。
3. **次へ** を選択するか **カスタムイメージを使用** をダブルクリックします。
4. ドロップ領域にファイルをドラッグするか参照ボタンを選択します。
5. ファイル名を確認して進みます。

正しい形式を使用してください。

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

ローカルファイルなので **ダウンロード** と **展開** の進捗行は非表示です。ボード別のドライバー、ネットワーク、ブートモード、COM ポート、書き込み手順は同じです。

### 6.2 フラッシング

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/jp/Linux/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. 書き込み完了後

1. **完了** 画面を確認します。
2. アプリが完了を知らせるまで待ちます。
3. ボードの電源を安全に切ります。
4. FWDN を外すか通常使用の配線に戻します。
5. 電源を入れ、新しい OS の起動を確認します。

次の三つを守ってください。

1. ボードとイメージを慎重に選びます。
2. 書き込み中に電源やケーブルを外しません。
3. エラー時は表示項目を上からすべて確認します。

---

# トラブルシューティングと参考情報

## 1. ダウンロード、再試行、一時ファイル

公式イメージでは次のように動作します。

1. 一時作業フォルダーを作成します。
2. ZIP パッケージをダウンロードします。
3. 一時フォルダーに展開します。
4. ボード別の FWDN 実行ファイルを起動します。
5. 書き込み成功またはキャンセル後、一時的な取得・展開データを削除します。

通信が切れた場合はアプリを開いたままネットワークを再接続してください。自動再試行し、サーバーが対応していれば途中から再開します。状態は選択したアプリ言語で表示されます。

復旧可能な一部の書き込みエラーでは準備済みパッケージを一時保持するため、再取得せず案内された設定に戻れます。

ダウンロードエラーに **再試行** が表示されたら、接続を復旧して選択してください。サーバーが対応していれば途中から再開できます。

## 2. エラーウィンドウが表示された場合

既知の FWDN エラーは直ちに表示されます。3 秒のカウントダウンがあればメッセージを読んでください。終了後、必要な復旧手順に戻ります。項目を確認して **確認** を選択します。

### D3-G 接続エラー

次を確認します。

1. 電源接続
2. FWDN USB Type-C ケーブル
3. Firmware Download Mode への移行

D3-G のブートモード手順に戻ります。

### Linux での D3-G USB アクセスエラー

`LIBUSB_ERROR_ACCESS` または `Failed to open USB Port` が表示されたら USB を接続し直し、Firmware Download Mode に入り直して **再確認** を選択します。最新の公式 `.deb` がインストール済みで、アクティブなローカルデスクトップセッションを利用しているか確認してください。接続表示だけでは USB 権限は保証されません。D3-G は 1 台だけ接続し、アプリは通常のユーザーで実行します。

### AI-G 接続／同期エラー

次を確認します。

1. 電源接続
2. Firmware Download Mode への移行
3. 正しい COM ポート

`Failed open port` なら FWDN USB Type-C と選択ポートを確認します。`TCP Socket Open Fail` なら Ethernet ケーブル、アダプター、`192.168.0.8/24` 設定を確認します。

### VCP-G 接続エラー

次を確認します。

1. 電源接続
2. Firmware Download Mode への移行
3. 正しい COM ポート

`GetLastError : 22` なら FWDN USB Type-C 接続を確認します。

### COM ポートがない

1. 電源を確認します。
2. USB データケーブルを再接続します。
3. Firmware Download Mode を繰り返します。
4. 一覧を更新します。

Linux では先にポートを選択し、一時アクセス権設定ボタンが表示された場合だけ使用します。認証が始まらない場合は `pkexec`、`setfacl` とシステム認証エージェントを確認してください。

### 書き込みが完全に失敗した場合

`Failed to write in eFlash` または `Failed FWDN` なら案内に従って最初の設定からやり直します。書き込み動作中はボードを外さないでください。

## 3. ログファイル

問い合わせ時はエラー全文、ボード名、イメージのバージョン、OS、ログを添えてください。

エラー画面の **詳細をコピー** でエラー情報をコピーし、**ログフォルダーを開く** で保存先を開けます。問い合わせにはアプリのバージョン（**v0.9.0-b**）、OS のバージョンとログも添えてください。

Windows のログ:

```text
%LOCALAPPDATA%\Telechips\TOPST Imager\logs\topst-imager.log
```

Linux の標準的なログ:

```text
~/.local/share/Telechips/TOPST Imager/logs/topst-imager.log
```

**アプリオプション → コミュニティで質問する** または [TOPST コミュニティ](https://community.topst.ai/)で相談できます。

# Charybdis 4x6 (Liatris) Vial ファームウェア

Bastard Keyboards の **Charybdis 4x6（Elite-C ホルダー 2.1 版）** のコントローラーを、**splitkb Liatris（RP2040）** に交換したときに使っている Vial 用ファームウェアと、その設定ファイルです。

キー配置は、ブラウザで開ける **[Vial（https://vial.rocks/）](https://vial.rocks/)** からいつでも変更できます。ファームウェアを作り直す必要はありません。

---

## 対象のハードウェア

| 項目 | 内容 |
|---|---|
| キーボード | Charybdis 4x6（Elite-C ホルダー 2.1） |
| コントローラー | splitkb Liatris ×2（左右とも） |
| Liatris の Vcc ジャンパー | **左右とも 3.6V 側**に切り替え済み |
| 左右をつなぐケーブル | 3.5mm TRS／TRRS ケーブル |
| トラックボール | 右側（PMW3360） |
| USB を挿す側 | **左側** |

> **注意**：左右の Liatris の Vcc ジャンパーは、**必ず同じ設定**にしてください。片方が 5V、もう片方が 3.6V のままつなぐと、3.6V 側のコントローラーが壊れるおそれがあります。

---

## ファイル

| ファイル | 内容 |
|---|---|
| `charybdis_4x6_liatris_vial.uf2` | 左右共通のファームウェア（左右両方に書き込みます） |
| `vial_liatris/` | ビルドに使った keymap フォルダ（`keymap.c`・`config.h`・`rules.mk`・`vial.json` など） |
| `20261229.vil` | Vial の設定ファイル（キー配置のバックアップ） |

---

## このファームウェアの特徴

公式の Charybdis 4x6（Elite-C 版）の設定をもとに、次の変更を加えています。

- **Liatris（RP2040）用に変換**（`CONVERT_TO=liatris`）
- **トラックボールを RP2040 で動かす設定**（SPI0 を有効化）
- **USB を左側に挿して使う設定**
  - 左右どちらがパソコンとつながっているかを、USB の電源ではなく「実際に USB 通信できたかどうか」で判断します（`SPLIT_USB_DETECT`）。TRS ケーブルから電源をもらっている右側が、自分も USB につながっていると勘違いするのを防ぐためです。
- **マウスボタンを押し続けられるように修正**（ドラッグ操作ができます）
- **ドラッグスクロールの上下をマウスホイールと同じ向きに変更**
- **8 レイヤーまで使える設定**

---

## 書き込み方法

1. **TRS ケーブルを外し**、片側だけを USB でパソコンにつなぎます。
2. Liatris を書き込みモードにします（下のどれか）。
   - Liatris の **Boot ボタンを押しながら** USB を挿す
   - **左側**：一番左上のキー（Esc）を押しながら USB を挿す
   - **右側**：一番右上のキーを押しながら USB を挿す
   - ホルダーの**リセットボタンを素早く 2 回**押す
3. パソコンに **「RPI-RP2」** というドライブが表示されたら、`charybdis_4x6_liatris_vial.uf2` をドラッグします。自動で再起動すれば完了です。
4. **反対側も同じように**書き込みます。

> 新しいファームウェアを書き込むと、Vial で変更した設定は消えて初期状態に戻ります。書き込む前に Vial で **「File → Save current layout」** を実行し、設定を保存しておいてください。

---

## つなぎ方（大事）

必ず次の順番でつないでください。

1. **USB を抜いた状態で**、TRS ケーブルで左右をつなぐ
2. 最後に **左側に USB** をつなぐ
3. 2 秒ほど待ってから使う（左右の判定に少し時間がかかります）

> **USB を挿したまま TRS ケーブルを抜き差ししないでください。** 抜き差しの途中で接点が一瞬ショートし、コントローラーを壊す原因になります。

---

## キー配置の変更（Vial）

キー配置やマクロは、**[https://vial.rocks/](https://vial.rocks/)** で調整してください。

1. キーボードを左側の USB でつなぐ
2. **Chrome または Edge** で [https://vial.rocks/](https://vial.rocks/) を開く（Vial のアプリでも可）
3. 自動でキーボードが認識されるので、「Keymap」タブで変更したいキーをクリックし、下の一覧から新しいキーを選ぶ
4. 変更は**その場でキーボード本体に保存**されます

### 設定ファイルの読み込み・保存
- 保存：**File → Save current layout**
- 読み込み：**File → Load saved layout**（このリポジトリの `.vil` ファイルを読み込めば、同じ配置にできます）

### ロック解除
マクロなど一部の設定を変えるときは、ロック解除を求められます。画面の指示が出たら、**左手の一番左上の 2 つのキー（Esc と その右隣）**を押し続けてください。

### Charybdis 専用キー
Vial の「User」タブに、トラックボール用の専用キーがあります。

| キー | 動作 |
|---|---|
| DPI+ / DPI- | 通常時のカーソル速度を上げる／下げる |
| Snp+ / Snp- | スナイピング（精密操作）時の速度を上げる／下げる |
| Snp / SnpT | 押している間／押すたびに、スナイピングモード |
| Drg / DrgT | 押している間／押すたびに、ドラッグスクロール（トラックボールでスクロール） |

### 日本語（JIS）配列で記号を入れるとき
パソコン側が日本語キーボード（JIS）設定の場合、Vial の「Any」に次のように入力すると、記号が正しく入力されます。

| 記号 | キーコード | 記号 | キーコード |
|---|---|---|---|
| ! | `LSFT(KC_1)` | [ | `KC_RBRACKET` |
| " | `LSFT(KC_2)` | ] | `KC_NONUS_HASH` |
| # | `LSFT(KC_3)` | { | `LSFT(KC_RBRACKET)` |
| $ | `LSFT(KC_4)` | } | `LSFT(KC_NONUS_HASH)` |
| % | `LSFT(KC_5)` | @ | `KC_LBRACKET` |
| & | `LSFT(KC_6)` | ` | `LSFT(KC_LBRACKET)` |
| ' | `LSFT(KC_7)` | : | `KC_QUOTE` |
| ( | `LSFT(KC_8)` | * | `LSFT(KC_QUOTE)` |
| ) | `LSFT(KC_9)` | ; | `KC_SCOLON` |
| = | `LSFT(KC_MINUS)` | + | `LSFT(KC_SCOLON)` |
| ^ | `KC_EQUAL` | < | `LSFT(KC_COMMA)` |
| ~ | `LSFT(KC_EQUAL)` | > | `LSFT(KC_DOT)` |
| \| | `LSFT(KC_JYEN)` | ? | `LSFT(KC_SLASH)` |
| _ | `LSFT(KC_RO)` | ¥ | `KC_JYEN` |

---

## 自分でビルドする場合

[vial-qmk](https://github.com/vial-kb/vial-qmk) を使います。

1. `vial_liatris` フォルダを、vial-qmk の `keyboards/bastardkb/charybdis/4x6/keymaps/` に置きます。
2. `keyboards/bastardkb/charybdis/4x6/v2/elitec/keyboard.json` に次の 1 行を追加します（これがないと Liatris 用に変換されません）。
   ```json
   "pin_compatible": "elite_c",
   ```
3. 次のコマンドでビルドします。
   ```sh
   make bastardkb/charybdis/4x6/v2/elitec:vial_liatris CONVERT_TO=liatris
   ```
4. `bastardkb_charybdis_4x6_v2_elitec_vial_liatris_liatris.uf2` ができます。

---

## うまく動かないとき

| 症状 | 確認すること |
|---|---|
| 右側だけ動かない | つなぐ順番（TRS → 左に USB）、TRS ケーブルが奥まで刺さっているか |
| トラックボールが動かない | 右側だけを USB でつないでいないか（右側単独ではトラックボールは動きません） |
| 一部のキーだけ反応しない | Vial の「Matrix tester」で反応を確認し、反応しない行・列の配線を確認 |
| テンキーで数字が入らない | テンキー専用キー（`KC_P1` など）は NumLock がオフだと数字になりません。普通の数字キー（`KC_1` など）を使ってください |

---

## ライセンス

このファームウェアは [QMK Firmware](https://github.com/qmk/qmk_firmware) と [vial-qmk](https://github.com/vial-kb/vial-qmk) をもとにしており、**GPL-2.0-or-later** に従います。

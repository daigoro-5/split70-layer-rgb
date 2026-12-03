# Epomaker Split70 — レイヤーごとにLEDの色を変えるキーマップ

コミュニティフォーク [SRGBmods/EpomakerQMK](https://github.com/SRGBmods/EpomakerQMK) の
`epomaker/split70` 用キーマップです。キー配列は公式のdefaultと同じで、レイヤーごとのLED色の処理を足しています。

| レイヤー | 内容 | 初期設定の色 |
|---|---|---|
| 0 `_BL`  | Windows 通常 | いつものエフェクト（VIAで設定したもの） |
| 1 `_FL`  | Windows Fn   | シアン |
| 2 `_MBL` | Mac 通常     | いつものエフェクト |
| 3 `_MFL` | Mac Fn       | オレンジ |

- 明るさは Fn + ↑/↓ で設定した明るさに従います。
- Caps Lock・バッテリー・接続状態の表示はそのまま上に重なります。
- 左右どちらも同じ色になります（左右間でレイヤー状態が同期されます）。

## 色を変える

`keymaps/layer_rgb/keymap.c` の `layer_colors` を書き換えます。

```c
[_FL]  = {true,  128, 255}, // {塗るか, 色相, 彩度}
```

色相の目安：0=赤、21=オレンジ、43=黄、85=緑、128=シアン、170=青、191=紫、213=マゼンタ。
`false` にすると、そのレイヤーは通常のエフェクトのままになります。

LEDの赤と緑の順番は `keymaps/layer_rgb/config.h` で直しています。
元のファームはVIAで緑を選ぶと赤く光りましたが、このキーマップでは見たとおりの色で光ります。

## ビルド（GitHub Actions）

PCにビルド環境がなくても、GitHub上でビルドできます。

1. GitHubで新しいリポジトリを作り、このフォルダの中身（`.github` を含む）をpushします。
2. Actionsタブの **Build Split70 firmware** が自動で走ります。
3. 終わったら、実行結果の Artifacts から `split70-layer-rgb-firmware` をダウンロードします。中身は `epomaker_split70_layer_rgb.bin` です。

ローカルでビルドする場合は、QMK MSYSを入れてEpomakerQMKをcloneし、
このキーマップを `keyboards/epomaker/split70/keymaps/layer_rgb` にコピーして、次を実行します。

```
make epomaker/split70:layer_rgb
```

## 書き込み（左右それぞれ、同じ .bin）

[QMK Toolbox](https://github.com/qmk/qmk_toolbox/releases) で .bin を選んでから、各半分をDFUモードにして Flash します。
**PCにつなぐキーボードは1台だけにしてください。書き込み中はキーに触らないでください。**

- **左（ノブ側）：** ケーブルをすべて抜き、ESCを押しながらUSB-Cを挿します。
- **右（矢印キー側）：** 次の手順で書き込みます。
  1. ALTとFNのキーキャップを外し、その間のスイッチを下に倒す
  2. 右スペースのキーキャップとスイッチを外し、基板の穴をピンセットでショートさせながらUSB-Cを挿す
  3. 書き込み後、スイッチを上に戻す
  - このファームを一度入れたあとは、「7」を押しながら挿すだけでDFUに入れます（スイッチを下に倒すのは毎回必要）。
- 書き込み後は Fn + Backspace（EE_CLR）を3秒長押しして設定をリセットし、VIAで配列を確認してください。

## 注意

- 非公式フォークを元にしています。スリープやバッテリーの挙動が公式ファームと違う可能性があります。
- 書き込む前に、Epomaker公式のファームウェアを手元に用意しておいてください（戻すとき用）。
- VIAは従来どおりEpomakerのSplit70用JSONで使えます。VIAで変えるのはキー配列だけで、レイヤーの色はこのファイルで決まります。

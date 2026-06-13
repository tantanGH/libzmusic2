# libzmusic2
ZMUSIC V2 Function Call C Bridge Library for elf2x68k

elf2x68k環境向けのZMUSIC V2のファンクションコールラッパーCライブラリです。

ZMUSIC V2のファンクションコールに準じた以下の関数が利用可能です。
本来はもっと多くのファンクションコールがサポートされていますが、自分がよく使うものだけに限定されています。

```
#include <zmusic2.h>

int32_t zmusic_m_init();
int32_t zmusic_m_stat();
int32_t zmusic_m_stop();
int32_t zmusic_m_stop_track(int32_t track);
int32_t zmusic_m_cont();
int32_t zmusic_play_cnv_data(void* addr, uint32_t size);
int32_t zmusic_se_play(int32_t track, void* addr);
int32_t zmusic_fade_out(int32_t speed);
```

また、ZMUSICの常駐確認およびバージョンチェックを行う関数も利用可能です。
```
int32_t zmusic_isavailable();
int32_t zmusic_get_version();
```


使う時は、サブモジュールとして組み込むのが簡単です。例えばプロジェクト直下にて以下を実行します。

```
git submodule add https://github.com/tantanGH/libzmusic2.git libs/libzmusic2
```

以下のようなツリーとなります。

```
my_app/
├── .git/
├── .gitmodules
├── libs/
│   └── libzmusic2/
│       ├── include/zmusic2.h
│       └── lib/libzmusic2.a
└── src/
    ├── main.c
    └── Makefile
```

ヘッダー検索パスとライブラリ検索パスをMakefile内で
```
-I../libs/libzmusic2/include
-L../libs/libzmusic2/lib
```
のように指定し、`-lzmusic2` でリンクできます。
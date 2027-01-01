*This project has been created as part of the 42 curriculum by muhammek.*

# Description (Açıklama)

`printf` fonksiyonu karakterleri, stringleri, sayıları ve pointer adreslerini biçimlendirilmiş şekilde ekrana çıktı olarak gösteren bir fonksiyondur.

`ft_printf`, 42 müfredatında yer alan ve `printf` fonksiyonunun temel özelliklerini yeniden yazdığım bir projedir. Projenin amacı, değişken sayıda argüman alan (variadic) fonksiyonların nasıl çalıştığını öğrenmektir. `putnbr` ve `putstr` gibi her veri türü için ayrı bir fonksiyon çağırmak yerine; karakter, string, sayı ve pointer adreslerini tek bir çağrıda yazdırmayı sağlar.

Örneğin ekrana `Yaş: 20` yazdırmak için:

```c
// putstr ve putnbr ile
ft_putstr_fd("Yaş: ", 1);
ft_putnbr_fd(20, 1);
ft_putchar_fd('\n', 1);

// ft_printf ile
ft_printf("Yaş: %d\n", 20);
```

İlk yöntemde her veri türü için ayrı bir fonksiyon çağırmak gerekirken, `ft_printf` metni ve sayıyı tek çağrıda yazdırır. Bunu metnin içindeki `%d` gibi ifadeleri sıradaki argümanla değiştirerek yapar. Fonksiyon, orijinal `printf` gibi, yazdırdığı toplam karakter sayısını döndürür.

Proje derlendiğinde `libftprintf.a` isimli kütüphane oluşur. Böylece `ft_printf` fonksiyonu başka projelerde de kullanılabilir.

`ft_printf` fonksiyonunun desteklediği dönüşümler:

- `%c`: Tek bir karakter yazdırır.
- `%s`: Bir string yazdırır.
- `%p`: `void *` pointer argümanını onaltılık (hexadecimal) biçimde yazdırır.
- `%d`: Ondalık (10 tabanında) bir tam sayı yazdırır.
- `%i`: 10 tabanında bir tam sayı yazdırır. `printf`'te `%d` ile aynı şekilde çalışır.
- `%u`: İşaretsiz (unsigned) ondalık (10 tabanında) bir tam sayı yazdırır.
- `%x`: Bir sayıyı onaltılık (16 tabanında) küçük harfli biçimde yazdırır.
- `%X`: Bir sayıyı onaltılık (16 tabanında) büyük harfli biçimde yazdırır.
- `%%`: Bir yüzde işareti yazdırır.

# Instructions (Kullanım Talimatları)

Depoyu klonlayıp `make` komutunu çalıştırın:

```bash
git clone [REPOSITORY_URL] ft_printf
cd ft_printf
```

Makefile önce `libft` klasörünü, sonra `ft_printf` dosyalarını derler. İkisi ana dizindeki `libftprintf.a` kütüphanesinde birleştirilir.

2. Makefile komutları

- `make`: Kütüphaneyi derler.
- `make clean`: Nesne dosyalarını (`.o`) siler.
- `make fclean`: Nesne dosyalarını, `libft.a` ve `libftprintf.a` dosyalarını siler.
- `make re`: Her şeyi silip projeyi baştan derler.

# Algorithm and Data Structure (Algoritma ve Veri Yapısı)

`ft_printf` fonksiyonu verilen metni baştan sona karakter karakter gezer ve normal karakterleri olduğu gibi yazdırır. `%` karakterini gördüğünde sonraki harfe bakar, o harf hangi dönüşüme aitse ilgili fonksiyonu çağırır ve sonucu ekrana yazdırır. Sonra metnin kalanını gezmeye devam eder.

`%u`, `%x`, `%X` ve `%p` için sayıyı tabanına (10 veya 16) bölerek basamaklarını buldum ve `malloc` ile ayırdığım `pm` (pointer malloc) adındaki `char` dizisine sondan başa doğru yazdım. Bölme işleminde önce son basamak çıktığı için diziyi sondan doldurdum. Sayının kaç basamaklı olduğu önceden belli olmadığından önce basamakları sayıp o kadar yer ayırdım. Yazdırma bitince bu alanı aynı fonksiyonda `free` ile serbest bıraktım. `malloc` başarısız olursa fonksiyon bir şey yazdırmadan 0 döndürür. `%d` ve `%i` için ise negatif sayıları da çevirebilen, libft'teki `ft_itoa` fonksiyonunu kullandım.

Kaç argüman geleceği önceden belli olmadığı için `va_list` türünde `box` adında bir değişken oluşturdum. `va_start` ile argümanları okumaya hazırladım ve `box`'ın adresini `ft_f_check` fonksiyonuna gönderdim. Adresini göndermemin sebebi, orada okunan argümandan sonra `ft_printf`'in de sıradaki argümandan devam etmesidir. Bu fonksiyon, dönüşüme uygun türü `va_arg` ile okur; örneğin `%d` için `int`, `%s` için `char *`. Okuma bitince `va_end` ile kapattım.

# Resources (Kaynaklar)

- [C11 standart taslağı, N1570](https://www.open-std.org/jtc1/sc22/wg14/www/docs/n1570.pdf) (bölüm 6.5.2.2: argümanların tip yükseltmesi, bölüm 7.16: `<stdarg.h>`)

`char` ve `short` argümanlarının `int`'e yükseltilmesi

- [Derleyici char ve short'u nasıl int yapıyor?](https://claude.ai/artifact/XztizMJM4VLVtyC5qMceqq) (Clang kaynak kodu üzerinden Türkçe, etkileşimli anlatım)

`va_list`, `va_start`, `va_arg` ve `va_end`

- [man 3 stdarg](https://man7.org/linux/man-pages/man3/stdarg.3.html)

`va_list` yapısı

- [TinyCC: tccdefs.h, 196-203](https://github.com/TinyCC/tinycc/blob/ec246b34fea6d0ff5851f954194a9cfa392067ce/include/tccdefs.h#L196-L203) (struct'ın C ile yazılmış hali)
- [Clang: ASTContext.cpp, 10605-10657](https://github.com/llvm/llvm-project/blob/55439dfae4e450ebf04a21898cdaff7a7ae6efa1/clang/lib/AST/ASTContext.cpp#L10605-L10657) (`CreateX86_64ABIBuiltinVaListDecl`)

`va_arg` nasıl çalışıyor

- [TinyCC: va_list.c, 30-62](https://github.com/TinyCC/tinycc/blob/ec246b34fea6d0ff5851f954194a9cfa392067ce/lib/va_list.c#L30-L62) (`__va_arg`: argümanı register'dan veya stack'ten alma)
- [Clang: X86.cpp, 3378-3393](https://github.com/llvm/llvm-project/blob/55439dfae4e450ebf04a21898cdaff7a7ae6efa1/clang/lib/CodeGen/Targets/X86.cpp#L3378-L3393) (`EmitVAArg`: `gp_offset` kontrolü)

# AI Usage (Yapay Zeka Kullanımı)

Kod: Kodun sonda kalan `%` ve geçersiz dönüşümler gibi özel durumlarda nasıl davrandığını sordum, geçersiz dönüşümlerle ilgili kısmı aldığım cevaplardan sonra kendim değiştirdim.

Makefile: Kuralların yapısını yapay zekadan aldığım örneklerle kurdum. Denemelerimdeki hataları da yapay zeka yardımıyla düzelttim.

Test: `ft_printf`'in çıktısını orijinal `printf` ile karşılaştıran testleri yapay zekaya yaptırdım. `"ab%"` ifadesinin macOS'ta 2, Ubuntu'da -1 döndürdüğünü ve bunun tanımsız davranış olduğunu ise ana eğitimden arkadaşım Demir (`hademirk`) ile tartışırken fark ettim. Ayrıca 42'deki trainer'ım Yusuf Balkan'ın (`ybalkan`) hazırladığı `ft_printf` testlerini, onun önerisiyle kendi bilgisayarımda çalıştırarak kodumu kontrol ettim.

Git: `libft` klasörünün içindeki `.git` yüzünden dosyaların ana repoya eklenmediğini yapay zeka sayesinde fark edip düzelttim.

Slayt: Kaynaklardaki "Derleyici char ve short'u nasıl int yapıyor?" sayfasını yapay zekaya hazırlattım. Bayt sırasıyla ilgili soruları sorup test edilmesini istedim.

README: Bölümlerin düzenini, metinlerin büyük kısmını ve kaynak listesini yapay zeka ile hazırladım. Bazı kısımları kendim yazıp yapay zekaya düzelttirdim.

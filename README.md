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

Proje derlendiğinde `libftprintf.a` isimli statik bir kütüphane oluşur. Böylece `ft_printf` fonksiyonu başka projelerde de kullanılabilir.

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

1. Projeyi derleme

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

Kaç argüman geleceği önceden belli olmadığı için `va_list` türünde `box` adında bir değişken oluşturdum. `va_start` ile argümanları okumaya hazırladım ve `box`'ın adresini `ft_f_check` fonksiyonuna gönderdim. Bu fonksiyon, dönüşüme uygun türü `va_arg` ile okur; örneğin `%d` için `int`, `%s` için `char *`. Okuma bitince `va_end` ile kapattım.

`%u`, `%x`, `%X` ve `%p` için sayıyı tabanına (10 veya 16) bölerek basamaklarını buldum ve `malloc` ile ayırdığım `pm` adındaki `char` dizisine sondan başa doğru yazdım. `%d` ve `%i` için ise libft'teki `ft_itoa` fonksiyonunu kullandım.

# Resources (Kaynaklar)

`char` argümanının `int` olarak okunması

- [cppreference: Implicit conversions](https://en.cppreference.com/w/c/language/conversion) ("Default argument promotions" kısmı)
- [Clang: SemaExpr.cpp](https://github.com/llvm/llvm-project/blob/main/clang/lib/Sema/SemaExpr.cpp) (`DefaultArgumentPromotion`)
- [C11 standart taslağı, N1570](https://www.open-std.org/jtc1/sc22/wg14/www/docs/n1570.pdf) (bölüm 6.5.2.2)

`va_list`, `va_start`, `va_arg` ve `va_end`

- [man 3 stdarg](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [Clang: __stdarg_va_arg.h](https://github.com/llvm/llvm-project/blob/main/clang/lib/Headers/__stdarg_va_arg.h)

`va_list` yapısı ve derleyicinin çalışması

- [Clang: ASTContext.cpp](https://github.com/llvm/llvm-project/blob/main/clang/lib/AST/ASTContext.cpp) (`CreateX86_64ABIBuiltinVaListDecl`)
- [Clang: X86.cpp](https://github.com/llvm/llvm-project/blob/main/clang/lib/CodeGen/Targets/X86.cpp) (`EmitVAArg`)

`cp` ve `ar` komutları

- [man 1 cp](https://man7.org/linux/man-pages/man1/cp.1.html)
- [GNU ar belgesi](https://sourceware.org/binutils/docs/binutils/ar.html)

# AI Usage (Yapay Zekâ Kullanımı)

Kod: Kodun sonda kalan `%` ve geçersiz dönüşümler gibi özel durumlarda nasıl davrandığını sordum, geçersiz dönüşümlerle ilgili kısmı aldığım cevaplardan sonra kendim değiştirdim.

Makefile: Kuralların yapısını yapay zekadan aldığım örneklerle kurdum. Denemelerimdeki hataları da yapay zekâ yardımıyla düzelttim.

Test: `ft_printf`'in çıktısını orijinal `printf` ile karşılaştıran testleri yapay zekaya yaptırdım. Örneğin `"ab%"` ifadesinin macOS'ta 2, Ubuntu'da -1 döndürdüğünü ve bunun tanımsız davranış olduğunu bu şekilde gördüm. Ayrıca 42'deki trainer'ım Yusuf Balkan'ın hazırladığı `ft_printf` testlerini kendi bilgisayarımda çalıştırarak kodumu kontrol ettim. 

Git: `libft` klasörünün içindeki `.git` yüzünden dosyaların ana repoya eklenmediğini yapay zeka sayesinde fark edip düzelttim.

README: Bölümlerin düzenini, metinlerin büyük kısmını ve kaynak listesini yapay zekâ ile hazırladım. Bazı kısımları kendim yazıp yapay zekâya düzelttirdim.

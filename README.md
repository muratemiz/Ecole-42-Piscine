# 42 İstanbul — Piscine

<p align="left">
  <img src="https://img.shields.io/badge/42-Istanbul-000000?style=for-the-badge&logo=42&logoColor=white" />
  <img src="https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white" />
  <img src="https://img.shields.io/badge/Shell-Bash-4EAA25?style=for-the-badge&logo=gnubash&logoColor=white" />
  <img src="https://img.shields.io/badge/Status-Completed-success?style=for-the-badge" />
</p>

42 İstanbul Piscine (havuz) eğitimi boyunca tamamlanan C ve Shell projeleri. Piscine; algoritma, pointer, bellek yönetimi ve Unix gibi temel programlama kavramlarını yoğun tempoda öğretmektedir.

---

## 📁 Modüller

| Modül | Konu | Egzersiz Sayısı |
|-------|------|:---------------:|
| [SHELL00](#shell00) | Temel Unix komutları ve Git | 7 |
| [C00](#c00) | Değişkenler, döngüler, koşullar | 8 |
| [C01](#c01) | Pointer'lar ve diziler | 9 |
| [C02](#c02) | String fonksiyonları | 10 |
| [C03](#c03) | String karşılaştırma ve birleştirme | 5 |
| [C04](#c04) | Sayı ve string dönüşümleri | 5 |
| [C05](#c05) | Özyineleme (Recursion) | 8 |
| [C06](#c06) | argc / argv | 3 |
| [C07](#c07) | Dinamik bellek (malloc) | 4 |
| [RUSH00](#rush00) | Hafta sonu grup projesi | 1 |

---

## 📌 Modül Detayları

### SHELL00
Temel Unix komutları, dosya izinleri ve Git kullanımı.

| Egzersiz | Açıklama |
|----------|----------|
| ex00 | `z` — Özel dosya izni ayarı |
| ex01 | `testShell00.tar` — Tar arşivi |
| ex02 | `exo2.tar` — Belirli yapıda dosya/klasör |
| ex03 | `id_rsa_pub` — SSH public key |
| ex04 | `midLS` — `ls -la` çıktısı |
| ex05 | `git_commit.sh` — Git commit mesajları |
| ex06 | `git_ignore.sh` — `.gitignore` yapılandırması |

### C00
C diline giriş: değişkenler, döngüler ve koşul yapıları.

| Egzersiz | Fonksiyon | Açıklama |
|----------|-----------|----------|
| ex00 | `ft_putchar` | Tek karakter yazar |
| ex01 | `ft_print_alphabet` | a'dan z'ye alfabeyi yazar |
| ex02 | `ft_print_reverse_alphabet` | z'den a'ya yazar |
| ex03 | `ft_print_numbers` | 0'dan 9'a rakamları yazar |
| ex04 | `ft_is_negative` | Sayı negatifse 'N', değilse 'P' yazar |
| ex05 | `ft_print_comb` | Artan sıralı 3 haneli kombinasyonları yazar |
| ex06 | `ft_printcomb2` | İki basamaklı kombinasyonları yazar |
| ex07 | `ft_putnbr` | int türünde sayı yazar |

### C01
Pointer mantığı ve temel dizi işlemleri.

| Egzersiz | Fonksiyon | Açıklama |
|----------|-----------|----------|
| ex00 | `ft_ft` | Pointer ile değer atar (42) |
| ex01 | `ft_ultimate_ft` | Çok katmanlı pointer zinciri |
| ex02 | `ft_swap` | İki int değeri takas eder |
| ex03 | `ft_div_mod` | Bölüm ve kalan hesaplar |
| ex04 | `ft_ultimate_div_mod` | Pointer ile div/mod |
| ex05 | `ft_putstr` | String yazar |
| ex06 | `ft_strlen` | String uzunluğu döndürür |
| ex07 | `ft_rev_int_tab` | Int dizisini tersine çevirir |
| ex08 | `ft_sort_int_tab` | Int dizisini sıralar |

### C02
String kopyalama, kontrol ve dönüştürme fonksiyonları.

| Egzersiz | Fonksiyon | Açıklama |
|----------|-----------|----------|
| ex00 | `ft_strcpy` | String kopyalar |
| ex01 | `ft_strncpy` | n karakter kopyalar |
| ex02 | `ft_str_is_alpha` | Tüm karakterler harf mi? |
| ex03 | `ft_str_is_numeric` | Tüm karakterler rakam mı? |
| ex04 | `ft_str_is_lowercase` | Tüm karakterler küçük harf mi? |
| ex05 | `ft_str_is_uppercase` | Tüm karakterler büyük harf mi? |
| ex06 | `ft_str_is_printable` | Tüm karakterler yazdırılabilir mi? |
| ex07 | `ft_strupcase` | String büyük harfe çevirir |
| ex08 | `ft_strlowcase` | String küçük harfe çevirir |
| ex09 | `ft_strcapitalize` | Her kelimenin ilk harfini büyük yapar |

### C03
String karşılaştırma ve birleştirme.

| Egzersiz | Fonksiyon | Açıklama |
|----------|-----------|----------|
| ex00 | `ft_strcmp` | İki string karşılaştırır |
| ex01 | `ft_strncmp` | İlk n karakteri karşılaştırır |
| ex02 | `ft_strcat` | String birleştirir |
| ex03 | `ft_strncat` | n karakter birleştirir |
| ex04 | `ft_strstr` | String içinde string arar |

### C04
Sayı ve string dönüşüm fonksiyonları.

| Egzersiz | Fonksiyon | Açıklama |
|----------|-----------|----------|
| ex00 | `ft_strlen` | String uzunluğu |
| ex01 | `ft_putstr` | String yazar |
| ex02 | `ft_putnbr` | int sayı yazar |
| ex03 | `ft_atoi` | String'i int'e çevirir |
| ex04 | `ft_putnbr_base` | Sayıyı istenilen tabanda yazar |

### C05
Özyinelemeli (recursive) ve iteratif algoritmalar.

| Egzersiz | Fonksiyon | Açıklama |
|----------|-----------|----------|
| ex00 | `ft_iterative_factorial` | Döngüyle faktöriyel |
| ex01 | `ft_recursive_factorial` | Özyinelemeyle faktöriyel |
| ex02 | `ft_iterative_power` | Döngüyle üs alma |
| ex03 | `ft_recursive_power` | Özyinelemeyle üs alma |
| ex04 | `ft_fibonacci` | Fibonacci sayısı |
| ex05 | `ft_sqrt` | Tam kareköküç |
| ex06 | `ft_is_prime` | Asal sayı kontrolü |
| ex07 | `ft_find_next_prime` | Sonraki asal sayıyı bulur |

### C06
Komut satırı argümanları (argc/argv).

| Egzersiz | Fonksiyon | Açıklama |
|----------|-----------|----------|
| ex00 | `ft_print_program_name` | Program adını yazar |
| ex01 | `ft_print_params` | Tüm parametreleri yazar |
| ex02 | `ft_rev_params` | Parametreleri ters sırada yazar |

### C07
Dinamik bellek yönetimi (`malloc`).

| Egzersiz | Fonksiyon | Açıklama |
|----------|-----------|----------|
| ex00 | `ft_strdup` | String'i heap'te kopyalar |
| ex01 | `ft_range` | min-max arası int dizisi oluşturur |
| ex02 | `ft_ultimate_range` | Pointer ile range, boyut döndürür |
| ex03 | `ft_strjoin` | String dizisini ayraçla birleştirir |

### RUSH00
Hafta sonu boyunca tamamlanan grup projesi. Belirli kurallara göre rakamları yazan program.

---

## 🚀 Derleme

```bash
# Tek dosya derle
cc -Wall -Wextra -Werror ft_fonksiyon.c -o program

# Çalıştır
./program
```

---

## 📄 Lisans

Bu projeler 42 İstanbul Piscine eğitimi kapsamında geliştirilmiştir. © 2024 [Murat Temiz](https://murattemiz.com)

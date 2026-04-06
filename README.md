# 🔢 Numerical Analysis: Root-Finding Methods

Bu proje, **Sayısal Analiz** dersi kapsamında geliştirilen, doğrusal olmayan denklemlerin köklerini (f(x) = 0 noktalarını) bulmak için kullanılan iteratif algoritmaların uygulamasını içerir.

---

## 📌 Proje Hakkında

Analitik yollarla çözülmesi zor veya imkansız olan matematiksel fonksiyonların köklerini yaklaşık olarak hesaplamak için kullanılan temel nümerik yöntemler bu projede bir araya getirilmiştir. 

### Uygulanan Yöntemler:

* **Bisection Method (İkiye Bölme):** Verilen aralığı sürekli ikiye bölerek köke yaklaşan güvenilir bir yöntem.
* **False Position Method (Regula Falsi):** Kiriş yöntemi kullanarak kökü daralan bir aralıkta arayan teknik.
* **Newton-Raphson Method:** Fonksiyonun türevini kullanarak çok daha hızlı (kuadratik) yakınsayan yöntem.
* **Secant Method (Kiriş):** Türev hesaplaması gerektirmeden Newton yöntemine benzer bir yaklaşım sunan teknik.

---

## 🏗 Algoritma Mantığı

Sayısal yöntemlerde temel mantık, belirli bir hata payı ($\epsilon$) dahilinde gerçek köke en yakın değeri bulana kadar iterasyon yapmaktır.



Her iterasyonda mutlak hata veya bağıl hata hesaplanarak durma koşulu kontrol edilir.

---

## 🚀 Başlangıç

Projeyi yerel bilgisayarınızda çalıştırmak için aşağıdaki adımları izleyebilirsiniz.

### Gereksinimler

* C/C++ Derleyicisi (GCC, Clang veya MSVC)
* Git (Opsiyonel)

### Kurulum ve Çalıştırma

1. **Depoyu Klonlayın:**
```bash
git clone [https://github.com/EKaptanE/Numerical-Analysis-Homework-1-Root-Finding-Methods.git](https://github.com/EKaptanE/Numerical-Analysis-Homework-1-Root-Finding-Methods.git)
cd Numerical-Analysis-Homework-1-Root-Finding-Methods
```
2. **Derleyin:**
```bash
g++ main.cpp -o numerical_methods
```
3. **Çalıştırın:**
```bash
./numerical_methods
```

## 🛠 Kullanım Örneği (C++)
Program içerisinde bir fonksiyon tanımlayıp (örneğin f(x) = x^3 - x - 2) seçtiğiniz yöntemle kökünü bulabilirsiniz.

```cpp
#include <iostream>
#include <cmath>
#include "RootFinding.h"

// Çözülecek fonksiyon
double f(double x) {
    return pow(x, 3) - x - 2;
}

int main() {
    double epsilon = 0.0001; // Hata toleransı
    double root;

    // Bisection yöntemi ile kök bulma
    root = bisection(f, 1, 2, epsilon);
    
    std::cout << "Hesaplanan Kok: " << root << std::endl;
    
    return 0;
}
```

---

**Geliştirici:** [EKaptanE](https://www.google.com/search?q=https://github.com/EKaptanE)

---

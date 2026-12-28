# Bài 2 (Phần 1): Thuật toán Quick Sort

**Thành viên thực hiện:** TV3 — `[Trương Tấn Kiệt]`  
**Phân công:** Ý tưởng chia để trị, giả mã Quick Sort, hệ thức truy hồi tổng quát, phân tích Best Case & Worst Case.

---

## 1. Ý tưởng Chia để trị (Divide and Conquer)

Quick Sort là thuật toán sắp xếp dựa trên chiến lược **chia để trị**, hoạt động trực tiếp trên mảng (in-place) theo 3 bước:

1. **Chia (Divide):** Chọn một phần tử làm **chốt (pivot)**. Sắp xếp lại mảng con `A[low..high]` sao cho:
   - Tất cả các phần tử nhỏ hơn hoặc bằng `pivot` nằm ở bên trái.
   - Tất cả các phần tử lớn hơn `pivot` nằm ở bên phải.
   - Sau bước này, `pivot` nằm đúng vị trí cuối cùng của nó trong mảng đã sắp xếp (gọi là chỉ số `p`).
2. **Trị (Conquer):** Gọi đệ quy thuật toán Quick Sort để sắp xếp hai mảng con độc lập:
   - Mảng con trái: `A[low..p-1]`
   - Mảng con phải: `A[p+1..high]`
3. **Tổng hợp (Combine):** Không cần thực hiện thêm bước trộn nào vì các phần tử đã được sắp xếp đúng vị trí ngay trên mảng gốc.

---

## 2. Giả mã Quick Sort

Trong toàn bộ bài làm này, nhóm thống nhất sử dụng **lược đồ phân hoạch Lomuto (Lomuto Partition Scheme)** với phần tử chốt là phần tử cuối cùng của mảng con (`pivot = A[high]`).

### 2.1. Hàm `Partition` (Lomuto)

```text
PARTITION(A, low, high)
    pivot ← A[high]           // Chọn phần tử cuối làm chốt
    i ← low - 1               // Chỉ số của phần tử cuối cùng <= pivot

    for j ← low to high - 1 do
        if A[j] ≤ pivot then
            i ← i + 1
            swap A[i] and A[j]

    swap A[i + 1] and A[high] // Đưa pivot về đúng vị trí
    return i + 1              // Trả về vị trí mới của pivot
```

- **Độ phức tạp của `PARTITION`:** Vòng lặp `for` duyệt qua đúng `high - low` phần tử, mỗi bước tốn thời gian $O(1)$. Với mảng con kích thước $n = high - low + 1$, hàm `PARTITION` luôn chạy trong thời gian tuyến tính $\Theta(n)$ (số phép so sánh là $n - 1$).

### 2.2. Hàm `QuickSort`

```text
QUICKSORT(A, low, high)
    if low < high then
        p ← PARTITION(A, low, high)
        QUICKSORT(A, low, p - 1)   // Sắp xếp mảng con bên trái
        QUICKSORT(A, p + 1, high)  // Sắp xếp mảng con bên phải
```

- **Điều kiện dừng:** Khi `low >= high` (mảng con có 0 hoặc 1 phần tử), mảng con mặc nhiên đã có thứ tự.

---

## 3. Hệ thức truy hồi tổng quát

Gọi $T(n)$ là thời gian chạy của thuật toán Quick Sort trên mảng có $n$ phần tử.

Sau khi gọi `PARTITION(A, low, high)` với chi phí $\Theta(n) = cn$ (trong đó $c > 0$ là hằng số), mảng được chia thành hai mảng con:
- Mảng con bên trái có $k$ phần tử (với $0 \le k \le n - 1$).
- Mảng con bên phải có $n - 1 - k$ phần tử.
- Phần tử chốt chiếm $1$ vị trí cố định.

Hệ thức truy hồi tổng quát của Quick Sort là:

$$T(n) = T(k) + T(n - 1 - k) + \Theta(n)$$

Với điều kiện cơ sở: $T(0) = \Theta(1)$ và $T(1) = \Theta(1)$.

---

## 4. Phân tích trường hợp tốt nhất (Best Case)

### 4.1. Điều kiện xảy ra và hệ thức truy hồi
Trường hợp tốt nhất xảy ra khi ở mọi lần phân hoạch, `pivot` luôn chia mảng thành hai phần con **cân bằng nhất có thể** (mỗi phần có kích thước xấp xỉ $\frac{n}{2}$):

$$T(n) = 2T\left(\frac{n}{2}\right) + \Theta(n)$$

*(Chính xác hơn là $T(\lfloor \frac{n-1}{2} \rfloor) + T(\lceil \frac{n-1}{2} \rceil) + cn$, nhưng khi phân tích tiệm cận ta sử dụng dạng $2T(n/2) + cn$ để áp dụng chuẩn các định lý.)*

### 4.2. Chứng minh bằng Định lý Thợ (Master Theorem)
Xét dạng $T(n) = aT\left(\frac{n}{b}\right) + f(n)$ với:
- $a = 2$
- $b = 2$
- $f(n) = \Theta(n)$

Ta tính:
$$n^{\log_b a} = n^{\log_2 2} = n^1 = n$$

So sánh $f(n)$ với $n^{\log_b a}$:
$$f(n) = \Theta(n) = \Theta\left(n^{\log_2 2}\right)$$

Rơi vào **Trường hợp 2 của Định lý Thợ** ($f(n) = \Theta(n^{\log_b a})$), suy ra:

$$T(n) = \Theta(n \log n)$$

### 4.3. Kiểm chứng bằng Phương pháp Cây đệ quy
Giả sử chi phí mỗi mức là $cn$:
- **Mức 0:** 1 nút kích thước $n$ $\rightarrow$ chi phí: $cn$.
- **Mức 1:** 2 nút kích thước $n/2$ $\rightarrow$ tổng chi phí: $2 \cdot c(n/2) = cn$.
- **Mức 2:** 4 nút kích thước $n/4$ $\rightarrow$ tổng chi phí: $4 \cdot c(n/4) = cn$.
- ...
- **Mức $i$:** $2^i$ nút kích thước $n/2^i$ $\rightarrow$ tổng chi phí: $2^i \cdot c(n/2^i) = cn$.
- Cây dừng khi kích thước nút bằng $1$, tức $\frac{n}{2^h} = 1 \Rightarrow h = \log_2 n$.

Tổng chi phí trên toàn bộ cây (gồm $\log_2 n + 1$ mức):

$$T(n) = cn \cdot (\log_2 n + 1) = \Theta(n \log n) \implies O(n \log n)$$

---

## 5. Phân tích trường hợp xấu nhất (Worst Case)

### 5.1. Điều kiện xảy ra và hệ thức truy hồi
Với Lomuto Partition (chọn phần tử cuối làm chốt), trường hợp xấu nhất xảy ra khi mảng **đã được sắp xếp tăng dần, giảm dần, hoặc toàn bộ phần tử bằng nhau**. Khi đó, `pivot` luôn rơi vào một đầu mút của mảng, tạo ra sự phân chia mất cân bằng tối đa: một mảng con có $k = 0$ phần tử và mảng con còn lại có $n - 1$ phần tử.

Hệ thức truy hồi trở thành:

$$T(n) = T(n - 1) + T(0) + cn = T(n - 1) + cn + d$$

Để đơn giản hóa tiệm cận, bỏ qua hằng số $d$ của $T(0)$:

$$T(n) = T(n - 1) + cn$$

### 5.2. Chứng minh bằng Phương pháp Khai triển truy hồi (Iteration / Expansion)
Ta khai triển liên tiếp hệ thức truy hồi:

$$\begin{aligned}
T(n) &= T(n - 1) + cn \\
     &= [T(n - 2) + c(n - 1)] + cn \\
     &= T(n - 2) + c(n - 1) + cn \\
     &= T(n - 3) + c(n - 2) + c(n - 1) + cn \\
     &\;\;\vdots \\
     &= T(1) + c \sum_{i=2}^{n} i
\end{aligned}$$

Áp dụng công thức tổng cấp số cộng $\sum_{i=1}^{n} i = \frac{n(n+1)}{2}$:

$$T(n) = T(1) + c\left(\frac{n(n+1)}{2} - 1\right) = \frac{c}{2}n^2 + \frac{c}{2}n + (T(1) - c)$$

Khi $n \to \infty$, bậc cao nhất là $n^2$. Do đó:

$$T(n) = \Theta(n^2) \implies O(n^2)$$

*(Lưu ý: Trong trường hợp xấu nhất, chiều cao của cây đệ quy là $n$ mức thay vì $\log_2 n$ mức, chi phí các mức giảm dần $cn, c(n-1), \dots, 2c, c$, dẫn đến tổng chi phí tỉ lệ với $n^2$.)*
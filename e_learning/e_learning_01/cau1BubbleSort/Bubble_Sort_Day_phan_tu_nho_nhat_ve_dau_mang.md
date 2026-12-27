# Bubble Sort — Đẩy phần tử nhỏ nhất về đầu mảng

**Quy ước:** mảng `A[0..n-1]`, sắp xếp tăng dần, n = 5, mảng mẫu `A = [5, 3, 8, 4, 2]`.

---

## 1. Giả mã

```
BUBBLE-SORT-MIN-FRONT(A, n)
  for i = 0 to n - 2                      // vòng ngoài
      for j = n - 1 downto i + 1          // vòng trong
          if A[j] < A[j - 1]              // so sánh cặp liền kề
              swap(A[j], A[j - 1])        // đổi chỗ nếu nghịch thế
```

Cơ chế: vòng trong quét **từ cuối mảng về đầu đoạn chưa sort**, so sánh và đổi chỗ từng cặp liền kề `(A[j-1], A[j])`. Sau một lượt quét đầy đủ, phần tử nhỏ nhất của đoạn `A[i..n-1]` được “sủi” dần sang trái và dừng lại ở vị trí `i`.

---

## 2. Loop Invariant — Vòng ngoài (biến `i`)

**Ý tưởng trực giác:** Chia mảng làm hai phần theo vị trí `i`: phần đầu `A[0..i-1]` đã làm xong — chứa đúng những phần tử nhỏ nhất, đã sắp xếp; phần sau `A[i..n-1]` là phần còn lại, chưa sắp xếp. Mỗi vòng lặp ngoài lấy phần tử nhỏ nhất của phần sau và chuyển nó sang phần đầu.

**Phát biểu invariant:** Trước mỗi lần lặp của vòng ngoài ứng với giá trị `i` (0 ≤ i ≤ n-1):

1. Đã sắp xếp: `A[0..i-1]` tăng dần.
2. Đúng nội dung: `A[0..i-1]` chính là `i` phần tử nhỏ nhất của mảng gốc.
3. Đúng vị trí: mọi phần tử của `A[0..i-1]` ≤ mọi phần tử của `A[i..n-1]`.
4. Không mất dữ liệu: `A[0..n-1]` luôn là một hoán vị của mảng gốc.

Ba điều đầu nói rằng phần đầu mảng đã xong và đúng; điều thứ tư đảm bảo thuật toán chỉ tráo đổi vị trí chứ không làm mất phần tử nào.

#### 1. Khởi tạo (i = 0)

Trước vòng lặp đầu tiên, `i = 0` nên đoạn `A[0..i-1]` là đoạn rỗng.

- (1), (2), (3) đúng hiển nhiên vì không có phần tử nào để kiểm tra.
- (4) đúng vì `A` chưa bị thay đổi gì — nó chính là mảng gốc.

#### 2. Duy trì (từ `i` sang `i + 1`)

Giả sử cả 4 điều trên đúng ngay trước vòng lặp thứ `i` (với `i < n - 1`). Gọi `S = A[i..n-1]` là đoạn chưa xong tại thời điểm đó.

Bước 1 — Vòng trong làm gì? Theo invariant của vòng trong (chứng minh ở Mục 3), sau khi vòng trong chạy xong:

- phần tử nhỏ nhất của `S` được chuyển về vị trí `i`: `A[i] = min(S)`.
- các phần tử còn lại của `S` (trừ phần tử nhỏ nhất) nằm ở `A[i+1..n-1]`, chỉ bị xáo trộn vị trí nội bộ, không bị mất.

Bước 2 — Kiểm tra lại 4 điều kiện cho `i + 1`:

- Không mất dữ liệu: vòng trong chỉ hoán đổi vị trí trong `A[i..n-1]`, không đụng đến `A[0..i-1]`, nên toàn mảng vẫn là hoán vị của mảng gốc.
- Đã sắp xếp: theo giả thiết, mọi phần tử của `A[0..i-1] ≤` mọi phần tử của `S`; mà `A[i] ∈ S`, nên `A[0..i-1] ≤ A[i]`. Vì `A[0..i-1]` vốn đã tăng dần, thêm `A[i]` vào cuối (lớn hơn hoặc bằng mọi phần tử trước nó) vẫn giữ nguyên thứ tự tăng dần cho `A[0..i]`.
- Đúng nội dung: `A[i]` là phần tử nhỏ nhất còn lại trong `S`, tức là phần tử nhỏ thứ (i+1) của mảng gốc. Cộng với `i` phần tử nhỏ nhất đã có ở `A[0..i-1]`, đoạn `A[0..i]` đúng là `i+1` phần tử nhỏ nhất.
- Đúng vị trí: mọi phần tử còn lại trong `S` (sau khi bỏ `min(S)`) đều ≥ `min(S) = A[i]`; kết hợp với `A[0..i-1] ≤ A[i]` ở trên, suy ra `A[0..i] ≤` mọi phần tử của `A[i+1..n-1]`.

→ Cả 4 điều kiện đúng cho `i + 1`. Vậy invariant được bảo toàn qua mỗi vòng lặp.

#### 3. Kết thúc

Vòng ngoài dừng khi `i = n - 1`. Áp dụng invariant tại thời điểm này:

- `A[0..n-2]` đã tăng dần và là `n-1` phần tử nhỏ nhất,
- `A[0..n-2] ≤ A[n-1]` (vì `A[i..n-1]` lúc này chỉ còn đúng 1 phần tử),
- toàn mảng vẫn là hoán vị của mảng gốc.

Ghép lại: `A[0..n-1]` tăng dần toàn bộ, và là hoán vị của mảng gốc. Đây chính là tính đúng đắn (correctness) của thuật toán.

---

## 3. Loop Invariant — Vòng trong (biến `j`, với `i` cố định)

Gọi `S = A[i..n-1]` là trạng thái đoạn mảng ngay **trước khi vòng trong bắt đầu**. Với mỗi `k` sao cho `i ≤ k ≤ n-1`, ký hiệu `min(S_{≥k})` = giá trị nhỏ nhất trong các phần tử (ban đầu) nằm ở vị trí `≥ k`.

**Phát biểu:** Trước mỗi lần lặp với giá trị `j` (vòng trong chạy `j = n-1, n-2, …, i+1`):

> `A[j] = min(S_{≥j})`

### 2. Khởi tạo

Tại `j = n-1` (lần lặp đầu tiên): đoạn `{j, …, n-1}` chỉ có một phần tử `A[n-1]` → `min(S_{≥n-1}) = A[n-1]` → đúng hiển nhiên.

### 2. Duy trì

Giả sử trước lượt `j`, `A[j] = min(S_{≥j})`. Lượt này so sánh `A[j-1]` với `A[j]`:

- **Nếu `A[j] < A[j-1]`** (nghịch thế): swap → giá trị mới tại vị trí `j-1` = giá trị cũ tại `j` = `min(S_{≥j})`.
- **Nếu `A[j] ≥ A[j-1]`:** không swap → giá trị tại `j-1` vẫn là `A[j-1]`, mà `A[j-1] ≤ A[j] = min(S_{≥j})` nên `A[j-1] = min({A[j-1]} ∪ S_{≥j}) = min(S_{≥j-1})`.

Cả hai trường hợp đều cho: sau bước này, giá trị tại vị trí `j-1` bằng `min(S_{≥j-1})`. Biến điều khiển giảm xuống `j-1` → invariant đúng cho lượt lặp kế tiếp.

### 3. Kết thúc

Vòng trong dừng sau khi thực hiện xong lượt `j = i+1`. Áp dụng invariant ngay sau lượt đó (với chỉ số mới `j-1 = i`):

> **`A[i] = min(S_{≥i}) = min(S)`**

Đây chính là kết quả được dùng làm tiền đề trong bước Maintenance của vòng ngoài (mục 2.2).

---

## 4. Chứng minh tính dừng (Halting)

Cả hai vòng lặp là `for`-loop với **biên cố định**, không phụ thuộc giá trị dữ liệu:

- **Vòng trong** (ứng với `i` cho trước): biến `j` giảm nghiêm ngặt 1 đơn vị mỗi lượt, từ `n-1` xuống `i+1` → chạy đúng `n-1-i` lượt (dãy nguyên giảm, chặn dưới bởi `i` ⟹ hữu hạn).
- **Vòng ngoài:** biến `i` tăng nghiêm ngặt 1 đơn vị mỗi lượt, từ `0` đến `n-2` → chạy đúng `n-1` lượt (dãy nguyên tăng, chặn trên bởi `n-2` ⟹ hữu hạn).

**Giải thích công thức:** số phép so sánh ở vòng ngoài ứng với mỗi giá trị `i` là `n - 1 - i` (chính là độ dài của vòng trong). Cộng dồn qua mọi `i` từ `0` đến `n-2`:

- Khi `i = 0`: so sánh `n-1` lần.
- Khi `i = 1`: so sánh `n-2` lần.
- …
- Khi `i = n-2`: so sánh `1` lần.

Tổng cộng là dãy số nguyên liên tiếp `(n-1) + (n-2) + … + 2 + 1`, áp dụng công thức Gauss cho tổng `1` đến `n-1`:

```latex
\sum_{i=0}^{n-2}(n-1-i) = \sum_{k=1}^{n-1} k = \frac{(n-1)\,n}{2}
```

(đặt `k = n-1-i`: khi `i` chạy từ `0` đến `n-2` thì `k` chạy từ `n-1` xuống `1`, nên hai tổng bằng nhau.)

Kiểm chứng với `n = 5`: tổng `= 4+3+2+1 = 10 = 5·4/2`, đúng bằng số dòng trong bảng chạy tay ở Mục 5.

Đây là hằng số hữu hạn với mọi `n` cố định, không phụ thuộc giá trị phần tử trong mảng (thuật toán không có cờ thoát sớm). Vậy thuật toán luôn dừng sau đúng `Θ(n²)` bước so sánh, với mọi mảng đầu vào.

#### Trường hợp tốt nhất, xấu nhất, trung bình

Vì bản thuật toán này không có cờ dừng sớm (không kiểm tra “đã sắp xếp xong chưa” sau mỗi vòng ngoài), số phép so sánh luôn cố định ở mọi trường hợp đầu vào — chỉ có số phép swap là thay đổi:

| Trường hợp | Mảng ví dụ | Số phép so sánh | Số phép swap | Độ phức tạp thời gian |
| --- | --- | --- | --- | --- |
| Tốt nhất | `[1,2,3,4,5]` (đã sắp xếp sẵn) | n(n-1)/2 | 0 | Θ(n²) |
| Xấu nhất | `[5,4,3,2,1]` (sắp xếp ngược hoàn toàn) | n(n-1)/2 | n(n-1)/2 | Θ(n²) |
| Trung bình | hoán vị ngẫu nhiên | n(n-1)/2 | ≈ n(n-1)/4 | Θ(n²) |

Giải thích từng trường hợp:

- Tốt nhất: dù mảng đã đúng thứ tự, vòng trong vẫn so sánh đủ `n-1-i` cặp ở mỗi vòng ngoài vì không có cờ `swapped` để thoát sớm — chỉ là không cặp nào nghịch thế nên không có swap. Thời gian chạy vẫn là Θ(n²), dù số thao tác ghi bộ nhớ bằng 0.
- Xấu nhất: mảng nghịch thế hoàn toàn khiến mọi cặp liền kề được so sánh đều dẫn đến swap, nên số swap bằng đúng số so sánh, `n(n-1)/2`.
- Trung bình: với một hoán vị ngẫu nhiên đều, xác suất một cặp bất kỳ đang nghịch thế là `1/2`, nên kỳ vọng số swap xấp xỉ một nửa số so sánh, tức `n(n-1)/4`.

**Lưu ý quan trọng:** vì không kiểm tra dừng sớm, số phép so sánh luôn đúng bằng `n(n-1)/2` ở cả ba trường hợp — đây là điểm khác với bản Bubble Sort có cờ `swapped`, nơi trường hợp tốt nhất chỉ cần `Θ(n)` phép so sánh (một lượt quét không có swap nào thì dừng ngay).

---

## 5. Chạy tay từng bước — `A = [5, 3, 8, 4, 2]` (n = 5)

| i | j | So sánh `(A[j-1], A[j])` | Nghịch thế? | Swap? | Mảng sau bước |
| --- | --- | --- | --- | --- | --- |
| 0 | 4 | (4, 2) | Có | Có | \[5, 3, 8, **2**, 4\] |
| 0 | 3 | (8, 2) | Có | Có | \[5, 3, **2**, 8, 4\] |
| 0 | 2 | (3, 2) | Có | Có | \[5, **2**, 3, 8, 4\] |
| 0 | 1 | (5, 2) | Có | Có | \[**2**, 5, 3, 8, 4\] |
| 1 | 4 | (8, 4) | Có | Có | \[2, 5, 3, **4**, 8\] |
| 1 | 3 | (3, 4) | Không | Không | \[2, 5, 3, 4, 8\] |
| 1 | 2 | (5, 3) | Có | Có | \[2, **3**, 5, 4, 8\] |
| 2 | 4 | (4, 8) | Không | Không | \[2, 3, 5, 4, 8\] |
| 2 | 3 | (5, 4) | Có | Có | \[2, 3, **4**, 5, 8\] |
| 3 | 4 | (5, 8) | Không | Không | \[2, 3, 4, **5**, 8\] |

Vòng ngoài dừng khi `i` đạt `n-1 = 4` → kết quả cuối: `A = [2, 3, 4, 5, 8]`.

**Đối chiếu invariant:**

- Sau `i=0`: `A[0]=2` = min toàn mảng gốc `{5,3,8,4,2}`  (P2 với i=1)
- Sau `i=1`: `A[1]=3` = min của phần còn lại `{5,8,4,3,2}\{2}` = `{5,3,8,4}` 
- Sau `i=2`: `A[2]=4` = min của `{5,8,4}` 
- Sau `i=3`: `A[0..3]=[2,3,4,5]` tăng dần và `≤ A[4]=8` → khớp đúng kết quả đã chứng minh tại bước Kết thúc (mục 2.3).

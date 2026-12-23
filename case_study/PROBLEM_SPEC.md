# Đặc tả kỹ thuật bài toán — Case Study 3: Xếp lịch thi cuối kỳ cho sinh viên (Nhóm 1)

> Tài liệu này **khóa giao diện kỹ thuật chung (interface contract)** cho cả **3 cặp cài đặt thuật toán** (`C++17`), `checker.cpp`, `generate_tests.cpp` và `run_benchmarks.sh` để mọi phiên bản chạy song song và đối chiếu công bằng.

---

## 1. Phát biểu hình thức bài toán

### Đầu vào
- Tập gồm $N$ lớp/môn thi: $V = \{0, 1, \dots, N - 1\}$. Mỗi lớp $i$ có sĩ số $s_i \in \mathbb{Z}_{>0}$.
- Tập gồm $R$ phòng thi: $\mathcal{R} = \{0, 1, \dots, R - 1\}$. Mỗi phòng $r$ có sức chứa $c_r \in \mathbb{Z}_{>0}$ *(không giả định đã sắp xếp)*.
- Tập cạnh xung đột $E$ gồm $M$ cặp không thứ tự $\{u, v\}$ ($0 \le u < v < N$): có ít nhất 1 sinh viên đăng ký đồng thời lớp $u$ và lớp $v$.

> **Ghi chú mô phỏng dữ liệu thực tế:** Trong thực tế trường đại học, cạnh xung đột được suy ra từ danh sách đăng ký môn thi của từng sinh viên (nếu sinh viên $x$ đăng ký cả lớp $u$ và $v$ thì thêm cạnh $\{u, v\}$ vào $E$). Script `scripts/generate_tests.cpp` của TV8 mô phỏng trực tiếp danh sách đăng ký sinh viên rồi xuất ra file input theo định dạng cạnh xung đột bên dưới để các thuật toán gọn nhẹ và dễ kiểm chứng tay.

### Biến quyết định
Gán mỗi lớp thi $i \in \{0, \dots, N - 1\}$ vào đúng một cặp `(slot[i], room[i])`, với:
- `slot[i]` $\in \{0, 1, \dots, K - 1\}$ (ca thi), trong đó $K = \max_i (\text{slot}[i]) + 1$ *(khi $N > 0$; $K = 0$ nếu $N = 0$)*.
- `room[i]` $\in \{0, 1, \dots, R - 1\}$ (phòng thi).

### Ràng buộc cứng (bắt buộc thỏa 100%)
1. **Phân công đầy đủ & duy nhất:** Mỗi lớp thi xuất hiện đúng 1 lần trong lịch.
2. **Không trùng giờ thi (xung đột):** Với mọi $\{u, v\} \in E$, bắt buộc `slot[u] != slot[v]`.
3. **Mỗi phòng tối đa 1 lớp trong cùng 1 ca:** Với mọi $u \ne v$, nếu `slot[u] == slot[v]` thì bắt buộc `room[u] != room[v]`.
4. **Đủ sức chứa phòng:** Với mọi $i \in \{0, \dots, N - 1\}$, bắt buộc `c[room[i]] >= s[i]`.

> **Hệ quả:** Để tồn tại nghiệm hợp lệ, bắt buộc `R >= 1` (khi `N > 0`) và mọi lớp $i$ thỏa $s_i \le \max_r c_r$. Nếu vi phạm, bài toán **vô nghiệm** (`INFEASIBLE`).

### Hàm mục tiêu (tối ưu theo thứ tự từ điển $(K, P)$)
Gọi $S_t = \{i \in V \mid \text{slot}[i] = t\}$ là tập các lớp xếp ở ca thi $t$, và $P = \max_{0 \le t < K} |S_t|$ là **số phòng thi cần sử dụng đồng thời nhiều nhất trong 1 ca** *(với $N = 0$ thì $K = 0, P = 0$)*.

Mục tiêu: **tối thiểu hóa cặp $(K, P)$ theo thứ tự từ điển**:
1. **Ưu tiên 1:** Số ca thi $K$ nhỏ nhất có thể.
2. **Ưu tiên 2 (bám sát mục tiêu tối ưu hóa số phòng thi):** Trong các lịch cùng giá trị $K$, số phòng dùng đồng thời cực đại $P$ nhỏ nhất có thể.

*(Vì quy ước mỗi lớp ngồi 1 phòng nên tổng lượt phòng luôn bằng $N$; tối thiểu hóa đỉnh $P$ mới thực sự giảm số phòng thi phải mở cùng lúc.)*

### Tính chất cấu trúc con tối ưu cho $(K, P)$ (cơ sở của Quy hoạch động Bitmask)
Gọi `dp[mask] = (K, P)` là cặp mục tiêu tối ưu để xếp toàn bộ tập con các lớp trong `mask`. Với mọi tập con không rỗng `sub` $\subseteq$ `mask` hợp lệ trong **1 ca thi** (tức là tập độc lập trên $G = (V, E)$ và ghép vừa vào các phòng $\mathcal{R}$), chuyển trạng thái:

$$
\text{cand}(\text{mask}, \text{sub}) = \bigl(K_{\text{rem}} + 1,\; \max(P_{\text{rem}},\, |\text{sub}|)\bigr), \quad \text{với } (K_{\text{rem}}, P_{\text{rem}}) = \text{dp}[\text{mask} \setminus \text{sub}]
$$

Nếu $(K_1, P_1) \le_{\text{lex}} (K_2, P_2)$ thì:
- Khi $K_1 < K_2$: $K_1 + 1 < K_2 + 1$.
- Khi $K_1 = K_2$ và $P_1 \le P_2$: $\max(P_1, |\text{sub}|) \le \max(P_2, |\text{sub}|)$.

Vậy phép chuyển trạng thái **đơn điệu**, đảm bảo $(K, P)$ thỏa **cấu trúc con tối ưu**. Đồng thời kiểm tra một tập `sub` có ghép vừa vào $R$ phòng hay không là **chính xác** bằng thuật toán ghép tham lam 2 con trỏ sau khi sắp xếp tăng dần cả sĩ số lớp trong `sub` lẫn sức chứa phòng $c_r$ (lập luận trao đổi / exchange argument).

---

## 2. Định dạng file Input

File văn bản thuần (`.txt` hoặc `.in`), phân tách bởi khoảng trắng/xuống dòng:

```text
N R M
s_0 s_1 ... s_{N-1}
c_0 c_1 ... c_{R-1}
u_1 v_1
u_2 v_2
...
u_M v_M
```

**Quy định chi tiết:**
- `N`: số lớp thi ($N \ge 0$).
- `R`: số phòng thi ($R \ge 0$).
- `M`: số cạnh xung đột ($M \ge 0$).
- Dòng 2: `N` số nguyên dương `s_i` là sĩ số lớp `i` *(bỏ trống dòng này hoặc chỉ đọc 0 số nếu `N == 0`)*.
- Dòng 3: `R` số nguyên dương `c_r` là sức chứa phòng `r` *(không giả định đã sắp xếp)*.
- `M` dòng tiếp theo: cặp đỉnh `u v` ($0 \le u, v < N, u \ne v$). Nếu có cạnh trùng hoặc `u > v`, thuật toán tự chuẩn hóa về tập cạnh vô hướng đơn (không self-loop).

---

## 3. Định dạng file Output

Mọi chương trình thuật toán (cả 6 bản trong `submissions/` lẫn 3 bản chính trong `src/`) **bắt buộc** xuất đúng định dạng sau:

```text
STATUS: <OK | INFEASIBLE | TIMEOUT | OUT_OF_SCOPE>
K: <so_ca_thi_hoac_-1>
P: <so_phong_dong_thoi_toi_da_hoac_-1>
TIME_MS: <thoi_gian_chay_ms_so_thuc>
BEST_FOUND: <YES | NO>
<class_id> <slot_id> <room_id>
... (đúng N dòng nếu có nghiệm hợp lệ; 0 dòng nếu không có nghiệm)
```

**Ý nghĩa từng trạng thái:**
- `OK`: Đã hoàn tất bình thường và tìm được nghiệm hợp lệ (`BEST_FOUND: YES`, kèm đúng `N` dòng lịch thi; `K >= 0`, `P >= 0`).
  - *Với Backtracking & DP Bitmask:* `OK` nghĩa là nghiệm **tối ưu toàn cục** $(K^*, P^*)$.
  - *Với Greedy:* `OK` nghĩa là nghiệm **hợp lệ tìm được** (chưa chắc tối ưu toàn cục).
- `INFEASIBLE`: Chứng minh được bài toán không có nghiệm hợp lệ (`K: -1`, `P: -1`, `BEST_FOUND: NO`).
- `TIMEOUT`: Hết `--time-limit` mà chưa chứng minh xong tối ưu (chỉ áp dụng cho thuật toán chính xác như Backtracking).
  - Nếu **đã tìm được** ít nhất 1 nghiệm hợp lệ trước khi hết giờ: ghi `BEST_FOUND: YES`, điền `K`, `P` và đủ `N` dòng lịch thi tốt nhất đó.
  - Nếu **chưa tìm được** nghiệm nào: ghi `BEST_FOUND: NO`, `K: -1`, `P: -1`, không in dòng lịch thi.
- `OUT_OF_SCOPE`: Quy mô input vượt giới hạn hỗ trợ an toàn của thuật toán (ví dụ `DP Bitmask` khi `N > MAX_N_DP`), `K: -1`, `P: -1`, `BEST_FOUND: NO` (tuyệt đối không crash/OOM).

**Quy tắc `slot_id`:** Đánh số liên tục `0, 1, ..., K-1` (không bỏ trống ca).  
**Quy tắc sắp xếp dòng lịch thi:** Nên xuất theo `class_id` tăng dần (`0` → `N-1`) để dễ đọc và kiểm tra.

---

## 4. Giao diện dòng lệnh (CLI) & giới hạn mặc định

- **Trình biên dịch chuẩn:** `g++ -std=c++17 -O2 -Wall -Wextra`
- **Cú pháp gọi chương trình thuật toán:**
  ```bash
  ./<ten_chuong_trinh> <input_file> <output_file> [--time-limit <ms>]
  ```
  - Tham số `--time-limit <ms>` là tùy chọn (mặc định: **`5000` ms** cho Backtracking).
  - Đo `TIME_MS` chỉ tính phần **thuật toán giải** (không tính I/O khởi động quá nặng nếu cần; thống nhất đo bằng `std::chrono::steady_clock`).
- **Ngưỡng nền đề xuất:**
  - `MAX_N_DP = 18` cho **DP Bitmask** (với $N > 18$, trả `OUT_OF_SCOPE` an toàn thay vì cấp phát mảng vượt RAM; lưu ý $\frac{3^{18} - 1}{2} \approx 1.94 \times 10^8$ bước chuyển với kỹ thuật `lsb`). TV4–TV5 có thể ghi rõ chi tiết trong Mục 6.2/7.2 và phối hợp TV8 kiểm chứng ngưỡng thực tế trên máy benchmark.
- **Giao diện trình kiểm chứng độc lập (`src/checker.cpp` — TV8):**
  ```bash
  ./checker <input_file> <output_file>
  ```
  - Exit code `0` và in `VALID` nếu output đúng format, `K`/`P` khớp và thỏa 100% ràng buộc cứng (hoặc trạng thái `INFEASIBLE`/`TIMEOUT`/`OUT_OF_SCOPE` đúng quy chuẩn).
  - Exit code khác `0` và in rõ lý do lỗi nếu phát hiện vi phạm.
- **Chỉ số so sánh mở rộng & rubric chấm chọn bản đại diện:**
  - Do **TV8 chủ động thiết kế** tại `case_study/data/BENCHMARK_DESIGN.md` (trình TV1 duyệt trước khi chạy benchmark chính thức). Các thuật toán có thể in thêm metric riêng ra `stderr` hoặc theo đúng hướng dẫn trong `BENCHMARK_DESIGN.md` **mà không làm hỏng format chuẩn của file output**.

---

## 5. Ví dụ Input / Output mẫu (đã kiểm chứng thủ công)

### Input mẫu (`N = 5`, `R = 3`, `M = 6`)
```text
5 3 6
60 45 55 30 40
45 60 50
0 1
0 2
1 2
1 3
2 4
3 4
```

### Output hợp lệ & tối ưu toàn cục (`K = 3, P = 2`)
```text
STATUS: OK
K: 3
P: 2
TIME_MS: 0.05
BEST_FOUND: YES
0 0 1
1 1 0
2 2 1
3 0 0
4 1 2
```

### Kiểm tra tính đúng đắn của ví dụ mẫu
- Đủ 5 lớp (`0, 1, 2, 3, 4`), mỗi lớp xuất hiện đúng 1 lần.
- **Xung đột:**
  - `{0, 1}`: ca `0 != 1` ✓
  - `{0, 2}`: ca `0 != 2` ✓
  - `{1, 2}`: ca `1 != 2` ✓
  - `{1, 3}`: ca `1 != 0` ✓
  - `{2, 4}`: ca `2 != 1` ✓
  - `{3, 4}`: ca `0 != 1` ✓
- **Không trùng phòng trong cùng ca:**
  - Ca `0`: lớp `0` (phòng `1`), lớp `3` (phòng `0`) → phòng khác nhau ✓
  - Ca `1`: lớp `1` (phòng `0`), lớp `4` (phòng `2`) → phòng khác nhau ✓
  - Ca `2`: lớp `2` (phòng `1`) → chỉ 1 lớp ✓
- **Sức chứa phòng (`cap = [45, 60, 50]`):**
  - Lớp `0`: `s=60 <= c[1]=60` ✓
  - Lớp `1`: `s=45 <= c[0]=45` ✓
  - Lớp `2`: `s=55 <= c[1]=60` ✓
  - Lớp `3`: `s=30 <= c[0]=45` ✓
  - Lớp `4`: `s=40 <= c[2]=50` ✓
- **Chứng minh tối ưu $(K = 3, P = 2)$:**
  - `{0, 1, 2}` là clique $K_3$ nên $K \ge 3$.
  - Với $K = 3$ và $N = 5$, theo nguyên lý Dirichlet có ít nhất $\lceil 5/3 \rceil = 2$ lớp cùng 1 ca nên $P \ge 2$.
  - Do đó `(K = 3, P = 2)` là **tối ưu toàn cục**! *(Lưu ý thêm: lớp `0` (60) và lớp `2` (55) đều chỉ vừa duy nhất phòng `1` (60), nên ngay cả nếu không có cạnh `{0, 2}` chúng vẫn không thể thi cùng ca.)*

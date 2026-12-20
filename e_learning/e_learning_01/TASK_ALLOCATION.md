# Phân công nhiệm vụ E-Learning 1 (8 thành viên)

> **Đề bài gốc:** [PTTKTT- E learning 1.pdf](./PTTKTT-%20E%20learning%201.pdf)  
> **Nhóm trưởng (Leader / Review / Merge / Tổng hợp):** `vqd2k6` (TV1)

---

## 1. Thông tin chung

| Hạng mục | Nội dung |
| :--- | :--- |
| Môn học | Phân tích & Thiết kế Thuật toán (UTH) |
| Bài tập | E-learning 1 (Tổng: **10 điểm**) |
| Số nhóm | `[SỐ NHÓM]` |
| Số lượng thành viên | **8 thành viên** (1 nhóm trưởng + 7 thành viên thực hiện nội dung) |
| Ngôn ngữ lập trình thống nhất | **C++** (khuyến nghị chuẩn `C++17`, file `.cpp`) |
| Hạn nộp trên course | `[DD/MM/YYYY HH:MM]` |
| Tên file nộp cuối cùng | `PTTKGT-EL1-NHOM-[SỐ NHÓM].DOCX` *(VD: `PTTKGT-EL1-NHOM-1.DOCX`)* |
| Người đại diện nộp bài | `vqd2k6` (Nhóm trưởng) |

### Tóm tắt yêu cầu đề bài

- **Bài 1 (2 điểm):** Chứng minh tính đúng đắn của thuật toán **Bubble Sort**.
- **Bài 2 (3 điểm):** Phân tích và đánh giá độ phức tạp thời gian của thuật toán **Quick Sort**.
- **Bài 3 (5 điểm):** Cho hệ thức truy hồi:

$$
a_n = \begin{cases}
1 & \text{nếu } n = 0 \\
6 & \text{nếu } n = 1 \\
6a_{n-1} - 9a_{n-2} & \text{nếu } n > 1
\end{cases}
$$

  - **3a.** Cài đặt hàm tìm phần tử thứ $n$ bằng **C++** theo 2 cách:
    - `i.` Dùng đệ quy.
    - `ii.` Không dùng đệ quy.
  - **3b.** Phân tích và đánh giá độ phức tạp của 2 hàm trên; nếu lựa chọn thì chọn cách nào? Vì sao?
  - **3c.** Theo bạn còn cách cài đặt nào tối ưu hơn? Vì sao?
- **Yêu cầu hình thức nộp bài:**
  - Làm theo nhóm, chỉ **1 người đại diện** (`vqd2k6`) nộp lên course.
  - Có bảng danh sách nhóm 4 cột: `TT | Họ tên | Mức độ tham gia hoàn thành | Ghi chú`.
  - **Copy code và kết quả chạy của câu 3a** vào file bài làm `.DOCX`.
  - Đặt tên file đúng mẫu: `PTTKGT-EL1-NHOM-[SỐ NHÓM].DOCX`.

---

## 2. Bảng phân công nhiệm vụ (8 thành viên)

Mỗi thành viên làm việc trên **1 nhánh Git riêng** và nộp vào **file riêng** trong thư mục `e_learning/e_learning_01/submissions/` để tránh merge conflict.

| TT | Thành viên | Vai trò | Nhánh Git | Nhiệm vụ chi tiết | Trọng số | File bàn giao |
| :-: | :--- | :--- | :--- | :--- | :-: | :--- |
| 1 | `vqd2k6` | **Nhóm trưởng** (Merge, Review, Tổng hợp & Nộp bài) | `vqd2k6` | Khởi tạo nhánh & quy trình Git; điều phối tiến độ; review toán học & code C++ của TV2–TV8; biên dịch & chạy kiểm chứng chéo kết quả câu 3a/3c; merge PR từ 7 thành viên; hoàn thiện bảng đánh giá mức độ tham gia; tổng hợp & định dạng file `PTTKGT-EL1-NHOM-[SỐ NHÓM].DOCX`; nộp bài đại diện lên course. | Quản lý, QA & tổng hợp | `TASK_ALLOCATION.md`, `PTTKGT-EL1-NHOM-[SỐ NHÓM].DOCX` |
| 2 | `[Họ tên TV2]` | Thành viên | `el1/tv2-bubble-sort` | **Bài 1:** Trình bày giả mã Bubble Sort; phát biểu **bất biến vòng lặp** (loop invariant) cho vòng lặp trong và ngoài; chứng minh chặt chẽ 3 tính chất (*Khởi tạo – Duy trì – Kết thúc*); chứng minh **tính dừng**; minh họa chạy tay từng bước trên 1 mảng mẫu nhỏ (4–5 phần tử). | 2.0đ | `submissions/tv2_bai1_bubble_sort.md` |
| 3 | `[Họ tên TV3]` | Thành viên | `el1/tv3-quicksort-best-worst` | **Bài 2 (Phần 1):** Trình bày ý tưởng chia để trị & giả mã Quick Sort (hàm `Partition` — nêu rõ chọn Lomuto hay Hoare và giữ nhất quán — cùng hàm `QuickSort`); lập hệ thức truy hồi tổng quát; phân tích chi tiết **Best Case** ($O(n \log n)$) và **Worst Case** ($O(n^2)$) bằng phương pháp cây đệ quy / khai triển truy hồi / Định lý Thợ. | 1.5đ | `submissions/tv3_bai2_quicksort_part1.md` |
| 4 | `[Họ tên TV4]` | Thành viên | `el1/tv4-quicksort-average` | **Bài 2 (Phần 2):** Phân tích chi tiết **Average Case** ($O(n \log n)$) của Quick Sort (lập phương trình kỳ vọng hoặc chứng minh quy nạp); lập bảng tổng hợp so sánh 3 trường hợp (thời gian + nhận xét thêm bộ nhớ ngăn xếp); đánh giá ưu/nhược điểm và đề xuất cải tiến chọn pivot (ngẫu nhiên / median-of-three). | 1.5đ | `submissions/tv4_bai2_quicksort_part2.md` |
| 5 | `[Họ tên TV5]` | Thành viên | `el1/tv5-bai3a-de-quy` | **Bài 3a.i:** Cài đặt hàm tìm $a_n$ bằng **C++ dùng đệ quy** (kiểm tra đầu vào $n < 0$, trường hợp cơ sở $n = 0, 1$, công thức truy hồi $n > 1$); biên dịch & chạy bộ test chuẩn ($n = 0, 1, 2, 3, 4, 5, 10, 15, 20$); lưu code sạch có chú thích + dán kết quả màn hình (và ảnh chụp terminal nếu cần) để nhóm trưởng copy vào `.DOCX`. | 1.25đ | `submissions/tv5_bai3a_recursive.cpp`, `submissions/tv5_bai3a_recursive_result.md` |
| 6 | `[Họ tên TV6]` | Thành viên | `el1/tv6-bai3a-khong-de-quy` | **Bài 3a.ii:** Cài đặt hàm tìm $a_n$ bằng **C++ không dùng đệ quy** (dùng vòng lặp, chỉ giữ 2 biến trạng thái trước đó — bộ nhớ phụ $O(1)$); chạy **cùng bộ test chuẩn** với TV5 (có thể chạy thêm $n = 35, 36$ để minh họa tốc độ); ghi chú rõ giới hạn kiểu dữ liệu / tràn số nguyên trong C++; lưu code + kết quả chạy. | 1.25đ | `submissions/tv6_bai3a_iterative.cpp`, `submissions/tv6_bai3a_iterative_result.md` |
| 7 | `[Họ tên TV7]` | Thành viên | `el1/tv7-bai3b-do-phuc-tap` | **Bài 3b:** Phân tích độ phức tạp **thời gian & không gian** của cả 2 hàm (TV5 và TV6): lập hệ thức truy hồi $T(n) = T(n-1) + T(n-2) + O(1)$ cho đệ quy (chứng minh tăng trưởng hàm mũ $O(\phi^n) \subset O(2^n)$ và ngăn xếp $O(n)$) so với không đệ quy ($O(n)$ thời gian, $O(1)$ không gian); lập bảng so sánh; kết luận rõ **nên chọn cách nào và vì sao**. | 1.25đ | `submissions/tv7_bai3b_complexity.md` |
| 8 | `[Họ tên TV8]` | Thành viên | `el1/tv8-bai3c-toi-uu` | **Bài 3c:** Giải phương trình đặc trưng $r^2 - 6r + 9 = 0$ để tìm **công thức tổng quát** $a_n = (n+1)\cdot 3^n$; đề xuất cách cài đặt tối ưu bằng **lũy thừa nhị phân** (thời gian $O(\log n)$, không gian $O(1)$); so sánh thêm với memoization ($O(n)$ thời gian, $O(n)$ bộ nhớ), nhân ma trận ($O(\log n)$) và công thức đóng $O(1)$ theo mô hình unit-cost (kèm lưu ý sai số số thực `pow()` và số nguyên lớn); cài đặt C++ tối ưu, đối chiếu kết quả khớp TV5/TV6 và đo thời gian chạy minh họa. | 1.25đ | `submissions/tv8_bai3c_optimal.cpp`, `submissions/tv8_bai3c_analysis.md` |

> **Phối hợp phụ thuộc:**
> - **TV3 & TV4** cần thống nhất trước phiên bản `Partition` (Lomuto hoặc Hoare) và quy ước ký hiệu biến ($n, p, q, r$) để nội dung Bài 2 liền mạch.
> - **TV5, TV6 & TV8** dùng chung chữ ký hàm dễ đối chiếu (ví dụ `long long a_recursive(int n)`, `long long a_iterative(int n)`, `long long a_optimal(int n)`), biên dịch được bằng `g++ -std=c++17 -O2 -Wall -Wextra`.
> - **TV7** đọc code thực tế của **TV5 & TV6** sau khi 2 bạn chốt bản nháp để đảm bảo phân tích khớp hoàn toàn với code nộp.

---

## 3. Dữ liệu kiểm chứng chuẩn cho Bài 3 (C++17)

Giá trị chính xác (đã kiểm chứng khớp giữa công thức truy hồi và công thức đóng $a_n = (n+1)\cdot 3^n$):

| $n$ | Giá trị đúng $a_n$ | Ghi chú kiểm tra kiểu dữ liệu C++ |
| :-: | ---: | :--- |
| `0` | `1` | Trường hợp cơ sở |
| `1` | `6` | Trường hợp cơ sở |
| `2` | `27` | $6(6) - 9(1) = 27$ |
| `3` | `108` | $6(27) - 9(6) = 108$ |
| `4` | `405` | $6(108) - 9(27) = 405$ |
| `5` | `1458` | Nằm gọn trong `int` |
| `10` | `649539` | Nằm gọn trong `int` |
| `15` | `229582512` | Nằm gọn trong `int` |
| `16` | `731794257` | Giá trị lớn nhất vừa kiểu `int` (32-bit có dấu) |
| `17` | `2324522934` | **Tràn `int`**, cần `long long` |
| `20` | `73222472421` | Test chuẩn trên `long long` |
| `35` | `1801135623563989452` | Vừa kiểu `long long` |
| `36` | `5553501505988967477` | Kết quả vẫn vừa `long long`, **nhưng** trung gian $6a_{35} = 10806813741383936712$ **tràn `long long`** — khuyến nghị dùng `unsigned long long` hoặc tính $3(2a_{n-1} - 3a_{n-2})$ / `__int128` nếu test tới $n = 36$ |
| `37` | `17110788423857899794` | Tràn `long long`, vừa `unsigned long long` |
| `38` | `52683216989246691471` | **Tràn `unsigned long long`** (cần BigInt nếu muốn tính lớn hơn) |

> **Cảnh báo với TV5 (đệ quy thuần):** Vì độ phức tạp thời gian tăng theo hàm mũ ($T(n) \approx O(\phi^n)$), với $n$ quá lớn (ví dụ $n \ge 40$) chương trình sẽ chạy rất lâu; bộ test chuẩn `n = 0, 1, 2, 3, 4, 5, 10, 15, 20` là phù hợp và chạy nhanh.

---

## 4. Quy trình Git & Merge của nhóm

```mermaid
flowchart LR
    M0["main (commit gốc: .gitignore + đề bài PDF)"] --> V["vqd2k6 (Nhóm trưởng: TASK_ALLOCATION.md)"]
    V --> B2["el1/tv2-bubble-sort"]
    V --> B3["el1/tv3-quicksort-best-worst"]
    V --> B4["el1/tv4-quicksort-average"]
    V --> B5["el1/tv5-bai3a-de-quy"]
    V --> B6["el1/tv6-bai3a-khong-de-quy"]
    V --> B7["el1/tv7-bai3b-do-phuc-tap"]
    V --> B8["el1/tv8-bai3c-toi-uu"]
    B2 & B3 & B4 & B5 & B6 & B7 & B8 --> PR["Tạo Pull Request vào vqd2k6"]
    PR --> RV["vqd2k6 review, biên dịch & test chéo"]
    RV --> MG["Merge vào vqd2k6 → merge vào main"]
    MG --> OUT["Xuất bản PTTKGT-EL1-NHOM-SỐ_NHÓM.DOCX"]
```

### Hướng dẫn thao tác Git cho TV2–TV8

```bash
# 1. Lấy code mới nhất từ nhánh vqd2k6
git fetch origin
git checkout vqd2k6
git pull origin vqd2k6

# 2. Tạo nhánh riêng (ví dụ cho TV5)
git checkout -b el1/tv5-bai3a-de-quy

# 3. Đặt bài làm đúng thư mục riêng để tránh conflict
mkdir -p e_learning/e_learning_01/submissions
# (thêm file tv5_bai3a_recursive.cpp và tv5_bai3a_recursive_result.md)

# 4. Commit & đẩy lên GitHub (KHÔNG commit file biên dịch .out/.exe/.o)
git add e_learning/e_learning_01/submissions/
git commit -m "feat(el1): add TV5 recursive C++ solution for 3a.i"
git push -u origin el1/tv5-bai3a-de-quy
```

Sau đó mở **Pull Request** trên GitHub với:
- **Base branch:** `vqd2k6`
- **Compare branch:** `el1/tv<X>-<ten-nhiem-vu>`
- **Mô tả PR:** tóm tắt phần đã làm, ảnh/output chạy test (với TV5, TV6, TV8) và tự xác nhận đã đối chiếu số liệu chuẩn ở Mục 3.

> **Quy tắc bắt buộc:** Thành viên **không sửa trực tiếp** file của người khác hoặc file `TASK_ALLOCATION.md` để tránh xung đột khi `vqd2k6` merge.

---

## 5. Checklist kiểm tra (QA) của nhóm trưởng (`vqd2k6`) trước khi merge & nộp bài

- [ ] **Bài 1 (TV2):** Giả mã Bubble Sort rõ ràng, phát biểu bất biến vòng lặp chính xác, đủ 3 bước (*Khởi tạo – Duy trì – Kết thúc*), có chứng minh tính dừng và ví dụ chạy tay đúng.
- [ ] **Bài 2 (TV3 + TV4):** Thống nhất 1 kiểu `Partition` và ký hiệu; đủ 3 trường hợp Best ($O(n \log n)$), Worst ($O(n^2)$), Average ($O(n \log n)$); lập luận toán học chặt chẽ, có bảng tổng kết và nhận xét cải tiến pivot.
- [ ] **Bài 3a.i (TV5):** Code C++17 biên dịch không lỗi/cảnh báo (`g++ -std=c++17 -O2 -Wall -Wextra`), xử lý $n < 0$, kết quả khớp bảng chuẩn ở Mục 3.
- [ ] **Bài 3a.ii (TV6):** Code C++17 không dùng đệ quy, bộ nhớ phụ $O(1)$, biên dịch sạch, kết quả khớp TV5 và bảng chuẩn, có lưu ý tràn số nguyên.
- [ ] **Bài 3b (TV7):** Phân tích đúng cả thời gian và không gian của đúng 2 hàm TV5/TV6 đã viết; kết luận rõ ràng chọn cách không đệ quy và giải thích thuyết phục.
- [ ] **Bài 3c (TV8):** Giải đúng công thức đóng $a_n = (n+1)\cdot 3^n$; cài đặt tối ưu C++17 biên dịch sạch, kết quả khớp TV5/TV6; có giải thích lý do tối ưu hơn (và lưu ý hạn chế `pow()`/số thực hoặc tràn số).
- [ ] **Kiểm chứng chéo:** Đã chạy đối chiếu đầu ra của `TV5`, `TV6`, `TV8` trên cùng tập test `n = 0, 1, 2, 3, 4, 5, 10, 15, 20`.
- [ ] **Tổng hợp file `.DOCX`:**
  - [ ] Đã merge toàn bộ PR vào `vqd2k6` (và `main` sau khi chốt).
  - [ ] Đã **copy code và kết quả chạy câu 3a** (và 3c nếu trình bày kèm) vào file `.DOCX`.
  - [ ] Đã điền đầy đủ bảng danh sách nhóm 4 cột (`TT | Họ tên | Mức độ tham gia hoàn thành | Ghi chú`).
  - [ ] Định dạng rõ ràng, không lỗi font/công thức toán, tên file đúng mẫu: `PTTKGT-EL1-NHOM-[SỐ NHÓM].DOCX`.
  - [ ] Đã nộp lên course đúng hạn trước deadline.

---

## 6. Mốc thời gian dự kiến (`T` = hạn nộp trên course)

| Mốc thời gian | Công việc | Phụ trách |
| :--- | :--- | :--- |
| `T - 5` | Chốt danh sách nhóm, số nhóm, deadline và tạo nhánh riêng từ `vqd2k6`. | `vqd2k6` + cả nhóm |
| `T - 3` | Hoàn thành bản nháp nội dung & code C++, đẩy nhánh và mở PR lần 1. | TV2–TV8 |
| `T - 2` | Review PR, kiểm tra toán học, biên dịch & chạy test đối chiếu, yêu cầu chỉnh sửa nếu có. | `vqd2k6` (cùng TV2–TV8 sửa) |
| `T - 1` | Merge toàn bộ PR vào `vqd2k6`, dựng file `PTTKGT-EL1-NHOM-[SỐ NHÓM].DOCX`, cả nhóm đọc rà soát cuối. | `vqd2k6` + cả nhóm |
| `T` *(trước giờ khóa ít nhất 2–3h)* | Merge bản cuối vào `main`, nộp đại diện lên course và chụp minh chứng đã nộp. | `vqd2k6` |

---

## 7. Mẫu bảng danh sách nhóm & mức độ tham gia (đưa vào file `.DOCX`)

*(Đúng cấu trúc 4 cột theo yêu cầu trong đề bài PDF)*

| TT | Họ tên | Mức độ tham gia hoàn thành | Ghi chú |
| :-: | :--- | :--- | :--- |
| 1 | `[Họ tên nhóm trưởng - vqd2k6]` | `[...%]` | Nhóm trưởng: điều phối, review, merge, kiểm thử & tổng hợp nộp bài |
| 2 | `[Họ tên TV2]` | `[...%]` | Bài 1 – Chứng minh tính đúng đắn Bubble Sort |
| 3 | `[Họ tên TV3]` | `[...%]` | Bài 2 (Phần 1) – Quick Sort Best & Worst Case |
| 4 | `[Họ tên TV4]` | `[...%]` | Bài 2 (Phần 2) – Quick Sort Average Case & đánh giá cải tiến |
| 5 | `[Họ tên TV5]` | `[...%]` | Bài 3a.i – Cài đặt C++ đệ quy + kết quả chạy |
| 6 | `[Họ tên TV6]` | `[...%]` | Bài 3a.ii – Cài đặt C++ không đệ quy + kết quả chạy |
| 7 | `[Họ tên TV7]` | `[...%]` | Bài 3b – Phân tích độ phức tạp & lựa chọn phương pháp |
| 8 | `[Họ tên TV8]` | `[...%]` | Bài 3c – Giải hệ thức & cài đặt C++ tối ưu |

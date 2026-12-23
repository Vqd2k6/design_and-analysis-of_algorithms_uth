# Phân công nhiệm vụ — Case Study 3: Xếp lịch thi cuối kỳ cho sinh viên (Nhóm 1)

> **Đề bài gốc:** [case_study.pdf](./case_study.pdf)  
> **Đặc tả kỹ thuật bắt buộc:** [PROBLEM_SPEC.md](./PROBLEM_SPEC.md)  
> **Nhóm trưởng (Lead / Review / Merge / Tổng hợp):** `vqd2k6` (TV1)

---

## 1. Thông tin chung

| Hạng mục | Nội dung |
| :--- | :--- |
| Môn học | Phân tích & Thiết kế Thuật toán (UTH) |
| Đề tài đã chọn | **Case Study 3:** Xếp lịch thi cuối kỳ cho sinh viên |
| Số nhóm | **Nhóm 1** |
| Số lượng thành viên | **8 thành viên** (1 nhóm trưởng + 3 cặp thuật toán + 1 phụ trách Test/Checker/Benchmark) |
| Chiến lược bắt buộc | **Đúng 3 chiến lược cốt lõi:** (1) Vét cạn / Quay lui có cắt tỉa, (2) Quy hoạch động Bitmask, (3) Tham lam DSATUR + Best-Fit |
| Ngôn ngữ lập trình | **`C++17`** (`g++ -std=c++17 -O2 -Wall -Wextra`) |
| Hạn nộp trên course | `[DD/MM/YYYY HH:MM]` |
| Tên file nén nộp cuối | **`PTTKGT_NHOM_1.ZIP`** |
| File báo cáo & slides | `PTTKGT_NHOM_1_BAOCAO.docx` & `PTTKGT_NHOM_1_SLIDES.pptx` *(kèm bản `.pdf` dự phòng)* |
| Người đại diện nộp bài | `vqd2k6` (Nhóm trưởng) |

---

## 2. Ma trận đối chiếu yêu cầu nghiệm thu (`case_study.pdf`)

| Yêu cầu trong đề | Nơi đáp ứng trong dự án | Phụ trách chính |
| :--- | :--- | :--- |
| Tối thiểu 03 chiến lược khác nhau | 3 chiến lược: Backtracking, DP Bitmask, Greedy DSATUR *(mỗi chiến lược 2 bản độc lập → chọn 1 bản tốt nhất vào `src/`)* | TV2–TV7 |
| Phân tích, đánh giá, so sánh ưu/nhược điểm & kết luận chọn chiến lược | Mục 6, 7 (so sánh nội bộ từng cặp) + Mục 8 (so sánh 3 chiến lược + biểu đồ) + Mục 9 (kết luận) | TV2–TV7, TV1 |
| Ngôn ngữ C++ / Python / Java | **`C++17`** đồng nhất toàn bộ source code | Cả nhóm |
| **Thành phần 1:** File source code | `src/` (`backtracking.cpp`, `dp_bitmask.cpp`, `greedy.cpp`, `checker.cpp`, `README.md`) — *lưu thêm 6 bản gốc trong `submissions/`* | TV2–TV8, TV1 |
| **Thành phần 2:** Báo cáo Word (`.docx`) đủ **10 mục** | `docs/PTTKGT_NHOM_1_BAOCAO.docx`: Mục 1–2 (TV1), Mục 3 (TV2), Mục 4 (TV3), Mục 5 (TV4–TV5), Mục 6–7 (3 cặp), Mục 8 (TV6–TV7), Mục 9–10 (TV1) + Phụ lục so sánh cặp | Cả nhóm, TV1 ghép |
| **Thành phần 3:** Dữ liệu test (`input` & `output`) | `data/inputs/` + `data/outputs/` *(đã xác minh bởi `checker.cpp`)* + `summary_benchmark.csv` | TV8 |
| **Thành phần 4:** File trình chiếu (Slides) | `slides/PTTKGT_NHOM_1_SLIDES.pptx` (+ `.pdf`) tổng hợp từ `contrib_tv1..8.md` | Cả 8 TV đóng góp, TV1 ghép |
| Nén 1 folder tên `PTTKGT_NHOM_1.ZIP` | Gói nén kiểm tra đủ 4 thành phần, nộp đúng hạn lên course | TV1 (`vqd2k6`) |
| Báo cáo, vấn đáp, đánh giá sau hạn nộp | `slides/QA_PREP.md` tổng hợp từ `contrib_tv1..8.md` + chạy thử vấn đáp (mock defense) | **Chung cả 8 TV** |

---

## 3. Bảng phân công chi tiết 8 thành viên

### Mô hình phối hợp theo cặp (Cặp 1, Cặp 2, Cặp 3)
- Trong mỗi cặp, 2 thành viên **thống nhất cùng 1 thiết kế thuật toán** (giả mã, cấu trúc dữ liệu, xử lý biên theo [PROBLEM_SPEC.md](./PROBLEM_SPEC.md)), sau đó **tự code độc lập** (không chép code nhau cho tới khi cả 2 mở PR).
- Sau khi **TV8** chạy benchmark cả 6 bản trong `submissions/`, mỗi cặp **review chéo** cùng nhóm trưởng `vqd2k6` để **chọn 1 bản tốt nhất mỗi chiến lược** đưa vào `src/` nộp chính thức trong `PTTKGT_NHOM_1.ZIP`.
- Cả 6 bản gốc **vẫn được giữ lại trong `submissions/`** để làm minh chứng đóng góp cá nhân và đưa bảng so sánh nội bộ vào **Phụ lục báo cáo Word**.

| TT | Thành viên | Nhóm / Vai trò | Nhánh Git | Nhiệm vụ chuyên môn chi tiết | File bàn giao |
| :-: | :--- | :--- | :--- | :--- | :--- |
| 1 | `vqd2k6` | **Nhóm trưởng** (Lead, Review, Merge & Tổng hợp) | `vqd2k6` | Khóa `PROBLEM_SPEC.md`, `TASK_ALLOCATION.md`; duyệt `BENCHMARK_DESIGN.md` của TV8; review PR & merge vào `main`; chủ trì chọn 3 bản chính từ 6 bản `submissions/` đưa vào `src/`; viết **Mục 1 (Trang bìa)**, **Mục 2 (Bảng 4 cột)**, chốt **Mục 9 (Kết luận & hướng phát triển)** & **Mục 10 (Tài liệu tham khảo)**; ghép **`PTTKGT_NHOM_1_BAOCAO.docx`** (kèm phụ lục so sánh cặp), **`PTTKGT_NHOM_1_SLIDES.pptx` (+ `.pdf`)**, `QA_PREP.md`, `src/README.md`; đóng gói **`PTTKGT_NHOM_1.ZIP`** & điều phối mock defense. | `TASK_ALLOCATION.md`, `PROBLEM_SPEC.md`, `src/README.md`, `docs/PTTKGT_NHOM_1_BAOCAO.docx`, `slides/PTTKGT_NHOM_1_SLIDES.pptx`, `slides/QA_PREP.md`, `slides/contrib_tv1.md`, `PTTKGT_NHOM_1.ZIP` |
| 2 | `[Họ tên TV2]` | **Cặp 1 — Backtracking** | *(Tự tạo từ `main`)* | Thống nhất thiết kế *Quay lui có cắt tỉa* với TV3 → **tự code độc lập 1 bản C++17** (hỗ trợ `--time-limit`, trả `TIMEOUT` trung thực kèm nghiệm tốt nhất nếu có); review chéo & so sánh với TV3; cùng TV3 viết **Mục 6.1, 7.1** + phụ trách **Mục 3 (Giới thiệu bài case study)**; viết slide & Q&A phần mình. | `submissions/backtracking/tv2_backtracking.cpp`, `docs/sec03_intro.md`, `docs/sec06_07_backtracking.md` *(chung TV3)*, `slides/contrib_tv2.md` |
| 3 | `[Họ tên TV3]` | **Cặp 1 — Backtracking** | *(Tự tạo từ `main`)* | Thống nhất thiết kế *Quay lui có cắt tỉa* với TV2 → **tự code độc lập 1 bản C++17**; review chéo & so sánh với TV2; cùng TV2 viết **Mục 6.1, 7.1** (thiết kế, giả mã, cắt tỉa, độ phức tạp worst-case, bảng so sánh 2 bản & lý do chọn bản chính) + phụ trách **Mục 4 (Cơ sở lý thuyết: đồ thị xung đột, Graph Coloring, NP-hard, tổng quan 3 chiến lược)**; viết slide & Q&A phần mình. | `submissions/backtracking/tv3_backtracking.cpp`, `docs/sec04_theory.md`, `docs/sec06_07_backtracking.md` *(chung TV2)*, `slides/contrib_tv3.md` |
| 4 | `[Họ tên TV4]` | **Cặp 2 — DP Bitmask** | *(Tự tạo từ `main`)* | Thống nhất thiết kế *DP Bitmask $(K, P)$* với TV5 → **tự code độc lập 1 bản C++17** (trả `OUT_OF_SCOPE` an toàn khi $N > \text{MAX\_N\_DP}$); review chéo & so sánh với TV5; cùng TV5 viết **Mục 6.2, 7.2** + phần mô hình hình thức I/O & ràng buộc cứng/mềm của **Mục 5 (Phân tích bài toán)**; viết slide & Q&A phần mình. | `submissions/dp_bitmask/tv4_dp_bitmask.cpp`, `docs/sec05_problem_analysis.md` *(chung TV5)*, `docs/sec06_07_dp_bitmask.md` *(chung TV5)*, `slides/contrib_tv4.md` |
| 5 | `[Họ tên TV5]` | **Cặp 2 — DP Bitmask** | *(Tự tạo từ `main`)* | Thống nhất thiết kế *DP Bitmask $(K, P)$* với TV4 → **tự code độc lập 1 bản C++17**; review chéo & so sánh với TV4; cùng TV4 viết **Mục 6.2, 7.2** (trạng thái `dp[mask]`, `validSlot`, công thức chuyển, truy vết, độ phức tạp $O(3^N)/O(2^N)$, bảng so sánh 2 bản & lý do chọn bản chính) + phần chứng minh cấu trúc con tối ưu, trường hợp biên & tiêu chí đánh giá của **Mục 5**; viết slide & Q&A phần mình. | `submissions/dp_bitmask/tv5_dp_bitmask.cpp`, `docs/sec05_problem_analysis.md` *(chung TV4)*, `docs/sec06_07_dp_bitmask.md` *(chung TV4)*, `slides/contrib_tv5.md` |
| 6 | `[Họ tên TV6]` | **Cặp 3 — Greedy DSATUR** | *(Tự tạo từ `main`)* | Thống nhất thiết kế *Tham lam DSATUR + Best-Fit* với TV7 → **tự code độc lập 1 bản C++17**; review chéo & so sánh với TV7; cùng TV7 viết **Mục 6.3, 7.3** + phụ trách **bảng số liệu & biểu đồ trực quan** trong **Mục 8 (Thử nghiệm & đánh giá)** từ CSV của TV8; viết slide & Q&A phần mình. | `submissions/greedy/tv6_greedy.cpp`, `docs/sec06_07_greedy.md` *(chung TV7)*, `docs/charts/*`, `docs/sec08_evaluation.md` *(chung TV7)*, `slides/contrib_tv6.md` |
| 7 | `[Họ tên TV7]` | **Cặp 3 — Greedy DSATUR** | *(Tự tạo từ `main`)* | Thống nhất thiết kế *Tham lam DSATUR + Best-Fit* với TV6 → **tự code độc lập 1 bản C++17**; review chéo & so sánh với TV6; cùng TV6 viết **Mục 6.3, 7.3** (thiết kế, giải thích bẫy tham lam, độ phức tạp đa thức, bảng so sánh 2 bản & lý do chọn bản chính) + phần **phân tích ưu/nhược điểm 3 chiến lược & dự thảo kết luận** ở **Mục 8** gửi TV1 chốt Mục 9; viết slide & Q&A phần mình. | `submissions/greedy/tv7_greedy.cpp`, `docs/sec06_07_greedy.md` *(chung TV6)*, `docs/sec08_evaluation.md` *(chung TV6)*, `slides/contrib_tv7.md` |
| 8 | `[Họ tên TV8]` | **Test, Checker & Benchmark Engineer** | *(Tự tạo từ `main`)* | **Thiết kế bộ tiêu chí đo, chỉ số so sánh & rubric chọn bản đại diện** (`data/BENCHMARK_DESIGN.md` — gửi TV1 duyệt trước khi chạy benchmark); viết `scripts/generate_tests.cpp` mô phỏng DS đăng ký SV → xuất cặp cạnh xung đột phân tầng vào `data/inputs/` (biên nhỏ, nhỏ kiểm tay, **bẫy tham lam**, ngưỡng DP, stress test lớn, **vô nghiệm**); cài đặt **`src/checker.cpp`** độc lập (test cả output cố tình sai); viết `scripts/run_benchmarks.sh` chạy **6 bản nội bộ** (`internal_comparison/`) và sau khi chốt 3 bản chính chạy xuất **`data/outputs/` chính thức + `summary_benchmark.csv`**; viết slide & Q&A phần mình. | `data/BENCHMARK_DESIGN.md`, `scripts/generate_tests.cpp`, `scripts/run_benchmarks.sh`, `src/checker.cpp`, `data/inputs/*`, `data/internal_comparison/*`, `data/outputs/*`, `slides/contrib_tv8.md` |

> **Thuyết trình & vấn đáp là trách nhiệm chung của cả 8 thành viên:** Mỗi TV **đều** tạo `slides/contrib_tv<X>.md` gồm 2–3 slide tóm tắt (ý chính ngắn gọn, hình/bảng cần chèn) và **tối thiểu 3 câu hỏi vấn đáp dự kiến kèm đáp án** cho đúng phần mình phụ trách. Khi bảo vệ trên lớp, mỗi thành viên trực tiếp trình bày và trả lời phần của mình.

---

## 4. Quy trình Git & luồng công việc

### Sơ đồ nhánh Git (chuẩn `main`)

```mermaid
flowchart LR
    L["vqd2k6 (Nhóm trưởng chuẩn bị local trước)"] --> P["Push & merge vào main để cả nhóm kéo về"]
    P --> B["TV2–TV8 kéo từ main, tự tạo & tự đặt tên nhánh riêng"]
    B --> PR["TV2–TV8 mở Pull Request trực tiếp về main"]
    PR --> RV["vqd2k6 review + TV8 chạy checker & benchmark"]
    RV --> SEL["Chốt 3 bản chính vào src/ (giữ 6 bản ở submissions/)"]
    SEL --> ZIP["Đóng gói PTTKGT_NHOM_1.ZIP & nộp bài"]
```

### Luồng phụ thuộc theo giai đoạn

```mermaid
flowchart TD
    G0["Giai đoạn 0: TV1 khóa TASK_ALLOCATION.md & PROBLEM_SPEC.md"] --> G1A["TV8: BENCHMARK_DESIGN.md (TV1 duyệt) + inputs + checker.cpp"]
    G0 --> G1B["Cặp 1 (TV2 & TV3): Mục 3, 4 + 2 bản Backtracking"]
    G0 --> G1C["Cặp 2 (TV4 & TV5): Mục 5 + 2 bản DP Bitmask"]
    G0 --> G1D["Cặp 3 (TV6 & TV7): 2 bản Greedy DSATUR"]
    G1A & G1B & G1C & G1D --> G2["Giai đoạn 2: TV8 benchmark 6 bản nội bộ → chọn 1 bản/cặp đưa vào src/"]
    G2 --> G3["Giai đoạn 3: TV8 xuất data/outputs/ chính thức → TV6 & TV7 viết Mục 8 + biểu đồ"]
    G3 --> G4["Giai đoạn 4: TV1 chốt Mục 1–2–9–10, ghép .docx + .pptx/.pdf & QA_PREP"]
    G4 --> G5["Giai đoạn 5: Mock defense cả 8 TV → TV1 đóng gói PTTKGT_NHOM_1.ZIP"]
```

### Hướng dẫn thao tác Git cho TV2–TV8

Mỗi thành viên **kéo bản mới nhất từ `main`**, **tự tạo nhánh riêng** và **tự đặt tên nhánh** (ngắn gọn, không dấu, không khoảng trắng; không bắt buộc theo một tên cố định):

```bash
# 1. Lấy bản mới nhất từ main
git fetch origin
git checkout main
git pull origin main

# 2. Tự tạo và chuyển sang nhánh riêng của bạn
git checkout -b <ten-nhanh-cua-ban>

# 3. Thêm/chỉnh sửa ĐÚNG các file được giao ở Mục 3
# (KHÔNG commit file biên dịch .out/.exe/.o hoặc file rác)
git add case_study/<duong-dan-file-cua-ban>
git commit -m "<mo-ta-ngan-phan-da-lam>"
git push -u origin <ten-nhanh-cua-ban>
```

Sau đó mở **Pull Request** trên GitHub với:
- **Base branch:** `main`
- **Compare branch:** `<ten-nhanh-cua-ban>`
- **Mô tả PR:** ghi rõ bạn là thành viên nào, thuộc cặp/nhiệm vụ nào, tóm tắt phần đã làm và xác nhận đã chạy đúng định dạng [PROBLEM_SPEC.md](./PROBLEM_SPEC.md) (với code thuật toán).

> **Tránh conflict:** Không sửa file của thành viên khác. Với 4 file dùng chung trong từng cặp (`sec05_problem_analysis.md`, `sec06_07_*.md`, `sec08_evaluation.md`), thống nhất 1 người đẩy khung trước hoặc chia rõ mục phụ rồi pull/rebase `main` trước khi merge.

---

## 5. Checklist nghiệm thu (QA) trước khi đóng gói `PTTKGT_NHOM_1.ZIP`

### Kiểm tra kỹ thuật & thuật toán
- [ ] `data/BENCHMARK_DESIGN.md` của TV8 đã được `vqd2k6` duyệt trước khi chạy benchmark chính thức.
- [ ] Cả **6 bản code** trong `submissions/` đều biên dịch sạch với `g++ -std=c++17 -O2 -Wall -Wextra` và tuân thủ đúng định dạng `PROBLEM_SPEC.md`.
- [ ] `src/checker.cpp` đã được TV8 test với cả output **đúng** lẫn các output **cố tình sai** (trùng ca xung đột, trùng phòng trong ca, thiếu/lặp lớp, vượt sức chứa, sai `K`/`P`).
- [ ] Đã chạy benchmark so sánh nội bộ cả 6 bản (`data/internal_comparison/`), mỗi cặp đã review chéo và có biên bản/bảng lý do rõ ràng chọn 1 bản đưa vào `src/`.
- [ ] 3 file thuật toán chính trong `src/` (`backtracking.cpp`, `dp_bitmask.cpp`, `greedy.cpp`) pass 100% `checker.cpp` trên mọi test có `STATUS: OK`, xử lý đúng `INFEASIBLE`, `TIMEOUT`, `OUT_OF_SCOPE`.
- [ ] `data/outputs/` chứa đầy đủ output chính thức của 3 bản trong `src/` kèm `summary_benchmark.csv`.

### Kiểm tra báo cáo, slides & gói nén `.ZIP`
- [ ] Báo cáo **`PTTKGT_NHOM_1_BAOCAO.docx`** có đủ **10 mục đúng mẫu** + **Phụ lục so sánh 2 bản/cặp**:
  - [ ] 1. Trang bìa (Nhóm 1, Case Study 3, giảng viên, môn học)
  - [ ] 2. Bảng ghi danh sách nhóm & mức độ tham gia (4 cột đúng mẫu đề)
  - [ ] 3. Giới thiệu bài case study
  - [ ] 4. Cơ sở lý thuyết
  - [ ] 5. Phân tích bài toán
  - [ ] 6. Thiết kế thuật toán (6.1, 6.2, 6.3)
  - [ ] 7. Cài đặt chương trình (7.1, 7.2, 7.3)
  - [ ] 8. Thử nghiệm và đánh giá (kèm biểu đồ & so sánh rõ ràng)
  - [ ] 9. Kết luận và hướng phát triển (kết luận rõ chọn chiến lược nào theo quy mô)
  - [ ] 10. Tài liệu tham khảo (chuẩn trích dẫn thống nhất)
- [ ] File trình chiếu **`PTTKGT_NHOM_1_SLIDES.pptx`** (+ `.pdf` dự phòng) khớp 100% số liệu/biểu đồ trong báo cáo.
- [ ] Cả 8 thành viên đều hoàn thành `slides/contrib_tv<X>.md` và tham gia mock defense.
- [ ] Thư mục nén **`PTTKGT_NHOM_1.ZIP`** giải nén ra đúng 1 folder gốc chứa đủ **4 thành phần**: `src/` (kèm `README.md`), `PTTKGT_NHOM_1_BAOCAO.docx`, `data/` (`inputs/` + `outputs/`), `slides/` (`PTTKGT_NHOM_1_SLIDES.pptx` + `.pdf`) — **không** lẫn file tạm `~$*`, `.DS_Store`, file binary `.out`/`.exe`.
- [ ] Đã nộp lên course trước deadline và chụp minh chứng.

---

## 6. Mốc thời gian dự kiến (`T` = hạn nộp trên course)

| Mốc | Nội dung chính | Phụ trách |
| :--- | :--- | :--- |
| `T - 14` | Khóa `TASK_ALLOCATION.md`, `PROBLEM_SPEC.md`; merge vào `main`; cả nhóm kéo về tạo nhánh riêng. | TV1 + cả nhóm |
| `T - 12` | TV8 chốt `BENCHMARK_DESIGN.md` (TV1 duyệt); 3 cặp thống nhất thiết kế chung của từng thuật toán. | TV8, TV1, TV2–TV7 |
| `T - 8` | Hoàn thành bản nháp 6 file code trong `submissions/`, `checker.cpp`, `generate_tests.cpp`, `data/inputs/` và Mục 3, 4, 5. | TV2–TV8 |
| `T - 6` | TV8 chạy benchmark nội bộ cả 6 bản; mỗi cặp review chéo & cùng TV1 chọn 1 bản/chiến lược đưa vào `src/`. | TV8, TV1, TV2–TV7 |
| `T - 4` | TV8 xuất `data/outputs/` chính thức + `summary_benchmark.csv`; TV6–TV7 hoàn thiện Mục 8 + biểu đồ; hoàn thành Mục 6–7 và `contrib_tv1..8.md`. | TV2–TV8 |
| `T - 2` | TV1 ghép `PTTKGT_NHOM_1_BAOCAO.docx`, `PTTKGT_NHOM_1_SLIDES.pptx` (+ `.pdf`), `QA_PREP.md`; cả nhóm đọc rà soát & sửa lỗi. | TV1 + cả nhóm |
| `T - 1` | Mock defense (chạy thử báo cáo & vấn đáp); đóng gói kiểm tra `PTTKGT_NHOM_1.ZIP`. | Cả 8 thành viên, TV1 |
| `T` *(sớm ≥ 2–3h)* | Nộp `PTTKGT_NHOM_1.ZIP` lên course & lưu minh chứng. | TV1 (`vqd2k6`) |

---

## 7. Mẫu bảng danh sách nhóm & mức độ tham gia (Mục 2 báo cáo `.docx`)

*(Đúng cấu trúc 4 cột theo yêu cầu trong [case_study.pdf](./case_study.pdf))*

| TT | Họ tên | Mức độ tham gia hoàn thành | Ghi chú |
| :-: | :--- | :--- | :--- |
| 1 | `[Họ tên nhóm trưởng - vqd2k6]` | `[...%]` | Nhóm trưởng: kiến trúc/spec, review, merge, ghép báo cáo/slides, đóng gói & nộp bài |
| 2 | `[Họ tên TV2]` | `[...%]` | Cặp 1 (Backtracking độc lập) + Mục 3 + đóng góp slide/vấn đáp |
| 3 | `[Họ tên TV3]` | `[...%]` | Cặp 1 (Backtracking độc lập) + Mục 4 + đóng góp slide/vấn đáp |
| 4 | `[Họ tên TV4]` | `[...%]` | Cặp 2 (DP Bitmask độc lập) + Mục 5 (phần mô hình) + đóng góp slide/vấn đáp |
| 5 | `[Họ tên TV5]` | `[...%]` | Cặp 2 (DP Bitmask độc lập) + Mục 5 (phần chứng minh/biên) + đóng góp slide/vấn đáp |
| 6 | `[Họ tên TV6]` | `[...%]` | Cặp 3 (Greedy DSATUR độc lập) + Mục 8 (bảng & biểu đồ) + đóng góp slide/vấn đáp |
| 7 | `[Họ tên TV7]` | `[...%]` | Cặp 3 (Greedy DSATUR độc lập) + Mục 8 (phân tích/dự thảo kết luận) + đóng góp slide/vấn đáp |
| 8 | `[Họ tên TV8]` | `[...%]` | Thiết kế benchmark, generator, `checker.cpp`, chạy test & xuất outputs/CSV + slide/vấn đáp |

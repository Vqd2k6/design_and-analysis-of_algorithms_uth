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
| Hạn nộp trên course | **`11/01/2027 18:00`** *(mốc 19 ngày từ `23/12/2026`; giữ buffer trước `23:59`)* |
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

## 6. Lịch deadline chi tiết (`23/12/2026` → `11/01/2027`, 19 ngày)

> **Lưu ý nghỉ lễ:** `31/12/2026 – 01/01/2027` là dịp Tết Dương Lịch nên **không đặt deadline cứng** trong 2 ngày này; lý thuyết + hạ tầng test chốt trước giao thừa (`30/12`), hạn nộp 6 bản code đặt sau kỳ nghỉ (`03/01/2027`).

### 6.1. Tổng quan mốc theo ngày

| Ngày | Thứ | Mốc giai đoạn | Kết quả bắt buộc đạt được |
| :--- | :-: | :--- | :--- |
| `23/12/2026` *(Ngày 0)* | T4 | Khởi động | TV1 khóa `PROBLEM_SPEC.md`, `TASK_ALLOCATION.md`, khung thư mục; đẩy & merge vào `main` khi chốt để cả nhóm kéo về. |
| `26/12/2026` *(Ngày 3)* | T7 | Chốt thiết kế | TV8 nộp `BENCHMARK_DESIGN.md` (`18:00`), TV1 duyệt (`23:59`). 3 cặp thống nhất thiết kế chung & tạo nhánh riêng (`21:00`). |
| `30/12/2026` *(Ngày 7)* | T4 | Lý thuyết & Hạ tầng test | Xong PR Mục 3 (TV2), Mục 4 (TV3), Mục 5 (TV4–TV5); TV8 xong `generate_tests.cpp`, `data/inputs/`, `checker.cpp`, `run_benchmarks.sh`. |
| `31/12 – 01/01` *(Ngày 8–9)* | T5–T6 | Nghỉ Tết Dương Lịch | Vùng đệm nghỉ lễ — thành viên chủ động sắp xếp code sớm nếu muốn *(không đặt deadline cứng)*. |
| `03/01/2027` *(Ngày 11)* | CN | Code xong 6 bản | Cả 3 cặp (TV2–TV7) mở PR đầy đủ **6 file code độc lập** trong `submissions/`, biên dịch sạch `C++17`, pass test mẫu & input TV8. |
| `04/01/2027` *(Ngày 12)* | T2 | Benchmark nội bộ | TV8 chạy so sánh cả 6 bản (`data/internal_comparison/`); TV1 hoàn tất review kỹ thuật sơ bộ. |
| `06/01/2027` *(Ngày 14)* | T4 | Chốt 3 bản chính & Outputs | Mỗi cặp review chéo, chốt 1 bản tốt nhất vào `src/`, xong Mục 6–7 & `contrib_tv2..5.md` (`18:00`); TV1 merge `src/` (`20:00`); TV8 xuất `data/outputs/` + `summary_benchmark.csv` & `contrib_tv8.md` (`22:00`). |
| `08/01/2027` *(Ngày 16)* | T6 | Thực nghiệm & Kết luận | TV6 xong bảng/biểu đồ Mục 8 & `contrib_tv6.md`; TV7 xong phân tích/dự thảo kết luận Mục 8 & `contrib_tv7.md`; TV1 xong Mục 1–2–9–10, `src/README.md`, `contrib_tv1.md`. |
| `09/01/2027` *(Ngày 17)* | T7 | Ghép bản hoàn chỉnh | TV1 ghép **`PTTKGT_NHOM_1_BAOCAO.docx`**, **`PTTKGT_NHOM_1_SLIDES.pptx` (+ `.pdf`)**, **`slides/QA_PREP.md`** gửi cả nhóm đọc rà soát. |
| `10/01/2027` *(Ngày 18)* | CN | Mock defense & Đóng gói | Chạy thử báo cáo + vấn đáp cả 8 TV (`20:00–21:30`); chốt sửa lỗi cuối; TV1 đóng gói & test giải nén sạch **`PTTKGT_NHOM_1.ZIP`** (`23:59`). |
| **`11/01/2027` *(Ngày 19)*** | **T2** | **HẠN NỘP CHÍNH THỨC** | **TV1 nộp `PTTKGT_NHOM_1.ZIP` lên course trước `18:00`** (giữ buffer 6h trước `23:59`) & chụp minh chứng gửi cả nhóm. |

### 6.2. Deadline & công việc cần đạt cụ thể cho từng thành viên

| Thành viên | Deadline | Công việc cụ thể & tiêu chí đạt (Definition of Done) | Chuyển giao cho |
| :--- | :--- | :--- | :--- |
| **TV1 (`vqd2k6`)** *(Nhóm trưởng)* | `23/12/2026 23:59` | Khóa `PROBLEM_SPEC.md`, `TASK_ALLOCATION.md`, khung thư mục; khi chốt thì push & merge vào `main` gửi nhóm. | Cả nhóm (TV2–TV8) |
| | `26/12/2026 23:59` | Duyệt `data/BENCHMARK_DESIGN.md` của TV8; xác nhận 3 cặp đã tạo nhánh & thống nhất thiết kế chung. | TV8, 3 cặp |
| | `04/01/2027 23:59` | Review kỹ thuật PR của Mục 3–4–5 và 6 bản code; gắn cờ lỗi biên/format để sửa kịp. | TV2–TV7 |
| | `06/01/2027 20:00` | Chủ trì họp ngắn chốt **3 bản đại diện** đưa vào `src/` (lưu 6 bản ở `submissions/`), merge vào `main`. | TV8 |
| | `08/01/2027 23:59` | Hoàn thiện Mục 1 (Trang bìa), Mục 2 (Bảng 4 cột), Mục 9 (Kết luận), Mục 10 (Tài liệu tham khảo), `src/README.md`, `slides/contrib_tv1.md`. | Bản ghép tổng |
| | `09/01/2027 23:59` | Ghép đủ `PTTKGT_NHOM_1_BAOCAO.docx` (10 mục + phụ lục), `PTTKGT_NHOM_1_SLIDES.pptx` (+ `.pdf`), `slides/QA_PREP.md`. | Cả nhóm rà soát |
| | `10/01/2027 23:59` | Điều phối mock defense, hoàn tất sửa cuối, đóng gói `PTTKGT_NHOM_1.ZIP` và giải nén kiểm thử sạch ở thư mục khác. | Sẵn sàng nộp |
| | `11/01/2027 18:00` | Nộp `PTTKGT_NHOM_1.ZIP` lên course & gửi ảnh chụp minh chứng vào nhóm. | Hoàn tất dự án |
| **TV2** *(Cặp 1 — Backtracking + Mục 3)* | `26/12/2026 21:00` | Tạo nhánh riêng từ `main`; cùng TV3 chốt giả mã & chiến lược cắt tỉa Backtracking. | TV3, TV1 |
| | `30/12/2026 23:59` | Mở PR `docs/sec03_intro.md` (Mục 3: bối cảnh thực tế, mục tiêu, phạm vi, đối tượng). | TV1 |
| | `03/01/2027 23:59` | Mở PR `submissions/backtracking/tv2_backtracking.cpp` biên dịch sạch C++17, đúng `PROBLEM_SPEC.md`, hỗ trợ `--time-limit`, pass ví dụ mẫu (`K=3, P=2`). | TV8, TV3 |
| | `06/01/2027 18:00` | Review chéo PR của TV3; cùng TV3 chốt bản `src/backtracking.cpp`, hoàn thiện `docs/sec06_07_backtracking.md` (Mục 6.1, 7.1 + bảng so sánh 2 bản) và `slides/contrib_tv2.md` (2–3 slide + ≥ 3 Q&A). | TV1, TV8 |
| | `10/01/2027 20:00` | Đọc rà soát bản `.docx`/slides cuối và tham gia mock defense phần mình. | Cả nhóm |
| **TV3** *(Cặp 1 — Backtracking + Mục 4)* | `26/12/2026 21:00` | Tạo nhánh riêng từ `main`; cùng TV2 chốt giả mã & chiến lược cắt tỉa Backtracking. | TV2, TV1 |
| | `30/12/2026 23:59` | Mở PR `docs/sec04_theory.md` (Mục 4: đồ thị xung đột, Graph Coloring, tính NP-hard, lý thuyết 3 chiến lược). | TV1 |
| | `03/01/2027 23:59` | Mở PR `submissions/backtracking/tv3_backtracking.cpp` biên dịch sạch C++17, đúng `PROBLEM_SPEC.md`, hỗ trợ `--time-limit`, pass ví dụ mẫu (`K=3, P=2`). | TV8, TV2 |
| | `06/01/2027 18:00` | Review chéo PR của TV2; cùng TV2 chốt `src/backtracking.cpp`, hoàn thiện `docs/sec06_07_backtracking.md` (phần độ phức tạp & lý do chọn bản chính) và `slides/contrib_tv3.md` (2–3 slide + ≥ 3 Q&A). | TV1, TV8 |
| | `10/01/2027 20:00` | Đọc rà soát bản cuối và tham gia mock defense phần mình. | Cả nhóm |
| **TV4** *(Cặp 2 — DP Bitmask + Mục 5.1)* | `26/12/2026 21:00` | Tạo nhánh riêng từ `main`; cùng TV5 chốt trạng thái `dp[mask]`, `validSlot`, `MAX_N_DP`. | TV5, TV1 |
| | `30/12/2026 23:59` | Mở PR phần mô hình hình thức I/O & ràng buộc cứng/mềm trong `docs/sec05_problem_analysis.md`. | TV5, TV1 |
| | `03/01/2027 23:59` | Mở PR `submissions/dp_bitmask/tv4_dp_bitmask.cpp` biên dịch sạch C++17, truy vết đủ lịch thi, trả `OUT_OF_SCOPE` an toàn khi `N > MAX_N_DP`, pass ví dụ mẫu. | TV8, TV5 |
| | `06/01/2027 18:00` | Review chéo PR của TV5; cùng TV5 chốt `src/dp_bitmask.cpp`, hoàn thiện `docs/sec06_07_dp_bitmask.md` (Mục 6.2, 7.2 + bảng so sánh 2 bản) và `slides/contrib_tv4.md` (2–3 slide + ≥ 3 Q&A). | TV1, TV8 |
| | `10/01/2027 20:00` | Đọc rà soát bản cuối và tham gia mock defense phần mình. | Cả nhóm |
| **TV5** *(Cặp 2 — DP Bitmask + Mục 5.2)* | `26/12/2026 21:00` | Tạo nhánh riêng từ `main`; cùng TV4 chốt trạng thái `dp[mask]`, `validSlot`, `MAX_N_DP`. | TV4, TV1 |
| | `30/12/2026 23:59` | Hoàn thiện phần chứng minh cấu trúc con tối ưu của $(K, P)$, trường hợp biên & tiêu chí đánh giá trong `docs/sec05_problem_analysis.md`. | TV1 |
| | `03/01/2027 23:59` | Mở PR `submissions/dp_bitmask/tv5_dp_bitmask.cpp` biên dịch sạch C++17, truy vết đúng, trả `OUT_OF_SCOPE` an toàn, pass ví dụ mẫu. | TV8, TV4 |
| | `06/01/2027 18:00` | Review chéo PR của TV4; cùng TV4 chốt `src/dp_bitmask.cpp`, hoàn thiện `docs/sec06_07_dp_bitmask.md` (độ phức tạp $O(3^N)/O(2^N)$ & lý do chọn bản chính) và `slides/contrib_tv5.md` (2–3 slide + ≥ 3 Q&A). | TV1, TV8 |
| | `10/01/2027 20:00` | Đọc rà soát bản cuối và tham gia mock defense phần mình. | Cả nhóm |
| **TV6** *(Cặp 3 — Greedy DSATUR + Mục 8 bảng/biểu đồ)* | `26/12/2026 21:00` | Tạo nhánh riêng từ `main`; cùng TV7 chốt quy tắc DSATUR + phá hòa sĩ số + gán phòng Best-Fit. | TV7, TV1 |
| | `03/01/2027 23:59` | Mở PR `submissions/greedy/tv6_greedy.cpp` biên dịch sạch C++17, chạy mượt tới `N = 200`, đúng `PROBLEM_SPEC.md`, pass ví dụ mẫu. | TV8, TV7 |
| | `06/01/2027 18:00` | Review chéo PR của TV7; cùng TV7 chốt `src/greedy.cpp`, hoàn thiện `docs/sec06_07_greedy.md` (Mục 6.3, 7.3 + bảng so sánh 2 bản). | TV1, TV8 |
| | `08/01/2027 23:59` | Từ `summary_benchmark.csv` của TV8, hoàn thành bảng số liệu & biểu đồ (`docs/charts/*`: thời gian thang log, so sánh $K$, $P$, `gap`) trong `docs/sec08_evaluation.md` và `slides/contrib_tv6.md`. | TV7, TV1 |
| | `10/01/2027 20:00` | Đọc rà soát bản cuối và tham gia mock defense phần mình. | Cả nhóm |
| **TV7** *(Cặp 3 — Greedy DSATUR + Mục 8 phân tích)* | `26/12/2026 21:00` | Tạo nhánh riêng từ `main`; cùng TV6 chốt quy tắc DSATUR + phá hòa sĩ số + gán phòng Best-Fit. | TV6, TV1 |
| | `03/01/2027 23:59` | Mở PR `submissions/greedy/tv7_greedy.cpp` biên dịch sạch C++17, chạy mượt tới `N = 200`, đúng `PROBLEM_SPEC.md`, pass ví dụ mẫu. | TV8, TV6 |
| | `06/01/2027 18:00` | Review chéo PR của TV6; cùng TV6 chốt `src/greedy.cpp`, hoàn thiện `docs/sec06_07_greedy.md` (giải thích bẫy tham lam, độ phức tạp đa thức & lý do chọn bản chính). | TV1, TV8 |
| | `08/01/2027 23:59` | Hoàn thiện phân tích ưu/nhược điểm 3 chiến lược & dự thảo kết luận chọn chiến lược theo quy mô trong `docs/sec08_evaluation.md` và `slides/contrib_tv7.md`. | TV1 |
| | `10/01/2027 20:00` | Đọc rà soát bản cuối và tham gia mock defense phần mình. | Cả nhóm |
| **TV8** *(Test, Checker & Benchmark)* | `26/12/2026 18:00` | Mở PR `data/BENCHMARK_DESIGN.md` (danh sách test, chỉ số đo mở rộng, rubric chọn bản đại diện) gửi TV1 duyệt. | TV1 |
| | `30/12/2026 23:59` | Mở PR `scripts/generate_tests.cpp`, `data/inputs/` (đủ biên nhỏ, kiểm tay, bẫy tham lam, ngưỡng DP, stress test, vô nghiệm), `src/checker.cpp` (đã test cả output cố tình sai) và `scripts/run_benchmarks.sh`. | Cả 3 cặp |
| | `04/01/2027 23:59` | Chạy benchmark so sánh **cả 6 bản độc lập**, commit `data/internal_comparison/` + bảng số liệu nội bộ (kèm kiểm tra `checker.cpp`). | TV1, 3 cặp |
| | `06/01/2027 22:00` | Sau khi 3 bản chính vào `src/`, chạy lại xuất `data/outputs/` chính thức + `summary_benchmark.csv` (100% pass `checker.cpp`) và hoàn thành `slides/contrib_tv8.md` (2–3 slide + ≥ 3 Q&A). | TV6, TV7, TV1 |
| | `10/01/2027 20:00` | Xác nhận gói `data/` trong `PTTKGT_NHOM_1.ZIP` sạch/đủ và tham gia mock defense phần mình. | TV1, cả nhóm |

> **Quy tắc xử lý trễ hạn (Escalation):** Thành viên dự kiến trễ phải báo nhóm trưởng trước ít nhất **12 giờ** kèm phần đã xong và lý do. Quá hạn **2 giờ** chưa có cập nhật, bạn cùng cặp hoặc `vqd2k6` sẽ tiếp quản phần chặn luồng để không kéo trễ chuỗi phụ thuộc (và ghi nhận đúng mức độ tham gia vào bảng Mục 2).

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

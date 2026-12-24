# \# DevOps Project

# 

# Автоматизиран процес за доставка на малък C++ уеб сървър.

# 

# \## High-level design

# ```mermaid

# flowchart LR

# &#x20; A\[feature branch] --> B\[push]

# &#x20; B --> C\[Build + Test]

# &#x20; B --> D\[SAST]

# &#x20; B --> E\[Image scan]

# &#x20; C \& D \& E -->|само main| F\[Deploy в Kubernetes]

# ```

# 

# \## Теми от курса

# Source control, branching strategy, pipelines, CI, CD, security, Docker, Kubernetes.

# 

# \## Low-level design

# \- `app.cpp`: уеб сървър на порт 5000

# \- `.github/workflows/ci.yml`: pipeline (GitHub Actions)

# \- `Dockerfile`: multi-stage build

# \- `k8s.yaml`: Deployment с 2 копия и Service на порт 8080

# \- Deploy: self-hosted runner, rolling update, image с таг от commit-а

# 

# \## Deep dive: SAST

# CodeQL анализира кода, без да го пуска (`security-extended`).

# Намери buffer overflow при `sprintf`, поправен със `snprintf`.

# Остава едно предупреждение в библиотеката `httplib.h`.

# 

# \## Как се пуска

# Нужни са Docker Desktop с Kubernetes и пуснат runner (`run.cmd`).

# Приложението е на http://localhost:8080.

# 

# \## Бъдещи подобрения

# \- pipeline-ът да спира при сериозна находка

# \- unit тестове и linter

# \- обновяване на `httplib.h`

# \- отделна тестова среда и мониторинг


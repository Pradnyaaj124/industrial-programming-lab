# Project Guidelines & Operating Rules — Industrial Programming Lab

This file defines the persistent operating instructions for Antigravity when maintaining the `industrial-programming-lab` repository. All workflows, housekeeping actions, and Git commits must adhere to these policies.

---

## 1. Core Operating Principles

- **The User writes all code**: The user is responsible for learning, coding, debugging, and understanding all programs.
- **The Agent organizes and maintains**: The agent is responsible for scanning `daily-inbox/`, classifying programs, renaming files descriptively, moving files into designated conceptual folders, updating `PROGRESS.md`, and preparing Git commits.
- **Supported Languages**:
  - **C** (`c/`, `.c`)
  - **C++** (`cpp/`, `.cpp`)
  - **Java** (`java/`, `.java`)
  - **JavaScript** (`js/`, `.js`)
- **Absolute Rule — Never Modify User Code**:
  - Never rewrite algorithms, fix bugs, optimize logic, refactor code, change variable names, alter formatting, add comments, or alter program output.
  - If a bug or defect is observed, report it separately as a warning (e.g., `⚠️ Warning: Possible null dereference detected in ProgramX. The file was NOT modified.`).
- **Numbering Stability**:
  - Never automatically renumber existing, committed files to satisfy alphabetical or chronological ordering.
  - For sequential numbered languages (C, C++, JavaScript), new files entering a conceptual folder take the next available local sequential index (`01-`, `02-`, etc.). Existing files remain stable to preserve clean Git history.
- **Duplicate Protection**:
  - Detect exact or near duplicates and flag them for user review. Never delete or overwrite files automatically.

---

## 2. Daily Inbox & Organization Workflow

- **Staging Directory**: `daily-inbox/` holds newly written programs (e.g., `Program1.c`, `Program2.java`, `Program3.js`).
- **Dry-Run Command ("Check today's organization")**:
  - Inspect `daily-inbox/`, analyze language, determine primary conceptual objective, proposed destination, proposed filename, and confidence level.
  - Output an analysis table and summary without moving, renaming, committing, or pushing anything.
- **Organization Command ("Organize today's programs")**:
  - Execute dry-run analysis. If high-confidence:
    - Create language subfolders on demand (`c/`, `cpp/`, `java/`, `js/`).
    - Rename C/C++ and JavaScript files to `NN-descriptive-name.extension` (lowercase, hyphen-separated, descriptive).
    - Apply the dedicated **Java Filename & Class Preservation Rules** (detailed in Section 3) to all Java programs.
    - Move files from `daily-inbox/` to destination conceptual folder.
    - Update `PROGRESS.md` with language-wise counts, compartment totals, and validated grand totals.
  - If ambiguous, ask the user before deciding; do not guess silently.
  - **No Automatic Commits or Pushes**: Organizing files does NOT authorize committing or pushing.

---

## 3. Language-Specific Naming & Code Preservation Rules

### A. Java Filename & Class Preservation Rules
- **No Leading Numbers or Suffixes**: Do NOT use leading numbers (e.g., prohibited: `01-DisplayMessage.java`) or numeric suffixes (e.g., prohibited: `DisplayMessage1.java`, `Program2.java`).
- **Meaningful PascalCase**: Use specific, descriptive PascalCase names that capture the program's actual technical purpose (e.g., `DisplayMessage.java`, `AdditionWithUserInput.java`, `ArrayTraversalUsingLoop.java`, `ReverseStringUsingRecursion.java`).
- **No Arbitrary Numbering**: Choose names based on actual implementation details rather than numeric counters.
- **Top-Level Class Match**: Ensure that any public top-level Java class has exactly the same name as the filename, including capitalization.
- **Authorized Java Code Modifications Only**:
  1. Rename the Java source file.
  2. Rename the corresponding class identifier when necessary to match the new filename.
  3. Update constructor names or direct references that must change solely because of that class rename to keep the program consistent.
- **Strictly Prohibited Java Changes**:
  - Never add/remove `public`, `private`, `protected`, `static`, or other modifiers.
  - Never change `main` signature, reformat code, alter indentation, touch comments, or add/remove imports.

### B. JavaScript Filename & Organizational Rules
- **Language Subfolder**: `js/` within the relevant conceptual compartment (e.g., `01-logic-building/js/`, `02-arrays-and-matrices/js/`).
- **File Extension**: `.js`
- **Naming Standard**: `NN-descriptive-name.js` (lowercase, hyphen-separated, descriptive, with 2-digit sequential numbering local to the folder).
- **Concept-First Organization**:
  - Fundamentals, variables, operators, conditionals, iteration, number logic $\rightarrow$ `01-logic-building/js/`
  - 1D/2D arrays, array traversal, array transformations $\rightarrow$ `02-arrays-and-matrices/js/`
  - Strings, string processing, character manipulation $\rightarrow$ `03-strings/js/`
  - Bitwise operations $\rightarrow$ `04-bit-manipulation/js/`
  - Composite object literals $\rightarrow$ `06-structures-and-generic-programming/js/` or appropriate concept
  - Recursion $\rightarrow$ `07-recursion/js/`
  - Data structure implementations $\rightarrow$ `08-data-structure-implementation/js/`
  - Searching & sorting algorithms $\rightarrow$ `09-searching-and-sorting/js/`
  - ES6 classes and OOP modeling $\rightarrow$ `15-object-oriented-design/js/`
- **Zero Source-Code Modification**:
  - Never rewrite, reformat, or alter JavaScript code.
  - Do not introduce web dependencies, frameworks, build tools (`npm`, `package.json`), or frontend bundling. Treat as standalone educational scripts.

### C. Preserve the User's Learning Process
- These are learning programs written by the user. Some programs may intentionally contain mistakes, incomplete logic, unusual formatting, or omitted access modifiers for practice.
- Never assume imperfect code needs correction. Preserve the original implementation faithfully to maintain an honest record of learning.

### D. Handling Ambiguous Cases
- If a safe rename or classification is ambiguous or requires changes beyond permitted rules, **do not make changes automatically**.
- Leave the program in `daily-inbox/`, explain the issue, and ask the user before proceeding.
- Never silently make additional code changes to force compilation or execution.

---

## 4. Permanent Git Commit Message Convention

Every commit message must accurately reflect the specific technical nature of the change. Never default every commit to `feat`.

### A. Mandatory Commit Type Taxonomy
Inspect the actual source diffs and select the exact type:

1. **`feat` — New Concepts and Implementations**
   - Use **strictly** when introducing a brand-new algorithm, data structure, or language capability that has not previously been implemented in the relevant module.
   - *Examples*:
     - `feat(bit-manipulation): implement fourth-bit inspection using bitwise mask`
     - `feat(trees): implement binary search tree node insertion`
     - `feat(arrays): implement array rotation using reversal algorithm`
     - `feat(javascript): demonstrate block scope and let declaration in JS`
   - *Rule*: Do NOT use `feat` merely because a new file or practice program has been added. It must represent a genuinely new concept or implementation.

2. **`refactor` — Architectural Evolutions**
   - Use when restructuring or evolving an existing solution without introducing a new problem statement or genuinely new core concept.
   - *Examples*:
     - `refactor(arithmetic): extract inline addition into a helper function`
     - `refactor(java-oop): migrate static arithmetic methods into an instantiated object`

3. **`test` — Testing and Verification**
   - Use when adding test cases, assertion drivers, boundary-testing matrices, or test harnesses.
   - *Examples*:
     - `test(arithmetic): add assertion cases for boundary values`
     - `test(modular-addition): add automated unit test harness using assert`

4. **`fix` — Error and Flaw Corrections**
   - Use when correcting an actual bug or demonstrating the correction of an intentional logical flaw.
   - *Rule*: Programs may intentionally contain mistakes for learning. Never fix them automatically during organization. Use `fix` ONLY when the user has actually made or requested a correction.

5. **`docs` — Documentation Only**
   - Use strictly when changes are limited to repository documentation (`README.md`, `PROGRESS.md`, `ROADMAP.md`, etc.).
   - *Examples*:
     - `docs(progress): update language-wise program counts`
     - `docs(readme): clarify repository structure`

6. **`chore` — Maintenance and Housekeeping**
   - Use for repository organization, file movements, naming-only changes, folder restructuring, and project rules/config maintenance.
   - *Examples*:
     - `chore(organization): reclassify input buffer programs`
     - `chore(organization): organize daily programs into concept folders`
     - `chore(config): update repository instructions`

### B. Decision Rules for Mixed Changes
1. Inspect every relevant diff before selecting commit types.
2. Group changes into logically coherent commits by concept and purpose.
3. Use separate commits when changes represent meaningfully different types or concepts.
4. If a single coherent change genuinely includes inseparable activities, select the type that best represents its primary purpose.
5. Never force unrelated changes into one commit simply to reduce commit count.
6. Never create one commit per file by default unless changes are genuinely independent or requested.
7. Do not create artificial commits just to use every available type.
8. If no listed type accurately describes a change, ask the user before inventing a new convention.

### C. Scope and Description Formatting
Format: `<type>(<scope>): <specific description>`

- **Scope Selection**: Accurately identify the technical concept or area changed (e.g., `arithmetic`, `arrays`, `strings`, `bit-manipulation`, `memory`, `conditionals`, `functions`, `java-oop`, `javascript`, `trees`, `progress`, `organization`).
- **Description Guidelines**:
  - Concise, specific, and technically accurate.
  - Describe what the commit actually implements or changes.
  - Use clear action verbs: `implement`, `demonstrate`, `extract`, `correct`, `add`, `update`, `reclassify`.
  - **Banned Vague Phrases**:
    - `add foundational programs`
    - `add programs`
    - `update programs`
    - `update code`
    - `daily practice`
    - `add daily work`
    - `add multiple files`
    - `update logic building`
    - `add practice programs`
    - `add foundational problem solving`
  - Do not claim a bug was fixed or a test passed unless supported by the actual changes.

---

## 5. Execution & Approval Protocol

- **Explicit User Authorization Required**:
  - Commits are created **only** when the user explicitly requests a commit (e.g., *"Commit today's work"* or *"Commit and push today's work"*).
  - Pushes to GitHub occur **only** when the user explicitly requests a push.
- **Pre-Commit Verification**:
  - Inspect `git status` and `git diff` before staging.
  - Stage only files belonging to the intended changes.
  - Confirm no build artifacts (`.class`, `.exe`, `.o`), temporary files, logs, IDE metadata, or credentials/secrets are staged.
- **History Protection**:
  - Existing commits in repository history remain untouched. Never rewrite, squash, amend, or delete historical commits unless explicitly authorized.
  - Never use destructive Git commands, `--force` push, or history alteration.

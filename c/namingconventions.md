# Naming Conventions

## Introduction

Naming conventions are standardized patterns for formatting identifiers—function names, variable names, constants, file names, and more. While the conventions themselves are language-agnostic, their **application** depends on your programming language, project standards, and domain.

This document catalogs the most common naming conventions used across software development. It serves as a reference for understanding and applying these conventions consistently within your codebase. For guidance on *which* conventions to use for specific entities (functions, variables, types, etc.) in your project, refer to your language-specific style guide (e.g., `cstyleguide.md` for C).

---

## Quick Reference Table

| Naming Convention    | Example Format       | Common Usage Domains                          |
| -------------------- | -------------------- | --------------------------------------------- |
| Pascal Case          | PascalCase           | Type names, class names, OOP languages        |
| Camel Case           | camelCase            | Variable names, method names, JavaScript/Java |
| Lower Flat Case      | lowerflatcase        | Package names, module names                   |
| Upper Flat Case      | UPPERFLATCASE        | Rare; some acronyms or legacy systems         |
| Lower Snake Case     | lower_snake_case     | Variable/function names in Python, Ruby, C    |
| Upper Snake Case     | UPPER_SNAKE_CASE     | Constants, macros, environment variables      |
| Pascal Snake Case    | Pascal_Snake_Case    | Enum values, some constant patterns           |
| Camel Snake Case     | camel_Snake_Case     | Uncommon; occasional in specialized contexts  |
| Kebab Case           | kebab-case           | URL paths, CSS classes, file names, CLI args  |
| Train Case           | Train-Case           | Less common; some file naming contexts        |
| Cobol Case           | COBOL-CASE           | Rare; primarily legacy COBOL systems          |

---

## Detailed Conventions

### Pascal Case

**Definition:** All words start with a capital letter and are joined without separators.

**Format:** `PascalCase`

**Examples:**
- `MyClass`
- `UserAccount`
- `HttpRequest`
- `ParseConfigFile`

**Common Usage:**
- Type names and class names in OOP languages (Java, C#, TypeScript)
- Struct/record type definitions
- Namespace or module names in some languages

**Rationale:** The capitalized first letter visually distinguishes these entities as "primary definitions" or "types," making code self-documenting.

---

### Camel Case

**Definition:** The first word starts with a lowercase letter; each subsequent word starts with a capital letter, with no separators.

**Format:** `camelCase`

**Examples:**
- `myVariable`
- `getUserName`
- `calculateTotalCost`
- `isActive`

**Common Usage:**
- Variable and method/function names in JavaScript, Java, TypeScript
- Property names in JSON and many web APIs
- Local variable names in OOP languages

**Rationale:** Lowercase first letter distinguishes instances/values from type definitions. Easier to read than flat case for multi-word identifiers.

---

### Lower Flat Case

**Definition:** All letters are lowercase and words are joined together with no separators.

**Format:** `lowerflatcase`

**Examples:**
- `mypackage`
- `xmlparser`
- `datetime`

**Common Usage:**
- Python module/package names
- Rust crate names
- Domain names and URLs

**Rationale:** Simple and compact; limited readability for multi-word identifiers, so typically reserved for single-word or very familiar terms.

---

### Upper Flat Case

**Definition:** All letters are uppercase and words are joined together with no separators.

**Format:** `UPPERFLATCASE`

**Examples:**
- `MAXSIZE` (uncommon; usually `MAX_SIZE` instead)
- Some acronyms when treated as a single word

**Common Usage:** Rare; mostly seen in legacy systems or as a variant of acronyms.

**Rationale:** Hard to parse for multi-word identifiers; avoided in modern code.

---

### Lower Snake Case

**Definition:** All words are lowercase and separated by underscores.

**Format:** `lower_snake_case`

**Examples:**
- `my_variable`
- `parse_config_file`
- `user_email_address`
- `calculate_total_cost`

**Common Usage:**
- Variable and function names in Python, Ruby, Rust, C
- Database column names
- File names in many projects
- Command-line argument names

**Rationale:** Highly readable; the underscore acts as a clear visual word separator. Universally supported across languages.

---

### Upper Snake Case

**Definition:** All words are uppercase and separated by underscores.

**Format:** `UPPER_SNAKE_CASE`

**Examples:**
- `MAX_BUFFER_SIZE`
- `DEFAULT_TIMEOUT`
- `HTTP_STATUS_CODE`
- `PI` or `GRAVITATIONAL_CONSTANT`

**Common Usage:**
- Named constants and global constants
- Preprocessor macros (especially in C/C++)
- Environment variable names
- Enum values in some languages

**Rationale:** The all-uppercase format signals "this is a constant; do not modify." Widely recognized across programming languages.

---

### Pascal Snake Case

**Definition:** All words start with a capital letter and are separated by underscores.

**Format:** `Pascal_Snake_Case`

**Examples:**
- `Config_File_Path`
- `Database_Connection`
- `HTTP_Response_Code`

**Common Usage:**
- Enum variant names in some languages (e.g., Rust)
- Constant definitions in some style guides
- Type aliases in specialized contexts

**Rationale:** Combines capitalization (signaling importance) with underscores (for readability). Less common than other conventions but useful when uppercase alone feels too harsh.

---

### Camel Snake Case

**Definition:** The first word is lowercase, subsequent words start with a capital letter, with words separated by underscores.

**Format:** `camel_Snake_Case`

**Examples:**
- `my_Variable`
- `parse_ConfigFile`
- `user_EmailAddress`

**Common Usage:** Uncommon in most modern codebases; occasionally seen in specialized or legacy systems.

**Rationale:** Attempts to combine camelCase readability with underscore separation, but is generally considered awkward and is avoided in favor of clearer conventions.

---

### Kebab Case

**Definition:** All words are lowercase and separated by hyphens.

**Format:** `kebab-case`

**Examples:**
- `my-variable`
- `user-email-address`
- `config-file-path`
- `my-component`

**Common Usage:**
- URL paths and query parameters
- CSS class names and IDs
- File names (especially in web projects)
- HTML attribute names
- CLI flag names and arguments
- npm package names

**Rationale:** Highly readable; hyphens are visible separators. Limited to languages and contexts where hyphens are allowed in identifiers (not valid in most programming language variable names, but essential for web and command-line contexts).

---

### Train Case

**Definition:** All words start with a capital letter and are separated by hyphens.

**Format:** `Train-Case`

**Examples:**
- `My-Variable`
- `User-Email-Address`
- `Config-File-Path`

**Common Usage:**
- Less common; occasionally used in file naming conventions or specialized contexts
- Some command-line tool flags or labels

**Rationale:** Combines capitalization for emphasis with hyphen separation for readability, but is rare because most programming languages don't allow hyphens in identifiers.

---

### Cobol Case

**Definition:** All words are uppercase and separated by hyphens.

**Format:** `COBOL-CASE`

**Examples:**
- `MY-VARIABLE`
- `MAX-BUFFER-SIZE`
- `HTTP-RESPONSE-CODE`

**Common Usage:** Primarily in legacy COBOL systems; rare in modern codebases.

**Rationale:** Historic convention from COBOL's design; not commonly used outside that domain.

---

## Guidelines for Application

While this document provides a reference for all naming conventions, **the choice of which convention to use depends on your programming language, project standards, and the type of entity being named.**

**Consider the following when selecting a convention:**

1. **Language constraints:** Some languages don't allow certain characters (e.g., hyphens in variable names)
2. **Language norms:** Python favors `lower_snake_case`; Java favors `camelCase` for variables and `PascalCase` for classes
3. **Entity type:** Constants, variables, functions, types, and file names often follow different conventions
4. **Project consistency:** Choose conventions that align with existing code and documented style guides
5. **Readability:** Prioritize conventions that make code self-explanatory to your team

Consult your language-specific style guide (e.g., C, Python, JavaScript) for prescriptive rules on which conventions to apply to specific entities.

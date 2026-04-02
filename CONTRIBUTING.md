# Contributing to NativeBridge

Thank you for contributing to NativeBridge.

This repository is intended to stay approachable, modular, and production-oriented. Please use the guidelines below to keep contributions easy to review and safe to integrate.

## Ground Rules

- Keep pull requests small and focused.
- Prefer clarity over cleverness.
- Document behavior changes alongside code changes.
- Avoid unrelated refactors in feature or fix branches.

## Development Workflow

1. Fork or branch from the main working branch.
2. Create a descriptive branch name such as `feature/native-bridge-api` or `fix/cmake-output-path`.
3. Make changes in small, reviewable commits.
4. Validate the relevant build steps locally.
5. Open a pull request with a clear summary, test notes, and any follow-up work.

## Coding Expectations

### Native code

- Follow the existing project structure.
- Prefer small, well-named functions over deeply nested logic.
- Keep application startup predictable and easy to reason about.
- Add comments only where they clarify non-obvious behavior.

### Frontend code

- Keep the UI intentionally simple unless a broader design direction is established.
- Maintain type safety where possible.
- Avoid introducing unnecessary dependencies.

## Documentation Expectations

Update documentation when you change:

- Setup or build requirements
- Runtime behavior
- Bridge contracts between native and web layers
- Repository structure

## Validation Checklist

Before opening a pull request, run the checks that apply to your change:

```powershell
cmake -S . -B build
cmake --build build --config Release
cd ui
npm run build
```

## Pull Request Checklist

- The change is scoped and understandable.
- Build instructions still work.
- Documentation has been updated where needed.
- No generated artifacts are committed unless intentionally required.
- Any new dependency is justified.

## Communication

If your change is architectural or affects the public bridge contract, document the reasoning in the pull request description so future contributors can understand the decision.

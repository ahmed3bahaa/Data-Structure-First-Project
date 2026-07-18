# GitHub Deployment

This project is prepared for deployment to GitHub as a normal source-code repository.

## Target Repository

```text
https://github.com/ahmed3bahaa/Data-Structure-First-Project.git
```

## Branch

```text
main
```

## Deployment Steps

1. Initialize a dedicated Git repository inside the project folder.
2. Commit the original assignment files as the baseline.
3. Add repository housekeeping files such as `.gitignore` and `.gitattributes`.
4. Refactor the linked-list implementation into clean C++ classes.
5. Add build scripts for Windows PowerShell and make-based environments.
6. Verify the project with the demo command.
7. Add README and project explanation documentation.
8. Add the GitHub remote.
9. Push the `main` branch to GitHub.

## Commands

```bash
git init -b main
git remote add origin https://github.com/ahmed3bahaa/Data-Structure-First-Project.git
git push -u origin main
```

## Validation

The project was validated locally with:

```powershell
powershell -ExecutionPolicy Bypass -File .\build.ps1 -Demo
```

Expected behavior:

- reads `source/sayilar.txt`
- prints the original linked list
- finds the largest number
- moves odd numbers to the front
- reverses digit nodes
- prints the updated largest number

## Notes

GitHub CLI (`gh`) was not installed in the local environment, so the upload is done with authenticated `git push`. No pull request is required for the initial repository upload because the project is pushed directly to `main`.

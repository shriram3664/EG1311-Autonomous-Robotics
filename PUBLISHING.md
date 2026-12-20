# Publishing to GitHub

1. Sign into https://github.com/shriram3664 and visit https://github.com/new.
2. Repository name: `EG1311-Autonomous-Robotics`.
3. Description: `Arduino autonomous robot | obstacle navigation, ultrasonic sensing, servo catapult, CAD & iterative prototyping | NUS EG1311`.
4. Select **Public**. Do **not** initialize with a README, .gitignore or license (already included here).
5. Create repository.
6. In a terminal, open this extracted folder and run:

```bash
git init
git add .
git commit -m "Document EG1311 autonomous robotics project"
git branch -M main
git remote add origin https://github.com/shriram3664/EG1311-Autonomous-Robotics.git
git push -u origin main
```

7. Check README images, project description, and GitHub topics: `arduino`, `robotics`, `ultrasonic-sensor`, `servo`, `cad`, `engineering-design`, `nus`.

**Before publishing:** confirm team consent to public redistribution of the full report, photos, and drawings. The included Arduino file is reconstructed and not an original verified firmware source. If teammates prefer, publish a sanitized report or omit it.

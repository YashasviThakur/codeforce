# auto-commit.ps1
# Watches this repo and auto-commits + pushes whenever you save a change.
# Run once:  right-click > "Run with PowerShell", or in a terminal:  .\auto-commit.ps1
# Stop with Ctrl+C.

Set-Location $PSScriptRoot

Write-Host "Watching '$PSScriptRoot' - auto-commit every 10s when files change. Ctrl+C to stop."

while ($true) {
    $changes = git status --porcelain
    if ($changes) {
        git add -A
        git commit -q -m "auto: save $(Get-Date -Format 'yyyy-MM-dd HH:mm:ss')"
        git push -q origin main
        Write-Host "[$(Get-Date -Format 'HH:mm:ss')] committed & pushed"
    }
    Start-Sleep -Seconds 10
}

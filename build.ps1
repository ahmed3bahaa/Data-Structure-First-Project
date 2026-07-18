param(
    [switch]$Run,
    [switch]$Demo,
    [string]$InputFile = "source/sayilar.txt"
)

$ErrorActionPreference = "Stop"

$Root = Split-Path -Parent $MyInvocation.MyCommand.Path
Set-Location $Root

New-Item -ItemType Directory -Force -Path "bin" | Out-Null

$Sources = @(
    "source/basamak.cpp",
    "source/sayi.cpp",
    "source/dugum.cpp",
    "source/sayilarlistesi.cpp",
    "source/test.cpp"
)

& g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude -o "bin/test.exe" @Sources
if ($LASTEXITCODE -ne 0) {
    exit $LASTEXITCODE
}

if ($Run -or $Demo) {
    $Arguments = @($InputFile)
    if ($Demo) {
        $Arguments += "--demo"
    }

    & ".\bin\test.exe" @Arguments
    exit $LASTEXITCODE
}

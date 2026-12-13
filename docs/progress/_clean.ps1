$raw = [System.IO.File]::ReadAllBytes('docs/progress/oc_bcbb090_dis.txt')
$s = [System.Text.Encoding]::Unicode.GetString($raw)  # UTF-16 LE
$lines = $s -split "`n"
$clean = New-Object System.Collections.Generic.List[string]
foreach ($l in $lines) {
    $ok = $true
    foreach ($ch in $l.ToCharArray()) {
        $ci = [int]$ch
        if ($ci -lt 32 -and $ch -ne "`t" -and $ch -ne "`r") { $ok = $false; break }
        if ($ci -ge 127) { $ok = $false; break }
    }
    if ($ok) { $clean.Add($l) }
}
[System.IO.File]::WriteAllLines('docs/progress/oc_bcbb090_dis_clean.txt', $clean.ToArray())
$clean.Count

$b = [System.IO.File]::ReadAllBytes('docs/progress/oc_bcbb090_dis.txt')
write-host ("len=" + $b.Count)
for ($i=0; $i -lt [Math]::Min(300,$b.Count); $i++) {
    write-host -NoNewline ("{0:X2} " -f $b[$i])
}
write-host ""

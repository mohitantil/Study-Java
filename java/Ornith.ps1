$uri = "http://10.57.25.128:1234/v1/chat/completions"

$body = @{
    model = "ornith-1.5-9b"
    messages = @(
        @{ role = "system"; content = "You answer only in rhymes." }
        @{ role = "user"; content = "Write a poem on java" }
    )
} | ConvertTo-Json -Depth 4

try {
    $response = Invoke-RestMethod `
        -Uri $uri `
        -Method Post `
        -ContentType "application/json" `
        -Body $body `
        -TimeoutSec 1200 `
        -ErrorAction Stop

    $content = $response.choices[0].message.content
    if ([string]::IsNullOrWhiteSpace($content)) {
        throw "The response did not contain assistant content."
    }

    Write-Output $content
}
catch {
    Write-Error "Request failed: $($_.Exception.Message)"
    exit 1
}

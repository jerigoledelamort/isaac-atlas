# Isaac Console Automation
# Sends commands to Isaac console and captures output

Add-Type @"
    using System;
    using System.Runtime.InteropServices;
    public class WinAPI {
        [DllImport("user32.dll")]
        public static extern IntPtr FindWindow(string lpClassName, string lpWindowName);

        [DllImport("user32.dll")]
        public static extern bool SetForegroundWindow(IntPtr hWnd);

        [DllImport("user32.dll")]
        public static extern void keybd_event(byte bVk, byte bScan, uint dwFlags, UIntPtr dwExtraInfo);

        public const int KEYEVENTF_KEYDOWN = 0x0000;
        public const int KEYEVENTF_KEYUP = 0x0002;
    }
"@

function Send-KeyToWindow {
    param(
        [Parameter(Mandatory=$true)]
        [IntPtr]$WindowHandle,
        [Parameter(Mandatory=$true)]
        [byte]$VirtualKeyCode,
        [int]$DelayMs = 50
    )

    [WinAPI]::SetForegroundWindow($WindowHandle) | Out-Null
    Start-Sleep -Milliseconds 100

    [WinAPI]::keybd_event($VirtualKeyCode, 0, [WinAPI]::KEYEVENTF_KEYDOWN, [UIntPtr]::Zero)
    Start-Sleep -Milliseconds $DelayMs
    [WinAPI]::keybd_event($VirtualKeyCode, 0, [WinAPI]::KEYEVENTF_KEYUP, [UIntPtr]::Zero)
    Start-Sleep -Milliseconds $DelayMs
}

function Send-StringToWindow {
    param(
        [Parameter(Mandatory=$true)]
        [IntPtr]$WindowHandle,
        [Parameter(Mandatory=$true)]
        [string]$Text
    )

    [WinAPI]::SetForegroundWindow($WindowHandle) | Out-Null
    Start-Sleep -Milliseconds 200

    foreach ($char in $Text.ToCharArray()) {
        [System.Windows.Forms.SendKeys]::SendWait($char)
        Start-Sleep -Milliseconds 30
    }
}

# Find Isaac window
$windowTitle = "Binding of Isaac: Repentance"
$hwnd = [WinAPI]::FindWindow($null, $windowTitle)

if ($hwnd -eq [IntPtr]::Zero) {
    Write-Host "Isaac window not found. Trying alternative names..."
    $hwnd = [WinAPI]::FindWindow($null, "isaac-ng")
}

if ($hwnd -eq [IntPtr]::Zero) {
    Write-Host "ERROR: Cannot find Isaac window"
    exit 1
}

Write-Host "Found Isaac window: $hwnd"

# VK codes
$VK_TILDE = 0xC0      # ~ key to open console
$VK_RETURN = 0x0D     # Enter

# Open console
Write-Host "Opening console..."
Send-KeyToWindow -WindowHandle $hwnd -VirtualKeyCode $VK_TILDE -DelayMs 100
Start-Sleep -Milliseconds 500

# Send command
$command = $args[0]
if ($command) {
    Write-Host "Sending command: $command"
    Add-Type -AssemblyName System.Windows.Forms
    Send-StringToWindow -WindowHandle $hwnd -Text $command
    Start-Sleep -Milliseconds 200
    Send-KeyToWindow -WindowHandle $hwnd -VirtualKeyCode $VK_RETURN -DelayMs 100
    Write-Host "Command sent."
} else {
    Write-Host "No command provided. Console opened."
}

# SANS Webcast Series: An Intro to C for Windows
 
These are the Codes from the 10-part SANS webcast series presented by Jonathan Reiter, author of SANS SEC670. Each part is a two-hour workshop on C programming for Windows.
 
## Series index
 
Currently on Part 4. Code is added as each part is completed.
 
| Part | Topics | Webcast | Status |
|------|--------|---------|--------|
| 1 | Visual Studio setup, first project, data types, functions, statements, variables, directives, debugging | [Watch](https://www.sans.org/webcasts/intro-c-windows-devs) | Done |
| 2 | Bits and bytes, strings, pointer addresses | [Watch](https://www.sans.org/webcasts/intro-c-windows-part-2) | Done |
| 3 | Pointers, loops, functions and stack frames | [Watch](https://www.sans.org/webcasts/an-intro-to-c-windows-part-3) | Done |
| 4 | Pointer arguments and validation, SAL annotations, structures, linked lists | [Watch](https://www.sans.org/webcasts/intro-c-windows-part-4) | In progress |
| 5 | Linked list enumeration, Windows internals, APIs and structures | [Watch](https://www.sans.org/webcasts/intro-c-windows-part-5) | Pending |
| 6 | PE headers and DLL exports | [Watch](https://www.sans.org/webcasts/an-intro-to-c-for-windows-part-6) | Pending |
| 7 | PE parsing continued, attributes and flags | [Watch](https://www.sans.org/webcasts/an-intro-to-c-for-windows-part-7) | Pending |
| 8 | Threads, stacks, heaps, stack inspection in a debugger | [Watch](https://www.sans.org/webcasts/an-intro-to-c-for-windows-part-8) | Pending |
| 9 | HTTP requests and downloads with WinHTTP and WinINet | [Watch](https://www.sans.org/webcasts/an-intro-to-c-for-windows-part-9) | Pending |
| 10 | CRT independence and its relevance to position-independent code | [Watch](https://www.sans.org/webcasts/an-intro-to-c-for-windows-part-10) | Pending |
 
## Requirements
 
- 64-bit Windows host, Windows 7 to Windows 11 21H2 or later (ARM is not supported)
- Visual Studio with the C/C++ workload
- WinDbg and PE Explorer (by Pavel Yosifovich) for Parts 6 and 7
 
## Build
 
From a *x64 Native Tools Command Prompt for VS*:
 
```cmd
cl /W4 /Zi sans-webcast-part_01.c
```
 
Some parts may need extra libraries (for example `winhttp.lib` or `wininet.lib` for Part 9) or different project settings (Part 10).
 
## Credits
 
The course material belongs to Jonathan Reiter and the SANS Institute. The instructor's official repository is [reiterjr/SANS-Intro-To-C](https://github.com/reiterjr/SANS-Intro-To-C). This repository is a personal study record and is not affiliated with SANS.
 

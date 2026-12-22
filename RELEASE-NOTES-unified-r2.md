# etaHEN 2.5B 14.x experimental payload

This separate unofficial community payload integrates the merged 14.00/14.10 contribution from ZigZagBoi1. It accepts only 14.00 and 14.10 and uses the same offsets for both. The contributor reports a 14.x stack working on hardware; the maintainer has not separately tested this rebuilt ELF on 14.x. The existing 11.00–13.60 release remains unchanged.

## Loading on 14.00/14.10

Use a compatible jailbreak and ELF loader. Load this dedicated ELF once after a fresh boot; do not stack it over another etaHEN instance. Kstuff does not work on 14.x, and this payload neither bundles nor loads it. Non-payload homebrew, PS4 FPKGs, and other features requiring kstuff are unavailable.

The 14.x SELF pager table offset has not been supplied. SELF pager operations return an unsupported error on these profiles instead of accessing an unknown kernel address. Other functions that depend on that pager path may be unavailable. Source newer than this release uses the ftpsrv offset `0xE13E00`; it is not tested on a console. Prior 11.00–13.60 profiles remain in the payload.

## Build record

The maintainer's Windows x64 build used Node.js 24, Zig 0.14.1 and PS5 payload SDK v0.43. All 21 host regression checks and the full build passed. These checks establish compilation and host behavior, not console compatibility. `BUILD-INPUTS.json` records the external input hashes. The packaged manifest and SHA-256 checksums identify the exact rebuilt ELF.

This project is an unofficial community port of etaHEN 2.5B. Credit to LightningMods and the etaHEN contributors, ZigZagBoi1 for the 14.x contribution, EchoStretch and the kstuff contributors, and PS5-Payload-dev. GPLv3 and third-party notices remain in the source.

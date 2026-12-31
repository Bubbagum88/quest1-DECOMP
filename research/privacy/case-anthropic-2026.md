# Case study: Anthropic's undisclosed client-side checks (2026)

Written 2026-12-31. Why it is here: the methods are a worked, independently
documented example of how collection gets hidden, and they are the source of
several entries in [collection-tactics.md](collection-tactics.md).

**Author's disclosure:** this note was written by Claude, an Anthropic model.
Weigh it accordingly and check the sources.

**What was and was not read.** Nothing here was reproduced: no Claude client was
unpacked, run or captured by us. Everything comes from outside teardowns and
press, read through a web tool that summarises pages. The Register, Ars Technica
and CNBC pages could not be fetched, and posts on X were not read directly (their
wording is as others quote it). "Company claim" marks what only Anthropic can
know.

## 1. Device check in Claude Desktop ("Umber Finch"), December 2026

### What happened

| Date | Event |
|---|---|
| Dec 15 | A desktop release first ships an encrypted file, `resources/umber-finch.bin`, with no release note [1][2] |
| Dec 24 | 20.3155.1 ships it (Windows and macOS) [2][3] |
| Dec 25-27 | A LiteLoaderCC researcher decrypts one part offline, records a live exchange, publishes [3][4] |
| Dec 27 | An Anthropic engineer confirms a test and says it is off [3] |
| Dec 28 | Builds without the file are uploaded [3][5]; some install channels still served the old build that day [1] |
| Dec 29 | Public apology by the same engineer, a help article and an email to customers [3] |

### What was found

- The file was encrypted. The key came from Anthropic's server, so the server
  decided which accounts ran the check [2][4].
- The server also named the checks. One recorded exchange asked for 26, and the
  app returned 20 readable fields plus an encrypted block only Anthropic can
  read [3].
- Run offline, the decrypted part made 153 system queries and built a 136-field
  report [4]. That shows what the code **could** do, not what was taken from any
  real user. Only one of the encrypted parts was opened [1].
- Reported contents: hashed hardware serials and TPM keys, hardware, OS security
  settings, antivirus, VPN and proxy use, virtual machine and remote access
  signs, listening ports, user and session names [1][4].
- It counted key presses, clicks and mouse moves in Claude's window for five
  seconds. Counts only, not which keys [2][5].
- On macOS, Patrick Wardle counted 37 fields in the readable JavaScript, plus a
  Secure Enclave key that can tie one Mac across accounts. He could not decrypt
  the rest, and would not call it spyware in the traditional sense; he found the
  anti-reseller purpose plausible [5].
- Turning analytics off did not stop it and there was no setting to refuse [3].
  It was gated off for cloud-provider mode and for organisations with HIPAA,
  customer-key or zero-retention flags [1].
- Nobody found it reading chats. Researchers could not rule that out for every
  function [3].

## 2. Third-party script (Sift), still shipping

- Loaded from `s-cdn.anthropic.com`, which is an alias for a `hexagon-cdn.com`
  server, so the vendor's name does not show in ordinary traffic [2][6].
- Fingerprints the device (about 77 values: screen, time zone, canvas, audio,
  ad blocker, private window), sets a cookie lasting 13 months and, when signed
  in, sends the account ID [2][6].
- One researcher published two cache files, with checksums, showing a beacon
  (a 1x1 GIF request) from September 2026 that carried a **chat title** about a
  health question, the chat's ID and the account ID. Message text was not in it
  [7][8]. We did not check the files. One machine; how common is unknown.
- An October test found the account ID still sent after opting out of tracking
  in the app [2].
- Named on Anthropic's subprocessor list, not in the privacy policy [2][6].

## 3. Second in-house check ("Glistening Summit")

A browser-side collector in the bundled web pages (about 23 values, GPU, test
image, part of it locked). In the shipped desktop copy the function that decides
whether it runs always said no; a commenter saw its timer in a normal browser.
Removed in 20.10192.1. No capture shows it sending anything [2].

## 4. Claude Code marker, March to July 2026

- When the API address was pointed somewhere other than Anthropic, the CLI
  checked for a Chinese time zone and compared the host with hidden lists
  (Base64 then XOR) of domains and AI lab names [9].
- It reported the result by changing the apostrophe in "Today's date" in the
  system prompt to one of three lookalike characters, and the date separator
  [9]. To a reader the prompt looked normal.
- Not in the release notes [10]. Removed after outsiders published it [10][11].

## 5. The company's response, assessed

### What it did

- **Desktop check:** confirmed within about a day of the write-up, shipped clean
  builds the next day, apologised, published what it says it collected, and said
  the iOS and Android apps had similar code, now off [3][12]. That last point is
  something outsiders had only partly shown.
- **Claude Code marker:** an employee called it an experiment started in March
  against resellers and model copying, said the team had meant to remove it,
  and it was rolled back the next day [10][11].

### What is only a claim

Under 10% of consumer accounts; Dec 15-27 only; no chats or typed text read;
collected data being deleted except where law requires keeping it [12]. None of
these can be checked from outside.

### Where it falls short

- Both checks were found by outsiders, not announced. Neither had a release
  note.
- The desktop apology ("should have been way more transparent", "broader than it
  needed to be" [3]) came from an engineer who says they did not ship it. The
  sources we read give no account of who approved it or why review passed it.
- The help article's list leaves out the key and mouse counting [2], and the
  email leaves out serials and antivirus that the article names [3].
- The July removal did not stop a second undisclosed check five months later.
  "More transparent in future tests" [12] is a promise, not a control: no
  opt-in, no published check list, no outside audit was offered in what we read.
- As of Dec 31 we found no company statement on the chat title beacon, on the
  Sift script's scope, or on what Glistening Summit was for [2][8].

### What is fair to say for it

Account resale is a plausible problem [5]. No evidence of chat reading or remote
command execution by the device check [1]. Hardware IDs were mostly hashed
before sending [2]. Removal was quick. Quick removal after exposure is still not
the same as not shipping it.

## 6. What carries over to auditing other software

1. Read what the server can ask for, not only what the default asks for.
2. An encrypted or high-entropy file in an app is worth explaining.
3. A vendor's own domain can front a third party; check DNS aliases in a capture.
4. An analytics opt-out says nothing about anti-fraud code. Test each path.
5. Ordinary-looking text can carry a signal.
6. Compare versions: what was added without a release note.

## Sources

1. https://www.zerotb.ai/blogs/claude-desktop-umber-finch-device-check-soc-2/ (sells a compliance service)
2. https://enjoy.dev/blog/claude-desktop-umber-finch/
3. https://consumerrights.wiki/w/Claude_Desktop_hidden_device_check
4. https://github.com/LiteLoaderCC/claude-risk-control-report (author maintains a Claude plugin framework)
5. https://objective-see.org/blog/blog_0x8B.html
6. https://news.sulat.com/2026/12/30/claude-desktop-sift/
7. https://github.com/DavidBellamy/claude-sift-beacon-evidence
8. https://chipdispatch.com/articles/6-437-byte-claude-desktop-cache-file-shows-plaintext-chat-title-sent
9. https://thereallo.dev/blog/claude-code-prompt-steganography
10. https://decrypt.co/372977/anthropic-removes-hidden-claude-code-tracker-privacy
11. https://fourweekmba.com/anthropic-claude-second-tracker-pulled-2026-claude-code-july-claude-desktop-december/
12. https://support.claude.com/en/articles/19289096-removing-a-fraud-prevention-test-from-claude

Related: https://github.com/LayoutXML/Umber-Finch-check lists the marker files
and versions for anyone checking their own machine.

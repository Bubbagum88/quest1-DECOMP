#!/usr/bin/env python3
"""Tests for tactic_scan.py. Every sample below is our own invented code.

    python3 tools/test_tactic_scan.py
"""

import os
import random
import tempfile
import unittest

import tactic_scan

POSITIVE = {
    "T01": ('A.java', 'new DexClassLoader(p); Cipher.getInstance("AES/GCM/NoPadding");'),
    "T02": ('a.js', 'const x = body["requested_fields"] || body.device_check;'),
    "T03": ('A.java', 'Cipher.getInstance("RSA/ECB/OAEPPadding"); send(deviceInfo);'),
    "T04": ('A.java', 'String s = Build.getSerial(); MessageDigest.getInstance("SHA-256");'),
    "T05": ('A.java', 'builder.setAttestationChallenge(nonce);'),
    "T06": ('A.java', 'caps.hasTransport(NetworkCapabilities.TRANSPORT_VPN);'),
    "T07": ('A.java', 'new File("/system/xbin/su").exists();'),
    "T08": ('A.java', 'dpm.isDeviceOwnerApp(name);'),
    "T09": ('A.java', 'pm.getInstalledPackages(0); upload(list);'),
    "T10": ('a.js', 'el.addEventListener("keydown", () => { keyCount++ })'),
    "T11": ('a.c', 'fopen("/proc/net/tcp", "r");'),
    "T12": ('A.java', 'NetworkInterface.getNetworkInterfaces();'),
    "T13": ('a.js', 'load("https://cdn.sift.com/s.js")'),
    "T14": ('a.js', 'navigator.sendBeacon(url, data)'),
    "T15": ('a.js', 'gl.getExtension("WEBGL_debug_renderer_info"); ctx.UNMASKED_RENDERER_WEBGL'),
    "T16": ('a.js', 'const d = atob(list); d.charCodeAt(i) ^ 91'),
    "T17": ('a.js', 'const q = base_url ? "\\u02bc" : "\'";'),
    "T18": ('a.js', 'if (Intl.DateTimeFormat().resolvedOptions().timeZone === "Asia/Shanghai") {}'),
    "T19": ('a.js', 'const fingerprint = {t: document.title}; fetch(u, fingerprint)'),
    "T20": ('A.java', 'for (ScanResult r : wifi.getScanResults()) { r.BSSID.length(); } // bssid'),
}

NEGATIVE = 'class Plain { int add(int a, int b) { return a + b; } String u = "hello"; }'


class TacticScan(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)

    def write(self, name, data):
        path = os.path.join(self.tmp.name, name)
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, "wb") as f:
            f.write(data if isinstance(data, bytes) else data.encode())
        return path

    def ids(self, path, binary=False):
        hits, _ = tactic_scan.scan([path], binary=binary, jobs=1)
        return {h["rule"] for h in hits}

    def test_every_rule_has_a_sample(self):
        self.assertEqual({r["id"] for r in tactic_scan.load_rules()}, set(POSITIVE))

    def test_each_rule_fires_on_its_sample(self):
        for rid, (name, code) in POSITIVE.items():
            with self.subTest(rule=rid):
                self.assertIn(rid, self.ids(self.write(rid + "/" + name, code)))

    def test_plain_code_is_quiet(self):
        self.assertEqual(self.ids(self.write("Plain.java", NEGATIVE)), set())

    def test_known_false_alarms_stay_quiet(self):
        # Each of these fired on the first run over real decompiles.
        samples = {
            "T01": "x.map(new Function() {}); String u = \"https://example.com\";",
            "T02": 'mark("device_check_exception", "true");',
            "T06": 'host = isProxy ? "proxy" : "host";',
            "T07": 'log("quick_promotion_exposed"); day("FRIDAY");',
            "T13": "Object trustedFingerprint2 = null;",
            "T19": "item.add(entry.getTitle()); String telemetry; new OkHttpClient();",
        }
        for rid, code in samples.items():
            with self.subTest(rule=rid):
                self.assertNotIn(rid, self.ids(self.write(rid + "/A.java", code)))

    def test_server_configured_signal_list(self):
        code = 'String c = "{\\\"signals_settings\\\": []}";'
        self.assertIn("T02", self.ids(self.write("A.java", code)))

    def test_every_group_must_match(self):
        path = self.write("A.java", "String s = Build.getSerial();")
        self.assertNotIn("T04", self.ids(path))

    def test_line_numbers(self):
        path = self.write("A.java", "\n\nNetworkInterface.getNetworkInterfaces();\n")
        hits, _ = tactic_scan.scan([path], jobs=1)
        self.assertEqual(hits[0]["lines"], [3])

    def test_encrypted_blob(self):
        data = random.Random(1).randbytes(64 * 1024)
        self.assertEqual(self.ids(self.write("thing.bin", data)), {"T00"})
        self.assertEqual(self.ids(self.write("picture.png", data)), set())

    def test_binary_only_when_asked(self):
        path = self.write("libx.so", b"\x7fELF\x00/proc/net/tcp\x00")
        self.assertEqual(self.ids(path), set())
        self.assertEqual(self.ids(path, binary=True), {"T11"})


if __name__ == "__main__":
    unittest.main()

package com.oculus.websafety.gsb.api;

/* loaded from: classes.dex */
public class ThreatEntry {
    public final String digest;
    public final String hash;
    public final String url;

    public ThreatEntry(String str, String str2, String str3) {
        this.hash = str;
        this.url = str2;
        this.digest = str3;
    }

    public ThreatEntry(String str) {
        this.hash = str;
        this.url = null;
        this.digest = null;
    }
}

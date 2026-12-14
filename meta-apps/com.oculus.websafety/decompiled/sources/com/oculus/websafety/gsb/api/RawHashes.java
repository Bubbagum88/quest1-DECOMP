package com.oculus.websafety.gsb.api;

/* loaded from: classes.dex */
public class RawHashes {
    public final int prefixSize;
    public final String rawHashes;

    public RawHashes(int i, String str) {
        this.prefixSize = i;
        this.rawHashes = str;
    }

    public String toString() {
        return "RawHashes [" + String.format("prefixSize: %d ", Integer.valueOf(this.prefixSize)) + "rawHashes (Base64): " + this.rawHashes + "]";
    }
}

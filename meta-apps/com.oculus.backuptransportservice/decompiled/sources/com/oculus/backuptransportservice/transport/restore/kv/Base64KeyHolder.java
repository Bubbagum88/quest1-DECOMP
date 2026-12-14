package com.oculus.backuptransportservice.transport.restore.kv;

import android.util.Base64;

/* loaded from: classes.dex */
public class Base64KeyHolder implements Comparable<Base64KeyHolder> {
    private final String mBase64Key;
    private String mDecodedKey;

    public Base64KeyHolder(String str) {
        this.mBase64Key = str;
        this.mDecodedKey = new String(Base64.decode(this.mBase64Key, 10));
    }

    @Override // java.lang.Comparable
    public int compareTo(Base64KeyHolder base64KeyHolder) {
        return this.mDecodedKey.compareTo(base64KeyHolder.mDecodedKey);
    }

    public String getBase64Key() {
        return this.mBase64Key;
    }

    public String getDecodedKey() {
        return this.mDecodedKey;
    }
}

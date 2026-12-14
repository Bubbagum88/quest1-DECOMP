package com.oculus.backuptransportservice.transport.backup.kv;

/* loaded from: classes.dex */
public class KvOperation {
    private final String mBase64Key;
    private final String mKey;
    private final byte[] mValue;

    public KvOperation(String str, String str2, byte[] bArr) {
        this.mKey = str;
        this.mBase64Key = str2;
        this.mValue = bArr;
    }

    public String getKey() {
        return this.mKey;
    }

    public String getBase64Key() {
        return this.mBase64Key;
    }

    public byte[] getValue() {
        return this.mValue;
    }
}

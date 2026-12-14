package com.oculus.deviceconfigclient;

/* loaded from: classes2.dex */
public class ValueLoggingIdPair {
    public String mLoggingId;
    public Object mValue;

    public ValueLoggingIdPair(Object obj, String str) {
        this.mValue = obj;
        this.mLoggingId = str;
    }

    public ValueLoggingIdPair() {
        this.mValue = null;
        this.mLoggingId = null;
    }
}

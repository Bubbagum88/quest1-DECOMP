package com.oculus.deviceconfigclient;

import X.C002304n;

/* loaded from: classes.dex */
public class ValueLoggingIdPair {
    public String mLoggingId;
    public Object mValue;

    public String getLoggingId() {
        return this.mLoggingId;
    }

    public Object getValue() {
        return this.mValue;
    }

    public boolean isEqual(ValueLoggingIdPair valueLoggingIdPair) {
        return C002304n.A00(valueLoggingIdPair.mValue, this.mValue) && C002304n.A00(valueLoggingIdPair.mLoggingId, this.mLoggingId);
    }

    public boolean isLoggingIdEqual(String str) {
        return C002304n.A00(str, this.mLoggingId);
    }

    public boolean isValueEqual(Object obj) {
        return C002304n.A00(obj, this.mValue);
    }

    public void setPair(Object obj, String str) {
        this.mLoggingId = str;
        this.mValue = obj;
    }

    public ValueLoggingIdPair(Object obj, String str) {
        this.mValue = obj;
        this.mLoggingId = str;
    }

    public ValueLoggingIdPair() {
        this.mValue = null;
        this.mLoggingId = null;
    }
}

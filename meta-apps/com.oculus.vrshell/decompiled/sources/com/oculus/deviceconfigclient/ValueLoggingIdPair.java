package com.oculus.deviceconfigclient;

import java.util.Objects;

/* loaded from: classes.dex */
public final class ValueLoggingIdPair<Type> {
    String mLoggingId;
    Type mValue;

    public ValueLoggingIdPair() {
        this.mValue = null;
        this.mLoggingId = null;
    }

    public ValueLoggingIdPair(Type type, String str) {
        this.mValue = type;
        this.mLoggingId = str;
    }

    public final void setPair(Type type, String str) {
        this.mLoggingId = str;
        this.mValue = type;
    }

    private boolean isValueEqual(Type type) {
        return Objects.equals(type, this.mValue);
    }

    public final boolean isLoggingIdEqual(String str) {
        return Objects.equals(str, this.mLoggingId);
    }

    public final boolean isEqual(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        return isValueEqual(valueLoggingIdPair.mValue) && isLoggingIdEqual(valueLoggingIdPair.mLoggingId);
    }
}

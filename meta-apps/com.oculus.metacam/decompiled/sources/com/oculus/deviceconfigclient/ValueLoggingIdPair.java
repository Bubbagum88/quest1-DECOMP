package com.oculus.deviceconfigclient;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class ValueLoggingIdPair<Type> {

    @Nullable
    public String mLoggingId;

    @Nullable
    public Type mValue;

    public ValueLoggingIdPair() {
        this.mValue = null;
        this.mLoggingId = null;
    }

    public ValueLoggingIdPair(@Nullable Type type, @Nullable String str) {
        this.mValue = type;
        this.mLoggingId = str;
    }

    public void setPair(@Nullable Type type, @Nullable String str) {
        this.mLoggingId = str;
        this.mValue = type;
    }
}

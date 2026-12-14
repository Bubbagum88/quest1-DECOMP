package com.oculus.deviceconfigclient;

import javax.annotation.Nullable;
import kotlin.C06Y;

/* loaded from: classes.dex */
public class ValueLoggingIdPair<Type> {

    @Nullable
    public String mLoggingId;

    @Nullable
    public Type mValue;

    public boolean isEqual(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        return C06Y.A00(valueLoggingIdPair.mValue, this.mValue) && C06Y.A00(valueLoggingIdPair.mLoggingId, this.mLoggingId);
    }

    public boolean isLoggingIdEqual(@Nullable String str) {
        return C06Y.A00(str, this.mLoggingId);
    }

    public boolean isValueEqual(@Nullable Type type) {
        return C06Y.A00(type, this.mValue);
    }

    public void setPair(@Nullable Type type, @Nullable String str) {
        this.mLoggingId = str;
        this.mValue = type;
    }

    public ValueLoggingIdPair(@Nullable Type type, @Nullable String str) {
        this.mValue = type;
        this.mLoggingId = str;
    }

    @Nullable
    public String getLoggingId() {
        return this.mLoggingId;
    }

    @Nullable
    public Type getValue() {
        return this.mValue;
    }

    public ValueLoggingIdPair() {
        this.mValue = null;
        this.mLoggingId = null;
    }
}

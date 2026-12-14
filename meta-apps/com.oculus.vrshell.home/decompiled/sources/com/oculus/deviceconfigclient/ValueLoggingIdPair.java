package com.oculus.deviceconfigclient;

import java.util.Objects;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class ValueLoggingIdPair<Type> {

    @Nullable
    private String mLoggingId;

    @Nullable
    private Type mValue;

    public ValueLoggingIdPair() {
        this.mValue = null;
        this.mLoggingId = null;
    }

    public ValueLoggingIdPair(@Nullable Type type, @Nullable String str) {
        this.mValue = type;
        this.mLoggingId = str;
    }

    @Nullable
    public Type getValue() {
        return this.mValue;
    }

    @Nullable
    public String getLoggingId() {
        return this.mLoggingId;
    }

    public void setPair(@Nullable Type type, @Nullable String str) {
        this.mLoggingId = str;
        this.mValue = type;
    }

    public boolean isValueEqual(@Nullable Type type) {
        return Objects.equals(type, this.mValue);
    }

    public boolean isLoggingIdEqual(@Nullable String str) {
        return Objects.equals(str, this.mLoggingId);
    }

    public boolean isEqual(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        return isValueEqual(valueLoggingIdPair.getValue()) && isLoggingIdEqual(valueLoggingIdPair.getLoggingId());
    }
}

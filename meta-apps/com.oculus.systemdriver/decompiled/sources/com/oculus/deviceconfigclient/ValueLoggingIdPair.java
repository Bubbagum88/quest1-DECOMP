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

    public ValueLoggingIdPair(@Nullable Type Value, @Nullable String LoggingId) {
        this.mValue = Value;
        this.mLoggingId = LoggingId;
    }

    @Nullable
    public Type getValue() {
        return this.mValue;
    }

    @Nullable
    public String getLoggingId() {
        return this.mLoggingId;
    }

    public void setPair(@Nullable Type Value, @Nullable String LoggingId) {
        this.mLoggingId = LoggingId;
        this.mValue = Value;
    }

    public boolean isValueEqual(@Nullable Type value) {
        return Objects.equals(value, this.mValue);
    }

    public boolean isLoggingIdEqual(@Nullable String loggingId) {
        return Objects.equals(loggingId, this.mLoggingId);
    }

    public boolean isEqual(ValueLoggingIdPair<Type> newPair) {
        return isValueEqual(newPair.getValue()) && isLoggingIdEqual(newPair.getLoggingId());
    }
}

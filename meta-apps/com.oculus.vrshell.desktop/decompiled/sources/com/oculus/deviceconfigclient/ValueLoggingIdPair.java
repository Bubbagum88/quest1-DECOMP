package com.oculus.deviceconfigclient;

import java.util.Objects;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class ValueLoggingIdPair<Type> {

    @Nullable
    String mLoggingId;

    @Nullable
    Type mValue;

    public ValueLoggingIdPair() {
        this.mValue = null;
        this.mLoggingId = null;
    }

    public ValueLoggingIdPair(@Nullable Type type, @Nullable String str) {
        this.mValue = type;
        this.mLoggingId = str;
    }

    public final void setPair(@Nullable Type type, @Nullable String str) {
        this.mLoggingId = str;
        this.mValue = type;
    }

    private boolean isValueEqual(@Nullable Type type) {
        return Objects.equals(type, this.mValue);
    }

    public final boolean isLoggingIdEqual(@Nullable String str) {
        return Objects.equals(str, this.mLoggingId);
    }

    public final boolean isEqual(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        return isValueEqual(valueLoggingIdPair.mValue) && isLoggingIdEqual(valueLoggingIdPair.mLoggingId);
    }
}

package com.oculus.deviceconfigclient;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class ValueInfo<Type> {
    private boolean mExposureLogged;

    @Nullable
    private String mLoggingId;
    private boolean mSessionless;

    @Nullable
    private Type mValueForSerialization;
    private boolean mValueReturned;
    private ValueSetFlags mValueSetFlag;

    @Nullable
    private Type mValueToOverride;

    @Nullable
    private Type mValueToReturn;

    public enum ValueSetFlags {
        NotSet(0),
        FromCache(1),
        FromService(2);

        final int mPriority;

        ValueSetFlags(int priority) {
            this.mPriority = priority;
        }

        public int getPriority() {
            return this.mPriority;
        }
    }

    public ValueInfo() {
        this.mValueToReturn = null;
        this.mValueForSerialization = null;
        this.mValueToOverride = null;
        this.mValueReturned = false;
        this.mValueSetFlag = ValueSetFlags.NotSet;
        this.mExposureLogged = false;
        this.mLoggingId = null;
        this.mSessionless = false;
    }

    public ValueInfo(Type value, ValueSetFlags valueSetFlag) {
        this.mValueToReturn = null;
        this.mValueForSerialization = null;
        this.mValueToOverride = null;
        this.mValueReturned = false;
        this.mValueSetFlag = ValueSetFlags.NotSet;
        this.mExposureLogged = false;
        this.mLoggingId = null;
        this.mSessionless = false;
        this.mValueToReturn = value;
        this.mValueForSerialization = value;
        this.mValueSetFlag = valueSetFlag;
    }

    @Nullable
    public Type getValue() {
        Type type = this.mValueToOverride;
        if (type != null) {
            return type;
        }
        this.mValueReturned = true;
        return this.mValueToReturn;
    }

    @Nullable
    public Type getValueToOverride() {
        return this.mValueToOverride;
    }

    public boolean isValueEqual(Type newValue) {
        return Objects_equals(this.mValueToReturn, newValue);
    }

    @Nullable
    public Type getValueForSerialization() {
        return this.mValueForSerialization;
    }

    public boolean isValueForSerializationEqual(Type newValue) {
        return Objects_equals(this.mValueForSerialization, newValue);
    }

    public boolean setValueFromService(Type value, boolean setAsReturned) {
        boolean serializationNeeded = false;
        this.mValueToReturn = value;
        this.mValueReturned |= setAsReturned;
        if (!isValueForSerializationEqual(value)) {
            this.mValueForSerialization = value;
            serializationNeeded = true;
        }
        this.mValueSetFlag = ValueSetFlags.FromService;
        return serializationNeeded;
    }

    public boolean setValueForSerialization(Type value) {
        boolean serializationNeeded = !isValueForSerializationEqual(value);
        this.mValueForSerialization = value;
        return serializationNeeded;
    }

    public void setValueToOverride(@Nullable Type value) {
        this.mValueToOverride = value;
    }

    public boolean wasValueReturned() {
        return this.mValueReturned;
    }

    public boolean hasExposureLogged() {
        return this.mExposureLogged;
    }

    public void setExposureLogged() {
        this.mExposureLogged = true;
    }

    public boolean hasValueSetFromService() {
        return this.mValueSetFlag == ValueSetFlags.FromService;
    }

    public void setLoggingId(@Nullable String loggingId, boolean sessionless) {
        if ((!TextUtils.equals(this.mLoggingId, loggingId) || this.mSessionless != sessionless) && !this.mValueReturned) {
            this.mExposureLogged = false;
        }
        this.mLoggingId = loggingId;
        this.mSessionless = sessionless;
    }

    public boolean isSessionless() {
        return this.mSessionless;
    }

    @Nullable
    public String getLoggingId() {
        return this.mLoggingId;
    }

    public String debugOnlyMemorySnapshot(SnapshotQuery query) {
        ArrayList<String> results = new ArrayList<>();
        if (query.ValueToReturn) {
            results.add("ValueToReturn: " + this.mValueToReturn);
        }
        if (query.ValueForSerialization) {
            results.add("ValueForSerialization: " + this.mValueForSerialization);
        }
        if (query.ValueReturned) {
            results.add("ValueReturned: " + this.mValueReturned);
        }
        if (query.ValueSetFlag) {
            results.add("ValueSetFlag: " + this.mValueSetFlag);
        }
        if (query.ExposureLogged) {
            results.add("ExposureLogged: " + this.mExposureLogged);
        }
        if (query.Sessionless) {
            results.add("Sessionless: " + this.mSessionless);
        }
        if (query.LoggingId) {
            results.add("LoggingId: " + this.mLoggingId);
        }
        return String.join(" - ", results);
    }

    @Nullable
    public Type debugOnlyGetValue() {
        return this.mValueToReturn;
    }

    private static <Type> boolean Objects_equals(@Nullable Type left, @Nullable Type right) {
        return left == null ? right == null : left.equals(right);
    }
}

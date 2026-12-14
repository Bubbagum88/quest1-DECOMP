package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class ValueInfo<Type> {
    private static final String CACHED_SOURCE = "CACHED";
    private static final String DEFAULT_VALUE_SOURCE = "DEFAULT_VALUE";
    private static final String PREFETCH_SOURCE = "SERVICE_PREFETCHED";
    private static final String SERVICE_CACHED_SOURCE = "SERVICE_CACHED";
    private boolean mExposureLogged;
    private ValueLoggingIdPair<Type> mPairForSerialization;
    private ValueLoggingIdPair<Type> mPairToReturn;
    private boolean mSessionless;
    private boolean mValueReturned;
    private ValueSetFlags mValueSetFlag;

    public enum ValueSetFlags {
        NotSet(0),
        FromCache(1),
        FromService(2),
        FromServicePrefetch(3);

        final int mPriority;

        ValueSetFlags(int priority) {
            this.mPriority = priority;
        }

        public int getPriority() {
            return this.mPriority;
        }
    }

    public ValueInfo() {
        this.mPairToReturn = new ValueLoggingIdPair<>();
        this.mPairForSerialization = new ValueLoggingIdPair<>();
        this.mValueReturned = false;
        this.mValueSetFlag = ValueSetFlags.NotSet;
        this.mExposureLogged = false;
        this.mSessionless = false;
    }

    public ValueInfo(Type value, @Nullable String loggingId, boolean sessionless, ValueSetFlags valueSetFlag) {
        this.mPairToReturn = new ValueLoggingIdPair<>();
        this.mPairForSerialization = new ValueLoggingIdPair<>();
        this.mValueReturned = false;
        this.mValueSetFlag = ValueSetFlags.NotSet;
        this.mExposureLogged = false;
        this.mSessionless = false;
        this.mPairToReturn = new ValueLoggingIdPair<>(value, loggingId);
        this.mPairForSerialization = new ValueLoggingIdPair<>(value, loggingId);
        this.mSessionless = sessionless;
        this.mValueSetFlag = valueSetFlag;
    }

    @Nullable
    public Type getValueOnly() {
        return this.mPairToReturn.getValue();
    }

    @Nullable
    public Type getValueAndSetReturned() {
        this.mValueReturned = true;
        return this.mPairToReturn.getValue();
    }

    /* renamed from: com.oculus.deviceconfigclient.ValueInfo$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags = new int[ValueSetFlags.values().length];

        static {
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.FromService.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.FromServicePrefetch.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.FromCache.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.NotSet.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
        }
    }

    public String getSource() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[this.mValueSetFlag.ordinal()];
        if (i == 1) {
            return SERVICE_CACHED_SOURCE;
        }
        if (i == 2) {
            return PREFETCH_SOURCE;
        }
        if (i == 3) {
            return CACHED_SOURCE;
        }
        return DEFAULT_VALUE_SOURCE;
    }

    public static String getDefaultSource() {
        return DEFAULT_VALUE_SOURCE;
    }

    @Nullable
    public Type getValueForSerialization() {
        return this.mPairForSerialization.getValue();
    }

    @Nullable
    public String getLoggingIdForSerialization() {
        return this.mPairForSerialization.getLoggingId();
    }

    private boolean needSerialization(ValueLoggingIdPair<Type> newPair) {
        return !this.mPairForSerialization.isEqual(newPair);
    }

    public boolean setValueFromService(ValueLoggingIdPair<Type> newPair, boolean sessionless, boolean setAsReturned, boolean isPrefetch) {
        Type value = newPair.getValue();
        String loggingId = newPair.getLoggingId();
        if ((!this.mPairToReturn.isLoggingIdEqual(loggingId) || this.mSessionless != sessionless) && !this.mValueReturned) {
            this.mExposureLogged = false;
        }
        this.mPairToReturn.setPair(value, loggingId);
        this.mSessionless = sessionless;
        this.mValueReturned |= setAsReturned;
        boolean serializationNeeded = needSerialization(newPair);
        if (serializationNeeded) {
            this.mPairForSerialization.setPair(value, loggingId);
        }
        if (isPrefetch) {
            this.mValueSetFlag = ValueSetFlags.FromServicePrefetch;
        } else {
            this.mValueSetFlag = ValueSetFlags.FromService;
        }
        return serializationNeeded;
    }

    public boolean setValueForSerialization(ValueLoggingIdPair<Type> newPair) {
        boolean serializationNeeded = needSerialization(newPair);
        this.mPairForSerialization.setPair(newPair.getValue(), newPair.getLoggingId());
        return serializationNeeded;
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

    public boolean isSessionless() {
        return this.mSessionless;
    }

    @Nullable
    public String getLoggingId() {
        return this.mPairToReturn.getLoggingId();
    }

    public String debugOnlyMemorySnapshot(SnapshotQuery query) {
        ArrayList<String> results = new ArrayList<>();
        if (query.ValueToReturn) {
            results.add("ValueToReturn: " + this.mPairToReturn.getValue());
        }
        if (query.ValueForSerialization) {
            results.add("ValueForSerialization: " + this.mPairForSerialization.getValue());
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
            results.add("LoggingId: " + this.mPairToReturn.getLoggingId());
        }
        return String.join(" - ", results);
    }
}

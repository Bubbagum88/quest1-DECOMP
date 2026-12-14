package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class ValueInfo<Type> {
    private static final String CACHED_SOURCE = "CACHED";
    private static final String DEFAULT_VALUE_SOURCE = "DEFAULT_VALUE";
    private static final String SERVICE_CACHED_SOURCE = "SERVICE_CACHED";
    private boolean mExposureLogged;
    private ValueLoggingIdPair<Type> mPairForSerialization;
    private ValueLoggingIdPair<Type> mPairToReturn;
    private boolean mSessionless;
    private boolean mValueReturned;
    private ValueSetFlags mValueSetFlag;

    public static String getDefaultSource() {
        return DEFAULT_VALUE_SOURCE;
    }

    public enum ValueSetFlags {
        NotSet(0),
        FromCache(1),
        FromService(2);

        final int mPriority;

        ValueSetFlags(int i) {
            this.mPriority = i;
        }

        public final int getPriority() {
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

    public ValueInfo(Type type, @Nullable String str, boolean z, ValueSetFlags valueSetFlags) {
        this.mPairToReturn = new ValueLoggingIdPair<>();
        this.mPairForSerialization = new ValueLoggingIdPair<>();
        this.mValueReturned = false;
        this.mValueSetFlag = ValueSetFlags.NotSet;
        this.mExposureLogged = false;
        this.mSessionless = false;
        this.mPairToReturn = new ValueLoggingIdPair<>(type, str);
        this.mPairForSerialization = new ValueLoggingIdPair<>(type, str);
        this.mSessionless = z;
        this.mValueSetFlag = valueSetFlags;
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
        static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags;

        static {
            int[] iArr = new int[ValueSetFlags.values().length];
            $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags = iArr;
            try {
                iArr[ValueSetFlags.FromService.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.FromCache.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.NotSet.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public String getSource() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[this.mValueSetFlag.ordinal()];
        return i != 1 ? i != 2 ? DEFAULT_VALUE_SOURCE : CACHED_SOURCE : SERVICE_CACHED_SOURCE;
    }

    @Nullable
    public Type getValueForSerialization() {
        return this.mPairForSerialization.getValue();
    }

    @Nullable
    public String getLoggingIdForSerialization() {
        return this.mPairForSerialization.getLoggingId();
    }

    private boolean needSerialization(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        return !this.mPairForSerialization.isEqual(valueLoggingIdPair);
    }

    public boolean setValueFromService(ValueLoggingIdPair<Type> valueLoggingIdPair, boolean z, boolean z2) {
        Type value = valueLoggingIdPair.getValue();
        String loggingId = valueLoggingIdPair.getLoggingId();
        if ((!this.mPairToReturn.isLoggingIdEqual(loggingId) || this.mSessionless != z) && !this.mValueReturned) {
            this.mExposureLogged = false;
        }
        this.mPairToReturn.setPair(value, loggingId);
        this.mSessionless = z;
        this.mValueReturned |= z2;
        boolean needSerialization = needSerialization(valueLoggingIdPair);
        if (needSerialization) {
            this.mPairForSerialization.setPair(value, loggingId);
        }
        this.mValueSetFlag = ValueSetFlags.FromService;
        return needSerialization;
    }

    public boolean setValueForSerialization(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        boolean needSerialization = needSerialization(valueLoggingIdPair);
        this.mPairForSerialization.setPair(valueLoggingIdPair.getValue(), valueLoggingIdPair.getLoggingId());
        return needSerialization;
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

    public String debugOnlyMemorySnapshot(SnapshotQuery snapshotQuery) {
        ArrayList arrayList = new ArrayList();
        if (snapshotQuery.ValueToReturn) {
            arrayList.add("ValueToReturn: " + this.mPairToReturn.getValue());
        }
        if (snapshotQuery.ValueForSerialization) {
            arrayList.add("ValueForSerialization: " + this.mPairForSerialization.getValue());
        }
        if (snapshotQuery.ValueReturned) {
            arrayList.add("ValueReturned: " + this.mValueReturned);
        }
        if (snapshotQuery.ValueSetFlag) {
            arrayList.add("ValueSetFlag: " + this.mValueSetFlag);
        }
        if (snapshotQuery.ExposureLogged) {
            arrayList.add("ExposureLogged: " + this.mExposureLogged);
        }
        if (snapshotQuery.Sessionless) {
            arrayList.add("Sessionless: " + this.mSessionless);
        }
        if (snapshotQuery.LoggingId) {
            arrayList.add("LoggingId: " + this.mPairToReturn.getLoggingId());
        }
        return ConfigMemoryState$$ExternalSyntheticBackport0.m(" - ", arrayList);
    }
}

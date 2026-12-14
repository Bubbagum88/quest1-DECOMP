package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class ValueInfo<Type> {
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
    public final Type getValueOnly() {
        return this.mPairToReturn.getValue();
    }

    @Nullable
    public final Type getValueAndSetReturned() {
        this.mValueReturned = true;
        return this.mPairToReturn.getValue();
    }

    /* renamed from: com.oculus.deviceconfigclient.ValueInfo$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags = new int[ValueSetFlags.values().length];

        static {
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.FromService.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.FromServicePrefetch.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.FromCache.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[ValueSetFlags.NotSet.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public final String getSource() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[this.mValueSetFlag.ordinal()];
        return i != 1 ? i != 2 ? i != 3 ? "DEFAULT_VALUE" : "CACHED" : "SERVICE_PREFETCHED" : "SERVICE_CACHED";
    }

    @Nullable
    public final Type getValueForSerialization() {
        return this.mPairForSerialization.getValue();
    }

    @Nullable
    public final String getLoggingIdForSerialization() {
        return this.mPairForSerialization.getLoggingId();
    }

    private boolean needSerialization(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        ValueLoggingIdPair<Type> valueLoggingIdPair2 = this.mPairForSerialization;
        return !(valueLoggingIdPair2.isValueEqual(valueLoggingIdPair.getValue()) && valueLoggingIdPair2.isLoggingIdEqual(valueLoggingIdPair.getLoggingId()));
    }

    public final boolean setValueFromService$9af7b55(ValueLoggingIdPair<Type> valueLoggingIdPair, boolean z, boolean z2) {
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
        this.mValueSetFlag = ValueSetFlags.FromServicePrefetch;
        return needSerialization;
    }

    public final boolean setValueForSerialization(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        boolean needSerialization = needSerialization(valueLoggingIdPair);
        this.mPairForSerialization.setPair(valueLoggingIdPair.getValue(), valueLoggingIdPair.getLoggingId());
        return needSerialization;
    }

    public final boolean wasValueReturned() {
        return this.mValueReturned;
    }

    public final boolean hasExposureLogged() {
        return this.mExposureLogged;
    }

    public final void setExposureLogged() {
        this.mExposureLogged = true;
    }

    public final boolean hasValueSetFromService() {
        return this.mValueSetFlag == ValueSetFlags.FromService;
    }

    public final boolean isSessionless() {
        return this.mSessionless;
    }

    @Nullable
    public final String getLoggingId() {
        return this.mPairToReturn.getLoggingId();
    }

    public final String debugOnlyMemorySnapshot(SnapshotQuery snapshotQuery) {
        ArrayList arrayList = new ArrayList();
        if (snapshotQuery.ValueToReturn) {
            arrayList.add("ValueToReturn: " + this.mPairToReturn.getValue());
        }
        return String.join(" - ", arrayList);
    }
}

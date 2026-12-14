package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class ValueInfo<Type> {
    boolean mExposureLogged;
    ValueLoggingIdPair<Type> mPairForSerialization;
    ValueLoggingIdPair<Type> mPairToReturn;
    boolean mSessionless;
    boolean mValueReturned;
    ValueSetFlags mValueSetFlag;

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
    public final Type getValueAndSetReturned() {
        this.mValueReturned = true;
        return this.mPairToReturn.mValue;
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

    final boolean needSerialization(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        return !this.mPairForSerialization.isEqual(valueLoggingIdPair);
    }

    public final boolean setValueFromService$9af7b55(ValueLoggingIdPair<Type> valueLoggingIdPair, boolean z, boolean z2) {
        Type type = valueLoggingIdPair.mValue;
        String str = valueLoggingIdPair.mLoggingId;
        if ((!this.mPairToReturn.isLoggingIdEqual(str) || this.mSessionless != z) && !this.mValueReturned) {
            this.mExposureLogged = false;
        }
        this.mPairToReturn.setPair(type, str);
        this.mSessionless = z;
        this.mValueReturned |= z2;
        boolean needSerialization = needSerialization(valueLoggingIdPair);
        if (needSerialization) {
            this.mPairForSerialization.setPair(type, str);
        }
        this.mValueSetFlag = ValueSetFlags.FromServicePrefetch;
        return needSerialization;
    }
}

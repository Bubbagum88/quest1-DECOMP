package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Objects;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ValueInfo<Type> {
    public boolean mExposureLogged;
    public ValueLoggingIdPair<Type> mPairForSerialization;
    public ValueLoggingIdPair<Type> mPairToReturn;
    public boolean mSessionless;
    public boolean mValueReturned;
    public ValueSetFlags mValueSetFlag;

    /* renamed from: com.oculus.deviceconfigclient.ValueInfo$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags;

        static {
            int[] iArr = new int[ValueSetFlags.values().length];
            $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags = iArr;
            try {
                iArr[ValueSetFlags.FromService.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ValueSetFlags.FromServicePrefetch.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ValueSetFlags.FromCache.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ValueSetFlags.NotSet.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public enum ValueSetFlags {
        NotSet(0),
        FromCache(1),
        FromService(2),
        FromServicePrefetch(3);

        public final int mPriority;

        ValueSetFlags(int i) {
            this.mPriority = i;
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

    public String debugOnlyMemorySnapshot(SnapshotQuery snapshotQuery) {
        ArrayList arrayList = new ArrayList();
        if (snapshotQuery.ValueToReturn) {
            arrayList.add("ValueToReturn: " + this.mPairToReturn.mValue);
        }
        if (snapshotQuery.ValueForSerialization) {
            arrayList.add("ValueForSerialization: " + this.mPairForSerialization.mValue);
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
            arrayList.add("LoggingId: " + this.mPairToReturn.mLoggingId);
        }
        return String.join(" - ", arrayList);
    }

    @Nullable
    public String getLoggingId() {
        return this.mPairToReturn.mLoggingId;
    }

    public String getSource() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags[this.mValueSetFlag.ordinal()];
        return i != 1 ? i != 2 ? i != 3 ? "DEFAULT_VALUE" : "CACHED" : "SERVICE_PREFETCHED" : "SERVICE_CACHED";
    }

    @Nullable
    public Type getValueAndSetReturned() {
        this.mValueReturned = true;
        return this.mPairToReturn.mValue;
    }

    @Nullable
    public Type getValueOnly() {
        return this.mPairToReturn.mValue;
    }

    public static boolean needSerialization(ValueInfo valueInfo, ValueLoggingIdPair valueLoggingIdPair) {
        ValueLoggingIdPair<Type> valueLoggingIdPair2 = valueInfo.mPairForSerialization;
        return !(Objects.equals(valueLoggingIdPair.mValue, valueLoggingIdPair2.mValue) && Objects.equals(valueLoggingIdPair.mLoggingId, valueLoggingIdPair2.mLoggingId));
    }

    public boolean setValueFromService(ValueLoggingIdPair<Type> valueLoggingIdPair, boolean z, boolean z2, boolean z3) {
        Type type = valueLoggingIdPair.mValue;
        String str = valueLoggingIdPair.mLoggingId;
        ValueLoggingIdPair<Type> valueLoggingIdPair2 = this.mPairToReturn;
        if ((!Objects.equals(str, valueLoggingIdPair2.mLoggingId) || this.mSessionless != z) && !this.mValueReturned) {
            this.mExposureLogged = false;
        }
        valueLoggingIdPair2.setPair(type, str);
        this.mSessionless = z;
        this.mValueReturned |= z2;
        boolean needSerialization = needSerialization(this, valueLoggingIdPair);
        if (needSerialization) {
            this.mPairForSerialization.setPair(type, str);
        }
        if (z3) {
            this.mValueSetFlag = ValueSetFlags.FromServicePrefetch;
            return needSerialization;
        }
        this.mValueSetFlag = ValueSetFlags.FromService;
        return needSerialization;
    }
}

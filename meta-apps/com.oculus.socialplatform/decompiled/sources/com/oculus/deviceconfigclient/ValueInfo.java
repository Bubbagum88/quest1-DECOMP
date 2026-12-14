package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C06Y;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ValueInfo<Type> {
    public static final String CACHED_SOURCE = "CACHED";
    public static final String DEFAULT_VALUE_SOURCE = "DEFAULT_VALUE";
    public static final String SERVICE_CACHED_SOURCE = "SERVICE_CACHED";
    public boolean mExposureLogged;
    public ValueLoggingIdPair<Type> mPairForSerialization;
    public ValueLoggingIdPair<Type> mPairToReturn;
    public boolean mSessionless;
    public boolean mValueReturned;
    public ValueSetFlags mValueSetFlag;

    public static String getDefaultSource() {
        return DEFAULT_VALUE_SOURCE;
    }

    @Nullable
    public Type getValueAndSetReturned() {
        this.mValueReturned = true;
        return this.mPairToReturn.mValue;
    }

    public void setExposureLogged() {
        this.mExposureLogged = true;
    }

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
                iArr[ValueSetFlags.FromCache.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ValueSetFlags.NotSet.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public enum ValueSetFlags {
        NotSet(0),
        FromCache(1),
        FromService(2);

        public final int mPriority;

        ValueSetFlags(int i) {
            this.mPriority = i;
        }

        public int getPriority() {
            return this.mPriority;
        }
    }

    private boolean needSerialization(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        return !this.mPairForSerialization.isEqual(valueLoggingIdPair);
    }

    @Nullable
    public String getLoggingId() {
        return this.mPairToReturn.mLoggingId;
    }

    @Nullable
    public String getLoggingIdForSerialization() {
        return this.mPairForSerialization.mLoggingId;
    }

    public String getSource() {
        switch (this.mValueSetFlag.ordinal()) {
            case 1:
                return CACHED_SOURCE;
            case 2:
                return SERVICE_CACHED_SOURCE;
            default:
                return DEFAULT_VALUE_SOURCE;
        }
    }

    @Nullable
    public Type getValueForSerialization() {
        return this.mPairForSerialization.mValue;
    }

    @Nullable
    public Type getValueOnly() {
        return this.mPairToReturn.mValue;
    }

    public boolean hasValueSetFromService() {
        return AnonymousClass001.A1Z(this.mValueSetFlag, ValueSetFlags.FromService);
    }

    public boolean setValueForSerialization(ValueLoggingIdPair<Type> valueLoggingIdPair) {
        boolean z = !this.mPairForSerialization.isEqual(valueLoggingIdPair);
        this.mPairForSerialization.setPair(valueLoggingIdPair.mValue, valueLoggingIdPair.mLoggingId);
        return z;
    }

    public boolean setValueFromService(ValueLoggingIdPair<Type> valueLoggingIdPair, boolean z, boolean z2) {
        Type type = valueLoggingIdPair.mValue;
        String str = valueLoggingIdPair.mLoggingId;
        if ((!C06Y.A00(str, this.mPairToReturn.mLoggingId) || this.mSessionless != z) && !this.mValueReturned) {
            this.mExposureLogged = false;
        }
        this.mPairToReturn.setPair(type, str);
        this.mSessionless = z;
        this.mValueReturned |= z2;
        boolean z3 = !this.mPairForSerialization.isEqual(valueLoggingIdPair);
        if (z3) {
            this.mPairForSerialization.setPair(type, str);
        }
        this.mValueSetFlag = ValueSetFlags.FromService;
        return z3;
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
        ArrayList A0m = AnonymousClass001.A0m();
        if (snapshotQuery.ValueToReturn) {
            A0m.add(AnonymousClass001.A0W(this.mPairToReturn.mValue, AnonymousClass001.A0j("ValueToReturn: ")));
        }
        if (snapshotQuery.ValueForSerialization) {
            A0m.add(AnonymousClass001.A0W(this.mPairForSerialization.mValue, AnonymousClass001.A0j("ValueForSerialization: ")));
        }
        if (snapshotQuery.ValueReturned) {
            A0m.add(C03K.A0H("ValueReturned: ", this.mValueReturned));
        }
        if (snapshotQuery.ValueSetFlag) {
            A0m.add(AnonymousClass001.A0W(this.mValueSetFlag, AnonymousClass001.A0j("ValueSetFlag: ")));
        }
        if (snapshotQuery.ExposureLogged) {
            A0m.add(C03K.A0H("ExposureLogged: ", this.mExposureLogged));
        }
        if (snapshotQuery.Sessionless) {
            A0m.add(C03K.A0H("Sessionless: ", this.mSessionless));
        }
        if (snapshotQuery.LoggingId) {
            A0m.add(AnonymousClass001.A0Z(this.mPairToReturn.mLoggingId, AnonymousClass001.A0i("LoggingId: ")));
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        Iterator it = A0m.iterator();
        if (it.hasNext()) {
            while (true) {
                A0g.append((CharSequence) it.next());
                if (!it.hasNext()) {
                    break;
                }
                A0g.append((CharSequence) " - ");
            }
        }
        return A0g.toString();
    }

    public boolean hasExposureLogged() {
        return this.mExposureLogged;
    }

    public boolean isSessionless() {
        return this.mSessionless;
    }

    public boolean wasValueReturned() {
        return this.mValueReturned;
    }

    public ValueInfo() {
        this.mPairToReturn = new ValueLoggingIdPair<>();
        this.mPairForSerialization = new ValueLoggingIdPair<>();
        this.mValueReturned = false;
        this.mValueSetFlag = ValueSetFlags.NotSet;
        this.mExposureLogged = false;
        this.mSessionless = false;
    }
}

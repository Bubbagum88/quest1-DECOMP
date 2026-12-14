package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C002304n;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public class ValueInfo {
    public static final String CACHED_SOURCE = "CACHED";
    public static final String DEFAULT_VALUE_SOURCE = "DEFAULT_VALUE";
    public static final String SERVICE_CACHED_SOURCE = "SERVICE_CACHED";
    public boolean mExposureLogged;
    public ValueLoggingIdPair mPairForSerialization;
    public ValueLoggingIdPair mPairToReturn;
    public boolean mSessionless;
    public boolean mValueReturned;
    public ValueSetFlags mValueSetFlag;

    public enum ValueSetFlags {
        NotSet(0),
        FromCache(1),
        FromService(2);

        public final int mPriority;

        public int getPriority() {
            return this.mPriority;
        }

        ValueSetFlags(int i) {
            this.mPriority = i;
        }
    }

    public static String getDefaultSource() {
        return DEFAULT_VALUE_SOURCE;
    }

    public Object getValueAndSetReturned() {
        this.mValueReturned = true;
        return this.mPairToReturn.mValue;
    }

    public void setExposureLogged() {
        this.mExposureLogged = true;
    }

    /* renamed from: com.oculus.deviceconfigclient.ValueInfo$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags;

        static {
            int[] iArr = new int[ValueSetFlags.values().length];
            $SwitchMap$com$oculus$deviceconfigclient$ValueInfo$ValueSetFlags = iArr;
            try {
                AnonymousClass001.A0a(ValueSetFlags.FromService, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(ValueSetFlags.FromCache, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(ValueSetFlags.NotSet, iArr);
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private boolean needSerialization(ValueLoggingIdPair valueLoggingIdPair) {
        return !this.mPairForSerialization.isEqual(valueLoggingIdPair);
    }

    public String getLoggingId() {
        return this.mPairToReturn.mLoggingId;
    }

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

    public Object getValueForSerialization() {
        return this.mPairForSerialization.mValue;
    }

    public Object getValueOnly() {
        return this.mPairToReturn.mValue;
    }

    public boolean hasExposureLogged() {
        return this.mExposureLogged;
    }

    public boolean hasValueSetFromService() {
        return AnonymousClass000.A1W(this.mValueSetFlag, ValueSetFlags.FromService);
    }

    public boolean isSessionless() {
        return this.mSessionless;
    }

    public boolean setValueForSerialization(ValueLoggingIdPair valueLoggingIdPair) {
        boolean z = !this.mPairForSerialization.isEqual(valueLoggingIdPair);
        this.mPairForSerialization.setPair(valueLoggingIdPair.mValue, valueLoggingIdPair.mLoggingId);
        return z;
    }

    public boolean setValueFromService(ValueLoggingIdPair valueLoggingIdPair, boolean z, boolean z2) {
        Object obj = valueLoggingIdPair.mValue;
        String str = valueLoggingIdPair.mLoggingId;
        if ((!C002304n.A00(str, this.mPairToReturn.mLoggingId) || this.mSessionless != z) && !this.mValueReturned) {
            this.mExposureLogged = false;
        }
        this.mPairToReturn.setPair(obj, str);
        this.mSessionless = z;
        this.mValueReturned |= z2;
        boolean z3 = !this.mPairForSerialization.isEqual(valueLoggingIdPair);
        if (z3) {
            this.mPairForSerialization.setPair(obj, str);
        }
        this.mValueSetFlag = ValueSetFlags.FromService;
        return z3;
    }

    public boolean wasValueReturned() {
        return this.mValueReturned;
    }

    public ValueInfo(Object obj, String str, boolean z, ValueSetFlags valueSetFlags) {
        this.mPairToReturn = new ValueLoggingIdPair();
        this.mPairForSerialization = new ValueLoggingIdPair();
        this.mValueReturned = false;
        this.mValueSetFlag = ValueSetFlags.NotSet;
        this.mExposureLogged = false;
        this.mSessionless = false;
        this.mPairToReturn = new ValueLoggingIdPair(obj, str);
        this.mPairForSerialization = new ValueLoggingIdPair(obj, str);
        this.mSessionless = z;
        this.mValueSetFlag = valueSetFlags;
    }

    public String debugOnlyMemorySnapshot(SnapshotQuery snapshotQuery) {
        ArrayList A0i = AnonymousClass000.A0i();
        if (snapshotQuery.ValueToReturn) {
            A0i.add(AnonymousClass000.A0M(this.mPairToReturn.mValue, AnonymousClass000.A0h("ValueToReturn: ")));
        }
        if (snapshotQuery.ValueForSerialization) {
            A0i.add(AnonymousClass000.A0M(this.mPairForSerialization.mValue, AnonymousClass000.A0h("ValueForSerialization: ")));
        }
        if (snapshotQuery.ValueReturned) {
            A0i.add(C000200j.A0O("ValueReturned: ", this.mValueReturned));
        }
        if (snapshotQuery.ValueSetFlag) {
            A0i.add(AnonymousClass000.A0M(this.mValueSetFlag, AnonymousClass000.A0h("ValueSetFlag: ")));
        }
        if (snapshotQuery.ExposureLogged) {
            A0i.add(C000200j.A0O("ExposureLogged: ", this.mExposureLogged));
        }
        if (snapshotQuery.Sessionless) {
            A0i.add(C000200j.A0O("Sessionless: ", this.mSessionless));
        }
        if (snapshotQuery.LoggingId) {
            A0i.add(AnonymousClass000.A0P(this.mPairToReturn.mLoggingId, AnonymousClass000.A0g("LoggingId: ")));
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        Iterator it = A0i.iterator();
        if (it.hasNext()) {
            while (true) {
                A0e.append((CharSequence) it.next());
                if (!it.hasNext()) {
                    break;
                }
                A0e.append((CharSequence) " - ");
            }
        }
        return A0e.toString();
    }

    public ValueInfo() {
        this.mPairToReturn = new ValueLoggingIdPair();
        this.mPairForSerialization = new ValueLoggingIdPair();
        this.mValueReturned = false;
        this.mValueSetFlag = ValueSetFlags.NotSet;
        this.mExposureLogged = false;
        this.mSessionless = false;
    }
}

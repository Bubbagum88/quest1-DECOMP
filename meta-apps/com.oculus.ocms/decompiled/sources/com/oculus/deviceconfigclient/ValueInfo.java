package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ValueInfo<Type> {
    public static final String CACHED_SOURCE = "CACHED";
    public static final String DEFAULT_VALUE_SOURCE = "DEFAULT_VALUE";
    public static final String PREFETCH_SOURCE = "SERVICE_PREFETCHED";
    public static final String SERVICE_CACHED_SOURCE = "SERVICE_CACHED";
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

    /* JADX WARN: Removed duplicated region for block: B:13:0x003d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(com.oculus.deviceconfigclient.ValueLoggingIdPair r6, boolean r7, boolean r8) {
        /*
            r5 = this;
            Type r4 = r6.mValue
            java.lang.String r3 = r6.mLoggingId
            com.oculus.deviceconfigclient.ValueLoggingIdPair<Type> r0 = r5.mPairToReturn
            java.lang.String r0 = r0.mLoggingId
            boolean r0 = java.util.Objects.equals(r3, r0)
            if (r0 == 0) goto L12
            boolean r0 = r5.mSessionless
            if (r0 == r7) goto L19
        L12:
            boolean r0 = r5.mValueReturned
            if (r0 != 0) goto L19
            r0 = 0
            r5.mExposureLogged = r0
        L19:
            com.oculus.deviceconfigclient.ValueLoggingIdPair<Type> r0 = r5.mPairToReturn
            r0.mLoggingId = r3
            r0.mValue = r4
            r5.mSessionless = r7
            boolean r0 = r5.mValueReturned
            r0 = r0 | r8
            r5.mValueReturned = r0
            com.oculus.deviceconfigclient.ValueLoggingIdPair<Type> r2 = r5.mPairForSerialization
            Type r1 = r6.mValue
            Type r0 = r2.mValue
            boolean r0 = java.util.Objects.equals(r1, r0)
            if (r0 == 0) goto L3d
            java.lang.String r1 = r6.mLoggingId
            java.lang.String r0 = r2.mLoggingId
            boolean r1 = java.util.Objects.equals(r1, r0)
            r0 = 1
            if (r1 != 0) goto L3e
        L3d:
            r0 = 0
        L3e:
            r1 = r0 ^ 1
            if (r1 == 0) goto L48
            com.oculus.deviceconfigclient.ValueLoggingIdPair<Type> r0 = r5.mPairForSerialization
            r0.mLoggingId = r3
            r0.mValue = r4
        L48:
            com.oculus.deviceconfigclient.ValueInfo$ValueSetFlags r0 = com.oculus.deviceconfigclient.ValueInfo.ValueSetFlags.FromServicePrefetch
            r5.mValueSetFlag = r0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.ValueInfo.A01(com.oculus.deviceconfigclient.ValueLoggingIdPair, boolean, boolean):boolean");
    }

    /* JADX WARN: Incorrect types in method signature: (TType;Ljava/lang/String;ZLcom/oculus/deviceconfigclient/ValueInfo$ValueSetFlags;)V */
    public ValueInfo(ValueSetFlags valueSetFlags, @Nullable Object obj, String str, boolean z) {
        this.mPairToReturn = new ValueLoggingIdPair<>();
        this.mPairForSerialization = new ValueLoggingIdPair<>();
        this.mValueReturned = false;
        this.mValueSetFlag = ValueSetFlags.NotSet;
        this.mExposureLogged = false;
        this.mSessionless = false;
        this.mPairToReturn = new ValueLoggingIdPair<>(obj, str);
        this.mPairForSerialization = new ValueLoggingIdPair<>(obj, str);
        this.mSessionless = z;
        this.mValueSetFlag = valueSetFlags;
    }

    public final String A00(SnapshotQuery snapshotQuery) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        if (snapshotQuery.ValueToReturn) {
            arrayListA0c.add(AnonymousClass000.A0O(this.mPairToReturn.mValue, AnonymousClass000.A0Y("ValueToReturn: ")));
        }
        if (snapshotQuery.ValueForSerialization) {
            arrayListA0c.add(AnonymousClass000.A0O(this.mPairForSerialization.mValue, AnonymousClass000.A0Y("ValueForSerialization: ")));
        }
        if (snapshotQuery.ValueReturned) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("ValueReturned: ");
            sbA0Y.append(this.mValueReturned);
            arrayListA0c.add(sbA0Y.toString());
        }
        if (snapshotQuery.ValueSetFlag) {
            arrayListA0c.add(AnonymousClass000.A0O(this.mValueSetFlag, AnonymousClass000.A0Y("ValueSetFlag: ")));
        }
        if (snapshotQuery.ExposureLogged) {
            StringBuilder sbA0Y2 = AnonymousClass000.A0Y("ExposureLogged: ");
            sbA0Y2.append(this.mExposureLogged);
            arrayListA0c.add(sbA0Y2.toString());
        }
        if (snapshotQuery.Sessionless) {
            StringBuilder sbA0Y3 = AnonymousClass000.A0Y("Sessionless: ");
            sbA0Y3.append(this.mSessionless);
            arrayListA0c.add(sbA0Y3.toString());
        }
        if (snapshotQuery.LoggingId) {
            arrayListA0c.add(AnonymousClass008.A06("LoggingId: ", this.mPairToReturn.mLoggingId));
        }
        return String.join(" - ", arrayListA0c);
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

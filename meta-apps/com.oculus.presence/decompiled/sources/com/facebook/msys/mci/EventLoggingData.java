package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0RM;
import X.C0Sc;

/* loaded from: classes.dex */
public class EventLoggingData {
    public final long mEventId;
    public final String mEventName;
    public final boolean mLocal;
    public final int mLogMode;
    public final C0RM[] mParams;
    public final PrivacyContext mPrivacyContext;

    static {
        C0Sc.A00();
    }

    public EventLoggingData(PrivacyContext privacyContext, String str, long j, int i, boolean z, Object[] objArr) {
        int length = objArr.length;
        if (!AnonymousClass000.A1T(length % 4)) {
            throw AnonymousClass003.A0N();
        }
        int i2 = length >> 2;
        this.mPrivacyContext = privacyContext;
        this.mEventName = str;
        this.mEventId = j;
        this.mLogMode = i;
        this.mLocal = z;
        C0RM[] c0rmArr = new C0RM[i2];
        this.mParams = c0rmArr;
        for (int i3 = 0; i3 < i2; i3++) {
            int i4 = i3 << 2;
            int A07 = AnonymousClass001.A07(objArr[i4]);
            long A0U = AnonymousClass001.A0U(objArr[i4 + 1]);
            c0rmArr[i3] = new C0RM(objArr[i4 + 3], AnonymousClass003.A00(objArr[i4 + 2]), A07, A0U);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0027, code lost:
    
        if (r2.A03 != null) goto L30;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.Map getSerializedParameters() {
        /*
            r10 = this;
            java.util.HashMap r7 = X.AnonymousClass001.A11()
            X.0RM[] r6 = r10.mParams
            int r5 = r6.length
            r4 = 0
        L8:
            if (r4 >= r5) goto Lb3
            r2 = r6[r4]
            long r0 = r2.A02
            java.lang.String r3 = java.lang.Long.toString(r0)
            byte r0 = r2.A00
            r8 = 1
            r0 = r0 & 1
            if (r0 > 0) goto L1a
            r8 = 0
        L1a:
            int r0 = r2.A01
            r1 = 0
            switch(r0) {
                case 0: goto L98;
                case 1: goto L80;
                case 2: goto L74;
                case 3: goto L74;
                case 4: goto L74;
                case 5: goto L66;
                case 6: goto L66;
                case 7: goto L66;
                case 8: goto L66;
                case 9: goto L66;
                case 10: goto L2a;
                case 11: goto L2a;
                case 12: goto L2a;
                case 13: goto L2a;
                case 14: goto L25;
                case 15: goto L25;
                case 16: goto L25;
                case 17: goto L25;
                case 18: goto L98;
                case 19: goto L80;
                case 20: goto L74;
                default: goto L20;
            }
        L20:
            java.lang.IllegalArgumentException r0 = X.AnonymousClass003.A0N()
            throw r0
        L25:
            java.lang.Object r0 = r2.A03
            if (r0 == 0) goto L5c
            goto L7a
        L2a:
            java.lang.Object r0 = r2.A03
            if (r0 == 0) goto L5c
            java.util.HashMap r9 = X.AnonymousClass001.A11()
            java.lang.Object r0 = r2.A03
            java.util.Map r0 = (java.util.Map) r0
            java.util.Iterator r8 = X.AnonymousClass000.A12(r0)
        L3a:
            boolean r0 = r8.hasNext()
            if (r0 == 0) goto L58
            java.util.Map$Entry r2 = X.AnonymousClass000.A17(r8)
            java.lang.Object r0 = r2.getKey()
            long r0 = X.AnonymousClass001.A0U(r0)
            java.lang.String r1 = java.lang.Long.toString(r0)
            java.lang.Object r0 = r2.getValue()
            r9.put(r1, r0)
            goto L3a
        L58:
            r7.put(r3, r9)
            goto Laf
        L5c:
            if (r8 == 0) goto Laf
            java.util.HashMap r0 = X.AnonymousClass001.A11()
            r7.put(r3, r0)
            goto Laf
        L66:
            java.lang.Object r0 = r2.A03
            if (r0 != 0) goto L7a
            if (r8 == 0) goto Laf
            java.util.ArrayList r0 = X.AnonymousClass000.A0v()
            r7.put(r3, r0)
            goto Laf
        L74:
            if (r8 != 0) goto L7a
            java.lang.Object r0 = r2.A03
            if (r0 == 0) goto Laf
        L7a:
            java.lang.Object r0 = r2.A03
            r7.put(r3, r0)
            goto Laf
        L80:
            if (r8 != 0) goto L86
            java.lang.Object r0 = r2.A03
            if (r0 == 0) goto Laf
        L86:
            java.lang.Object r0 = r2.A03
            if (r0 == 0) goto L94
            java.lang.Object r0 = r2.A03
            double r0 = X.AnonymousClass003.A01(r0)
            java.lang.Double r1 = java.lang.Double.valueOf(r0)
        L94:
            r7.put(r3, r1)
            goto Laf
        L98:
            if (r8 != 0) goto L9e
            java.lang.Object r0 = r2.A03
            if (r0 == 0) goto Laf
        L9e:
            java.lang.Object r0 = r2.A03
            if (r0 == 0) goto Lac
            java.lang.Object r0 = r2.A03
            long r0 = X.AnonymousClass001.A0U(r0)
            java.lang.Long r1 = java.lang.Long.valueOf(r0)
        Lac:
            r7.put(r3, r1)
        Laf:
            int r4 = r4 + 1
            goto L8
        Lb3:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.msys.mci.EventLoggingData.getSerializedParameters():java.util.Map");
    }
}

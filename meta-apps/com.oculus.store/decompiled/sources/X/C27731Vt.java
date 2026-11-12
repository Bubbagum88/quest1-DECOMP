package X;

import android.content.Context;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1Vt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27731Vt {
    public final Context A00;
    public final C27721Vs A01;
    public final C1W8 A02;
    public final Set<String> A03 = ConcurrentHashMap.newKeySet();

    public C27731Vt(Context context, C1WC c1wc, C27671Vm c27671Vm, C1W8 c1w8) {
        this.A00 = context;
        this.A02 = c1w8;
        this.A01 = new C27721Vs(context, c1wc, c27671Vm);
    }

    /* JADX WARN: Incorrect types in method signature: <Type:Ljava/lang/Object;>(Ljava/lang/String;Ljava/lang/String;TType;LX/1Wa;)V */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x005a A[Catch: all -> 0x00d5, TryCatch #0 {, blocks: (B:17:0x0045, B:19:0x004d, B:25:0x0061, B:26:0x0067, B:24:0x005a), top: B:45:0x0045 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(X.EnumC27781Wa r8, java.lang.Object r9, java.lang.String r10, java.lang.String r11) {
        /*
            r7 = this;
            if (r11 == 0) goto L39
            boolean r0 = android.text.TextUtils.isEmpty(r11)
            if (r0 != 0) goto L39
            java.util.Set<java.lang.String> r6 = r7.A03
            boolean r0 = r6.contains(r11)
            if (r0 != 0) goto L39
            X.1W8 r0 = r7.A02
            java.util.Map<java.lang.String, X.1UT> r0 = r0.A07
            java.lang.Object r0 = r0.get(r10)
            X.1UT r0 = (X.C1UT) r0
            if (r0 != 0) goto L3a
            android.content.Context r2 = r7.A00
            java.lang.String r0 = "[ExposureHandler::sendExposureToService] "
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>(r0)
            r1.append(r10)
            java.lang.String r0 = " does not exist in our in-memory params map"
        L2a:
            r1.append(r0)
            java.lang.String r1 = r1.toString()
            r0 = 0
            X.C12060fs.A0P(r2, r0)
            r0 = 0
            X.C1WM.A08(r2, r1, r0)
        L39:
            return
        L3a:
            int r0 = r0.A06
            r4 = 1
            if (r0 == r4) goto L40
            r4 = 0
        L40:
            X.1Vs r5 = r7.A01
            java.lang.Object r2 = r5.A06
            monitor-enter(r2)
            java.util.Set<java.lang.String> r0 = r5.A00     // Catch: java.lang.Throwable -> Ld5
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> Ld5
            if (r0 == 0) goto L56
            java.util.Set<java.lang.String> r0 = r5.A01     // Catch: java.lang.Throwable -> Ld5
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> Ld5
            r1 = 0
            if (r0 != 0) goto L57
        L56:
            r1 = 1
        L57:
            if (r4 == 0) goto L5a
            goto L61
        L5a:
            java.util.Set<java.lang.String> r0 = r5.A00     // Catch: java.lang.Throwable -> Ld5
            boolean r3 = r0.add(r11)     // Catch: java.lang.Throwable -> Ld5
            goto L67
        L61:
            java.util.Set<java.lang.String> r0 = r5.A01     // Catch: java.lang.Throwable -> Ld5
            boolean r3 = r0.add(r11)     // Catch: java.lang.Throwable -> Ld5
        L67:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Ld5
            if (r1 != 0) goto L71
            X.1WC r2 = r5.A04
            long r0 = r5.A02
            r2.A00(r5, r0)
        L71:
            if (r3 == 0) goto L39
            r6.add(r11)
            android.content.Context r2 = r7.A00
            java.lang.String r6 = java.lang.String.valueOf(r9)
            java.lang.Boolean r5 = java.lang.Boolean.valueOf(r4)
            r0 = 0
            X.C12060fs.A0P(r2, r0)
            r4 = 1
            X.C12060fs.A0P(r10, r4)
            float r3 = X.C1WM.A03
            java.lang.Integer r0 = X.C1VU.A0F
            X.1WO r1 = new X.1WO
            r1.<init>(r2, r0, r3)
            r1.A00 = r4
            boolean r0 = r1.A03
            if (r0 == 0) goto Lab
            r1.A0I(r10)
            r1.A0K(r6)
            r1.A0F(r11)
            r1.A0C(r5)
            int r0 = X.C1WM.A05
            r1.A04(r0)
            r1.A02()
        Lab:
            X.1Wa r0 = X.EnumC27781Wa.A03
            if (r8 == r0) goto Lbb
            X.1Wa r0 = X.EnumC27781Wa.A04
            if (r8 == r0) goto Lbb
            X.1Wa r0 = X.EnumC27781Wa.A05
            if (r8 == r0) goto Lbb
            X.1Wa r0 = X.EnumC27781Wa.A06
            if (r8 != r0) goto L39
        Lbb:
            java.lang.String r0 = "[ExposureHandler::sendExposureToService] unexpected exposure logged from getDeviceValue flow for param '"
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>(r0)
            r1.append(r10)
            java.lang.String r0 = "' of value type '"
            r1.append(r0)
            java.lang.String r0 = r8.name()
            r1.append(r0)
            java.lang.String r0 = "'"
            goto L2a
        Ld5:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Ld5
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C27731Vt.A00(X.1Wa, java.lang.Object, java.lang.String, java.lang.String):void");
    }
}

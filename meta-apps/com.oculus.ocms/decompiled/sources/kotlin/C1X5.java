package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.locationservices.wps.OcmsWpsCellSignalProvider;
import com.oculus.ocms.locationservices.wps.OcmsWpsWifiSignalProvider;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1X5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1X5 {

    @Nullable
    public C1kw A00;
    public final C1kw A01;
    public final C1ZN A02;
    public final C05461Xv A03;
    public final OcmsWpsCellSignalProvider A04;
    public final OcmsWpsWifiSignalProvider A05;
    public final C13n A06;
    public final C13o A07;

    /* JADX WARN: Removed duplicated region for block: B:10:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:12:0x004b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.google.common.util.concurrent.ListenableFuture A00(kotlin.C1X5 r9, kotlin.C1aD r10) {
        /*
            com.google.common.util.concurrent.SettableFuture r6 = new com.google.common.util.concurrent.SettableFuture
            r6.<init>()
            com.oculus.ocms.locationservices.wps.OcmsWpsWifiSignalProvider r8 = r9.A05
            X.1fC r0 = new X.1fC
            r0.<init>(r9, r10, r6)
            r8.A02(r0)
            X.0Uh<X.1Rx> r0 = r8.mWifiScanEligibilityUtil
            java.lang.Object r0 = r0.get()
            X.1Rx r0 = (kotlin.C1Rx) r0
            android.content.Context r1 = r0.A00     // Catch: java.lang.SecurityException -> L26
            java.lang.String r0 = "wifi"
            java.lang.Object r0 = r1.getSystemService(r0)     // Catch: java.lang.SecurityException -> L26
            android.net.wifi.WifiManager r0 = (android.net.wifi.WifiManager) r0     // Catch: java.lang.SecurityException -> L26
            boolean r0 = r0.isScanAlwaysAvailable()     // Catch: java.lang.SecurityException -> L26
            goto L27
        L26:
            r0 = 0
        L27:
            if (r0 != 0) goto L4b
            X.0Uh<X.1X2> r0 = r8.mWifiScan
            java.lang.Object r0 = r0.get()
            X.1X2 r0 = (kotlin.C1X2) r0
            android.content.Context r0 = r0.A01
            android.content.Context r1 = r0.getApplicationContext()
            java.lang.String r0 = "wifi"
            java.lang.Object r0 = r1.getSystemService(r0)
            android.net.wifi.WifiManager r0 = (android.net.wifi.WifiManager) r0
            if (r0 == 0) goto L48
            boolean r1 = r0.isWifiEnabled()
            r0 = 1
            if (r1 != 0) goto L49
        L48:
            r0 = 0
        L49:
            if (r0 == 0) goto L6b
        L4b:
            X.0Uh<X.1X2> r0 = r8.mWifiScan
            java.lang.Object r2 = r0.get()
            X.1X2 r2 = (kotlin.C1X2) r2
            r1 = 0
            boolean r0 = kotlin.C1X2.A00(r2)
            if (r0 == 0) goto L68
            android.content.Context r1 = r2.A01
            java.lang.String r0 = "wifi"
            java.lang.Object r0 = r1.getSystemService(r0)
            android.net.wifi.WifiManager r0 = (android.net.wifi.WifiManager) r0
            boolean r1 = r0.startScan()
        L68:
            if (r1 == 0) goto L6b
            return r6
        L6b:
            java.util.List r7 = r8.A01()
            boolean r0 = r7.isEmpty()
            r5 = 0
            if (r0 != 0) goto L8a
            long r3 = java.lang.System.currentTimeMillis()
            java.lang.Object r0 = r7.get(r5)
            X.1dw r0 = (kotlin.C06431dw) r0
            long r0 = r0.A01
            long r3 = r3 - r0
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L8a
            r5 = 1
        L8a:
            if (r5 == 0) goto L94
            r0 = 0
            r8.A02(r0)
            r6.set(r7)
            return r6
        L94:
            java.lang.String r0 = "WPS failed due to wifi scan not started and previous scan not used"
            java.lang.RuntimeException r0 = kotlin.C04780kz.A0o(r0)
            r6.setException(r0)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1X5.A00(X.1X5, X.1aD):com.google.common.util.concurrent.ListenableFuture");
    }

    public C1X5(C13n c13n, C1ZN c1zn, C13o c13o, C05461Xv c05461Xv, OcmsWpsCellSignalProvider ocmsWpsCellSignalProvider, OcmsWpsWifiSignalProvider ocmsWpsWifiSignalProvider) {
        C1kw c1kw = new C1kw() { // from class: X.1k8
            @Override // kotlin.C1kw
            public final void A4o(C1XN c1xn) {
                C1kw c1kw2 = this.A00.A00;
                if (c1kw2 != null) {
                    c1kw2.A4o(c1xn);
                }
            }
        };
        this.A01 = c1kw;
        this.A02 = c1zn;
        this.A05 = ocmsWpsWifiSignalProvider;
        this.A04 = ocmsWpsCellSignalProvider;
        this.A07 = c13o;
        c1zn.A00 = c1kw;
        c1zn.A01 = c13o == null ? C1l4.A00 : c13o;
        this.A06 = c13n;
        this.A03 = c05461Xv;
    }
}

package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.wifi.ScanResult;
import android.net.wifi.WifiManager;
import com.facebook.privacy.datacollection.Semantic;
import com.oculus.ocms.locationservices.graphql.LocationWifiGraphQLParams;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.ScheduledExecutorService;
import javax.annotation.Nullable;

@Semantic(C0QF.WIFI_INFO)
/* renamed from: X.1X2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1X2 {
    public ScheduledExecutorService A00;
    public final Context A01;
    public final C0Jm A02;
    public final InterfaceC01490Jq A03;
    public final C1Rx A04;
    public final C1Xo A05;

    /* JADX WARN: Code restructure failed: missing block: B:39:0x00a2, code lost:
    
        r1.hasCapability(17);
     */
    @javax.annotation.Nullable
    @android.annotation.SuppressLint({"MissingPermission", "WifiManagerPotentialLeak"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C1X6 A01() {
        /*
            r15 = this;
            r9 = 0
            X.1Rx r1 = r15.A04
            java.lang.String r0 = "android.permission.ACCESS_WIFI_STATE"
            android.content.Context r3 = r1.A00
            int r0 = r3.checkCallingOrSelfPermission(r0)
            if (r0 != 0) goto Lc9
            boolean r0 = kotlin.C1Rx.A00(r1)
            if (r0 == 0) goto Lc9
            android.content.Context r2 = r15.A01
            java.lang.String r0 = "wifi"
            java.lang.Object r0 = r2.getSystemService(r0)
            android.net.wifi.WifiManager r0 = (android.net.wifi.WifiManager) r0
            if (r0 == 0) goto L72
            android.net.wifi.WifiInfo r8 = r0.getConnectionInfo()
            if (r8 == 0) goto L72
            java.lang.String r6 = r8.getSSID()
            if (r6 == 0) goto L4e
            java.text.BreakIterator r0 = java.text.BreakIterator.getCharacterInstance()
            r0.setText(r6)
            int r7 = r0.last()
            r0 = 2
            if (r7 <= r0) goto L4e
            r0 = 0
            int r5 = r6.codePointAt(r0)
            r4 = 1
            int r7 = r7 - r4
            int r1 = r6.codePointAt(r7)
            r0 = 34
            if (r5 != r0) goto L4e
            if (r1 != r0) goto L4e
            java.lang.String r6 = r6.substring(r4, r7)
        L4e:
            java.lang.String r0 = r8.getBSSID()
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            if (r0 != 0) goto L72
            android.net.wifi.SupplicantState r1 = r8.getSupplicantState()
            android.net.wifi.SupplicantState r0 = android.net.wifi.SupplicantState.COMPLETED
            if (r1 != r0) goto L72
            if (r6 == 0) goto L73
            java.lang.String r0 = "_nomap"
            boolean r0 = r6.endsWith(r0)
            if (r0 != 0) goto L72
            java.lang.String r0 = "_optout"
            boolean r0 = r6.contains(r0)
            if (r0 == 0) goto L73
        L72:
            return r9
        L73:
            X.0Jm r0 = r15.A02
            long r13 = r0.now()
            java.lang.String r0 = "android.permission.ACCESS_NETWORK_STATE"
            int r0 = r3.checkCallingOrSelfPermission(r0)     // Catch: java.lang.Exception -> Lab
            if (r0 != 0) goto Lb3
            java.lang.String r0 = "connectivity"
            java.lang.Object r5 = r2.getSystemService(r0)     // Catch: java.lang.Exception -> Lab
            android.net.ConnectivityManager r5 = (android.net.ConnectivityManager) r5     // Catch: java.lang.Exception -> Lab
            if (r5 == 0) goto Lb3
            android.net.Network[] r4 = r5.getAllNetworks()     // Catch: java.lang.Exception -> Lab
            int r3 = r4.length     // Catch: java.lang.Exception -> Lab
            r2 = 0
        L91:
            if (r2 >= r3) goto Lb3
            r0 = r4[r2]     // Catch: java.lang.Exception -> Lab
            android.net.NetworkCapabilities r1 = r5.getNetworkCapabilities(r0)     // Catch: java.lang.Exception -> Lab
            if (r1 == 0) goto La8
            r0 = 1
            boolean r0 = r1.hasTransport(r0)     // Catch: java.lang.Exception -> Lab
            if (r0 == 0) goto La8
            r0 = 17
            r1.hasCapability(r0)     // Catch: java.lang.Exception -> Lab
            goto Lb3
        La8:
            int r2 = r2 + 1
            goto L91
        Lab:
            r2 = move-exception
            java.lang.String r1 = "WifiScan"
            java.lang.String r0 = "Cannot check if the connected wifi has the Captive Portal capability"
            kotlin.C0LP.A0M(r1, r0, r2)
        Lb3:
            java.lang.String r11 = r8.getBSSID()
            int r12 = r8.getRssi()
            int r0 = r8.getFrequency()
            java.lang.Integer r10 = java.lang.Integer.valueOf(r0)
            X.1X6 r9 = new X.1X6
            r9.<init>(r10, r11, r12, r13)
            return r9
        Lc9:
            java.lang.String r1 = "WifiScan"
            java.lang.String r0 = "Missing ACCESS_FINE_LOCATION permission"
            kotlin.C0LP.A0G(r1, r0)
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1X2.A01():X.1X6");
    }

    @Nullable
    @SuppressLint({"MissingPermission", "WifiManagerPotentialLeak"})
    public final List<ScanResult> A02(boolean z) {
        List<ScanResult> scanResults;
        String str;
        ArrayList arrayListA0z = null;
        if ((z || A00(this)) && (scanResults = ((WifiManager) this.A01.getSystemService(LocationWifiGraphQLParams.WIFI_SCAN_OBJECTS_KEY)).getScanResults()) != null) {
            arrayListA0z = C04780kz.A0z(scanResults);
            for (ScanResult scanResult : scanResults) {
                if (scanResult != null && ((str = scanResult.SSID) == null || (!str.endsWith("_nomap") && !str.contains("_optout")))) {
                    arrayListA0z.add(scanResult);
                }
            }
        }
        return arrayListA0z;
    }

    public C1X2(Context context, C0Jm c0Jm, InterfaceC01490Jq interfaceC01490Jq, ScheduledExecutorService scheduledExecutorService) {
        C1Rx c1Rx = new C1Rx(context);
        C1Xo c1Xo = new C1Xo(c0Jm, interfaceC01490Jq);
        this.A01 = context.getApplicationContext();
        this.A02 = c0Jm;
        this.A03 = interfaceC01490Jq;
        this.A00 = scheduledExecutorService;
        this.A04 = c1Rx;
        this.A05 = c1Xo;
    }

    public static final boolean A00(C1X2 c1x2) {
        C1Rx c1Rx = c1x2.A04;
        Context context = c1Rx.A00;
        if (context.checkCallingOrSelfPermission("android.permission.ACCESS_WIFI_STATE") == 0 && C1Rx.A00(c1Rx)) {
            try {
                if (context.getPackageManager().hasSystemFeature("android.hardware.wifi")) {
                    try {
                        if (((WifiManager) context.getSystemService(LocationWifiGraphQLParams.WIFI_SCAN_OBJECTS_KEY)).isScanAlwaysAvailable()) {
                            return true;
                        }
                    } catch (SecurityException unused) {
                    }
                    return ((WifiManager) context.getSystemService(LocationWifiGraphQLParams.WIFI_SCAN_OBJECTS_KEY)).isWifiEnabled();
                }
            } catch (SecurityException | Exception unused2) {
            }
        } else {
            C0LP.A0G("WifiScan", "Missing ACCESS_FINE_LOCATION permission");
        }
        return false;
    }
}

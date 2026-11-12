package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.os.Build;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import com.facebook.acra.util.minidump.MinidumpReader;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1YY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YY extends C1ZF<C1hg> {
    public static final String A03 = C1WM.A01("NetworkStateTracker");
    public C1ZG A00;

    @RequiresApi(MinidumpReader.MODULE_LIST_OFFSET)
    public C1ZA A01;
    public final ConnectivityManager A02;

    @Override // kotlin.C1ZF
    public final void A00() {
        if (!(Build.VERSION.SDK_INT >= 24)) {
            C1WM.A00().A05(A03, "Registering broadcast receiver", new Throwable[0]);
            super.A01.registerReceiver(this.A00, new IntentFilter("android.net.conn.CONNECTIVITY_CHANGE"));
            return;
        }
        try {
            C1WM.A00().A05(A03, "Registering network callback", new Throwable[0]);
            this.A02.registerDefaultNetworkCallback(this.A01);
        } catch (IllegalArgumentException | SecurityException e) {
            C1WM.A00().A06(A03, "Received exception while registering network callback", e);
        }
    }

    @Override // kotlin.C1ZF
    public final void A01() {
        if (!(Build.VERSION.SDK_INT >= 24)) {
            C1WM.A00().A05(A03, "Unregistering broadcast receiver", new Throwable[0]);
            super.A01.unregisterReceiver(this.A00);
            return;
        }
        try {
            C1WM.A00().A05(A03, "Unregistering network callback", new Throwable[0]);
            this.A02.unregisterNetworkCallback(this.A01);
        } catch (IllegalArgumentException | SecurityException e) {
            C1WM.A00().A06(A03, "Received exception while unregistering network callback", e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0010  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C1hg A04() {
        /*
            r9 = this;
            android.net.ConnectivityManager r7 = r9.A02
            android.net.NetworkInfo r8 = r7.getActiveNetworkInfo()
            r5 = 1
            if (r8 == 0) goto L10
            boolean r0 = r8.isConnected()
            r4 = 1
            if (r0 != 0) goto L11
        L10:
            r4 = 0
        L11:
            r6 = 0
            r2 = 1
            android.net.Network r0 = r7.getActiveNetwork()     // Catch: java.lang.SecurityException -> L26
            android.net.NetworkCapabilities r1 = r7.getNetworkCapabilities(r0)     // Catch: java.lang.SecurityException -> L26
            if (r1 == 0) goto L38
            r0 = 16
            boolean r0 = r1.hasCapability(r0)     // Catch: java.lang.SecurityException -> L26
            if (r0 == 0) goto L38
            goto L39
        L26:
            r0 = move-exception
            X.1WM r3 = kotlin.C1WM.A00()
            java.lang.String r2 = kotlin.C1YY.A03
            java.lang.Throwable[] r1 = new java.lang.Throwable[r5]
            r1[r6] = r0
            java.lang.String r0 = "Unable to validate active network"
            r3.A06(r2, r0, r1)
            r2 = 0
            goto L39
        L38:
            r2 = 0
        L39:
            boolean r1 = r7.isActiveNetworkMetered()
            if (r8 == 0) goto L4b
            boolean r0 = r8.isRoaming()
            if (r0 != 0) goto L4b
        L45:
            X.1hg r0 = new X.1hg
            r0.<init>(r4, r2, r1, r5)
            return r0
        L4b:
            r5 = 0
            goto L45
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1YY.A04():X.1hg");
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [X.1ZG] */
    /* JADX WARN: Type inference failed for: r0v5, types: [X.1ZA] */
    public C1YY(@NonNull Context context, @NonNull InterfaceC05221Tn interfaceC05221Tn) {
        super(context, interfaceC05221Tn);
        this.A02 = (ConnectivityManager) super.A01.getSystemService("connectivity");
        if (Build.VERSION.SDK_INT >= 24) {
            this.A01 = new ConnectivityManager.NetworkCallback() { // from class: X.1ZA
                @Override // android.net.ConnectivityManager.NetworkCallback
                public final void onCapabilitiesChanged(@NonNull Network network, @NonNull NetworkCapabilities networkCapabilities) {
                    C1WM c1wmA00 = C1WM.A00();
                    String str = C1YY.A03;
                    Object[] objArrA1R = C04790l0.A1R();
                    objArrA1R[0] = networkCapabilities;
                    C1WM.A02(c1wmA00, "Network capabilities changed: %s", str, objArrA1R);
                    C1YY c1yy = this.A00;
                    c1yy.A03(c1yy.A04());
                }

                @Override // android.net.ConnectivityManager.NetworkCallback
                public final void onLost(@NonNull Network network) {
                    C1WM.A00().A05(C1YY.A03, "Network connection lost", new Throwable[0]);
                    C1YY c1yy = this.A00;
                    c1yy.A03(c1yy.A04());
                }
            };
        } else {
            this.A00 = new BroadcastReceiver() { // from class: X.1ZG
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context2, Intent intent) {
                    if (intent == null || intent.getAction() == null || !intent.getAction().equals("android.net.conn.CONNECTIVITY_CHANGE")) {
                        return;
                    }
                    C1WM.A00().A05(C1YY.A03, "Network broadcast received", new Throwable[0]);
                    C1YY c1yy = this.A00;
                    c1yy.A03(c1yy.A04());
                }
            };
        }
    }
}

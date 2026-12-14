package kotlin;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2pz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11642pz extends C2q6<C11762qI> {
    public static final String A02 = AbstractC11092nF.A01("NetworkStateTracker");

    @RequiresApi(24)
    public C11652q0 A00;
    public final ConnectivityManager A01;

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
    
        if (r7.isConnected() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C11762qI A02() {
        /*
            r9 = this;
            android.net.ConnectivityManager r8 = r9.A01
            android.net.NetworkInfo r7 = r8.getActiveNetworkInfo()
            r6 = 1
            if (r7 == 0) goto L10
            boolean r0 = r7.isConnected()
            r5 = 1
            if (r0 != 0) goto L11
        L10:
            r5 = 0
        L11:
            r4 = 0
            android.net.Network r0 = r8.getActiveNetwork()     // Catch: java.lang.SecurityException -> L26
            android.net.NetworkCapabilities r1 = r8.getNetworkCapabilities(r0)     // Catch: java.lang.SecurityException -> L26
            if (r1 == 0) goto L36
            r0 = 16
            boolean r0 = r1.hasCapability(r0)     // Catch: java.lang.SecurityException -> L26
            if (r0 == 0) goto L36
            r4 = 1
            goto L36
        L26:
            r0 = move-exception
            X.2nF r3 = kotlin.AbstractC11092nF.A00()
            java.lang.String r2 = kotlin.C11642pz.A02
            java.lang.Throwable[] r1 = new java.lang.Throwable[]{r0}
            java.lang.String r0 = "Unable to validate active network"
            r3.A03(r2, r0, r1)
        L36:
            boolean r1 = r8.isActiveNetworkMetered()
            if (r7 == 0) goto L48
            boolean r0 = r7.isRoaming()
            if (r0 != 0) goto L48
        L42:
            X.2qI r0 = new X.2qI
            r0.<init>(r5, r4, r1, r6)
            return r0
        L48:
            r6 = 0
            goto L42
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C11642pz.A02():X.2qI");
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.2q0] */
    public C11642pz(@NonNull Context context, @NonNull InterfaceC11562pY taskExecutor) {
        super(context, taskExecutor);
        this.A01 = (ConnectivityManager) super.A01.getSystemService("connectivity");
        this.A00 = new ConnectivityManager.NetworkCallback() { // from class: X.2q0
            @Override // android.net.ConnectivityManager.NetworkCallback
            public final void onCapabilitiesChanged(@NonNull Network network, @NonNull NetworkCapabilities capabilities) {
                AbstractC11092nF.A00();
                C11642pz c11642pz = C11642pz.this;
                c11642pz.A01(c11642pz.A02());
            }

            @Override // android.net.ConnectivityManager.NetworkCallback
            public final void onLost(@NonNull Network network) {
                AbstractC11092nF.A00();
                C11642pz c11642pz = C11642pz.this;
                c11642pz.A01(c11642pz.A02());
            }
        };
    }
}

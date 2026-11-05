package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0QV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QV {
    public final Context A00;

    /* JADX WARN: Removed duplicated region for block: B:23:0x0050 A[Catch: all -> 0x006b, TRY_ENTER, TryCatch #0 {all -> 0x006b, blocks: (B:6:0x0010, B:8:0x001a, B:10:0x001f, B:12:0x0026, B:13:0x0029, B:15:0x002f, B:17:0x003b, B:19:0x0044, B:21:0x004a, B:28:0x005f, B:23:0x0050, B:25:0x0056, B:27:0x005b), top: B:35:0x0010 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0QQ A02(@javax.annotation.Nullable android.net.ConnectivityManager r8) {
        /*
            r7 = this;
            if (r8 != 0) goto Ld
            X.0QK r4 = kotlin.C0QK.CONNECTION_NO_NETWORK
            r3 = 0
            r1 = -1
            r0 = 0
            X.0QQ r2 = new X.0QQ
            r2.<init>(r4, r0, r1, r3)
            return r2
        Ld:
            X.0QK r4 = kotlin.C0QK.CONNECTION_UNKNOWN
            r3 = 0
            android.net.Network r6 = r8.getActiveNetwork()     // Catch: java.lang.Throwable -> L6b
            android.net.NetworkCapabilities r1 = r8.getNetworkCapabilities(r6)     // Catch: java.lang.Throwable -> L6b
            if (r1 != 0) goto L1f
            X.0QQ r2 = r7.A01(r8)     // Catch: java.lang.Throwable -> L6b
            return r2
        L1f:
            r5 = 1
            boolean r0 = r1.hasTransport(r5)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L29
            X.0QK r4 = kotlin.C0QK.CONNECTION_WIFI     // Catch: java.lang.Throwable -> L6b
            goto L64
        L29:
            boolean r0 = r1.hasTransport(r3)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L64
            android.content.Context r1 = r7.A00     // Catch: java.lang.Throwable -> L6b
            java.lang.String r0 = "phone"
            java.lang.Object r2 = r1.getSystemService(r0)     // Catch: java.lang.Throwable -> L6b
            android.telephony.TelephonyManager r2 = (android.telephony.TelephonyManager) r2     // Catch: java.lang.Throwable -> L6b
            if (r2 != 0) goto L44
            X.0QK r1 = kotlin.C0QK.CONNECTION_UNKNOWN_CELLULAR     // Catch: java.lang.Throwable -> L6b
            r0 = 0
            X.0QQ r2 = new X.0QQ     // Catch: java.lang.Throwable -> L6b
            r2.<init>(r1, r0, r3, r5)     // Catch: java.lang.Throwable -> L6b
            return r2
        L44:
            int r1 = android.os.Build.VERSION.SDK_INT     // Catch: java.lang.Throwable -> L6b
            r0 = 24
            if (r1 < r0) goto L50
            int r0 = r2.getDataNetworkType()     // Catch: java.lang.SecurityException -> L50 java.lang.Throwable -> L6b
            if (r0 != 0) goto L5f
        L50:
            android.net.NetworkInfo r0 = r8.getNetworkInfo(r6)     // Catch: java.lang.Throwable -> L6b
            if (r0 != 0) goto L5b
            X.0QQ r2 = r7.A01(r8)     // Catch: java.lang.Throwable -> L6b
            return r2
        L5b:
            int r0 = r0.getSubtype()     // Catch: java.lang.Throwable -> L6b
        L5f:
            X.0QK r4 = A00(r0)     // Catch: java.lang.Throwable -> L6b
            r3 = r0
        L64:
            r0 = 0
            X.0QQ r2 = new X.0QQ
            r2.<init>(r4, r0, r3, r5)
            return r2
        L6b:
            r1 = move-exception
            r0 = -1
            X.0QQ r2 = new X.0QQ
            r2.<init>(r4, r1, r0, r3)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0QV.A02(android.net.ConnectivityManager):X.0QQ");
    }

    public C0QV(Context context) {
        this.A00 = context;
    }

    public static C0QK A00(int i) {
        switch (i) {
            case 1:
            case 2:
            case 4:
            case 7:
            case 11:
            case 16:
                return C0QK.CONNECTION_2G;
            case 3:
            case 5:
            case 6:
            case 8:
            case 9:
            case 10:
            case 12:
            case 14:
            case 15:
            case 17:
                return C0QK.CONNECTION_3G;
            case 13:
            case 18:
                return C0QK.CONNECTION_4G;
            case 19:
            default:
                return C0QK.CONNECTION_UNKNOWN_CELLULAR;
            case 20:
                return C0QK.CONNECTION_5G;
        }
    }

    @SuppressLint({"CatchGeneralException"})
    private C0QQ A01(ConnectivityManager connectivityManager) {
        try {
            NetworkInfo activeNetworkInfo = connectivityManager.getActiveNetworkInfo();
            if (activeNetworkInfo == null || !activeNetworkInfo.isConnected()) {
                return new C0QQ(C0QK.CONNECTION_UNKNOWN, null, -1, false);
            }
            int type = activeNetworkInfo.getType();
            return new C0QQ(type != 0 ? type != 1 ? type != 6 ? C0QK.CONNECTION_UNKNOWN : C0QK.CONNECTION_4G : C0QK.CONNECTION_WIFI : A00(activeNetworkInfo.getSubtype()), null, activeNetworkInfo.getType(), true);
        } catch (Throwable th) {
            return new C0QQ(C0QK.CONNECTION_UNKNOWN, th, -1, false);
        }
    }
}

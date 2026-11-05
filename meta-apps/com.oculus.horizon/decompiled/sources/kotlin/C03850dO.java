package kotlin;

import android.content.Context;
import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Date;
import java.util.regex.Pattern;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0dO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03850dO {
    public static C03850dO A04;
    public static final Date A05 = new Date(Build.TIME);
    public static final Pattern A06 = Pattern.compile("^([0-9]+)L$");
    public final String A00;
    public final String A01;
    public final Date A02;
    public final boolean A03;

    public static synchronized C03850dO A00(Context context) {
        C03850dO c03850dO;
        c03850dO = A04;
        if (c03850dO == null) {
            c03850dO = new C03850dO(context);
            A04 = c03850dO;
        }
        return c03850dO;
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0077  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C03850dO(android.content.Context r5) {
        /*
            r4 = this;
            r4.<init>()
            java.lang.String r1 = r5.getPackageName()
            r0 = 128(0x80, float:1.8E-43)
            X.0bY r3 = kotlin.C03600cT.A00(r5, r1, r0)
            android.content.pm.PackageInfo r0 = r3.A01
            java.lang.String r2 = "1"
            java.lang.String r1 = "unknown"
            if (r0 == 0) goto L80
            android.content.pm.PackageInfo r0 = r3.A01
            java.lang.String r0 = r0.versionName
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            if (r0 != 0) goto L23
            android.content.pm.PackageInfo r0 = r3.A01
            java.lang.String r1 = r0.versionName
        L23:
            r4.A01 = r1
            android.content.pm.PackageInfo r0 = r3.A01
            int r0 = r0.versionCode
            if (r0 <= 0) goto L33
            int r0 = kotlin.C0OD.A01()
            java.lang.String r2 = java.lang.String.valueOf(r0)
        L33:
            r4.A00 = r2
            android.content.pm.PackageInfo r0 = r3.A01
            java.lang.Class<X.0dO> r3 = kotlin.C03850dO.class
            if (r0 == 0) goto L77
            android.content.pm.ApplicationInfo r0 = r0.applicationInfo
            if (r0 == 0) goto L77
            android.os.Bundle r1 = r0.metaData
            if (r1 == 0) goto L77
            java.lang.String r0 = "com.facebook.build_time"
            java.lang.Object r0 = r1.get(r0)
            if (r0 == 0) goto L77
            java.lang.String r1 = r0.toString()
            java.util.regex.Pattern r0 = kotlin.C03850dO.A06
            java.util.regex.Matcher r1 = r0.matcher(r1)
            boolean r0 = r1.matches()
            if (r0 == 0) goto L77
            r0 = 1
            java.lang.String r0 = r1.group(r0)
            if (r0 == 0) goto L77
            long r1 = java.lang.Long.parseLong(r0)
            java.util.Date r0 = new java.util.Date
            r0.<init>(r1)
            java.lang.String r2 = r0.toString()
            java.lang.String r1 = "build date: %s"
        L71:
            kotlin.C0Qr.A01(r3, r2, r1)
            r4.A02 = r0
            goto L83
        L77:
            java.util.Date r0 = kotlin.C03850dO.A05
            java.lang.String r2 = r0.toString()
            java.lang.String r1 = "using default build date: %s"
            goto L71
        L80:
            r4.A01 = r1
            goto L33
        L83:
            boolean r0 = kotlin.AnonymousClass000.A1T(r5)     // Catch: java.lang.SecurityException -> L88
            goto L9c
        L88:
            r1 = move-exception
            java.lang.Throwable r0 = r1.getCause()
            if (r0 == 0) goto L9f
            java.lang.Throwable r0 = r1.getCause()
            java.lang.Throwable r0 = r0.getCause()
            boolean r0 = r0 instanceof android.os.DeadObjectException
            if (r0 == 0) goto L9f
            r0 = 0
        L9c:
            r4.A03 = r0
            return
        L9f:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03850dO.<init>(android.content.Context):void");
    }
}

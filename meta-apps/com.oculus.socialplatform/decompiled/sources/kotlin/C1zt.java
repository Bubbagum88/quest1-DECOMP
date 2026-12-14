package kotlin;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Date;
import java.util.regex.Pattern;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1zt, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1zt {
    public static C1zt A04;
    public static final Date A05 = new Date(Build.TIME);
    public static final Pattern A06 = Pattern.compile("^([0-9]+)L$");
    public final String A00;
    public final String A01;
    public final boolean A02;
    public final Date A03;

    /* JADX WARN: Can't wrap try/catch for region: R(13:0|1|(3:2|3|(4:13|14|15|(1:17)))|24|(4:26|(1:28)|29|(1:31))(1:60)|32|(2:40|(6:44|45|46|47|48|49))|59|45|46|47|48|49) */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00d2, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00d7, code lost:
    
        if (r1.getCause() != null) goto L52;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00e3, code lost:
    
        if ((r1.getCause().getCause() instanceof android.os.DeadObjectException) != false) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00e5, code lost:
    
        r0 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:?, code lost:
    
        throw r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:?, code lost:
    
        throw r1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C1zt(android.content.Context r6) {
        /*
            r5 = this;
            r5.<init>()
            java.lang.String r2 = r6.getPackageName()
            r1 = 128(0x80, float:1.8E-43)
            java.lang.String r4 = "RtiGracefulSystemMethodHelper"
            r3 = 0
            android.content.pm.PackageManager r0 = r6.getPackageManager()     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            android.content.pm.PackageInfo r3 = r0.getPackageInfo(r2, r1)     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            if (r3 == 0) goto L64
            android.content.pm.ApplicationInfo r0 = r3.applicationInfo     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            if (r0 == 0) goto L64
            boolean r0 = r0.enabled     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            if (r0 == 0) goto L64
            java.lang.String r0 = "com.facebook.services"
            boolean r0 = r0.equals(r2)     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            if (r0 != 0) goto L64
            java.lang.String r0 = "com.facebook.services.dev"
            boolean r0 = r0.equals(r2)     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            if (r0 != 0) goto L64
            java.lang.String r0 = "com.facebook.rti.fbns.intent.RECEIVE"
            android.content.Intent r0 = kotlin.C1Ge.A09(r0)     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            android.content.Intent r2 = r0.setPackage(r2)     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            android.content.pm.PackageManager r1 = r6.getPackageManager()     // Catch: java.lang.RuntimeException -> L47 java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            r0 = 0
            java.util.List r0 = r1.queryBroadcastReceivers(r2, r0)     // Catch: java.lang.RuntimeException -> L47 java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            if (r0 == 0) goto L64
            r0.isEmpty()     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            goto L64
        L47:
            r1 = move-exception
            java.lang.String r0 = "Failed to queryBroadcastReceivers"
            kotlin.C0P1.A05(r4, r0, r1)     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            java.lang.Throwable r0 = r1.getCause()     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            boolean r0 = r0 instanceof android.os.DeadObjectException     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
            if (r0 != 0) goto L64
            throw r1     // Catch: java.lang.RuntimeException -> L56 android.content.pm.PackageManager.NameNotFoundException -> L64
        L56:
            r1 = move-exception
            java.lang.String r0 = "Failed to getPackageInfo"
            kotlin.C0P1.A05(r4, r0, r1)
            java.lang.Throwable r0 = r1.getCause()
            boolean r0 = r0 instanceof android.os.DeadObjectException
            if (r0 == 0) goto Le9
        L64:
            java.lang.String r2 = "1"
            java.lang.String r1 = "unknown"
            if (r3 == 0) goto Lc0
            java.lang.String r0 = r3.versionName
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            if (r0 != 0) goto L75
            java.lang.String r1 = r3.versionName
        L75:
            r5.A01 = r1
            int r0 = r3.versionCode
            if (r0 <= 0) goto L83
            int r0 = kotlin.C0NF.A01()
            java.lang.String r2 = java.lang.String.valueOf(r0)
        L83:
            r5.A00 = r2
            if (r3 == 0) goto Lbd
            android.content.pm.ApplicationInfo r0 = r3.applicationInfo
            if (r0 == 0) goto Lbd
            android.os.Bundle r1 = r0.metaData
            if (r1 == 0) goto Lbd
            java.lang.String r0 = "com.facebook.build_time"
            java.lang.Object r0 = r1.get(r0)
            if (r0 == 0) goto Lbd
            java.lang.String r1 = r0.toString()
            java.util.regex.Pattern r0 = kotlin.C1zt.A06
            java.util.regex.Matcher r1 = r0.matcher(r1)
            boolean r0 = r1.matches()
            if (r0 == 0) goto Lbd
            r0 = 1
            java.lang.String r0 = r1.group(r0)
            if (r0 == 0) goto Lbd
            long r1 = java.lang.Long.parseLong(r0)
            java.util.Date r0 = new java.util.Date
            r0.<init>(r1)
        Lb7:
            r0.toString()
            r5.A03 = r0
            goto Lc3
        Lbd:
            java.util.Date r0 = kotlin.C1zt.A05
            goto Lb7
        Lc0:
            r5.A01 = r1
            goto L83
        Lc3:
            java.lang.String r0 = r6.getPackageName()     // Catch: java.lang.SecurityException -> Ld2
            X.16N r1 = kotlin.C069115j.A02(r6, r0)     // Catch: java.lang.SecurityException -> Ld2
            java.util.Set<X.16N> r0 = kotlin.C16M.A1B     // Catch: java.lang.SecurityException -> Ld2
            boolean r0 = r0.contains(r1)     // Catch: java.lang.SecurityException -> Ld2
            goto Le6
        Ld2:
            r1 = move-exception
            java.lang.Throwable r0 = r1.getCause()
            if (r0 == 0) goto Le9
            java.lang.Throwable r0 = r1.getCause()
            java.lang.Throwable r0 = r0.getCause()
            boolean r0 = r0 instanceof android.os.DeadObjectException
            if (r0 == 0) goto Le9
            r0 = 0
        Le6:
            r5.A02 = r0
            return
        Le9:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1zt.<init>(android.content.Context):void");
    }
}

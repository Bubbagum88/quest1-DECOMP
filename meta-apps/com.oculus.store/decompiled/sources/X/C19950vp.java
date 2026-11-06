package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import java.util.List;

/* renamed from: X.0vp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19950vp extends AbstractC19910vl {
    public static int A00() {
        return 16;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0030  */
    @Override // X.InterfaceC20110w7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.content.Intent A4Y(android.content.Context r9, android.content.Intent r10, java.lang.String r11) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            r8 = this;
            java.util.ArrayList r2 = X.AbstractC19910vl.A04(r9, r10, r8)
            java.util.Iterator r7 = r2.iterator()
        L8:
            boolean r0 = r7.hasNext()
            if (r0 == 0) goto L4a
            java.lang.Object r6 = r7.next()
            android.content.pm.ActivityInfo r6 = (android.content.pm.ActivityInfo) r6
            java.lang.String r1 = r6.permission
            boolean r0 = r6.exported
            r5 = 0
            if (r0 == 0) goto L30
            if (r1 == 0) goto L3c
            android.content.pm.PermissionInfo r0 = X.AbstractC19980vs.A01(r9, r1)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L30
            int r4 = r0.protectionLevel     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L30
            int r3 = A00()
            r1 = r4 & 2
            r0 = 2
            if (r1 == r0) goto L30
            r0 = r4 & 16
            if (r0 != r3) goto L3c
        L30:
            r0 = 0
        L31:
            if (r0 == 0) goto L46
            android.content.pm.ApplicationInfo r0 = r6.applicationInfo
            X.0vW r1 = X.AbstractC19380uq.A00()
            if (r0 == 0) goto L44
            goto L3e
        L3c:
            r0 = 1
            goto L31
        L3e:
            int r0 = r0.uid     // Catch: X.C19880vi -> L44
            boolean r5 = r1.A02(r9, r0)     // Catch: X.C19880vi -> L44
        L44:
            if (r5 != 0) goto L8
        L46:
            r7.remove()
            goto L8
        L4a:
            boolean r0 = r2.isEmpty()
            if (r0 == 0) goto L5f
            X.0wO r2 = r8.A01
            java.lang.String r1 = "FamilyAccessibleByAnyAppIntentScope"
            java.lang.String r0 = "No matching family, public components."
            r10 = 0
            r2.AKb(r1, r0, r10)
            X.0wT r0 = r8.A00
            monitor-enter(r0)
            monitor-exit(r0)
            return r10
        L5f:
            java.lang.String r0 = "CI_SKIP_CALLER_FROM_ACTIVITY"
            r1 = 1
            r10.putExtra(r0, r1)
            java.lang.Integer r6 = r8.A02
            java.lang.Integer r0 = X.C1VU.A0C
            if (r6 != r0) goto L7a
            int r0 = r2.size()
            if (r0 <= r1) goto L7a
            java.util.ArrayList r0 = X.AbstractC19910vl.A07(r10, r2)
            android.content.Intent r10 = X.AbstractC19910vl.A02(r0)
            return r10
        L7a:
            X.0pR r0 = new X.0pR
            r0.<init>()
            java.util.Collections.sort(r2, r0)
            r0 = 0
            java.lang.Object r5 = r2.get(r0)
            android.content.pm.PackageItemInfo r5 = (android.content.pm.PackageItemInfo) r5
            int r0 = r2.size()
            if (r0 <= r1) goto Lc0
            java.util.Iterator r7 = r2.iterator()
        L93:
            boolean r0 = r7.hasNext()
            if (r0 == 0) goto Lc0
            java.lang.Object r4 = r7.next()
            android.content.pm.PackageItemInfo r4 = (android.content.pm.PackageItemInfo) r4
            java.lang.String r0 = r4.packageName     // Catch: java.lang.SecurityException -> La8
            boolean r0 = X.AbstractC19780vY.A03(r9, r0)     // Catch: java.lang.SecurityException -> La8
            r0 = r0 ^ 1
            goto Lb9
        La8:
            r3 = move-exception
            X.0wO r2 = r8.A01
            java.lang.String r1 = "Error verifying the signature for "
            java.lang.String r0 = r4.packageName
            java.lang.String r1 = X.AbstractC10410d4.A0G(r1, r0)
            java.lang.String r0 = "FamilyAccessibleByAnyAppIntentScope"
            r2.AKb(r0, r1, r3)
            r0 = 0
        Lb9:
            if (r0 == 0) goto Lc8
            java.lang.Integer r0 = X.C1VU.A01
        Lbd:
            if (r6 != r0) goto L93
            r5 = r4
        Lc0:
            java.lang.String r1 = r5.packageName
            java.lang.String r0 = r5.name
            X.AnonymousClass001.A0z(r10, r1, r0)
            return r10
        Lc8:
            java.lang.Integer r0 = X.C1VU.A00
            goto Lbd
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19950vp.A4Y(android.content.Context, android.content.Intent, java.lang.String):android.content.Intent");
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;)Ljava/util/List<Landroid/content/Intent;>; */
    @Override // X.InterfaceC20110w7
    public final List A4Z(Context context, Intent intent, String str) {
        throw AnonymousClass000.A0p();
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4a(BroadcastReceiver broadcastReceiver, Context context, Intent intent) {
        throw AnonymousClass000.A0p();
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4b(Context context, Intent intent, String str) {
        throw AnonymousClass000.A0p();
    }

    @Override // X.InterfaceC20110w7
    public final Integer A9Q() {
        return C1VU.A0b;
    }

    @Override // X.InterfaceC20110w7
    public final boolean A9j() {
        return false;
    }
}

package com.oculus.deviceconfigclient;

import com.facebook.g.a.a;

/* loaded from: classes.dex */
final class h implements a.c {
    final /* synthetic */ f a;

    h(f fVar) {
        this.a = fVar;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x002f  */
    @Override // com.facebook.g.a.a.c
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int a(java.lang.String r6) {
        /*
            r5 = this;
            java.lang.String r0 = "DeviceConfigClient"
            r1 = -1
            com.oculus.deviceconfigclient.f r2 = r5.a     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
            android.content.Context r2 = r2.a     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
            android.content.pm.PackageManager r2 = r2.getPackageManager()     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
            if (r2 == 0) goto L2d
            r3 = 0
            android.content.pm.PackageInfo r6 = r2.getPackageInfo(r6, r3)     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
            java.lang.String r6 = r6.versionName     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
            java.lang.String r2 = "\\."
            r4 = 2
            java.lang.String[] r6 = r6.split(r2, r4)     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
            r6 = r6[r3]     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
            int r6 = java.lang.Integer.parseInt(r6)     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
            r1 = r6
            goto L2d
        L23:
            r6 = move-exception
            java.lang.String r2 = "Cannot parse mobile config service app version"
            goto L2a
        L27:
            r6 = move-exception
            java.lang.String r2 = "Cannot find mobile config service app version"
        L2a:
            com.facebook.c.a.b.b(r0, r6, r2)
        L2d:
            if (r1 >= 0) goto L32
            int r6 = com.facebook.g.a.a.d.a
            return r6
        L32:
            r6 = 24
            if (r1 >= r6) goto L39
            int r6 = com.facebook.g.a.a.d.b
            return r6
        L39:
            r6 = 30
            if (r1 >= r6) goto L40
            int r6 = com.facebook.g.a.a.d.c
            return r6
        L40:
            int r6 = com.facebook.g.a.a.d.d
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.h.a(java.lang.String):int");
    }
}

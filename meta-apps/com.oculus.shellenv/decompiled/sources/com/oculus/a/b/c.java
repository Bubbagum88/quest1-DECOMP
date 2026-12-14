package com.oculus.a.b;

/* loaded from: classes.dex */
public final class c {

    /* renamed from: a, reason: collision with root package name */
    private static final String f77a = "c";

    private c() {
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0066  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean a(android.content.Intent r8, com.oculus.a.b.b r9, com.oculus.os.PreferencesManager r10) {
        /*
            r0 = 0
            if (r8 != 0) goto L4
            return r0
        L4:
            java.lang.String r1 = r8.getAction()
            java.lang.String r2 = "com.oculus.vrshell.intent.action.LAUNCH"
            boolean r1 = r2.equals(r1)
            r2 = 1
            if (r1 == 0) goto L86
            com.oculus.b.a.a r1 = new com.oculus.b.a.a
            r1.<init>()
            r3 = -1
            android.os.Bundle r4 = r8.getExtras()     // Catch: android.os.RemoteException -> L2c
            int r1 = r1.a(r4)     // Catch: android.os.RemoteException -> L2c
            java.lang.StringBuilder r4 = new java.lang.StringBuilder     // Catch: android.os.RemoteException -> L2a
            java.lang.String r5 = "Verifying caller for app launch, uid = "
            r4.<init>(r5)     // Catch: android.os.RemoteException -> L2a
            r4.append(r1)     // Catch: android.os.RemoteException -> L2a
            goto L45
        L2a:
            r4 = move-exception
            goto L2e
        L2c:
            r4 = move-exception
            r1 = -1
        L2e:
            java.lang.String r5 = com.oculus.a.b.c.f77a
            java.lang.StringBuilder r6 = new java.lang.StringBuilder
            java.lang.String r7 = "Failed to verify identity of calling application for app launch flow. "
            r6.<init>(r7)
            java.lang.String r4 = r4.getMessage()
            r6.append(r4)
            java.lang.String r4 = r6.toString()
            android.util.Log.e(r5, r4)
        L45:
            if (r1 != r3) goto L4d
            com.oculus.a.b.a$a r8 = com.oculus.a.b.a.a(r8)
            int r1 = r8.f75a
        L4d:
            if (r1 == r3) goto L64
            r8 = 1000(0x3e8, float:1.401E-42)
            if (r1 == r8) goto L60
            com.oculus.a.b.d$a r8 = r9.a(r1)
            boolean r8 = r8.a()
            if (r8 == 0) goto L5e
            goto L60
        L5e:
            r8 = 0
            goto L61
        L60:
            r8 = 1
        L61:
            if (r8 == 0) goto L64
            goto L87
        L64:
            if (r10 == 0) goto L86
            java.lang.String r8 = "automation_enable_trusted_app_launch"
            android.util.Pair r8 = r10.getBoolean(r8)
            java.lang.Object r9 = r8.first
            java.lang.Boolean r9 = (java.lang.Boolean) r9
            boolean r9 = r9.booleanValue()
            if (r9 == 0) goto L82
            java.lang.Object r8 = r8.second
            java.lang.Boolean r8 = (java.lang.Boolean) r8
            boolean r8 = r8.booleanValue()
            if (r8 == 0) goto L82
            r8 = 1
            goto L83
        L82:
            r8 = 0
        L83:
            if (r8 == 0) goto L86
            goto L87
        L86:
            r2 = 0
        L87:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.a.b.c.a(android.content.Intent, com.oculus.a.b.b, com.oculus.os.PreferencesManager):boolean");
    }
}

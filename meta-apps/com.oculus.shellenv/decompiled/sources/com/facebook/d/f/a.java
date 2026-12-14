package com.facebook.d.f;

import android.content.Context;
import android.content.Intent;
import com.facebook.d.b.a;
import com.facebook.d.f.g;

/* loaded from: classes.dex */
public final class a {

    /* renamed from: a, reason: collision with root package name */
    private static g.a f30a;
    private static final g.a b = new b();
    private static final g.a c = new c();
    private static final g d = new C0006a(c);

    /* renamed from: com.facebook.d.f.a$a, reason: collision with other inner class name */
    static class C0006a extends g {
        public C0006a(g.a aVar) {
            super(aVar);
        }

        @Override // com.facebook.d.f.g
        public final boolean a(Context context, Object obj, Intent intent) {
            a.b(context);
            return super.a(context, obj, intent);
        }

        @Override // com.facebook.d.f.g
        public final boolean a(Context context, Object obj, Intent intent, a.C0004a c0004a) {
            a.b(context);
            return super.a(context, obj, intent, c0004a);
        }
    }

    public static synchronized g a() {
        g gVar;
        synchronized (a.class) {
            gVar = d;
        }
        return gVar;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:11:0x004d A[Catch: all -> 0x0059, TryCatch #1 {, blocks: (B:4:0x0003, B:6:0x0007, B:9:0x0046, B:11:0x004d, B:18:0x0053, B:19:0x0056, B:15:0x003f, B:8:0x000b), top: B:3:0x0003, inners: #0, #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void b(android.content.Context r7) {
        /*
            java.lang.Class<com.facebook.d.f.a> r0 = com.facebook.d.f.a.class
            monitor-enter(r0)
            com.facebook.d.f.g$a r1 = com.facebook.d.f.a.f30a     // Catch: java.lang.Throwable -> L59
            if (r1 != 0) goto L57
            android.os.StrictMode$ThreadPolicy r1 = android.os.StrictMode.allowThreadDiskWrites()     // Catch: java.lang.Throwable -> L59
            java.lang.String r2 = "com.facebook.secure.switchoff"
            r3 = 0
            android.content.SharedPreferences r2 = r7.getSharedPreferences(r2, r3)     // Catch: java.lang.Throwable -> L3e
            java.lang.String r3 = "last_criteria"
            java.lang.String r4 = ""
            java.lang.String r3 = r2.getString(r3, r4)     // Catch: java.lang.Throwable -> L3e
            java.lang.String r4 = "last_custom_config"
            java.lang.String r5 = ""
            java.lang.String r4 = r2.getString(r4, r5)     // Catch: java.lang.Throwable -> L3e
            java.lang.String r5 = "last_deeplink_config"
            java.lang.String r6 = ""
            java.lang.String r2 = r2.getString(r5, r6)     // Catch: java.lang.Throwable -> L3e
            com.facebook.mobileconfig.a.a[] r7 = com.facebook.mobileconfig.a.a.a(r3, r7)     // Catch: java.lang.Throwable -> L3e
            com.facebook.d.f.f[] r3 = com.facebook.d.f.f.a(r4)     // Catch: java.lang.Throwable -> L3e
            java.util.Map r2 = com.facebook.common.c.a.a(r2)     // Catch: java.lang.Throwable -> L3e
            com.facebook.d.f.d r4 = new com.facebook.d.f.d     // Catch: java.lang.Throwable -> L3e
            r4.<init>(r7, r3, r2)     // Catch: java.lang.Throwable -> L3e
            com.facebook.d.f.a.f30a = r4     // Catch: java.lang.Throwable -> L3e
            goto L46
        L3e:
            r7 = move-exception
            java.lang.String r2 = "DefaultSwitchOffs"
            java.lang.String r3 = "Error loading last config"
            android.util.Log.w(r2, r3, r7)     // Catch: java.lang.Throwable -> L52
        L46:
            android.os.StrictMode.setThreadPolicy(r1)     // Catch: java.lang.Throwable -> L59
            com.facebook.d.f.g$a r7 = com.facebook.d.f.a.f30a     // Catch: java.lang.Throwable -> L59
            if (r7 != 0) goto L57
            com.facebook.d.f.g$a r7 = com.facebook.d.f.a.b     // Catch: java.lang.Throwable -> L59
            com.facebook.d.f.a.f30a = r7     // Catch: java.lang.Throwable -> L59
            goto L57
        L52:
            r7 = move-exception
            android.os.StrictMode.setThreadPolicy(r1)     // Catch: java.lang.Throwable -> L59
            throw r7     // Catch: java.lang.Throwable -> L59
        L57:
            monitor-exit(r0)
            return
        L59:
            r7 = move-exception
            monitor-exit(r0)
            throw r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.d.f.a.b(android.content.Context):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static synchronized g.a c() {
        g.a aVar;
        synchronized (a.class) {
            if (f30a == null) {
                throw new IllegalStateException();
            }
            aVar = f30a;
        }
        return aVar;
    }
}

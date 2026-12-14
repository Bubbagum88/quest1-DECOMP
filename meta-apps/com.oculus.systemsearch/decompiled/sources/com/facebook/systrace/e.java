package com.facebook.systrace;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class e {
    private static final String a = "e";
    private static final k b = new k();
    private static volatile long c = 0;

    static {
        com.facebook.c.a.b.b(a, "Registering systrace sysprop listener");
        b(false, false);
        com.facebook.b.a.a.a.a(new f());
    }

    private e() {
    }

    static long a() {
        return com.facebook.b.a.a.a.a("debug.fbsystrace.tags", 0L);
    }

    private static void a(long j, boolean z) {
        if (!(j > 0)) {
            b.c();
            return;
        }
        k kVar = b;
        if (z) {
            kVar.a();
        } else {
            kVar.b();
        }
    }

    public static void a(j jVar) {
        k kVar = b;
        synchronized (kVar.a) {
            kVar.b.add(jVar);
            if (kVar.c) {
                jVar.a();
            }
        }
    }

    public static void a(boolean z) {
        com.facebook.b.a.a.b.a(true);
        b(false, false);
    }

    public static boolean a(long j) {
        return (j & c) != 0;
    }

    static long b() {
        return com.facebook.b.a.a.a.a("debug.atrace.tags.enableflags", 0L);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void b(boolean z, boolean z2) {
        long j = c;
        boolean a2 = c.a();
        long a3 = com.facebook.b.a.a.a.a("debug.fbsystrace.tags", 0L);
        long j2 = (!a2 || a3 == 0) ? 0L : a3 | 1;
        boolean z3 = true;
        boolean z4 = (c == 0 && j2 != 0) || (j2 == 0 && c != 0);
        c = j2;
        String str = a;
        Object[] objArr = new Object[4];
        objArr[0] = z ? "sysprop" : z2 ? "broadcast" : "other";
        objArr[1] = Boolean.valueOf(z4);
        objArr[2] = Long.valueOf(j);
        objArr[3] = Long.valueOf(c);
        com.facebook.c.a.b.b(str, String.format("Systrace trace config update - source:%s changed:%b enabledTags:0x%x->0x%x", objArr));
        if (z4) {
            TraceDirect.a(j2);
            if (!z && !z2) {
                z3 = false;
            }
            a(j2, z3);
        }
    }

    static long c() {
        return c;
    }
}

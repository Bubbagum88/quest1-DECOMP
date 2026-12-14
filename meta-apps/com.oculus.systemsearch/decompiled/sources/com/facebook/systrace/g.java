package com.facebook.systrace;

/* loaded from: classes.dex */
final class g {
    private static volatile Boolean a;

    static {
        com.facebook.b.a.a.a.a(new h());
        a = null;
    }

    public static boolean a() {
        if (a == null) {
            c();
        }
        return a.booleanValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void c() {
        Boolean bool;
        String a2 = com.facebook.b.a.a.a.a("debug.atrace.app_cmdlines");
        if (a2.length() != 0) {
            String[] split = a2.split(",");
            String b = c.b();
            for (String str : split) {
                if (b.equals(str)) {
                    bool = Boolean.TRUE;
                    break;
                }
            }
        }
        bool = Boolean.FALSE;
        a = bool;
    }
}

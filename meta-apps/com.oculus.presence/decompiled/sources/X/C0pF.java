package X;

/* renamed from: X.0pF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pF {
    public static boolean A01(String str) {
        return str.equals("POST") || str.equals("PUT") || str.equals("PATCH") || str.equals("PROPPATCH") || str.equals("REPORT");
    }

    public static boolean A00(String str) {
        return A01(str) || str.equals("OPTIONS") || str.equals("DELETE") || str.equals("PROPFIND") || str.equals("MKCOL") || str.equals("LOCK");
    }
}

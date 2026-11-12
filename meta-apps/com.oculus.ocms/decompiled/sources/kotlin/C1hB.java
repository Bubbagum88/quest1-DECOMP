package kotlin;

/* renamed from: X.1hB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hB {
    public static boolean A01(String str) {
        return str.equals("POST") || str.equals("PUT") || str.equals("PATCH") || str.equals("PROPPATCH") || str.equals("REPORT");
    }

    public static boolean A00(String str) {
        return A01(str) || str.equals("OPTIONS") || str.equals("DELETE") || str.equals("PROPFIND") || str.equals("MKCOL") || str.equals("LOCK");
    }
}

package kotlin;

/* renamed from: X.0Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z {
    public static String A00(long j, String str) {
        StringBuilder A0M = AnonymousClass00.A0M(str);
        A0M.append(j);
        return A0M.toString();
    }

    public static String A01(String str, int i) {
        StringBuilder A0M = AnonymousClass00.A0M(str);
        A0M.append(i);
        return A0M.toString();
    }

    public static String A02(String str, String str2) {
        return AnonymousClass00.A0G(str2, AnonymousClass00.A0M(str));
    }

    public static String A03(String str, String str2, char c) {
        StringBuilder A0M = AnonymousClass00.A0M(str);
        A0M.append(c);
        return AnonymousClass00.A0G(str2, A0M);
    }

    public static String A04(String str, String str2, String str3) {
        StringBuilder A0M = AnonymousClass00.A0M(str);
        A0M.append(str2);
        return AnonymousClass00.A0G(str3, A0M);
    }

    public static String A05(String str, String str2, String str3, String str4) {
        StringBuilder A0M = AnonymousClass00.A0M(str);
        A0M.append(str2);
        A0M.append(str3);
        return AnonymousClass00.A0G(str4, A0M);
    }
}

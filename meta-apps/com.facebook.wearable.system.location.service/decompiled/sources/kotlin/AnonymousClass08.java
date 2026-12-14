package kotlin;

/* renamed from: X.08, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass08 {
    public static IndexOutOfBoundsException A00(String str, String str2, int i, int i2) {
        return new IndexOutOfBoundsException(A04(str, str2, i, i2));
    }

    public static String A01(String str, int i) {
        StringBuilder A0B = AnonymousClass00.A0B(str);
        A0B.append(i);
        return A0B.toString();
    }

    public static String A02(String str, String str2) {
        return AnonymousClass00.A08(str2, AnonymousClass00.A0B(str));
    }

    public static String A03(String str, String str2, int i) {
        StringBuilder A0B = AnonymousClass00.A0B(str);
        A0B.append(i);
        return AnonymousClass00.A08(str2, A0B);
    }

    public static String A04(String str, String str2, int i, int i2) {
        StringBuilder A0B = AnonymousClass00.A0B(str);
        A0B.append(i);
        return AnonymousClass00.A09(str2, A0B, i2);
    }

    public static String A05(String str, String str2, String str3) {
        StringBuilder A0B = AnonymousClass00.A0B(str);
        A0B.append(str2);
        return AnonymousClass00.A08(str3, A0B);
    }

    public static String A06(String str, String str2, String str3, String str4) {
        StringBuilder A0B = AnonymousClass00.A0B(str);
        A0B.append(str2);
        A0B.append(str3);
        return AnonymousClass00.A08(str4, A0B);
    }
}

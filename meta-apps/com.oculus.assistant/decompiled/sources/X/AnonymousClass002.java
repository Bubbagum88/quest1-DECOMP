package X;

/* renamed from: X.002, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass002 {
    public static String A00(long j, String str) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(j);
        return A0N.toString();
    }

    public static String A01(String str, int i) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(i);
        return A0N.toString();
    }

    public static String A02(String str, String str2) {
        return AnonymousClass000.A0G(str2, AnonymousClass000.A0N(str));
    }

    public static String A03(String str, String str2, char c) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(str2);
        return AnonymousClass000.A0J(A0N, c);
    }

    public static String A04(String str, String str2, char c) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(c);
        return AnonymousClass000.A0G(str2, A0N);
    }

    public static String A05(String str, String str2, int i) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(i);
        return AnonymousClass000.A0G(str2, A0N);
    }

    public static String A06(String str, String str2, int i, int i2) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(i);
        return AnonymousClass000.A0H(str2, A0N, i2);
    }

    public static String A07(String str, String str2, String str3) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(str2);
        return AnonymousClass000.A0G(str3, A0N);
    }

    public static String A08(String str, String str2, String str3, String str4) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(str2);
        A0N.append(str3);
        return AnonymousClass000.A0G(str4, A0N);
    }

    public static String A09(String str, String str2, String str3, String str4, String str5) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(str2);
        A0N.append(str3);
        A0N.append(str4);
        return AnonymousClass000.A0G(str5, A0N);
    }

    public static String A0A(String str, String str2, String str3, String str4, String str5, String str6) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(str2);
        A0N.append(str3);
        A0N.append(str4);
        A0N.append(str5);
        return AnonymousClass000.A0G(str6, A0N);
    }

    public static String A0B(String str, boolean z) {
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(z);
        return A0N.toString();
    }
}

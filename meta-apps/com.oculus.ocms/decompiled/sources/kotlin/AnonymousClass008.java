package kotlin;

import android.util.Log;
import java.net.ProtocolException;

/* renamed from: X.008, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass008 {
    public static void A0I(String str, String str2) {
        Log.d("SoLoader", A06(str, str2));
    }

    public static C02440Ti A00(String str, String str2, String str3) {
        return new C02440Ti(A0C(str, str2, str3));
    }

    public static IllegalStateException A01(C0gq c0gq, String str) {
        return new IllegalStateException(A0C(str, C03450gp.A00(c0gq.A0K()), c0gq.A0O()));
    }

    public static String A02(long j, String str) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(j);
        return sbA0X.toString();
    }

    public static String A03(Class cls, String str, String str2, String str3) {
        return A0D(str, str2, str3, cls.getName());
    }

    public static String A04(String str, char c) {
        return AnonymousClass000.A0S(AnonymousClass000.A0X(str), c);
    }

    public static String A05(String str, int i) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(i);
        return sbA0X.toString();
    }

    public static String A06(String str, String str2) {
        return AnonymousClass000.A0Q(str2, AnonymousClass000.A0X(str));
    }

    public static String A07(String str, String str2, char c) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(str2);
        return AnonymousClass000.A0S(sbA0X, c);
    }

    public static String A08(String str, String str2, char c) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(c);
        return AnonymousClass000.A0Q(str2, sbA0X);
    }

    public static String A09(String str, String str2, int i) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(i);
        return AnonymousClass000.A0Q(str2, sbA0X);
    }

    public static String A0A(String str, String str2, int i, int i2) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(i);
        return AnonymousClass000.A0R(str2, sbA0X, i2);
    }

    public static String A0B(String str, String str2, long j) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(j);
        return AnonymousClass000.A0Q(str2, sbA0X);
    }

    public static String A0C(String str, String str2, String str3) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(str2);
        return AnonymousClass000.A0Q(str3, sbA0X);
    }

    public static String A0D(String str, String str2, String str3, String str4) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(str2);
        sbA0X.append(str3);
        return AnonymousClass000.A0Q(str4, sbA0X);
    }

    public static String A0E(String str, String str2, String str3, String str4, char c) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        AnonymousClass001.A00(str2, str3, str4, sbA0X);
        return AnonymousClass000.A0S(sbA0X, c);
    }

    public static String A0F(String str, String str2, String str3, String str4, String str5) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        AnonymousClass001.A00(str2, str3, str4, sbA0X);
        return AnonymousClass000.A0Q(str5, sbA0X);
    }

    public static String A0G(String str, String str2, String str3, String str4, String str5, String str6) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        AnonymousClass001.A00(str2, str3, str4, sbA0X);
        sbA0X.append(str5);
        return AnonymousClass000.A0Q(str6, sbA0X);
    }

    public static ProtocolException A0H(String str, String str2) {
        return new ProtocolException(A06(str, str2));
    }
}

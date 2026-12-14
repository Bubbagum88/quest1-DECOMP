package kotlin;

import android.util.Log;
import java.net.ProtocolException;

/* renamed from: X.03K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03K {
    public static C0qC A00(String str, String str2, String str3) {
        return new C0qC(A0C(str, str2, str3));
    }

    public static IllegalStateException A01(C0C5 c0c5, String str) {
        return new IllegalStateException(A0C(str, C0CA.A00(c0c5.A0F()), c0c5.A0J()));
    }

    public static String A02(char c, String str) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(c);
        return A0i.toString();
    }

    public static String A03(String str, int i) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(i);
        return A0i.toString();
    }

    public static String A04(String str, long j) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(j);
        return A0i.toString();
    }

    public static String A05(String str, String str2) {
        return AnonymousClass001.A0Z(str2, AnonymousClass001.A0i(str));
    }

    public static String A06(String str, String str2, char c) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(str2);
        A0i.append(c);
        return A0i.toString();
    }

    public static String A07(String str, String str2, char c) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(c);
        return AnonymousClass001.A0Z(str2, A0i);
    }

    public static String A08(String str, String str2, int i) {
        return AnonymousClass001.A0a(str2, AnonymousClass001.A0i(str), i);
    }

    public static String A09(String str, String str2, int i) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(i);
        return AnonymousClass001.A0Z(str2, A0i);
    }

    public static String A0A(String str, String str2, int i, int i2) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(i);
        return AnonymousClass001.A0a(str2, A0i, i2);
    }

    public static String A0B(String str, String str2, long j) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(j);
        return AnonymousClass001.A0Z(str2, A0i);
    }

    public static String A0C(String str, String str2, String str3) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(str2);
        return AnonymousClass001.A0Z(str3, A0i);
    }

    public static String A0D(String str, String str2, String str3, int i) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(str2);
        return AnonymousClass001.A0a(str3, A0i, i);
    }

    public static String A0E(String str, String str2, String str3, String str4) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(str2);
        A0i.append(str3);
        return AnonymousClass001.A0Z(str4, A0i);
    }

    public static String A0F(String str, String str2, String str3, String str4, String str5) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(str2);
        A0i.append(str3);
        A0i.append(str4);
        return AnonymousClass001.A0Z(str5, A0i);
    }

    public static String A0G(String str, String str2, String str3, String str4, String str5, String str6) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(str2);
        A0i.append(str3);
        A0i.append(str4);
        A0i.append(str5);
        return AnonymousClass001.A0Z(str6, A0i);
    }

    public static String A0H(String str, boolean z) {
        StringBuilder A0i = AnonymousClass001.A0i(str);
        A0i.append(z);
        return A0i.toString();
    }

    public static UnsupportedOperationException A0I(Class cls, String str) {
        return new UnsupportedOperationException(A05(str, cls.getName()));
    }

    public static ProtocolException A0J(String str, String str2) {
        return new ProtocolException(A05(str, str2));
    }

    public static void A0K(String str, String str2, Throwable th, String str3) {
        Log.e(str3, A05(str, str2), th);
    }
}
